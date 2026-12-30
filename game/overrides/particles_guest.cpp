// The particle system's boundary with the code that is still the old game's (round PS1; particles.h).
//
// Two halves, and nothing else in the subsystem knows about either:
//
// 1. The entries other code calls (the end of this file): the manager's frame (gamecore_sub_01345110), the display walk's
//    three callbacks, the sheet loader's, and the effects' users (footsteps, layout objects, the colossi's weak points, the
//    arrows): boot / stop / end / blend / loop? by handle. Each adapter takes its arguments from the caller's registers,
//    calls particles.h and returns.
// 2. What the system asks of the engine (particles::env): where a geometry pointer is, the wind, water heights, the
//    collision queries, the renderer. Each is one call of the engine's function, with the vectors in a scratch block on the
//    caller's own stack.
//
// In the old RAM the system owns one table, a Place per emitter slot: the engine's geometry pointer (its functions read and
// write it, and the weak points' code moves an emitter by writing the one behind the pointer it got) and the collision
// cloud. An emitter's handle is that record's address less 0xE0: the weak points' code adds 0x10 and 0xD0 to it.
#include "pf9_draw.h" // round PF9: the beside job's waits counted
#include <chrono>
#include "particles.h"
#include "particles_internal.h"

#include "old_call.h"

#include "runtime/native_renderer.h"
#include "runtime/ps2_hang.h"
#if defined(__vita__)
#include <psp2/kernel/threadmgr.h>
#endif

#include <algorithm>
#include <atomic>
#include <cmath>
#include <condition_variable>
#include <cstring>
#include <mutex>
#include <thread>
#include <vector>

namespace sotc_native
{
    bool ptclS1Begin(uint32_t most, bool, float **room);
    void ptclS1Commit(uint32_t count, uint32_t blend, const float vec[2], uint32_t type, const float mat[16], const float light[4], const float shade[4], float fade,
                      bool);
    bool nativeDraws();
}

namespace wind
{
    particles::Vec4 atPoint(OldCall &c, const particles::Vec4 &point); // wind_guest.cpp
}

namespace particles
{
    namespace
    {
        // ---- the engine's functions ----------------------------------------------------------------------------------
        enum Engine : uint32_t
        {
            kAllocate = 0x01082E20u, kAllocateName = 0x01195850u,
            kPlaceCopy = 0x011327B0u, kPlacePosition = 0x01131D80u, kPlaceRotation = 0x01132098u, kPlaceFromState = 0x011328F8u, kPlacePlane = 0x01132850u,
            kWater = 0x01127670u, kWaterWide = 0x01127690u, kWaterAround = 0x011278F0u, kWaterSurfaceMesh = 0x01127280u, kFogUnderWater = 0x01089968u,
            kRay = 0x0112D590u, kRayFilter = 0x01123520u, kRayClear = 0x0112ED58u,
            kCloudAlive = 0x0112A450u, kCloudRelease = 0x0112A380u, kCloudInit = 0x0112A038u, kCloudCopy = 0x0112A350u, kCloudNone = 0x0118CE70u, kCloudSet = 0x01118920u,
            kCloudAdd = 0x011186A8u, kCloudHit = 0x01125DC8u, kCloudPartition = 0x001E0C88u,
            kRotationTo = 0x011358C0u, kAxisZ = 0x001E0FC0u, kIdentityMatrix = 0x001E0F00u,
            kLayoutClass = 0x010F1A20u, kDamageFrom = 0x0118CCC8u, kSendDamage = 0x01166418u,
            kScreenWidth = 0x001C2038u, kScreenHeight = 0x001C2048u, kPartition = 0x01082DA0u, kObjectCreate = 0x01101500u, kObjectDelete = 0x001C7548u,
            kCameraContext = 0x0108F518u, kTexture = 0x010AAD48u, kLayerPush = 0x001C0210u, kLayerPop = 0x001BF8C0u, kResetSurface = 0x010993C8u,
            kGroupLight = 0x010F64C0u,
            kGlBegin = 0x0108E530u, kGlEnd = 0x0108D060u, kGlEnable = 0x0108E358u, kGlDisable = 0x0108E448u, kGlReg = 0x0108F3C0u, kGlBlend = 0x0108D290u,
            kGlWrap = 0x0108F498u, kGlMatrix = 0x0108ED78u, kGlColour = 0x0108E938u, kGlUv = 0x0108E9F0u, kGlVertex = 0x0108ECA0u, kGlFog = 0x0108F530u,
            kGlFogDirect = 0x0108F608u, kDrawContext = 0x001BF308u, kFree = 0x001B0328u,
            kNullSheet = 0x001E0ED4u, // the word that says "no sheet"
            kFromCamera = 0x0113A740u, // ... but the search around the camera to its own: decomp_probe84 knows it by that
        };

        // ---- the caller of the moment ----------------------------------------------------------------------------------
        // (the system runs on the game's thread only; a boot from an end callback nests)
        OldCall *cur = nullptr;
        bool s_cameraRead = false;
        struct Moment
        {
            OldCall *const keep = cur, *const mine;
            explicit Moment(OldCall &c) : mine(&c)
            {
                cur = &c;
                s_cameraRead = false;
            }
            ~Moment()
            {
                OldCall::ended(cur == mine, "particles");
                cur = keep;
                s_cameraRead = false;
            }
        };
        uint32_t arg(int i) { return cur->arg(i); }
        void result(int32_t v) { cur->result(v); }
        template <class T> T read(uint32_t at) { return cur->read<T>(at); }
        template <class T> void write(uint32_t at, const T &v) { cur->write(at, v); }
        uint32_t call(uint32_t fn, std::initializer_list<uint32_t> args = {}, std::initializer_list<float> floats = {}) { return cur->call(fn, args, floats); }
        uint32_t vec(int k, const Vec4 &v) { return cur->vec(k, v); }
        uint32_t scratch(int k = 0) { return cur->at(k); }
        Vec4 vecAt(int k) { return cur->read<Vec4>(cur->at(k)); }

        // ---- the table in the old RAM -------------------------------------------------------------------------------------
        constexpr uint32_t kPlaceSize = 0x60u, kCloudAt = 0x40u, kHandleOff = 0xE0u;
        uint32_t s_places = 0, s_ground = 0, s_solid = 0, s_player = 0; // the table; the collision databases of the frame
        uint32_t placeAt(int slot) { return s_places + static_cast<uint32_t>(slot) * kPlaceSize; }
        uint32_t handleOf(const Emitter &e) { return placeAt(e.slot) - kHandleOff; }
        Emitter *emitterOf(uint32_t handle)
        {
            const uint32_t off = handle + kHandleOff - s_places;
            return s_places && off % kPlaceSize == 0u ? emitterAt(static_cast<int>(off / kPlaceSize)) : nullptr;
        }

        // A sheet's reference to a row of another sheet: 18 bits back to the owner's pointer, 12 bits the row.
        uint32_t reference(uint32_t at)
        {
            const uint32_t w = read<uint32_t>(at);
            if ((w & 0x3FFFFu) == 0u)
                return 0;
            const uint32_t owner = read<uint32_t>(at - (w & 0x3FFFFu));
            if (owner == 0u || owner == read<uint32_t>(kNullSheet))
                return 0;
            return read<uint32_t>(owner + 0x10u) + ((w >> 18) & 0xFFFu) * read<uint32_t>(read<uint32_t>(owner + 8u) + 0xCu);
        }

        // The light on a colossus' weak point retunes its two effects each frame: the growth of their first level of
        // detail, from how far the beam is (it reads the life and the speed). Those three numbers as the old record had
        // them, kept in step here.
        constexpr int kTuned = 16;
        constexpr uint32_t kTunedSize = 0x60u;
        struct Tuned
        {
            Effect *effect = nullptr;
            float growth = 0;
        } s_tuned[kTuned];
        uint32_t tunedAt(int i) { return s_places + kMaxEmitters * kPlaceSize + static_cast<uint32_t>(i) * kTunedSize; }
        uint32_t tuned(Effect *e)
        {
            if (!e)
                return 0;
            int at = -1;
            for (int i = kTuned - 1; i >= 0; --i)
                if (s_tuned[i].effect == e)
                    return tunedAt(i);
                else if (!s_tuned[i].effect)
                    at = i;
            if (at < 0)
                return tunedAt(0);
            s_tuned[at] = {e, e->lod[0].step.growth};
            write(tunedAt(at) + 0x24u, e->lod[0].step.life);
            write(tunedAt(at) + 0x3Cu, e->lod[0].step.speed);
            write(tunedAt(at) + 0x5Cu, e->lod[0].step.growth);
            return tunedAt(at);
        }
        void takeTuned()
        {
            for (int i = 0; i < kTuned; ++i)
                if (s_tuned[i].effect)
                    s_tuned[i].effect->lod[0].step.growth = read<float>(tunedAt(i) + 0x5Cu);
        }
        void forgetTuned(const Effect *e)
        {
            for (Tuned &t : s_tuned)
                if (e && t.effect == e)
                    t = Tuned();
        }

        // The thread that moves the particles beside the game. A job it has not begun when the game needs the answer is
        // done by the game itself.
        enum Beside { kIdle, kPosted, kTaken, kDone };
        std::atomic<int> s_beside{kIdle};
        std::mutex s_besideLock;
        std::condition_variable s_besidePosted;
        void (*s_besideJob)() = nullptr;
        bool s_besidePending = false; // (the game thread's)
        void besideThread()
        {
            native_renderer::threads::place(native_renderer::threads::kOffload);
            ps2_hang::iam(ps2_hang::kParticles); // round MG1
            ps2SetEeFloatingPointMode(); // the game thread's float mode
            for (;;)
            {
                {
                    std::unique_lock<std::mutex> lock(s_besideLock);
                    s_besidePosted.wait(lock, [] { return s_beside.load(std::memory_order_acquire) == kPosted; });
                }
                int expect = kPosted;
                if (!s_beside.compare_exchange_strong(expect, kTaken, std::memory_order_acq_rel))
                    continue;
                ps2_hang::mark(ps2_hang::kParticles, "moves particles");
                s_besideJob();
                s_beside.store(kDone, std::memory_order_release);
                ps2_hang::mark(ps2_hang::kParticles, "waits for a job");
            }
        }

        Camera s_camera;
        env::WaterAtCamera s_water{};
        bool s_inWaterArea = false; // the game's "near water" flag of the frame
    }

    // ==== what the system asks of the engine ==================================================================================
    namespace env
    {
        bool beside(void (*job)())
        {
            static bool started = false;
            if (!started)
            {
                started = true;
                std::thread(besideThread).detach();
            }
            s_besideJob = job;
            s_besidePending = true;
            {
                std::lock_guard<std::mutex> lock(s_besideLock);
                s_beside.store(kPosted, std::memory_order_release);
            }
            s_besidePosted.notify_one();
            return true;
        }
        void besideDone()
        {
            if (!s_besidePending)
                return;
            s_besidePending = false;
            int expect = kPosted;
            if (s_beside.compare_exchange_strong(expect, kTaken, std::memory_order_acq_rel))
            {
                ++pf9::g_besideSelf[pf9::g_oddFrame ? 1 : 0]; // round PF9 (the [pf9j] line)
                s_besideJob();
            }
            else if (s_beside.load(std::memory_order_acquire) == kDone)
                ;
            else
            {
                // Round PF9: the wait timed (the [pf9j] line; two clock reads a wait)
                const auto w0 = std::chrono::steady_clock::now();
                struct WaitNote
                {
                    std::chrono::steady_clock::time_point t0;
                    ~WaitNote()
                    {
                        const int o = pf9::g_oddFrame ? 1 : 0;
                        ++pf9::g_besideWaits[o];
                        pf9::g_besideWaitUs[o] += static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now() - t0).count());
                    }
                } waitNote{w0};
                // (round HW1's rule: std::this_thread::yield() is empty in the Vita's libstdc++; after 256 looks the wait sleeps)
                ps2_hang::mark(ps2_hang::kGame, "waits for the particles' thread");
                for (uint32_t look = 0; s_beside.load(std::memory_order_acquire) != kDone; ++look)
                    if (look >= 256u)
#if defined(__vita__)
                        sceKernelDelayThread(50);
#else
                        std::this_thread::yield();
#endif
                ps2_hang::mark(ps2_hang::kGame, "a frame under way (the game's code, the hooks)");
            }
            s_beside.store(kIdle, std::memory_order_release);
        }
        const Camera &camera()
        {
            if (!s_cameraRead)
            {
                const uint32_t at = call(kCameraContext);
                s_camera.pos = read<Vec4>(at + 0x140u);
                s_camera.dir = read<Vec4>(at + 0x150u);
                s_camera.view = read<Mat4>(at + 0x1A0u);
                s_camera.clip = read<Mat4>(at + 0x5A0u);
                s_camera.projection = read<Mat4>(at + 0x1E0u);
                s_camera.screen = read<Mat4>(at + 0xC0u);
                s_cameraRead = true;
            }
            return s_camera;
        }
        Mat4 pictureMatrix()
        {
            // (the GS's own coordinates have their middle at 2048)
            Mat4 unit;
            const float w = static_cast<float>(static_cast<int32_t>(call(kScreenWidth))), h = static_cast<float>(static_cast<int32_t>(call(kScreenHeight)));
            unit.c[0].x = 1.0f / w, unit.c[1].y = 1.0f / h;
            unit.c[3].x = -2048.0f / w + 0.5f, unit.c[3].y = -2048.0f / h + 0.5f;
            return mul(unit, read<Mat4>(call(kCameraContext) + 0x660u));
        }
        void placeCopy(int slot, uint32_t from)
        {
            call(kPlaceCopy, {placeAt(slot), from});
            call(kCloudCopy, {placeAt(slot) + kCloudAt, kCloudNone});
        }
        Vec4 placePosition(int slot)
        {
            call(kPlacePosition, {scratch(), placeAt(slot)});
            return vecAt(0);
        }
        Vec4 placeRotation(int slot)
        {
            call(kPlaceRotation, {scratch(), placeAt(slot)});
            return vecAt(0);
        }
        Vec4 wind(const Vec4 &at) { return ::wind::atPoint(*cur, at); }
        bool waterUnder(const Vec4 &at, float &y)
        {
            if (call(kWater, {scratch(), vec(1, at), s_ground}, {100.0f, -500.0f}) != 1u)
                return false;
            y = vecAt(0).x;
            return true;
        }
        const WaterAtCamera &cameraWater()
        {
            const Vec4 eye = camera().pos;
            s_water.previous = s_water.y;
            bool found;
            write(scratch(), s_water.y);
            if (s_inWaterArea)
            {
                found = call(kWaterWide, {scratch(), vec(1, eye), s_ground, 1u}, {100.0f, -500.0f, 1.0f}) != 0u;
                s_water.y = vecAt(0).x;
            }
            else
            {
                // (the surface record's height is its 0x44th byte)
                const uint32_t top = vec(1, {eye.x, 100.0f, eye.z, eye.w}), bottom = vec(2, {eye.x, -500.0f, eye.z, eye.w});
                found = call(kWaterSurfaceMesh, {scratch(4), top, bottom, s_ground}) != 0u;
                if (found)
                    s_water.y = read<float>(scratch(4) + 0x44u);
            }
            if (!found)
            {
                write(scratch(), s_water.y);
                if (cur->call(kWaterAround, {scratch(), vec(1, eye), s_ground}, {50.0f, 1.0f}, kFromCamera) != 0u)
                    s_water.y = vecAt(0).x;
                else
                    s_water.y = -10000.0f;
            }
            s_water.under = read<uint32_t>(call(kFogUnderWater)) != 0u;
            return s_water;
        }
        void callEnd(uint32_t function, uint32_t argument) { call(function, {argument}); }

        void cloudBuild(int slot, const Vec4 *centres, int n, float radius)
        {
            const uint32_t cloud = placeAt(slot) + kCloudAt;
            if (!call(kCloudAlive, {cloud}) && !call(kCloudInit, {cloud, kCloudPartition, 64u}))
                return;
            for (int i = 0; i < n; ++i)
            {
                const uint32_t at = vec(0, centres[i]);
                call(i ? kCloudAdd : kCloudSet, {cloud, s_solid, 0u, at, at}, {radius});
            }
        }
        static void surface(uint32_t found, Vec4 &point, Vec4 &normal) // a query's answer: the point, the plane under it
        {
            point = read<Vec4>(found + 0x40u);
            normal = read<Vec4>(call(kPlacePlane, {found}));
        }
        bool cloudHit(int slot, const Vec4 &from, const Vec4 &to, Vec4 &point, Vec4 &normal)
        {
            const uint32_t found = scratch(4), a = vec(0, from), b = vec(1, to);
            if (call(kCloudHit, {found, a, b, placeAt(slot) + kCloudAt}) != 1u)
                return false;
            surface(found, point, normal);
            normal.w = 0.0f;
            return true;
        }
        void cloudRelease(int slot)
        {
            const uint32_t cloud = placeAt(slot) + kCloudAt;
            if (call(kCloudAlive, {cloud}))
                call(kCloudRelease, {cloud});
        }
        bool rayHit(const Vec4 &from, const Vec4 &to, Vec4 &point, Vec4 &normal)
        {
            const uint32_t found = scratch(4), a = vec(0, from), b = vec(1, to);
            write(cur->sp, 0u); // the ninth argument
            if (call(kRay, {found, a, b, s_solid, 0u, 0u, 0u, kRayFilter}) != 1u)
                return false;
            surface(found, point, normal);
            return true;
        }

        bool damageActive() { return s_player != 0u; }
        void damage(const Sheet &sheet, const Particle &p)
        {
            // Only in sight of the player from where the particle was born.
            const uint32_t player = read<uint32_t>(call(kLayoutClass, {s_player}) + 0x134u);
            if (call(kRayClear, {scratch(4), player, vec(0, {p.angle, p.turn, p.turnBase, 1.0f}), s_solid}))
                return;
            call(kSendDamage, {0u, read<uint32_t>(kDamageFrom), sheet.damage, vec(0, {p.pos.x, p.pos.y, p.pos.z, p.size})});
        }
        void bootAt(uint32_t row, const Vec4 &point, const Vec4 &normal)
        {
            const uint32_t rot = scratch(4), place = scratch(5);
            call(kRotationTo, {rot, kAxisZ, vec(0, normal), 1u});
            call(kPlaceFromState, {place, rot, vec(1, point)});
            BootArgs a;
            a.sheet = findSheet(row);
            a.place = place;
            // (the boot's own engine calls use the scratch block too: the place is copied first)
            boot(a);
        }

        uint32_t objectCreate(int slot)
        {
            const uint32_t o = call(kObjectCreate, {call(kPartition), 499u});
            if (o)
                write(o + 0x20u + 0xE8u, static_cast<uint32_t>(slot + 1)); // the display class's own word: which group
            return o;
        }
        void objectDelete(uint32_t object)
        {
            write(object + 0x20u + 0xE8u, 0u);
            call(kObjectDelete, {object});
        }

        // ---- drawing ------------------------------------------------------------------------------------------------------
        bool drawingOn() { return true; }
        static float *s_room = nullptr;
#if !defined(__vita__)
        // manager_sub_0113E940's end (0x113eb8c-0x113ec00): the records in the layer's list, microcode 7, ptclman's three packets.
        static std::vector<SpriteRecord> s_reference;
        static void referencePackets(int n, const Sprites &s)
        {
            if (n <= 0)
                return;
            const uint32_t count = static_cast<uint32_t>(n);
            const uint32_t at = call(0x0109A1A8u, {count}); // ptclDisplayListGet: 0 when the list has no room
            if (!at)
                return;
            std::memcpy(cur->rdram + (at & PS2_RAM_MASK), s_reference.data(), count * sizeof(SpriteRecord));
            call(0x0109A170u, {count}); // ptclDisplayListPut
            call(0x01114B50u, {7u});    // transMicroCode
            call(0x0109A1F8u);          // ptclmanBegin
            call(0x01099E00u, {s.blend}, {s.u, s.v});
            write(scratch(4), s.matrix);
            const uint32_t uv = vec(0, Vec4{s.u, s.v, 0.0f, 0.0f});
            call(0x0109A280u, {uv, s.type, scratch(4), s.lit ? vec(1, s.light) : 0u, s.lit ? vec(2, s.shade) : 0u}, {s.opacity});
            call(0x01099F38u, {at, count});
            call(0x0109A228u); // ptclmanEnd
        }
#endif
        SpriteRecord *spritesBegin(int most)
        {
            static_assert(sizeof(SpriteRecord) == 48);
#if !defined(__vita__)
            // Round VX1: a reference run (the GS draws): the old code's packets, below. Without them the original's picture had
            // no sprite particle at all (the mist round Dormin's mask, the sword's ripple).
            if (!sotc_native::nativeDraws())
            {
                s_reference.resize(static_cast<size_t>(std::max(most, 1)));
                return s_reference.data();
            }
#endif
            if (!sotc_native::ptclS1Begin(static_cast<uint32_t>(most), false, &s_room))
                return nullptr;
            return reinterpret_cast<SpriteRecord *>(s_room);
        }
        void spritesEnd(int n, const Sprites &s)
        {
            const float uv[2] = {s.u, s.v};
#if !defined(__vita__)
            if (!sotc_native::nativeDraws())
                return referencePackets(n, s);
#endif
            sotc_native::ptclS1Commit(static_cast<uint32_t>(n), s.blend, uv, s.type, &s.matrix.c[0].x, s.lit ? &s.light.x : nullptr, s.lit ? &s.shade.x : nullptr, s.opacity,
                                      false);
        }
        void requestTexture(uint32_t texture) { call(kTexture, {texture, 0u, 0u}); }
        void layerPush(int layer, bool resetSurface)
        {
            if (resetSurface)
                call(kResetSurface, {static_cast<uint32_t>(layer)});
            call(kLayerPush, {static_cast<uint32_t>(layer)});
        }
        void layerPop() { call(kLayerPop); }

        // The depth buffer's register as the draw context has it, with or without writes to it.
        static void depthWrites(bool on)
        {
            const uint64_t zbuf = read<uint32_t>(call(kDrawContext) + 0x164u) | 0x31000000ull | (on ? 0ull : 1ull << 32);
            cur->callWide(kGlReg, 0x4Eu, zbuf);
        }
        void stripsBegin(uint32_t blend, bool refract)
        {
            call(kGlBegin, {8u});
            call(kGlDisable, {9u});
            for (uint32_t on : {3u, 0u, 7u})
                call(kGlEnable, {on});
            call(kGlDisable, {8u});
            call(refract ? kGlDisable : kGlEnable, {4u});
            call(kGlEnable, {1u});
            depthWrites(false);
            call(kGlBlend, {blend});
            if (refract)
                call(kGlDisable, {0x13u});
            call(kGlEnd);
            call(kGlWrap, {1u, 1u});
            call(kGlMatrix, {kIdentityMatrix});
        }
        void fogByDistance(const Vec4 &at, float transparency)
        {
            call(kGlFog, {vec(0, at)});
            const float f = cur->fcall();
            call(kGlFogDirect, {static_cast<uint32_t>(255 - static_cast<int32_t>((255.0f - f) * transparency))});
        }
        void strip(const Corner *k, int n)
        {
            call(kGlBegin, {5u});
            for (int i = 0; i < n; ++i)
            {
                call(kGlColour, {vec(0, k[i].colour)});
                call(kGlUv, {vec(1, k[i].uv)});
                call(kGlVertex, {vec(2, k[i].pos)});
            }
            call(kGlEnd);
        }
        void stripsEnd(bool refract)
        {
            if (refract)
            {
                call(kGlEnable, {0x13u});
                return;
            }
            call(kGlBegin, {8u});
            depthWrites(true);
            for (uint32_t off : {0u, 3u, 4u})
                call(kGlDisable, {off});
            call(kGlEnd);
        }
    }

    // ==== the entries the rest of the game calls ================================================================================
    namespace
    {
        Group *groupOfObject(uint32_t object) { return object ? groupAt(static_cast<int>(read<uint32_t>(object + 0x20u + 0xE8u)) - 1) : nullptr; }

        // The loader reads a row's .npe files into blocks of the old heap (load_npe_file_main / _sub, words +0x0C and +0x1C:
        // they wait for the disc, so they stay the old code until the threads are host code), then adds the whole sheet.
        // The blocks go back one a frame, as the manager's last act: giving one back can wait for the heap's lock.
        std::vector<uint32_t> s_toFree;

        // ---- the manager ----
        void managerInit()
        {
            init();
            for (Tuned &t : s_tuned)
                t = Tuned();
            s_places = call(kAllocate, {kMaxEmitters * kPlaceSize + kTuned * kTunedSize, kAllocateName});
            std::memset(cur->rdram + (s_places & PS2_RAM_MASK), 0, kMaxEmitters * kPlaceSize + kTuned * kTunedSize);
            s_water = {};
        }
        // (ground collision, solid collision, the player, near water; game time, real time)
        void managerFrame()
        {
            s_ground = arg(0), s_solid = arg(1), s_player = arg(2);
            s_inWaterArea = arg(3) == 1u;
            const float gameDt = cur->farg(0), realDt = cur->farg(1);
            takeTuned();
            update(gameDt, realDt);
            if (!s_toFree.empty())
            {
                const uint32_t block = s_toFree.back();
                s_toFree.pop_back();
                call(kFree, {block});
            }
        }
        void nothing() {}

        // ---- the display walk's callbacks: (object) / (-, object) ----
        void objectClip()
        {
            const uint32_t cls = arg(0) + 0x20u;
            Group *k = groupOfObject(arg(0));
            ViewDepth d;
            if (!k || !groupVisible(*k, d))
                return write(cls + 0x30u, -1.0f);
            write(cls + 0x30u, 0.0f);
            write(cls + 0x20u, d.depth.x), write(cls + 0x24u, d.depth.y), write(cls + 0x28u, d.depth.z);
        }
        void objectLight()
        {
            const uint32_t cls = arg(0) + 0x20u;
            Group *k = groupOfObject(arg(0));
            if (!k || !k->first || !groupWantsLight(*k))
                return;
            const Vec4 at = k->first->pos;
            write(cls + 0x10u, Vec4{at.x, at.y, at.z, 1.0f});
            write(cls + 0xC0u, read<uint64_t>(cls + 0xC0u) & ~1ull);
            call(kGroupLight, {cls});
        }
        void objectDraw()
        {
            const uint32_t cls = arg(1) + 0x20u;
            Group *k = groupOfObject(arg(1));
            if (!k)
                return;
            Surroundings s;
            std::memcpy(&s.colour, cur->rdram + ((cls + 0x80u) & PS2_RAM_MASK), sizeof(s.colour));
            std::memcpy(&s.axis, cur->rdram + ((cls + 0x40u) & PS2_RAM_MASK), sizeof(s.axis));
            drawGroup(*k, s);
        }

        // ---- the sheet loader ----
        int segmentOf(uint32_t sheet)
        {
            return static_cast<int>(sheet); // (a loaded sheet is known by its address)
        }
        Effect *effectFrom(uint32_t row, uint32_t field, uint32_t texture)
        {
            const uint32_t file = read<uint32_t>(row + field);
            if (!file)
                return nullptr;
            Effect *e = new Effect();
            if (!parseEffect(*e, cur->rdram + (file & PS2_RAM_MASK), texture))
            {
                delete e;
                e = nullptr;
            }
            s_toFree.push_back(file);
            write(row + field, 0u);
            return e;
        }
        void segmentAdd()
        {
            const uint32_t sheet = arg(0);
            if (!sheet)
                return;
            const int rows = static_cast<int>(read<uint32_t>(sheet + 0xCu));
            uint32_t row = read<uint32_t>(sheet + 0x10u);
            for (int i = 0; i < rows; ++i, row += 0x54u)
            {
                uint32_t texture = 0;
                if (const uint32_t t = reference(row + 0x20u))
                    if (const uint32_t file = reference(t + 4u))
                        texture = read<uint32_t>(file + 0xCu);
                Sheet *s = addSheet(row, segmentOf(sheet));
                s->main = effectFrom(row, 0x0Cu, texture);
                s->sub = effectFrom(row, 0x1Cu, 0u);
                const char *name = cur->text(read<uint32_t>(row + 0x24u));
                s->pauseClock = !std::strcmp(name, "PAUSE_START") || !std::strcmp(name, "PAUSE_END");
                s->layer = read<int32_t>(row + 0x28u);
                s->group = read<int32_t>(row + 0x2Cu);
                s->groupRadius = read<float>(row + 0x30u);
                s->drawKey = read<int32_t>(row + 0x34u);
                write(row + 0x48u, static_cast<uint32_t>(s->slot + 1)); // the row's way back to its Sheet
                write(row + 0x4Cu, s->sub ? static_cast<uint32_t>(s->slot + 1) : 0u);
            }
        }
        void segmentRemove()
        {
            if (!arg(0))
                return;
            for (Sheet *s : g.sheets)
                if (s && s->segment == segmentOf(arg(0)))
                    forgetTuned(s->main), forgetTuned(s->sub);
            removeSheets(segmentOf(arg(0)));
        }

        // ---- the effects' users ----
        // An effect's id is its row; the row's +0x48 says which Sheet (0: no effect file).
        Sheet *sheetOf(uint32_t row)
        {
            const uint32_t slot = row ? read<uint32_t>(row + 0x48u) : 0u;
            return slot && slot <= g.sheets.size() ? g.sheets[slot - 1u] : nullptr;
        }
        void bootEmitter(int axis)
        {
            const uint32_t row = arg(0);
            if (!row)
                return result(0);
            BootArgs a;
            a.sheet = sheetOf(row), a.place = arg(1), a.onEnd = arg(2), a.onEndArg = arg(3), a.axis = axis;
            const Emitter *e = boot(a);
            result(e ? static_cast<int32_t>(handleOf(*e)) : -1);
        }
        void emitterBoot() { bootEmitter(0); }
        void emitterBootAxis() { bootEmitter(static_cast<int>(arg(4))); }
        template <class F> void withEmitter(F f) // (-, handle, ...): 1 when there is one
        {
            Emitter *e = emitterOf(arg(1));
            if (e)
                f(*e);
            result(e != nullptr);
        }
        void emitterLetGo() { withEmitter([](Emitter &e) { e.attached = false; }); }
        void emitterNoCallback() { withEmitter([](Emitter &e) { e.callback = false; }); }
        void emitterGenerate() { withEmitter([](Emitter &e) { e.generate = arg(2) != 0u; }); }
        void emitterBlend() { withEmitter([](Emitter &e) { e.blendRatio = cur->farg(0); }); }
        void emitterEnd()
        {
            withEmitter([](Emitter &e) {
                e.done = true;
                if (arg(2) == 1u)
                    e.attached = false;
            });
        }
        void emitterRecord() { result(arg(0) ? static_cast<int32_t>(arg(0) + 0x10u) : 0); } // (the weak points' code adds 0xD0: the Place)

        void effectByName()
        {
            const uint32_t at = arg(0);
            const char *name = cur->text(arg(1));
            const uint32_t w = at ? read<uint32_t>(at) : 0u;
            const uint32_t owner = w & 0x3FFFFu ? read<uint32_t>(at - (w & 0x3FFFFu)) : 0u;
            uint32_t found = 0;
            if (owner && owner != read<uint32_t>(kNullSheet))
            {
                const uint32_t rows = read<uint32_t>(owner + 0x10u), n = read<uint32_t>(owner + 0xCu);
                for (uint32_t i = 0; i < n && !found; ++i)
                    if (!std::strcmp(cur->text(read<uint32_t>(rows + i * 0x54u + 0x24u)), name))
                        found = rows + i * 0x54u;
            }
            result(static_cast<int32_t>(found));
        }
        void effectLoops()
        {
            const Sheet *s = sheetOf(arg(0));
            result(s && s->main && s->main->lod[0].looping);
        }
        void effectCameraFollow()
        {
            const Sheet *s = sheetOf(arg(0));
            result(s && s->main ? s->main->cameraFollow : -1);
        }
        void effectId() { result(static_cast<int32_t>(arg(0))); }
        // The weak points' way to the three numbers they retune: "set" is the number record itself.
        void effectMainSet()
        {
            const Sheet *s = sheetOf(arg(0));
            result(static_cast<int32_t>(s ? tuned(s->main) : 0u));
        }
        void effectSubSet()
        {
            const Sheet *s = sheetOf(arg(0));
            result(static_cast<int32_t>(s ? tuned(s->sub) : 0u));
        }

        // (these look at sheets only: the particles' step may still be running)
        template <void (*F)()> void sheetEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            OldCall c(rdram, ctx, runtime);
            const Moment now(c);
            F();
        }
        template <void (*F)()> void entry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            settle();
            sheetEntry<F>(rdram, ctx, runtime);
        }
    }
}

SOTC_REMADE(0x0113A1E8u, init_particle_manager, particles::entry<particles::managerInit>);
SOTC_REMADE(0x0113A340u, doit_particle_manager, particles::entry<particles::managerFrame>);
SOTC_REMADE(0x0113F220u, disp_particle_manager, particles::sheetEntry<particles::nothing>);
SOTC_REMADE(0x0113F370u, free_all_emitter_and_particle_particle_manager, particles::sheetEntry<particles::nothing>);
SOTC_REMADE(0x0113F530u, clip_particle_geodisp, particles::entry<particles::objectClip>);
SOTC_REMADE(0x0113F600u, calc_light_particle_geodisp, particles::entry<particles::objectLight>);
SOTC_REMADE(0x0113F6A8u, disp_particle_geodisp, particles::entry<particles::objectDraw>);
SOTC_REMADE(0x01139DC8u, add_particle_segment, particles::entry<particles::segmentAdd>);
SOTC_REMADE(0x01140678u, free_particle_segment, particles::entry<particles::segmentRemove>);
SOTC_REMADE(0x0113F748u, boot_particle_emitter, particles::entry<particles::emitterBoot>);
SOTC_REMADE(0x0113F760u, boot_particle_emitter_extend, particles::entry<particles::emitterBootAxis>);
SOTC_REMADE(0x0113F7D8u, stop_particle_emitter_geometry_pointer_reference, particles::entry<particles::emitterLetGo>);
SOTC_REMADE(0x0113F808u, stop_particle_emitter_callback, particles::entry<particles::emitterNoCallback>);
SOTC_REMADE(0x0113F838u, set_generate_particle_flag, particles::entry<particles::emitterGenerate>);
SOTC_REMADE(0x0113F878u, set_npe_blend_ratio_particle_emitter, particles::entry<particles::emitterBlend>);
SOTC_REMADE(0x0113F8B0u, end_particle_emitter, particles::entry<particles::emitterEnd>);
SOTC_REMADE(0x0113F8F8u, get_particle_effect_id_by_name, particles::sheetEntry<particles::effectByName>);
SOTC_REMADE(0x0113FA20u, get_particle_effect_id_from_sheet, particles::sheetEntry<particles::effectId>);
SOTC_REMADE(0x0113FA40u, get_particle_camera_follow_attr_from_effect_id, particles::sheetEntry<particles::effectCameraFollow>);
SOTC_REMADE(0x0113FA70u, get_particle_emitter_from_emitter_id, particles::sheetEntry<particles::emitterRecord>);
SOTC_REMADE(0x0113FA88u, get_main_particle_effect_lod_from_sheet, particles::sheetEntry<particles::effectMainSet>);
SOTC_REMADE(0x0113FA90u, get_sub_particle_effect_lod_from_sheet, particles::sheetEntry<particles::effectSubSet>);
SOTC_REMADE(0x0113FA98u, get_top_particle_effect_from_lod, particles::sheetEntry<particles::effectId>);
SOTC_REMADE(0x0113F700u, is_loop_particle, particles::sheetEntry<particles::effectLoops>);
SOTC_REMADE(0x01140730u, unload_npe_file_main, oldEmpty); // the sheet loader's table of "unload" functions
SOTC_REMADE(0x01140738u, unload_npe_file_sub, oldEmpty);
