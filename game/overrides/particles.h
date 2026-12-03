// The particle system (round PS1): emitters, particles and effect sheets as host data.
//
// What it is. The game's effects (dust, sand, torches, mist, hoof prints, weak-point light ...) are rows of "particle
// sheets" on the disc. Each row names an effect file (.npe): the sprite, up to three levels of detail with ~100 numbers
// each, and optionally a second file the first is blended with. Booting an effect makes an Emitter that follows a
// geometry pointer (a place in the world the engine resolves: a bone, an object, a fixed point) and throws out Particles
// until it has made its total or somebody ends it.
//
// Data. Everything the system works on lives here: effects parsed once at load (Effect / Lod / StepParams), emitters in
// a pool, each emitter's particles in one contiguous block in the order they were born (the order they are drawn in).
// Nothing of it is in the PS2's RAM. The rest of the game sees an emitter as an opaque handle (EmitterId) and an effect
// as the address of its sheet row, exactly the two values it already passed around.
//
// Boundary (particles_guest.cpp, the only file that knows the old calling convention): the ~25 entries the game's
// scripts, the sheet loader and the display walk still call, and the engine services the system asks for (namespace
// env below). When those neighbours become host code they call this header directly and the adapter goes.
#pragma once

#include <cstddef>
#include <cstdint>

namespace particles
{
    struct Vec4
    {
        float x = 0, y = 0, z = 0, w = 0;
    };
    inline Vec4 operator+(const Vec4 &a, const Vec4 &b) { return {a.x + b.x, a.y + b.y, a.z + b.z, a.w}; } // w: the left one's
    inline Vec4 operator-(const Vec4 &a, const Vec4 &b) { return {a.x - b.x, a.y - b.y, a.z - b.z, a.w}; }
    inline Vec4 operator*(const Vec4 &a, float k) { return {a.x * k, a.y * k, a.z * k, a.w}; }
    inline float dot(const Vec4 &a, const Vec4 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
    inline Vec4 cross(const Vec4 &a, const Vec4 &b) { return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x, 0.0f}; }

    // Columns: M * v = c[0] v.x + c[1] v.y + c[2] v.z + c[3] v.w.
    struct Mat4
    {
        Vec4 c[4] = {{1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}};
    };

    constexpr int kMaxEmitters = 512;
    constexpr int kMaxParticles = 800; // live at once, all emitters together (the game's own limit)
    constexpr int kMaxGlParticles = 128; // of the kinds drawn one by one (quads, refraction puffs)

    // ---- effect files ---------------------------------------------------------------------------------------------
    enum class Space { World = 0, FollowMove = 1, Local = 2, LocalMove = 3 }; // how live particles follow the emitter
    enum class Shape { None = 0, Sprite = 1, Streak = 2, Point = 3, Refract = 4 };

    // The numbers a particle is born with and stepped by: the part of a level of detail that blends between the main
    // and the sub effect. "Var" is the width of the random range added to the value before it. An accel / damp pair
    // works on the speed above it: speed = (speed + accel dt) x damp^VBlanks. The order is blendable as one float array.
    struct StepParams
    {
        float spawnHeight, spawnForward; // birth place: up, and along the emitter's direction
        float total;                     // particles to make in all (whole number; blended as float, then truncated)
        float spread;                    // width of the random cube added to the direction
        float rate, rateVar;             // particles a second
        float life, lifeVar, fadeIn, fadeInVar, fadeOut, fadeOutVar;
        float speed, speedVar;
        float accel, drag, accelAge, accel2, drag2; // from accelAge on (<= 0: never) the second pair
        float windPull, sink;
        float size, sizeVar, growth, growthVar, growthAccel, growthDamp, growthAge, growthAccel2, growthDamp2;
        struct Channel
        {
            float value, valueVar, speed, speedVar, accel, damp;
        } red, green, blue;
        float boxX, boxY, boxZ; // random part of the birth box (boxMin: the fixed part)
        float spin, spinVar, spinAccel, spinDamp;                                        // orbit about the emitter's direction
        float turn, turnVar, turnAccel, turnDamp, turnAge, turnAccel2, turnDamp2;        // the sprite's own angle
        float length, lengthVar, stretch, stretchVar, stretchAccel, stretchDamp;         // streaks
        float alpha, alphaVar;
        float jitter;
        float bounce, bounceAccel;                  // collision: what is left of the velocity / acceleration
        float boxMinX, boxMinY, boxMinZ;
        float ceilVel, ceilAccel, ceilAlpha, floorVel, floorAccel, floorAlpha; // the two bounce planes
        float angle;
        float axisMin, axisVar; // random screen offset / axis
        float windPullVar, sinkVar;
        float radiate;
    };
    constexpr int kStepParams = sizeof(StepParams) / sizeof(float);

    struct Lod
    {
        Space space = Space::World;
        Shape shape = Shape::None;
        bool looping = false;       // made without end
        uint32_t texture = 0;       // the sprite's texture as the renderer knows it (a header's address)
        uint32_t blend = 0;         // 1 adds, 2 subtracts, else blends
        bool birthBox = false;
        int spinMode = 0;           // 0 none, 1 one way, 2 either way
        int collision = 0;          // 0 none, 1 a cloud of nearby surfaces, 2 one plane ahead, 3 a ray a step
        float probeRadius = 0, probePeriod = 0, probeLength = 0;
        int probeCount = 0;
        bool jitterOn = false, dieOnHit = false;
        int ceilingMode = 0, floorMode = 0; // 0 none, 1 a height, 2 above the emitter, 3 above the water
        float ceilingY = 0, floorY = 0;
        int rollMode = 0;           // the sprite's first angle: 1 random, 0 the parameter, 2 turned to the light
        bool spinTexture = false, shimmer = false; // refraction puffs
        float refraction = 0;
        int quads = 0;              // sprites drawn one by one with an axis of their own (1: random)
        bool streakToEmitter = false;
        StepParams step;
        // The weak-point light reads / writes three raw numbers of its effect (particles_guest.cpp).
    };

    struct Effect
    {
        int lodMode = 0; // 0 one level, 1 two, 2 three; by the radius on the screen
        float lodRadius[4] = {};
        int maxParticles = 0;
        int extentKind = 0; // how big it can get: 1 a ball (radius X), 2 a box about the emitter's axes; else always drawn
        float extentX = 0, extentY = 0, extentZ = 0, extentForward = 0;
        float transparency = 0;
        float fadeNear = 0, fadeFrom = 0, fadeTo = 0; // distance to the camera
        int facing = 0;                               // 1 the screen, 2 the screen but upright, else as the polygon lies
        Vec4 normal;                                  // the polygon's direction
        float scaleX = 1, scaleY = 1, texU = 1, texV = 1;
        bool turnWithEmitter = false;
        int lightMode = 0;
        float lightBlend = 1, lightScale = 1;
        int columns = 1, rows = 1; // texture animation
        bool randomFrame = false, frameBothWays = false, frameLoop = false;
        float frameSpeed = 0, frameSpeedVar = 0, frameAccel = 0, frameDamp = 1, frameDelay = 0;
        float attach = 1, attachVar = 0;
        bool lit = false; // puffs shaded by the light
        float shadeK = 0, brightness = 0;
        int cameraFollow = 3, waterSide = 0, layerKind = 0;
        int waterMode = 0; // 1 floats where the water was at birth, 2 follows the water under the camera
        bool planes = false;
        int lodCount = 0;
        Lod lod[3];
        bool scaled = false;
        Mat4 polygon; // direction and scale
        int frames = 1;
        float frameCount = 1, frameColumns = 1, cellU = 1, cellV = 1;
        float halfSize = 0; // of the smaller side, for the bounce planes
    };

    // ---- a sheet row: one bootable effect -------------------------------------------------------------------------
    struct Sheet
    {
        uint32_t row = 0; // its address in the loaded sheet: the effect id
        int segment = -1;
        int slot = 0;     // own index
        bool pauseClock = false; // PAUSE_START / PAUSE_END run on real time
        int layer = 0, group = 0, drawKey = 0;
        float groupRadius = 0;
        uint32_t onHit[3] = {};  // effects booted where a particle hits (row addresses)
        uint32_t damage = 0;     // the collision object that takes damage from the particles
        Effect *main = nullptr, *sub = nullptr;
    };

    // ---- live data ------------------------------------------------------------------------------------------------
    struct Particle
    {
        Vec4 pos, vel, acc, axis; // axis: a streak's tail direction, a quad's axis, a puff's random offset
        float life, age, attach, size, growth, alpha;
        float fadeInEnd, fadeOutStart, fadeInRate, fadeOutRate;
        struct
        {
            float value, speed;
        } colour[3];
        float spin, windPull, sink;
        float frame, frameSpeed;
        float angle, turn; // a streak's length and its speed
        float turnBase;    // +-1; a streak's age at its last bounce
        uint32_t hit;
    };

    struct Emitter
    {
        Emitter *next = nullptr; // in its group
        Sheet *sheet = nullptr;
        int slot = 0;
        bool alive = false;
        Vec4 wind, pos, rot, dir, prevPos, prevRot;
        Vec4 colour{1, 1, 1, 1}, light{1, 1, 1, 1}, lightDir{0, 0, 1, 0};
        bool colourDone = false;
        int axis = 0;         // which of the geometry's axes is the direction
        bool attached = true; // still reads its geometry pointer
        bool done = false;    // makes no more; gone when the last particle is
        bool finished = false;
        int lod = 0;
        float carry = 0;
        int made = 0;
        float distance = 0, depth = 0, distanceFade = 1, alpha = 1;
        float waterY = 0, ceilingY = 0, floorY = 0;
        bool callback = true;
        uint32_t onEnd = 0, onEndArg = 0;
        bool shown = false, generate = true, firstFrame = true, drawn = false;
        float blendRatio = 0;
        float probeWait = 0;
        bool probeHit = false;
        Vec4 probePoint, probePlane;
        bool hitEffectsPending = true;
        float roll = 0;
        Particle *list = nullptr; // `count` live, in order of birth
        int count = 0, capacity = 0;
    };

    // The emitters drawn as one object of the display walk.
    struct Group
    {
        Group *next = nullptr;
        int slot = 0;
        uint32_t object = 0; // the display object
        Emitter *first = nullptr;
    };

    struct Clock
    {
        float dt = 0, half = 0; // dt^2 / 2
        float rest = 0;
        int vblanks = 0;
    };
    struct Camera
    {
        Vec4 pos, dir;
        Mat4 view;       // world -> view
        Mat4 clip;       // world -> clip
        Mat4 projection; // view -> clip
        Mat4 screen;     // view -> GS screen
    };

    // What the display walk says about a group before it is drawn.
    struct ViewDepth
    {
        bool visible = false;
        Vec4 depth;
    };
    struct Surroundings // the light the display walk gathered for the group: fog colours and the light's directions
    {
        Vec4 colour[4]; // three lights, the ambient
        Vec4 axis[3];
    };

    // ---- the system -----------------------------------------------------------------------------------------------
    void init();
    Sheet *addSheet(uint32_t row, int segment);
    Sheet *findSheet(uint32_t row);
    void removeSheets(int segment); // and the emitters running them
    // Parses an .npe file (any version the game can read).
    bool parseEffect(Effect &out, const uint8_t *file, uint32_t texture);

    struct BootArgs
    {
        Sheet *sheet = nullptr;
        uint32_t place = 0; // the geometry pointer to follow (the engine's record)
        int axis = 0;
        uint32_t onEnd = 0, onEndArg = 0;
    };
    Emitter *boot(const BootArgs &args); // null: no room
    Emitter *emitterAt(int slot);

    // One frame: every emitter moved, its particles stepped, new ones made, finished ones removed.
    void update(float gameDt, float realDt);
    Group *groupAt(int slot);

    bool groupVisible(Group &g, ViewDepth &out);
    bool groupWantsLight(Group &g);
    void drawGroup(Group &g, const Surroundings &s);

    // For tests and statistics.
    struct Stats
    {
        int emitters = 0, particles = 0, groups = 0, sheets = 0;
    };
    Stats stats();
    float random(); // 0 <= r < 1
    extern float (*g_randomHook)();
    Group *firstGroup();
    const Clock &clock(int which);
    void settle(); // the frame's step is through: before anything looks at an emitter
    void releaseAll();

    // ---- what it asks of the engine (particles_guest.cpp; the tests have their own) ---------------------------------
    namespace env
    {
        bool beside(void (*job)()); // runs it on another thread from now on; false: it cannot
        void besideDone();          // back when that job is through
        const Camera &camera();
        Mat4 pictureMatrix(); // world -> the picture, 0..1
        // An emitter's place: a copy of the engine's geometry pointer kept per slot.
        void placeCopy(int slot, uint32_t from);
        Vec4 placePosition(int slot);
        Vec4 placeRotation(int slot);
        Vec4 wind(const Vec4 &at);
        bool waterUnder(const Vec4 &at, float &y); // from 100 above to 500 below
        struct WaterAtCamera
        {
            float y, previous;
            bool under; // the camera is in the water
        };
        const WaterAtCamera &cameraWater(); // once a frame
        void callEnd(uint32_t function, uint32_t arg);
        // Collision. The cloud of surfaces (mode 1) is kept per slot.
        void cloudBuild(int slot, const Vec4 *centres, int n, float radius);
        bool cloudHit(int slot, const Vec4 &from, const Vec4 &to, Vec4 &point, Vec4 &normal);
        void cloudRelease(int slot);
        bool rayHit(const Vec4 &from, const Vec4 &to, Vec4 &point, Vec4 &normal); // normal.w: the plane's distance
        bool damageActive();
        void damage(const Sheet &sheet, const Particle &p); // hurts sheet.damage where the particle is
        void bootAt(uint32_t row, const Vec4 &point, const Vec4 &normal); // an effect where a particle hit
        // The display object of a group.
        uint32_t objectCreate(int groupSlot);
        void objectDelete(uint32_t object);
        // Drawing.
        bool drawingOn();
        struct Sprites
        {
            uint32_t texture = 0, blend = 0, type = 0;
            Mat4 matrix;
            float u = 1, v = 1, opacity = 1;
            bool lit = false;
            Vec4 light, shade;
        };
        struct SpriteRecord // what the renderer reads per particle
        {
            float x, y, z, size, r, g, b, a;
            float p[4]; // sin, cos of the angle (+ 45 degrees), the texture cell; a streak's other end
        };
        SpriteRecord *spritesBegin(int most);
        void spritesEnd(int n, const Sprites &s);
        void requestTexture(uint32_t texture);
        void layerPush(int layer, bool resetSurface);
        void layerPop();
        // Particles drawn one by one through the immediate path (screen space when `screen`).
        struct Corner
        {
            Vec4 pos, uv, colour;
        };
        void stripsBegin(uint32_t blend, bool refract);
        void fogByDistance(const Vec4 &at, float transparency);
        void strip(const Corner *c, int n);
        void stripsEnd(bool refract);
    }
}
