#if defined(__APPLE__) && !defined(PLATFORM_IOS)
#include "GLFW/glfw3.h"
#endif
#include <atomic>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include "runtime/host_menu.h"
#include "runtime/native_recorder.h"
#include "runtime/options_pages.h"
#include "runtime/pad_options.h"
#include "runtime/play_state.h"
#include "runtime/ps2_diag.h"
#include <map>
#include <sstream>
#include <string>
#include <tuple>
#include <vector>
#include <cstdlib>
#include "runtime/ps2_pad.h"
#include "runtime/ps2_stats.h"
#include "ps2_host_backend.h"
#include <cstring>

namespace
{
    constexpr uint8_t kPadAnalogMarker = 0x73;
    constexpr uint8_t kPadStickCenter = 0x80;

    constexpr uint16_t PAD_LEFT = 0x0080u;
    constexpr uint16_t PAD_DOWN = 0x0040u;
    constexpr uint16_t PAD_RIGHT = 0x0020u;
    constexpr uint16_t PAD_UP = 0x0010u;
    constexpr uint16_t PAD_START = 0x0008u;
    constexpr uint16_t PAD_R3 = 0x0004u;
    constexpr uint16_t PAD_L3 = 0x0002u;
    constexpr uint16_t PAD_SELECT = 0x0001u;
    constexpr uint16_t PAD_SQUARE = 0x8000u;
    constexpr uint16_t PAD_CROSS = 0x4000u;
    constexpr uint16_t PAD_CIRCLE = 0x2000u;
    constexpr uint16_t PAD_TRIANGLE = 0x1000u;
    constexpr uint16_t PAD_R1 = 0x0800u;
    constexpr uint16_t PAD_L1 = 0x0400u;
    constexpr uint16_t PAD_R2 = 0x0200u;
    constexpr uint16_t PAD_L2 = 0x0100u;
}

namespace
{
    const uint8_t *g_scriptRam = nullptr;
    // Round S7: "@f<k>" in a script's memory condition reads host flag k (set by game code: e.g. Wander mounted on Agro)
    // instead of a guest RAM word; such an address is encoded as 0xF0000000 | k.
    std::atomic<uint32_t> g_scriptFlags[8];
    std::atomic<uint32_t> g_steerStick{0};
    // Round U1: a script's "LSA_<degrees>_<percent>" entry: the left stick as the Vita's stick would read it at that tilt
    // (raw floats -1..1, before the Controls page's shaping), 0 = none, else 0x80000000 | degrees << 12 | per mille
    // (consumed by the next gamepad read: the shaping and the game see it as a real stick).
    std::atomic<uint32_t> g_scriptRawStick{0};
    std::atomic<uint16_t> g_steerButtons{0}; // Round S7: buttons held down by game code (PS2 masks, e.g. 0x1000 TRIANGLE) // Round S7: 0 = off, else 0x10000 | y << 8 | x (stick bytes)
    constexpr uint32_t kFlagAddress = 0xF0000000u;
    uint32_t scriptWord(uint32_t address)
    {
        if ((address & 0xFFFFFFF8u) == kFlagAddress)
            return g_scriptFlags[address & 7u].load(std::memory_order_relaxed);
        uint32_t word = 0;
        if (g_scriptRam)
            std::memcpy(&word, g_scriptRam + (address & 0x1FFFFFCu), sizeof(word));
        return word;
    }
    uint32_t scriptAddress(const char *text) // "f<k>" or a hex guest address
    {
        if (text[0] == 'f')
            return kFlagAddress | (static_cast<uint32_t>(std::atoi(text + 1)) & 7u);
        return static_cast<uint32_t>(std::strtoul(text, nullptr, 16));
    }
}

void PSPadBackend::setScriptMemory(const uint8_t *rdram)
{
    g_scriptRam = rdram;
    play_state::setGuestRam(rdram); // (round M3: the game's player buttons for the control mapping)
}
void PSPadBackend::setScriptFlag(int k, uint32_t value) { g_scriptFlags[k & 7].store(value, std::memory_order_relaxed); }
void PSPadBackend::setSteerButtons(uint16_t mask) { g_steerButtons.store(mask, std::memory_order_relaxed); }
uint32_t ps2SteerButtons() { return g_steerButtons.load(std::memory_order_relaxed); }
// Round M1: the buttons PS2X_INPUT_SCRIPT holds now (PS2 masks; a stick entry as its D-pad direction), for the port's
// settings menu: scripted runs open it from the game's Options screen and move in it (tests only; 0 without a script).
namespace { std::atomic<uint16_t> g_scriptButtons{0}; }
uint16_t ps2ScriptButtons() { return g_scriptButtons.load(std::memory_order_relaxed); }
void PSPadBackend::setSteerStick(bool on, float x, float y)
{
    auto byte = [](float v) { const float c = v < -1.0f ? -1.0f : (v > 1.0f ? 1.0f : v); return static_cast<uint32_t>(127.5f + 127.5f * c) & 0xFFu; };
    g_steerStick.store(on ? (0x10000u | byte(y) << 8 | byte(x)) : 0u, std::memory_order_relaxed);
}

namespace
{
    // A [pad] line for each controller GLFW sees that was not there at the last
    // scan: its name when it has a gamepad mapping (its buttons reach the
    // game), its name and GUID when it has none. At start and, for one
    // plugged in or paired later, from the host loop (pollControllers). GLFW's
    // joystick calls belong on the main thread.
    void scanControllers()
    {
#if defined(__APPLE__) && !defined(PLATFORM_IOS)
        static uint32_t known = 0;
        uint32_t present = 0;
        for (int jid = GLFW_JOYSTICK_1; jid <= GLFW_JOYSTICK_LAST; ++jid)
        {
            if (!glfwJoystickPresent(jid))
                continue;
            present |= 1u << jid;
            if (known & (1u << jid))
                continue;
            const char *name = glfwGetJoystickName(jid);
            const char *guid = glfwGetJoystickGUID(jid);
            if (glfwJoystickIsGamepad(jid))
                std::fprintf(stderr, "[pad] gamepad %d: %s\n", jid, name ? name : "?");
            else
                std::fprintf(stderr, "[pad] controller %d (%s, %s) has no gamepad mapping: add its SDL_GameControllerDB line "
                                     "to gamecontrollerdb.txt (or PS2X_GAMEPAD_DB)\n",
                             jid, name ? name : "?", guid ? guid : "?");
        }
        known = present; // (one unplugged and plugged back is reported again)
#endif
    }
}

void PSPadBackend::pollControllers()
{
#if !defined(PLATFORM_VITA) && !defined(PLATFORM_IOS)
    scanControllers();
#endif
}

void PSPadBackend::installGamepadMappings()
{
#if !defined(PLATFORM_VITA) && !defined(PLATFORM_IOS)
    // SDL_GameControllerDB lines for controllers whose macOS mapping raylib's GLFW does not carry.
    // 8BitDo Ultimate 2 Wireless over Bluetooth: the Ultimate 2C's macOS layout (triggers a4 / a5,
    // right stick a2 / a3), the same as SDL_GameControllerDB's Ultimate 2 Bluetooth line for Linux.
    static const char *const kBuiltIn =
        "03000000c82d00001260000001000000,8BitDo Ultimate 2 Wireless,a:b0,b:b1,back:b10,dpdown:h0.4,dpleft:h0.8,"
        "dpright:h0.2,dpup:h0.1,guide:b12,leftshoulder:b6,leftstick:b13,lefttrigger:a5,leftx:a0,lefty:a1,"
        "rightshoulder:b7,rightstick:b14,righttrigger:a4,rightx:a2,righty:a3,start:b11,x:b3,y:b4,"
        "platform:Mac OS X,\n";
    SetGamepadMappings(kBuiltIn);

    const char *dbEnv = std::getenv("PS2X_GAMEPAD_DB");
    const char *dbPath = (dbEnv && *dbEnv) ? dbEnv : "gamecontrollerdb.txt";
    if (FileExists(dbPath))
    {
        if (char *text = LoadFileText(dbPath))
        {
            const int added = SetGamepadMappings(text);
            UnloadFileText(text);
            std::fprintf(stderr, "[pad] gamepad mappings from %s (%d)\n", dbPath, added);
        }
    }
    else if (dbEnv && *dbEnv)
        std::fprintf(stderr, "[pad] PS2X_GAMEPAD_DB: %s not found\n", dbPath);

    scanControllers();
#endif
}

bool PSPadBackend::readState(int /*port*/, int /*slot*/, uint8_t *data, size_t size)
{
    if (!data || size < 32)
        return false;

    std::memset(data, 0, 32);
    data[0] = 0x01;
    data[1] = kPadAnalogMarker;
    data[2] = 0xFF;
    data[3] = 0xFF;
    data[4] = data[5] = data[6] = data[7] = kPadStickCenter;

    uint16_t btns = 0xFFFFu;
    constexpr int kGamepad = 0;
    // The settings menu owns the controller: the game reads nothing pressed (round M1: the script below still runs, its
    // presses go to the menu through ps2ScriptButtons).
    const bool blocked = hostmenu::inputBlocked();
    uint16_t scripted = 0;
    uint32_t rawStickHeld = 0; // (round U1: a held LSA_ entry)
    const bool useGamepad = !blocked && IsGamepadAvailable(kGamepad);
    auto clearBit = [&btns](uint16_t mask)
    { btns &= ~mask; };

    if (useGamepad)
    {
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_LEFT_FACE_UP))
            clearBit(PAD_UP);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_LEFT_FACE_DOWN))
            clearBit(PAD_DOWN);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_LEFT_FACE_LEFT))
            clearBit(PAD_LEFT);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_LEFT_FACE_RIGHT))
            clearBit(PAD_RIGHT);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_RIGHT_FACE_DOWN))
            clearBit(PAD_CROSS);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_RIGHT_FACE_RIGHT))
            clearBit(PAD_CIRCLE);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_RIGHT_FACE_LEFT))
            clearBit(PAD_SQUARE);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_RIGHT_FACE_UP))
            clearBit(PAD_TRIANGLE);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_LEFT_TRIGGER_1))
            clearBit(PAD_L1);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_RIGHT_TRIGGER_1))
            clearBit(PAD_R1);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_LEFT_TRIGGER_2))
            clearBit(PAD_L2);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_RIGHT_TRIGGER_2))
            clearBit(PAD_R2);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_MIDDLE_RIGHT))
            clearBit(PAD_START);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_MIDDLE_LEFT))
            clearBit(PAD_SELECT);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_LEFT_THUMB))
            clearBit(PAD_L3);
        if (IsGamepadButtonDown(kGamepad, GAMEPAD_BUTTON_RIGHT_THUMB))
            clearBit(PAD_R3);

        float lx = GetGamepadAxisMovement(kGamepad, GAMEPAD_AXIS_LEFT_X);
        float ly = GetGamepadAxisMovement(kGamepad, GAMEPAD_AXIS_LEFT_Y);
        if (const uint32_t raw = g_scriptRawStick.load(std::memory_order_relaxed)) // (round U1: a script's LSA_ entry)
        {
            const float degrees = static_cast<float>(raw >> 12 & 0x7ffu), amount = static_cast<float>(raw & 0xfffu) / 1000.0f;
            lx = amount * std::cos(degrees * 0.017453292f);
            ly = -amount * std::sin(degrees * 0.017453292f);
        }
        float rx = GetGamepadAxisMovement(kGamepad, GAMEPAD_AXIS_RIGHT_X);
        float ry = GetGamepadAxisMovement(kGamepad, GAMEPAD_AXIS_RIGHT_Y);
        // A modern stick at rest reads a few percent off centre and never
        // still; the DualShock 2 came back to 0x80. Games aim with the raw
        // values (SotC's sword follows them every frame), so a radial dead
        // zone rescaled to the full range: PS2X_STICK_DEADZONE (0..0.9, 0.18; for this run, over the Controls page).
        // Round M2: each stick's dead zone, outer zone, anti dead zone and response from the Controls page
        // (pad_options.h: the defaults are this zone, bit for bit).
        static const float deadOverride = []
        {
            const char *env = std::getenv("PS2X_STICK_DEADZONE");
            return env ? std::clamp(static_cast<float>(std::atof(env)), 0.0f, 0.9f) : -1.0f;
        }();
        const pad_options::PadOptions &po = hostmenu::settings().pad;
        auto shape = [&po](float &x, float &y, bool right) { pad_options::shape(right ? po.right : po.left, deadOverride, x, y); };
        static const bool logAxes = std::getenv("PS2X_LOG_PAD") != nullptr;
        if (logAxes)
        {
            static int every = 0;
            if (++every % 30 == 0)
                std::fprintf(stderr, "[pad] raw L %+.3f %+.3f R %+.3f %+.3f\n", lx, ly, rx, ry);
        }
        shape(lx, ly, false);
        shape(rx, ry, true);
        if (po.swapSticks) // (round M2: the Controls page's "Swap sticks")
        {
            std::swap(lx, rx);
            std::swap(ly, ry);
        }
        auto toByte = [](float v) { return static_cast<uint8_t>(std::clamp(128.0f + v * 127.5f, 0.0f, 255.0f)); };
        data[6] = toByte(lx);
        data[7] = toByte(ly);
        data[4] = toByte(rx);
        data[5] = toByte(ry);
    }

    // Keyboard, laid out like an arcade panel (works alongside a gamepad):
    //   WASD = left stick, arrows = D-pad
    //   Y U I O = Square Triangle L1 L2 (top row)
    //   H J K L = Cross  Circle   R1 R2 (bottom row)
    //   Z = Start, X = Select
    if (!blocked)
    {
        if (IsKeyDown(KEY_Y))
            clearBit(PAD_SQUARE);
        if (IsKeyDown(KEY_U))
            clearBit(PAD_TRIANGLE);
        if (IsKeyDown(KEY_I))
            clearBit(PAD_L1);
        if (IsKeyDown(KEY_O))
            clearBit(PAD_L2);
        if (IsKeyDown(KEY_H))
            clearBit(PAD_CROSS);
        if (IsKeyDown(KEY_J))
            clearBit(PAD_CIRCLE);
        if (IsKeyDown(KEY_K))
            clearBit(PAD_R1);
        if (IsKeyDown(KEY_L))
            clearBit(PAD_R2);
        if (IsKeyDown(KEY_Z))
            clearBit(PAD_START);
        if (IsKeyDown(KEY_X))
            clearBit(PAD_SELECT);
        if (IsKeyDown(KEY_UP))
            clearBit(PAD_UP);
        if (IsKeyDown(KEY_DOWN))
            clearBit(PAD_DOWN);
        if (IsKeyDown(KEY_LEFT))
            clearBit(PAD_LEFT);
        if (IsKeyDown(KEY_RIGHT))
            clearBit(PAD_RIGHT);
    }

    auto keyAxis = [](int negative, int positive) -> int
    { return (IsKeyDown(positive) ? 1 : 0) - (IsKeyDown(negative) ? 1 : 0); };
    auto setStick = [&data](int xIndex, int yIndex, int x, int y)
    {
        if (x == 0 && y == 0)
            return;
        data[xIndex] = static_cast<uint8_t>(x < 0 ? 0x00 : (x > 0 ? 0xFF : kPadStickCenter));
        data[yIndex] = static_cast<uint8_t>(y < 0 ? 0x00 : (y > 0 ? 0xFF : kPadStickCenter));
    };
    if (!blocked)
        setStick(6, 7, keyAxis(KEY_A, KEY_D), keyAxis(KEY_W, KEY_S));
    // Round S7: a left stick steered by game code (the ride route's walk to Agro); script stick entries still override it.
    if (const uint32_t steer = g_steerStick.load(std::memory_order_relaxed))
    {
        data[6] = static_cast<uint8_t>(steer & 0xFFu);
        data[7] = static_cast<uint8_t>((steer >> 8) & 0xFFu);
    }

    // PS2X_INPUT_SCRIPT="<sec>:<BUTTON>:<duration>;..." scripted presses for testing.
    // Besides buttons, LS_UP/LS_DOWN/LS_LEFT/LS_RIGHT push the left stick,
    // RS_LEFT/RS_RIGHT/RS_UP/RS_DOWN the right one (the camera).
    // PS2X_INPUT_CLOCK=frames: times and durations count game frames instead
    // of seconds, so the run is the same at any speed (the pad itself is read
    // every VBlank: a press shorter than a slow frame would be lost).
    // A duration with a "v" suffix counts guest VBlanks from the press, and a
    // start of "+<n>v" is n VBlanks after the previous entry's start ("<n>v":
    // at guest VBlank n): SotC
    // moves Wander by VBlank time, so a walk timed in VBlanks covers the same
    // ground at any frame rate. Each entry's first and last game frame go to
    // the log ([input]). A start of "@<addr>=<value>" (hex) waits for that
    // guest RAM word to hold the value (WAIT presses nothing: an anchor for
    // the "+<n>v" entries after it), e.g. "@d7d824=0:WAIT;+300v:START:12".
    // SNAP saves the next presented frame as snap_<entry>.ppm (GPU backend,
    // PS2X_SNAPSHOT_DIR). MARK marks the moment in an input recording
    // (SOTC_INPUT_RECORD), as the player's marker does. "+<n>v@<k>" starts n VBlanks after entry k's start.
    // A start of "@3d" waits for 3D after a loading
    // screen: the first VBlank with VU1 programs after 60 without any.
    // A fourth field "r<n>" presses again every n VBlanks until 3D comes
    // after a loading screen (a menu that shows up after a varying wait,
    // e.g. the memory card's file list: "+150v:CROSS:8:r250"); "r<n>@<addr>"
    // until the word there changes from its value at the first press (a
    // menu's confirm counter: the game took the press), "r<n>@<addr>=<v>"
    // until it holds v; "taken" goes to the log then.
    struct ScriptEntry
    {
        double at = 0.0;        // start (seconds or frames), or VBlanks after the previous entry's start
        bool afterPrevious = false;
        int anchor = -1;        // "+<n>v@<k>": n VBlanks after entry k's start instead of the previous one's
        bool atVblank = false;  // start at an absolute guest VBlank ("<n>v")
        bool onMemory = false;  // start when the word at memoryAddress holds memoryValue
        bool on3d = false;      // start at 3D after a loading screen ("@3d")
        uint32_t memoryAddress = 0, memoryValue = 0;
        uint16_t mask = 0;
        double duration = 0.0;
        bool vblankDuration = false;
        uint64_t startVblank = 0; // set when the entry starts
        double startNow = 0.0;
        int state = 0;            // 0 waiting, 1 pressed, 2 done, 3 waiting to press again ("r<n>")
        uint64_t repeatEvery = 0, firstVblank = 0, nextVblank = 0;
        // "r<n>@<addr>": pressed again every n VBlanks until the guest RAM word
        // at addr is no longer what it held at the first press (the game took
        // the press: a menu's confirm counter), instead of until 3D.
        // "r<n>@<addr>=<value>": until the word holds that value.
        bool repeatOnMemory = false, repeatUntilEqual = false;
        uint32_t repeatAddress = 0, repeatValue = 0;
        // Round S7: "<start>?<addr|f<k>>=<value>": when due, the entry is pressed only if the word / flag holds the value,
        // else skipped (a retry that must not press when it is no longer needed, e.g. TRIANGLE once Wander rides).
        bool guarded = false;
        uint32_t guardAddress = 0, guardValue = 0;
        uint32_t rawStick = 0; // round U1: LSA_ (g_scriptRawStick's value while held)
    };
    static constexpr uint16_t kStickUp = 0xF001u, kStickDown = 0xF002u, kStickLeft = 0xF003u, kStickRight = 0xF004u, kSnap = 0xF005u, kRamDump = 0xF006u, kMark = 0xF007u;
    static constexpr uint16_t kRStickLeft = 0xF008u, kRStickRight = 0xF009u; // round 112: the camera turned (RS_LEFT / RS_RIGHT)
    static constexpr uint16_t kRStickUp = 0xF00Au, kRStickDown = 0xF00Bu;     // round W2: and up / down
    // Round M3: the touch zones (REAR_UL .. FRONT_TR, as touched) and the gyro (GYRO_LEFT / RIGHT / UP / DOWN: the console
    // turned at 1.5 rad/s that way, as the-punisher's "gyro=" script input) for the tests (Vita3K has no motion sensors).
    static constexpr uint16_t kZoneFirst = 0xF010u, kGyroLeft = 0xF020u, kGyroRight = 0xF021u, kGyroUp = 0xF022u, kGyroDown = 0xF023u;
    unsigned scriptZones = 0;
    float scriptYaw = 0.0f, scriptPitch = 0.0f;
    static std::vector<ScriptEntry> script = []
    {
        std::vector<ScriptEntry> out;
        const char *env = std::getenv("PS2X_INPUT_SCRIPT");
        if (!env)
            return out;
        const std::map<std::string, uint16_t> names = {
            {"UP", PAD_UP}, {"DOWN", PAD_DOWN}, {"LEFT", PAD_LEFT}, {"RIGHT", PAD_RIGHT},
            {"CROSS", PAD_CROSS}, {"CIRCLE", PAD_CIRCLE}, {"SQUARE", PAD_SQUARE}, {"TRIANGLE", PAD_TRIANGLE},
            {"L1", PAD_L1}, {"L2", PAD_L2}, {"R1", PAD_R1}, {"R2", PAD_R2},
            {"START", PAD_START}, {"SELECT", PAD_SELECT}, {"WAIT", 0}, {"SNAP", kSnap}, {"RAMDUMP", kRamDump}, {"MARK", kMark},
            {"LS_UP", kStickUp}, {"LS_DOWN", kStickDown}, {"LS_LEFT", kStickLeft}, {"LS_RIGHT", kStickRight},
            {"RS_LEFT", kRStickLeft}, {"RS_RIGHT", kRStickRight}, {"RS_UP", kRStickUp}, {"RS_DOWN", kRStickDown},
            {"REAR_UL", kZoneFirst}, {"REAR_UR", kZoneFirst + 1}, {"REAR_LL", kZoneFirst + 2}, {"REAR_LR", kZoneFirst + 3},
            {"FRONT_TL", kZoneFirst + 4}, {"FRONT_TR", kZoneFirst + 5},
            {"GYRO_LEFT", kGyroLeft}, {"GYRO_RIGHT", kGyroRight}, {"GYRO_UP", kGyroUp}, {"GYRO_DOWN", kGyroDown}};
        std::stringstream all(env);
        std::string item;
        while (std::getline(all, item, ';'))
        {
            std::stringstream fields(item);
            std::string at, name, dur;
            if (std::getline(fields, at, ':') && std::getline(fields, name, ':'))
            {
                std::getline(fields, dur, ':');
                std::string extra;
                std::getline(fields, extra, ':');
                auto it = names.find(name);
                uint32_t rawStick = 0;
                if (name.rfind("LSA_", 0) == 0) // (round U1: "LSA_<degrees>_<percent>", e.g. LSA_45_92: up-right, 92 % of the travel)
                {
                    const int degrees = std::atoi(name.c_str() + 4) % 360;
                    const size_t u = name.find('_', 4);
                    const int perMille = u == std::string::npos ? 1000 : static_cast<int>(std::lround(std::atof(name.c_str() + u + 1) * 10.0));
                    rawStick = 0x80000000u | static_cast<uint32_t>((degrees + 360) % 360) << 12 | static_cast<uint32_t>(std::clamp(perMille, 0, 1000));
                    it = names.find("WAIT");
                }
                if (it == names.end())
                    continue;
                ScriptEntry e;
                e.rawStick = rawStick;
                const size_t q = at.find('?');
                if (q != std::string::npos)
                {
                    const std::string guard = at.substr(q + 1);
                    at.resize(q);
                    const size_t eq = guard.find('=');
                    e.guarded = true;
                    e.guardAddress = scriptAddress(guard.c_str());
                    e.guardValue = eq == std::string::npos ? 0u : static_cast<uint32_t>(std::strtoul(guard.c_str() + eq + 1, nullptr, 16));
                }
                e.afterPrevious = !at.empty() && at[0] == '+';
                e.on3d = at == "@3d";
                e.onMemory = !e.on3d && !at.empty() && at[0] == '@';
                if (e.onMemory)
                {
                    const size_t eq = at.find('=');
                    e.memoryAddress = scriptAddress(at.c_str() + 1);
                    e.memoryValue = eq == std::string::npos ? 0u : static_cast<uint32_t>(std::strtoul(at.c_str() + eq + 1, nullptr, 16));
                }
                else
                {
                    const size_t atSign = at.find('@');
                    if (e.afterPrevious && atSign != std::string::npos)
                        e.anchor = std::atoi(at.c_str() + atSign + 1);
                    e.at = std::atof(at.c_str() + (e.afterPrevious ? 1 : 0));
                    e.atVblank = !e.afterPrevious && !at.empty() && at.back() == 'v';
                }
                e.mask = it->second;
                e.vblankDuration = !dur.empty() && dur.back() == 'v';
                e.duration = dur.empty() ? 0.2 : std::atof(dur.c_str());
                if (!extra.empty() && extra[0] == 'r')
                {
                    e.repeatEvery = std::strtoull(extra.c_str() + 1, nullptr, 10);
                    const size_t atSign = extra.find('@');
                    if (atSign != std::string::npos)
                    {
                        e.repeatOnMemory = true;
                        e.repeatAddress = scriptAddress(extra.c_str() + atSign + 1);
                        const size_t eq = extra.find('=', atSign);
                        if (eq != std::string::npos)
                        {
                            e.repeatUntilEqual = true;
                            e.repeatValue = static_cast<uint32_t>(std::strtoul(extra.c_str() + eq + 1, nullptr, 16));
                        }
                    }
                }
                out.push_back(e);
            }
        }
        return out;
    }();
    static const bool frameClock = []
    {
        const char *env = std::getenv("PS2X_INPUT_CLOCK");
        return env && std::strcmp(env, "frames") == 0;
    }();
    if (!script.empty())
    {
        const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        const uint64_t vblank = ps2_stats::vblanks.load(std::memory_order_relaxed);
        const double now = frameClock ? static_cast<double>(frame) : GetTime();
        // The last VBlank with 3D after a loading screen ("r<n>" entries stop there).
        static uint64_t loadedAt = 0, seenPrograms = 0, seenVblank = 0, quiet = 0;
        if (vblank != seenVblank)
        {
            const uint64_t programs = ps2_stats::vu1Programs.load(std::memory_order_relaxed);
            const bool drew = programs != seenPrograms;
            if (drew && quiet >= 60u)
                loadedAt = vblank;
            quiet = drew ? 0u : quiet + (vblank - seenVblank);
            seenPrograms = programs;
            seenVblank = vblank;
        }
        // PS2X_INPUT_WATCH=<addr>[,<addr>...] (hex; debugging, finding
        // anchors): each change of those guest RAM words, at the pad reads.
        static std::vector<std::pair<uint32_t, uint32_t>> watch = []
        {
            std::vector<std::pair<uint32_t, uint32_t>> out;
            if (const char *env = std::getenv("PS2X_INPUT_WATCH"))
            {
                std::stringstream all(env);
                std::string item;
                while (std::getline(all, item, ','))
                    out.emplace_back(static_cast<uint32_t>(std::strtoul(item.c_str(), nullptr, 16)) & 0x1FFFFFCu, 0xFFFFFFFFu);
            }
            return out;
        }();
        for (auto &[address, seen] : watch)
        {
            uint32_t word = 0;
            if (g_scriptRam)
                std::memcpy(&word, g_scriptRam + address, sizeof(word));
            if (word != seen)
            {
                std::fprintf(stderr, "[watch] %x = %x at frame %llu vblank %llu t=%.2f s\n", address, word, (unsigned long long)frame, (unsigned long long)vblank, ps2_stats::bootSeconds());
                seen = word;
            }
        }
        for (size_t i = 0; i < script.size(); ++i)
        {
            ScriptEntry &e = script[i];
            auto ramWord = [](uint32_t address) { return scriptWord(address); };
            if (e.state == 3)
            {
                if (e.repeatOnMemory ? (ramWord(e.repeatAddress) == e.repeatValue) == e.repeatUntilEqual : loadedAt > e.firstVblank)
                {
                    e.state = 2;
                    std::fprintf(stderr, "[input] entry %d taken at frame %llu vblank %llu t=%.2f s\n", static_cast<int>(i), (unsigned long long)frame, (unsigned long long)vblank, ps2_stats::bootSeconds());
                }
                else if (vblank >= e.nextVblank)
                {
                    e.state = 1;
                    e.startVblank = vblank;
                    e.startNow = now;
                    std::fprintf(stderr, "[input] entry %d pressed again at frame %llu vblank %llu\n", static_cast<int>(i), (unsigned long long)frame, (unsigned long long)vblank);
                }
            }
            if (e.state == 0)
            {
                const ScriptEntry *previous = i > 0 ? &script[i - 1] : nullptr;
                bool due = false;
                if (e.on3d)
                {
                    // VBlanks in a row without a VU1 program (a loading screen), then one with.
                    static uint64_t lastPrograms = 0, lastVblank = 0, quietVblanks = 0;
                    const uint64_t programs = ps2_stats::vu1Programs.load(std::memory_order_relaxed);
                    if (vblank != lastVblank)
                    {
                        const bool drew = programs != lastPrograms;
                        if (previous == nullptr || previous->state != 0)
                            due = drew && quietVblanks >= 60u;
                        quietVblanks = drew ? 0u : quietVblanks + (vblank - lastVblank);
                        lastPrograms = programs;
                        lastVblank = vblank;
                    }
                }
                else if (e.onMemory)
                {
                    // In script order: only once the entries before it started.
                    // A host flag ("@f<k>") is waited on whatever the entries before it do (it is state, not a menu step).
                    const bool flag = (e.memoryAddress & 0xFFFFFFF8u) == kFlagAddress;
                    due = g_scriptRam && (flag || previous == nullptr || previous->state != 0) && scriptWord(e.memoryAddress) == e.memoryValue;
                }
                else
                {
                    if (e.afterPrevious && e.anchor >= 0 && static_cast<size_t>(e.anchor) < script.size())
                        previous = &script[static_cast<size_t>(e.anchor)];
                    due = e.afterPrevious ? (previous && previous->state != 0 && vblank >= previous->startVblank + static_cast<uint64_t>(e.at))
                          : e.atVblank  ? static_cast<double>(vblank) >= e.at
                                        : now >= e.at;
                }
                if (!due)
                    continue;
                if (e.guarded && scriptWord(e.guardAddress) != e.guardValue)
                {
                    e.state = 2;
                    e.startVblank = vblank;
                    std::fprintf(stderr, "[input] entry %d skipped (guard) at frame %llu vblank %llu\n", static_cast<int>(i), (unsigned long long)frame, (unsigned long long)vblank);
                    continue;
                }
                e.state = 1;
                e.startVblank = vblank;
                e.firstVblank = vblank;
                e.startNow = now;
                if (e.repeatOnMemory && !e.repeatUntilEqual)
                    e.repeatValue = ramWord(e.repeatAddress);
                if (e.mask == kSnap)
                    ps2_stats::snapshotRequest.store(static_cast<int>(i), std::memory_order_relaxed);
                // MARK: the input recorder's bug marker (SOTC_INPUT_RECORD), as if pressed.
                if (e.mask == kMark)
                    ps2_stats::markRequests.fetch_add(1, std::memory_order_relaxed);
                // RAMDUMP (debugging, finding anchors): guest RAM to <PS2X_SNAPSHOT_DIR>/ram_<entry>.bin.
                if (e.mask == kRamDump && g_scriptRam)
                {
                    const char *dir = std::getenv("PS2X_SNAPSHOT_DIR");
                    const std::string path = std::string(dir ? dir : ".") + "/ram_" + std::to_string(i) + ".bin";
                    if (FILE *f = std::fopen(path.c_str(), "wb"))
                    {
                        std::fwrite(g_scriptRam, 1, 32u * 1024u * 1024u, f);
                        std::fclose(f);
                    }
                }
                std::fprintf(stderr, "[input] entry %d pressed at frame %llu vblank %llu\n", static_cast<int>(i), (unsigned long long)frame, (unsigned long long)vblank);
            }
            if (e.state != 1)
                continue;
            const bool over = e.vblankDuration ? vblank >= e.startVblank + static_cast<uint64_t>(e.duration)
                                               : now >= e.startNow + e.duration;
            if (over)
            {
                e.state = 2;
                if (e.repeatEvery && (e.repeatOnMemory ? (ramWord(e.repeatAddress) == e.repeatValue) != e.repeatUntilEqual : loadedAt <= e.firstVblank))
                {
                    e.state = 3;
                    e.nextVblank = e.startVblank + e.repeatEvery;
                }
                std::fprintf(stderr, "[input] entry %d released at frame %llu vblank %llu\n", static_cast<int>(i), (unsigned long long)frame, (unsigned long long)vblank);
                continue;
            }
            if (e.rawStick)
                rawStickHeld = e.rawStick;
            switch (e.mask)
            {
            case 0:
            case kSnap:
            case kRamDump:
            case kMark:
                break;
            case kStickUp: setStick(6, 7, 0, -1); scripted |= PAD_UP; break;
            case kStickDown: setStick(6, 7, 0, 1); scripted |= PAD_DOWN; break;
            case kStickLeft: setStick(6, 7, -1, 0); scripted |= PAD_LEFT; break;
            case kStickRight: setStick(6, 7, 1, 0); scripted |= PAD_RIGHT; break;
            case kRStickLeft: setStick(4, 5, -1, 0); break;
            case kRStickRight: setStick(4, 5, 1, 0); break;
            case kRStickUp: setStick(4, 5, 0, -1); break;
            case kRStickDown: setStick(4, 5, 0, 1); break;
            case kGyroLeft: scriptYaw = -1.5f; break;
            case kGyroRight: scriptYaw = 1.5f; break;
            case kGyroUp: scriptPitch = 1.5f; break;
            case kGyroDown: scriptPitch = -1.5f; break;
            default:
                if (e.mask >= kZoneFirst && e.mask < kZoneFirst + 6)
                {
                    scriptZones |= 1u << (e.mask - kZoneFirst);
                    break;
                }
                clearBit(e.mask);
                scripted |= e.mask;
                break;
            }
        }
    }
    if (!script.empty())
        g_scriptRawStick.store(rawStickHeld, std::memory_order_relaxed);
    g_scriptButtons.store(scripted, std::memory_order_relaxed);
    if (blocked)
    {
        std::memset(data, 0, 32);
        data[0] = 0x01;
        data[1] = kPadAnalogMarker;
        data[2] = 0xFF;
        data[3] = 0xFF;
        data[4] = data[5] = data[6] = data[7] = kPadStickCenter;
        native_recorder::padRead(data); // (the scene recorder: what the game read)
        return true;
    }

    // Round M1: on the game's Options screen Square is the port settings line's (host_menu.cpp; the game does not use it there).
    if (hostmenu::gameOptionsShown())
        btns |= PAD_SQUARE;
    btns &= static_cast<uint16_t>(~g_steerButtons.load(std::memory_order_relaxed)); // Round S7: buttons held by game code
    // Round M2: the Controls page's button map and camera sensitivity (pad_options.h; nothing at the defaults). The map is
    // left out while the port's options pages are up, so a map without Cross can always be undone there.
    // Round M3 (play_state::enabled): the control mapping instead of M2's map, in play only (the game's menus keep its
    // buttons); the touch zones as controls; the gyro; the pause map after a resume.
    {
        const pad_options::PadOptions &po = hostmenu::settings().pad;
        options_pages::notePad(static_cast<uint16_t>(~btns));
        if (!play_state::enabled())
        {
            if (!options_pages::shown())
                btns = static_cast<uint16_t>(~pad_options::mapButtons(po, static_cast<uint16_t>(~btns)));
        }
        else
        {
            const bool play = play_state::inPlay();
            unsigned zones = scriptZones;
#if defined(PLATFORM_VITA)
            zones |= GetTouchZones(po.frontTouch);
#endif
            pad_options::Targets targets;
            const pad_options::Action *acts = pad_options::actions();
            for (int a = 0; a < pad_options::kActions; ++a)
                targets.mask[a] = acts[a].gameIndex >= 0 ? play_state::gameButton(acts[a].gameIndex) : acts[a].fixedMask;
            {
                // (once and at each change: the game's player buttons, to check the actions' table)
                static uint32_t seen[10] = {};
                uint32_t now[10];
                for (int i = 0; i < 10; ++i)
                    now[i] = play_state::gameButtonRaw(i);
                if (std::memcmp(seen, now, sizeof(seen)) != 0)
                {
                    std::memcpy(seen, now, sizeof(seen));
                    std::fprintf(stderr, "[m3] game buttons:");
                    for (int i = 0; i < 10; ++i)
                        std::fprintf(stderr, " %d=%x", i, static_cast<unsigned>(play_state::gameButtonRaw(i)));
                    std::fprintf(stderr, "\n");
                }
            }
            const uint32_t bound = pad_options::boundControls(po, targets);
            uint32_t controls = 0;
            for (int c = 1; c < pad_options::kControls; ++c)
                if (pad_options::kControlMask[c] && !(btns & pad_options::kControlMask[c]))
                    controls |= 1u << c;
            for (int z = 0; z < 6; ++z)
                if (zones >> z & 1u)
                    controls |= 1u << (pad_options::kCtlRearUL + z);
            // the rear touchpad's halves as L2 / R2 (round M2), but for a quarter bound to an action (it does that instead)
            if (po.rearTouch)
            {
                auto quarter = [&](int c) { return (controls >> c & 1u) && !(bound >> c & 1u); };
                if (quarter(pad_options::kCtlRearUL) || quarter(pad_options::kCtlRearLL))
                    controls |= 1u << pad_options::kCtlL2;
                if (quarter(pad_options::kCtlRearUR) || quarter(pad_options::kCtlRearLR))
                    controls |= 1u << pad_options::kCtlR2;
            }
            options_pages::noteControls(controls); // (the mapping page's capture: the controls as pressed)
            if (po.swapCrossCircle && !options_pages::shown())
            {
                const uint32_t x = controls >> pad_options::kCtlCross & 1u, o = controls >> pad_options::kCtlCircle & 1u;
                controls = (controls & ~(3u << pad_options::kCtlCross)) | o << pad_options::kCtlCross | x << pad_options::kCtlCircle;
            }
            uint16_t pressed = 0;
            if (play)
                options_pages::testCycle(); // (SOTC_M3_CYCLE only: the live proof)
            if (play)
                pressed = pad_options::actionButtons(po, targets, controls);
            else
                for (int c = 1; c < pad_options::kControls; ++c)
                    if (controls >> c & 1u)
                        pressed = static_cast<uint16_t>(pressed | pad_options::kControlMask[c]);
            pressed = static_cast<uint16_t>(pressed | play_state::resumePause());
            btns = static_cast<uint16_t>(~pressed);
            // The gyro: the console's turn added to the look stick, in play (Always) or while aiming; the first 0.12 s of an
            // aim thrown away (Recentre on aim start).
            {
                const bool aim = play_state::aiming();
                static bool wasAim = false;
                static double settleUntil = 0.0;
                const double t = GetTime();
                if (aim && !wasAim && po.gyroRecentre)
                    settleUntil = t + 0.12;
                wasAim = aim;
                const bool want = po.gyroMode != pad_options::kGyroOff;
                float yaw = 0.0f, pitch = 0.0f;
#if defined(PLATFORM_VITA) || defined(PLATFORM_IOS)
                GetMotionRates(want, &yaw, &pitch);
#endif
                yaw += scriptYaw;
                pitch += scriptPitch;
                const bool acts = want && play && (po.gyroMode == pad_options::kGyroAlways || aim) && t >= settleUntil;
                if (acts && (yaw != 0.0f || pitch != 0.0f))
                {
                    float gx = 0.0f, gy = 0.0f;
                    pad_options::gyroStick(po, yaw, pitch, gx, gy);
                    auto add = [](uint8_t b, float v) { return static_cast<uint8_t>(std::clamp(static_cast<float>(b) + v * 127.5f, 0.0f, 255.0f)); };
                    data[4] = add(data[4], gx);
                    data[5] = add(data[5], gy);
                    static uint32_t logged = 0;
                    if (logged++ % 60 == 0)
                        std::fprintf(stderr, "[m3] gyro: yaw %+.2f pitch %+.2f rad/s -> look stick %02x %02x (%s)\n", yaw, pitch, data[4], data[5],
                                     aim ? "aiming" : "free");
                }
            }
            static uint16_t lastLogged = 0;
            if (play && pressed != lastLogged)
            {
                static int logs = 0;
                if (logs < 40 && pressed)
                {
                    ++logs;
                    std::fprintf(stderr, "[m3] in play: controls %06x -> buttons %04x\n", static_cast<unsigned>(controls), pressed);
                }
                lastLogged = pressed;
            }
        }
        data[4] = pad_options::scaleByte(data[4], po.camX);
        data[5] = pad_options::scaleByte(data[5], po.camY);
#if defined(PLATFORM_VITA)
        SetRearTouchTriggers(play_state::enabled() ? false : po.rearTouch);
#endif
        static const bool log = [] { const char *e = ps2_diag::env("SOTC_M2_PADLOG"); return e && e[0] == '1'; }();
        static uint32_t reads = 0;
        if (log && ++reads % 30 == 0)
            std::fprintf(stderr, "[m2pad] read %u: L %02x %02x R %02x %02x pressed %04x\n", reads, data[6], data[7], data[4], data[5],
                         static_cast<unsigned>(static_cast<uint16_t>(~btns)));
    }
    data[2] = static_cast<uint8_t>(btns & 0xFF);
    data[3] = static_cast<uint8_t>(btns >> 8);
    native_recorder::padRead(data); // (the scene recorder: what the game read)
    return true;
}
