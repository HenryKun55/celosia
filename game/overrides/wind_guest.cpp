// The wind's boundary with the old game (round PS1; wind.h, old_call.h): the entries the scripts, the sheet loader and the
// cloth call, and what the zones ask of the engine. In the old RAM: one record a zone, the engine's script wind pointer it
// follows (the engine's function reads it), and the answer of the last query (its callers take an address).
#include "wind.h"

#include "old_call.h"

#include <cmath>
#include <cstring>

namespace wind
{
    namespace
    {
        enum EngineFunction : uint32_t
        {
            kAllocate = 0x01082E20u, kAllocateName = 0x01195940u,
            kPointerCopy = 0x0110A7D8u, kPointerPlace = 0x0110A6E8u, kDefaultPlace = 0x0118CD40u,
            kPointerObject = 0x011329C0u, kLayoutClass = 0x010F1A20u, kVolumeRecord = 0x0110BA08u, kVolumeInside = 0x0110B988u,
            kNullSheet = 0x001E0ED4u,
        };
        constexpr uint32_t kPointerSize = 0x50u;
        uint32_t s_pointers = 0, s_answer = 0;

        Place readPlace(const OldCall &c, uint32_t at)
        {
            Place p;
            p.strength = c.read<float>(at + 4u), p.inner = c.read<float>(at + 8u), p.outer = c.read<float>(at + 0xCu);
            p.pos = c.read<Vec4>(at + 0x10u), p.rot = c.read<Vec4>(at + 0x20u);
            return p;
        }
        struct OldEngine final : Engine
        {
            OldCall &c;
            explicit OldEngine(OldCall &call) : c(call) {}
            bool place(int slot, Zone &z) override
            {
                if (z.form == Form::Volume)
                {
                    const uint32_t lc = c.call(kLayoutClass, {z.volume});
                    if (c.call(kVolumeRecord, {c.at(0), z.volume}) == 1u)
                        z.place.strength = c.read<float>(c.at(0) + 0x5Cu);
                    z.place.inner = z.place.outer = 0.0f;
                    z.place.pos = c.read<Vec4>(c.read<uint32_t>(lc + 0x134u));
                    z.place.rot = c.read<Vec4>(c.read<uint32_t>(lc + 0x13Cu));
                    return true;
                }
                const uint32_t pointer = s_pointers + static_cast<uint32_t>(slot) * kPointerSize;
                c.call(kPointerPlace, {c.at(0), pointer});
                z.place = readPlace(c, c.at(0));
                if (z.form == Form::Box)
                    z.place.extent = c.read<Vec4>(c.call(kLayoutClass, {c.call(kPointerObject, {pointer + 0x10u})}) + 0x90u);
                return true;
            }
            bool inside(uint32_t volume, const Vec4 &at) override { return c.call(kVolumeInside, {0u, volume, c.vec(0, at)}) == 1u; }
            void ended(uint32_t function, uint32_t arg) override { c.call(function, {arg}); }
        };

        void managerInit(OldCall &c)
        {
            wind::init();
            s_pointers = c.call(kAllocate, {kZones * kPointerSize + 0x10u, kAllocateName});
            s_answer = s_pointers + kZones * kPointerSize;
            c.write(s_answer, Vec4{});
        }
        void managerFrame(OldCall &c)
        {
            OldEngine e(c);
            update(e, c.farg(0));
        }
        void vectorAt(OldCall &c) // (the speed's address or 0, the point's) -> the wind's address
        {
            const uint32_t speed = c.arg(0);
            OldEngine e(c);
            const Vec4 w = at(e, c.read<Vec4>(c.arg(1)));
            if (speed)
                c.write(speed, std::sqrt(particles::dot(w, w)));
            c.write(s_answer, w);
            c.result(static_cast<int32_t>(s_answer));
        }

        // (the row, the pointer to follow or 0 / the volume, the end callback, its argument) -> the zone, -1
        void bootForm(OldCall &c, Form form)
        {
            const uint32_t row = c.arg(0), follow = c.arg(1), onEnd = c.arg(2), onEndArg = c.arg(3);
            const int slot = freeSlot();
            if (!row || slot < 0)
                return c.result(-1);
            Row r;
            r.priority = c.read<int32_t>(row), r.blow = static_cast<Blow>(c.read<int32_t>(row + 4u)), r.follows = c.read<int32_t>(row + 8u) == 1;
            r.seconds = c.read<float>(row + 0xCu), r.strength = c.read<float>(row + 0x10u);
            const bool attached = form != Form::Volume && follow != 0u;
            if (attached)
                c.call(kPointerCopy, {s_pointers + static_cast<uint32_t>(slot) * kPointerSize, follow});
            OldEngine e(c);
            c.result(boot(e, row, r, form, attached, form == Form::Volume ? follow : 0u, onEnd, onEndArg, readPlace(c, kDefaultPlace)));
        }
        void bootBall(OldCall &c) { bootForm(c, Form::Ball); }
        void bootBox(OldCall &c) { bootForm(c, Form::Box); }
        void bootVolume(OldCall &c) { bootForm(c, Form::Volume); }
        template <class F> void withZone(OldCall &c, F f)
        {
            Zone *z = zone(static_cast<int>(c.arg(0)));
            if (z)
                f(*z);
            c.result(z != nullptr);
        }
        void letGo(OldCall &c)
        {
            withZone(c, [](Zone &z) { z.attached = false, z.volume = 0u; });
        }
        void noCallback(OldCall &c)
        {
            withZone(c, [](Zone &z) { z.callback = false; });
        }
        void end(OldCall &c)
        {
            withZone(c, [](Zone &z) { z.active = false; });
        }

        void rowByName(OldCall &c) // (a sheet's reference, the name) -> the row
        {
            const uint32_t at = c.arg(0), w = at ? c.read<uint32_t>(at) : 0u;
            const uint32_t owner = w & 0x3FFFFu ? c.read<uint32_t>(at - (w & 0x3FFFFu)) : 0u;
            uint32_t found = 0;
            if (owner && owner != c.read<uint32_t>(kNullSheet))
                for (uint32_t i = 0, n = c.read<uint32_t>(owner + 0xCu), rows = c.read<uint32_t>(owner + 0x10u); i < n && !found; ++i)
                    if (!std::strcmp(c.text(c.read<uint32_t>(rows + i * 0x18u + 0x14u)), c.text(c.arg(1))))
                        found = rows + i * 0x18u;
            c.result(static_cast<int32_t>(found));
        }
        void rowEternal(OldCall &c) { c.result(c.read<float>(c.arg(0) + 0xCu) < 0.0f); }
        void sheetAdd(OldCall &) {}
        void sheetRemove(OldCall &c)
        {
            const uint32_t sheet = c.arg(0);
            if (!sheet)
                return;
            OldEngine e(c);
            for (uint32_t i = 0, n = c.read<uint32_t>(sheet + 0xCu), rows = c.read<uint32_t>(sheet + 0x10u); i < n; ++i)
                removeRow(e, rows + i * 0x18u);
        }
    }

    Vec4 atPoint(OldCall &c, const Vec4 &point)
    {
        OldEngine e(c);
        return at(e, point);
    }
}

SOTC_REMADE(0x01146230u, init_wind_manager, oldEntry<wind::managerInit>);
SOTC_REMADE(0x011462A0u, doit_wind_manager, oldEntry<wind::managerFrame>);
SOTC_REMADE(0x01146A50u, GetWindVector, oldEntry<wind::vectorAt>);
SOTC_REMADE(0x011464E0u, boot_wind_emitter, oldEntry<wind::bootBall>);
SOTC_REMADE(0x01146668u, boot_wind_emitter_by_box, oldEntry<wind::bootBox>);
SOTC_REMADE(0x01146818u, boot_wind_emitter_by_judge_volume, oldEntry<wind::bootVolume>);
SOTC_REMADE(0x01146980u, stop_wind_emitter_geometry_pointer_reference, oldEntry<wind::letGo>);
SOTC_REMADE(0x011469D0u, stop_wind_emitter_callback, oldEntry<wind::noCallback>);
SOTC_REMADE(0x01146A10u, end_wind_emitter, oldEntry<wind::end>);
SOTC_REMADE(0x011463B0u, get_wind_effect_data, oldEntry<wind::rowByName>);
SOTC_REMADE(0x011464C0u, is_eternal_wind, oldEntry<wind::rowEternal>);
SOTC_REMADE(0x01147430u, add_wind_segment, oldEntry<wind::sheetAdd>);
SOTC_REMADE(0x01147438u, free_wind_segment, oldEntry<wind::sheetRemove>);
