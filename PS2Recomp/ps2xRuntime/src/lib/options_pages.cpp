// options_pages.cpp: round M2 (docs/m2.md): the game's Options screen as a modern options menu (runtime/options_pages.h).
//
// The model (categories, their rows, what each row reads and changes) lives on the game thread: frame() runs it on the
// game's own decoded menu input and publishes a View (the texts to draw, bright or dim, the values) under a lock; draw()
// renders the last View on the host thread in the game's look: its wide light letters (pictures in the page font, Tenor
// Sans, made on the Mac for every language: lang/<code>.bin "pg:" pieces, English's in lang/en.bin), the selected row
// bright and the others dim, the game's white ▶ cursor, values side by side with the chosen one bright, sliders as the
// game's squares with its ▲ marker. A text with no picture (numbers, versions) is drawn from the page font's glyphs.
#include "runtime/options_pages.h"

#include "runtime/game_text.h"
#include "runtime/host_menu.h"
#include "runtime/native_tuning.h"
#include "runtime/pad_options.h"
#include "runtime/play_state.h"
#include "runtime/ps2_diag.h"
#include "raylib.h"

#include <zlib.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <functional>
#include <mutex>
#include <string>
#include <thread>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace options_pages
{
bool enabled()
{
    static const bool on = [] { const char *e = ps2_diag::env("SOTC_M2"); return !(e && e[0] == '0'); }();
    return on;
}

namespace
{
    // ---- What the host draws ------------------------------------------------------------------------------------------
    struct Segment
    {
        std::string text; // a page picture's key (its English), else drawn from the page font's glyphs
        float alpha = 1.0f;
    };
    enum Look
    {
        kLookHeading,
        kLookPlain,   // a label alone (an action, a sub-screen)
        kLookPair,    // choices side by side, the chosen one bright
        kLookChoice,  // ◀ value ▶
        kLookSlider,  // squares and the ▲ marker
        kLookBind,    // round M3: an action and its control's glyphs (CONTROL MAPPING)
    };
    enum PageKind
    {
        kPageSettings,
        kPageMapping, // round M3: CONTROL MAPPING (the Vita's drawing beside the rows)
        kPageRestart, // round M3: RESTART NOW / LATER, when the Options are left with restart-only changes waiting
    };
    struct ViewRow
    {
        int look = kLookPlain;
        std::string label;
        bool selected = false;
        std::vector<Segment> values; // pair: the choices; choice: the value's segments; slider: its number
        int steps = 0, at = 0;       // slider
        bool restart = false, waiting = false; // round M3: a restart-only row, a change of it waiting for the next start
        int binding = 0;                       // round M3: a bind row's control (pad_options::binding)
    };
    struct View
    {
        int page = -1; // -1: the category list
        int kind = kPageSettings;
        std::string title; // (the restart page's)
        std::vector<std::string> categories;
        int cursor = 0, scroll = 0;
        std::vector<ViewRow> rows; // the page's rows (all of them; draw shows the scrolled window)
        // Round M3
        bool m3 = false;
        int64_t since = 0;        // the content shown since (ms): it fades in over 150 ms
        bool restartFoot = false; // a restart-only change of this page waits: "Restart the game to apply"
        std::vector<std::pair<std::string, std::string>> waitingList; // the restart page: each waiting option, its next value
        int captureAction = -1;   // a button being waited for (CONTROL MAPPING)
        std::string captureName;
        float captureLeft = 0.0f;
        int selectedAction = -1;
        int bindings[pad_options::kActions] = {};
        bool swapSticks = false;
        // Round L2 (docs/l2.md): the Language row's pack (not there: the download's offer, progress, failure), lines of
        // segments under the rows
        std::vector<std::vector<Segment>> foot;
    };
    std::mutex g_viewLock;
    View g_view;
    std::atomic<bool> g_shown{false};
    std::atomic<int64_t> g_lastFrame{0};
    std::atomic<uint16_t> g_padHeld{0}, g_padEdges{0}; // the pad's pressed buttons (PS2 masks): L1 / R1 page switching

    int64_t nowMs()
    {
        return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
    }
    bool logOn()
    {
        static const bool on = [] { const char *e = ps2_diag::env("SOTC_M2_LOG"); return !(e && e[0] == '0'); }();
        return on;
    }

    // ---- The model (game thread) --------------------------------------------------------------------------------------
    struct Row
    {
        int look = kLookPlain;
        std::string label;
        std::vector<std::string> names;          // pair / choice: the values' names (keys)
        std::vector<int> values;                 // pair: the game's value of each name (default 0, 1, ...)
        std::function<int()> get;                // pair / choice: the index; slider: the value
        std::function<void(int)> set;            // the same
        std::function<std::vector<Segment>()> text; // choice / slider: the value as text (when not names)
        std::function<void(int)> act;            // plain rows: Cross (+1); choice rows with no names: left / right
        int lo = 0, hi = 1, step = 1;
        bool wrap = true;
        bool restart = false;          // round M3: applies at the next start (only where applying it live is not safe)
        std::function<bool()> waiting; // a change of it waits for the next start
        std::function<std::string()> nextText; // the restart page: the value at the next start
        int action = -1;               // a bind row's action (pad_options::actions())
        std::function<bool()> confirm; // round L2: Cross does this first (true: done, the row's own Cross is not used)
        bool game = false;             // one of the game's own items
    };
    struct Page
    {
        std::string name;
        std::vector<Row> rows;
        int kind = kPageSettings;
        bool listed = true;       // in the category list (the restart page is not)
        int cursor = -1, scroll = 0; // round M3: each page keeps its row
    };

    std::vector<Page> g_pages;
    int g_page = -1, g_cursor = 0, g_scroll = 0, g_catCursor = 0;
    bool g_m3 = false;
    int64_t g_since = 0;
    int g_restartPage = -1, g_askedSig = 0;
    // CONTROL MAPPING's capture (round M3): the action waiting for a control, since when, a modifier held
    std::atomic<uint32_t> g_ctlHeld{0}, g_ctlPressed{0}, g_ctlReleased{0};
    int g_capture = -1, g_captureMod = 0;
    int64_t g_captureSince = 0;
    constexpr int64_t kCaptureMs = 6000;
    GameItems *g_game = nullptr; // (only during frame())
    constexpr int kVisibleRows = 10;

    std::vector<Segment> one(const std::string &s, float a = 1.0f) { return {Segment{s, a}}; }
    std::string percent(int v) { return std::to_string(v) + "%"; }

    Row heading(const char *label)
    {
        Row r;
        r.look = kLookHeading;
        r.label = label;
        return r;
    }
    Row toggle(const char *label, std::function<bool()> get, std::function<void(bool)> set)
    {
        Row r;
        r.look = kLookPair;
        r.label = label;
        r.names = {"Off", "On"};
        r.values = {0, 1};
        r.get = [get] { return get() ? 1 : 0; };
        r.set = [set](int i) { set(i != 0); };
        return r;
    }
    Row gamePair(const char *label, int id, std::vector<std::string> names, std::vector<int> values)
    {
        Row r;
        r.look = kLookPair;
        r.label = label;
        r.game = true;
        r.names = std::move(names);
        r.values = std::move(values);
        r.get = [id, v = r.values]
        {
            const int x = g_game ? g_game->value(id) : 0;
            for (size_t i = 0; i < v.size(); ++i)
                if (v[i] == x)
                    return static_cast<int>(i);
            return 0;
        };
        r.set = [id, v = r.values](int i)
        {
            if (g_game)
                g_game->set(id, v[static_cast<size_t>(std::clamp(i, 0, static_cast<int>(v.size()) - 1))]);
        };
        return r;
    }
    Row gameSlider(const char *label, int id, int lo, int hi)
    {
        Row r;
        r.look = kLookSlider;
        r.label = label;
        r.game = true;
        r.lo = lo, r.hi = hi;
        r.get = [id] { return g_game ? g_game->value(id) : 0; };
        r.set = [id](int v)
        {
            if (g_game)
                g_game->set(id, v);
        };
        r.text = [] { return std::vector<Segment>{}; };
        return r;
    }
    Row gameOpen(const char *label, int id)
    {
        Row r;
        r.game = true;
        r.look = kLookPlain;
        r.label = label;
        r.act = [id](int dir)
        {
            if (dir > 0 && g_game)
                g_game->open(id);
        };
        return r;
    }
    Row slider(const char *label, int lo, int hi, int step, std::function<int()> get, std::function<void(int)> set,
               std::function<std::string(int)> show)
    {
        Row r;
        r.look = kLookSlider;
        r.label = label;
        r.lo = lo, r.hi = hi, r.step = step;
        r.get = std::move(get);
        r.set = std::move(set);
        r.text = [g = r.get, show] { return one(show(g())); };
        return r;
    }
    Row choice(const char *label, std::vector<std::string> names, std::function<int()> get, std::function<void(int)> set)
    {
        Row r;
        r.look = kLookChoice;
        r.label = label;
        r.names = std::move(names);
        r.get = std::move(get);
        r.set = std::move(set);
        return r;
    }
    Row action(const char *label, std::function<void()> run)
    {
        Row r;
        r.look = kLookPlain;
        r.label = label;
        r.act = [run](int dir)
        {
            if (dir > 0)
                run();
        };
        return r;
    }

    hostmenu::Settings &S() { return hostmenu::settings(); }
    pad_options::PadOptions &P() { return hostmenu::settings().pad; }
    void saved() { hostmenu::saveSettings(); }

    // The renderer's adjustments (the old menu's Graphics tab, the same rows: native_tuning.h)
    std::vector<Segment> tuningValue(const native_renderer::TuningItem &item)
    {
        const native_renderer::AbUserView player; // (the player's values, never an A/B's)
        return one(native_renderer::tuningValueText(item, false));
    }
    const char *groupName(int group)
    {
        static const char *names[] = {"", "", "Resolution & filtering", "Lighting & post", "Shadows", "Fog", "Effects & particles",
                                      "Distance & detail", "Performance cuts (not in any preset)", "GPU cuts (change the picture a little)"};
        return group >= 0 && group <= 9 ? names[group] : "";
    }
    void addGraphics(Page &page)
    {
        const auto &items = native_renderer::tuningItems();
        auto rowOf = [](int k)
        {
            const native_renderer::TuningItem &item = native_renderer::tuningItems()[static_cast<size_t>(k)];
            Row r;
            r.label = item.label;
            auto step = [k](int dir)
            {
                {
                    const native_renderer::AbUserView player;
                    native_renderer::tuningStep(native_renderer::tuningItems()[static_cast<size_t>(k)], dir);
                }
                saved();
                if (logOn())
                    std::fprintf(stderr, "[m2] graphics %s: %s\n", native_renderer::tuningItems()[static_cast<size_t>(k)].key,
                                 native_renderer::tuningValueText(native_renderer::tuningItems()[static_cast<size_t>(k)], false).c_str());
            };
            if (item.action)
            {
                // ("Max performance", "All GPU cuts": X sets a group of the items above; its value On / Off / n of m)
                r.look = kLookPlain;
                r.act = [step](int dir)
                {
                    if (dir > 0)
                        step(+1);
                };
                r.text = [k]
                {
                    const std::string t = tuningValue(native_renderer::tuningItems()[static_cast<size_t>(k)])[0].text;
                    if (t.rfind("On", 0) == 0)
                        return one("On");
                    if (t.rfind("Off", 0) == 0)
                        return one("Off");
                    int n = 0, m = 0;
                    if (std::sscanf(t.c_str(), "Partly, %d of %d", &n, &m) == 2)
                        return one(std::to_string(n) + " / " + std::to_string(m));
                    return one(t);
                };
            }
            else if (item.toggle || item.mask)
            {
                r.look = kLookPair;
                r.names = {"Off", "On"};
                r.values = {0, 1};
                r.get = [k] { return tuningValue(native_renderer::tuningItems()[static_cast<size_t>(k)])[0].text == "On" ? 1 : 0; };
                r.set = [k, step](int i)
                {
                    const bool on = tuningValue(native_renderer::tuningItems()[static_cast<size_t>(k)])[0].text == "On";
                    if (on != (i != 0))
                        step(+1);
                };
            }
            else
            {
                r.look = kLookChoice;
                r.text = [k] { return tuningValue(native_renderer::tuningItems()[static_cast<size_t>(k)]); };
                r.act = step;
            }
            return r;
        };
        for (int group = 1; group <= 9; ++group)
        {
            bool any = false;
            for (int i = 0; i < static_cast<int>(items.size()); ++i)
                if (items[static_cast<size_t>(i)].quality && items[static_cast<size_t>(i)].group == group &&
                    native_renderer::tuningApplies(items[static_cast<size_t>(i)]))
                {
                    if (!any && group > 1)
                        page.rows.push_back(heading(groupName(group)));
                    any = true;
                    page.rows.push_back(rowOf(i));
                }
        }
        page.rows.push_back(heading("Renderer"));
        page.rows.push_back(toggle(
            "Exact transparency", [] { return S().exactAlpha.load(); }, [](bool) { hostmenu::changeItem(hostmenu::kPortExactAlpha, +1); }));
        page.rows.push_back(action("Reset to defaults",
                                   []
                                   {
                                       {
                                           const native_renderer::AbUserView player;
                                           native_renderer::tuning() = native_renderer::defaultTuning();
                                       }
                                       if (!S().exactAlpha)
                                           hostmenu::changeItem(hostmenu::kPortExactAlpha, +1);
                                       saved();
                                       std::fprintf(stderr, "[m2] graphics reset to defaults\n");
                                   }));
    }

    void addStick(Page &page, const char *title, bool right)
    {
        auto st = [right]() -> pad_options::Stick & { return right ? P().right : P().left; };
        page.rows.push_back(heading(title));
        page.rows.push_back(slider(
            "Dead zone", 0, 50, 1, [st] { return st().dead; }, [st](int v) { st().dead = v; }, percent));
        page.rows.push_back(slider(
            "Outer zone", 60, 100, 2, [st] { return st().outer; }, [st](int v) { st().outer = v; }, percent));
        page.rows.push_back(slider(
            "Anti-dead zone", 0, 40, 2, [st] { return st().anti; }, [st](int v) { st().anti = v; }, percent));
        page.rows.push_back(choice(
            "Response curve", {"Linear", "Smooth", "Exponential"}, [st] { return st().curve; }, [st](int v) { st().curve = v; }));
    }

    std::vector<Segment> updateText()
    {
        const hostmenu::UpdateView u = hostmenu::updateView();
        switch (u.state)
        {
        case 1: return one("Checking...");
        case 2: return one("Up to date");
        case 3: return one("No release yet");
        case 4: return {Segment{"Download version", 1.0f}, Segment{u.version, 1.0f}};
        case 5: return {Segment{"Downloading", 1.0f}, Segment{percent(u.percent), 1.0f}};
        case 6: return one(!u.installable ? "Install from VitaShell" : u.armed ? "Press X again to install" : "Ready: press X to install");
        case 7: return one("Error: press X to try again");
        default: return one("Press X to check");
        }
    }

    // Round L2 (docs/l2.md): under the rows while the Language row is selected: its pack not there (Cross downloads it), the
    // download's progress, that it landed, or why it failed and where to copy the file by hand. "@dl:" pictures: the
    // language's own words (lang/offer/<code>.bin) while its pack is missing, else the language in use.
    std::vector<std::vector<Segment>> langFoot()
    {
        std::vector<std::vector<Segment>> out;
        const game_text::PackView pk = game_text::pack();
        if (pk.code.empty() || pk.code == "en")
            return out;
        auto byHand = [&]
        {
            out.push_back({Segment{"@dl:Or copy it by hand:", 0.75f}, Segment{"lang-" + pk.code + ".bin", 0.75f}, Segment{"->", 0.75f},
                           Segment{"ux0:data/celosia/lang/", 0.75f}});
        };
        if (pk.state == 1)
        {
            out.push_back({Segment{"@dl:Downloading", 1.0f}, Segment{percent(pk.percent), 1.0f}});
            return out;
        }
        if (!pk.missing)
        {
            if (pk.state == 2)
                out.push_back(one("@dl:Installed"));
            return out;
        }
        if (pk.state == 3)
        {
            out.push_back(one(pk.noNetwork ? "@dl:No Wi-Fi or no internet." : pk.notInRelease ? "@dl:No pack for it in this release." : "@dl:The download failed."));
            byHand();
            return out;
        }
        std::vector<Segment> first = pk.outdated || pk.damaged
                                         ? one(pk.canDownload ? "@dl:Out of date or damaged. X: download" : "@dl:Out of date or damaged.")
                                         : one(pk.canDownload ? "@dl:Not installed. X: download" : "@dl:Not installed.");
        if (pk.bytes > 0)
        {
            char mb[24];
            std::snprintf(mb, sizeof(mb), "(%.1f MB)", static_cast<double>(pk.bytes) / (1024.0 * 1024.0));
            first.push_back(Segment{mb, 0.75f});
        }
        out.push_back(first);
        byHand();
        return out;
    }

    // Round M3: the game's player buttons now (the targets of the control mapping).
    pad_options::Targets targetsNow()
    {
        pad_options::Targets t;
        const pad_options::Action *a = pad_options::actions();
        for (int k = 0; k < pad_options::kActions; ++k)
            t.mask[k] = a[k].gameIndex >= 0 ? play_state::gameButton(a[k].gameIndex) : a[k].fixedMask;
        return t;
    }
    // The restart-only rows' values at boot (a change waits while the value differs).
    struct BootValues
    {
        bool skipIntro = false;
        bool taken = false;
    } g_boot;

    void addStickM3(Page &page, const char *title, bool right)
    {
        auto st = [right]() -> pad_options::Stick & { return right ? P().right : P().left; };
        page.rows.push_back(heading(title));
        if (!right && hostmenu::u1On())
        {
            // Round U1 (docs/u1.md): Full (the default: full tilt always reaches the game's full speed) or Classic (the
            // mapping before U1); the outer / anti-dead zone rows below are what it sets (Custom when they were moved)
            page.rows.push_back(choice(
                "Range", {"Full", "Classic", "Custom"}, [st] { return pad_options::rangeOf(st()); },
                [st](int v) { pad_options::setRange(st(), v == pad_options::kRangeClassic ? v : pad_options::kRangeFull); }));
        }
        page.rows.push_back(slider(
            "Dead zone", 0, 50, 1, [st] { return st().dead; }, [st](int v) { st().dead = v; }, percent));
        page.rows.push_back(slider(
            "Outer zone", 60, 100, 2, [st] { return st().outer; }, [st](int v) { st().outer = v; }, percent));
        page.rows.push_back(slider(
            "Anti-dead zone", 0, 40, 2, [st] { return st().anti; }, [st](int v) { st().anti = v; }, percent));
        page.rows.push_back(choice(
            "Response curve", {"Linear", "Smooth", "Exponential", "Classic"}, [st] { return st().curve; }, [st](int v) { st().curve = v; }));
    }

    void buildControlsM3(Page &p)
    {
        p.rows.push_back(gamePair("Vibration", 5, {"Off", "On"}, {0, 1}));
        p.rows.push_back(gamePair("Vertical Camera Control", 6, {"Normal", "Inverted"}, {0, 1}));
        p.rows.push_back(gamePair("Horizontal Camera Control", 7, {"Normal", "Inverted"}, {0, 1}));
        p.rows.push_back(gameSlider("Camera Speed", 8, 0, 16));
        p.rows.push_back(gamePair("Vertical Aim Control", 9, {"Normal", "Inverted"}, {0, 1}));
        p.rows.push_back(gamePair("Horizontal Aim Control", 10, {"Normal", "Inverted"}, {0, 1}));
        p.rows.push_back(gameOpen("Button Configuration", 11));
        p.rows.push_back(heading("Camera stick"));
        p.rows.push_back(slider(
            "Horizontal sensitivity", 10, 300, 5, [] { return P().camX; }, [](int v) { P().camX = v; }, percent));
        p.rows.push_back(slider(
            "Vertical sensitivity", 10, 300, 5, [] { return P().camY; }, [](int v) { P().camY = v; }, percent));
        addStickM3(p, "Left stick", false);
        addStickM3(p, "Right stick", true);
#if defined(PLATFORM_VITA)
        p.rows.push_back(heading("Gyro aim"));
        p.rows.push_back(choice(
            "Gyro aim", {"Off", "Always", "While aiming"}, [] { return P().gyroMode; }, [](int v) { P().gyroMode = v; }));
        p.rows.back().wrap = false;
        p.rows.push_back(slider(
            "Gyro sensitivity", 10, 400, 10, [] { return P().gyroSens; }, [](int v) { P().gyroSens = v; }, percent));
        p.rows.push_back(toggle(
            "Invert gyro horizontal", [] { return P().gyroInvX; }, [](bool v) { P().gyroInvX = v; }));
        p.rows.push_back(toggle(
            "Invert gyro vertical", [] { return P().gyroInvY; }, [](bool v) { P().gyroInvY = v; }));
        p.rows.push_back(toggle(
            "Recentre on aim start", [] { return P().gyroRecentre; }, [](bool v) { P().gyroRecentre = v; }));
        p.rows.push_back(slider(
            "Gyro noise floor", 0, 20, 1, [] { return P().gyroFloor; }, [](int v) { P().gyroFloor = v; },
            [](int v)
            {
                char t[24];
                std::snprintf(t, sizeof(t), "%d.%02d rad/s", v / 100, v % 100);
                return std::string(t);
            }));
#endif
        p.rows.push_back(heading("Buttons"));
        {
            Row layout;
            layout.look = kLookChoice;
            layout.label = "Button layout";
            layout.text = []
            {
                static const char *names[] = {"Default", "Southpaw", "Custom"};
                return one(names[std::clamp(pad_options::presetOf(P(), targetsNow()), 0, 2)]);
            };
            layout.act = [](int dir)
            {
                const int now = pad_options::presetOf(P(), targetsNow());
                // left / right: Default <-> Southpaw (Custom is what a rebinding makes)
                const int next = now == pad_options::kPresetCustom ? (dir > 0 ? pad_options::kPresetDefault : pad_options::kPresetSouthpaw)
                                                                   : (now == pad_options::kPresetDefault ? pad_options::kPresetSouthpaw : pad_options::kPresetDefault);
                pad_options::applyPreset(P(), targetsNow(), next);
            };
            p.rows.push_back(layout);
        }
        p.rows.push_back(toggle(
            "Swap X and O", [] { return P().swapCrossCircle; }, [](bool v) { P().swapCrossCircle = v; }));
        p.rows.push_back(toggle(
            "Swap sticks", [] { return P().swapSticks; }, [](bool v) { P().swapSticks = v; }));
#if defined(PLATFORM_VITA)
        p.rows.push_back(heading("Touch"));
        p.rows.push_back(toggle(
            "Front screen corners as buttons", [] { return P().frontTouch; }, [](bool v) { P().frontTouch = v; }));
        p.rows.push_back(toggle(
            "Rear touchpad as L2 / R2", [] { return P().rearTouch; }, [](bool v) { P().rearTouch = v; }));
#endif
        p.rows.push_back(action("Reset to defaults",
                                []
                                {
                                    // (this page's rows; the bindings are CONTROL MAPPING's)
                                    pad_options::PadOptions fresh;
                                    for (int a = 0; a < pad_options::kActions; ++a)
                                        fresh.bindings[a] = P().bindings[a];
                                    P() = fresh;
                                    saved();
                                    std::fprintf(stderr, "[m2] controls reset to defaults\n");
                                }));
    }

    void buildMappingM3(Page &p)
    {
        p.kind = kPageMapping;
        const pad_options::Action *acts = pad_options::actions();
        for (int a = 0; a < pad_options::kActions; ++a)
        {
            Row r;
            r.look = kLookBind;
            r.label = acts[a].english;
            r.action = a;
            p.rows.push_back(r);
        }
        p.rows.push_back(action("Reset to defaults",
                                []
                                {
                                    for (int a = 0; a < pad_options::kActions; ++a)
                                        P().bindings[a] = 0; // (the game's buttons; the sticks stay as the Controls page has them)
                                    saved();
                                    std::fprintf(stderr, "[m3] control mapping reset to defaults (the game's buttons)\n");
                                }));
    }

    void buildRestartM3()
    {
        Page p{"Restart", {}};
        p.kind = kPageRestart;
        p.listed = false;
        p.rows.push_back(action("Restart now", [] {}));
        p.rows.push_back(action("Later", [] {}));
        g_restartPage = static_cast<int>(g_pages.size());
        g_pages.push_back(std::move(p));
    }

    void build()
    {
        g_pages.clear();
        g_m3 = play_state::enabled();
        g_restartPage = -1;
        if (!g_boot.taken)
        {
            g_boot.taken = true;
            g_boot.skipIntro = S().skipIntro.load();
        }
        {
            Page p{"Game", {}};
            Row lang = choice("Language", {}, [] { return S().language.load(); }, [](int) {});
            lang.names.clear();
            lang.text = []
            {
                const int v = S().language.load();
                return one(v == 0 ? std::string("Automatic") : "@lang:" + game_text::settingName(v));
            };
            lang.act = [](int dir) { hostmenu::changeItem(hostmenu::kPortLanguage, dir); };
            // Round L2: Cross on a language whose pack is not there downloads it (left / right still change the language)
            lang.confirm = []
            {
                const game_text::PackView pk = game_text::pack();
                if (pk.pending)
                    return true; // (its language still being looked at: Cross waits for it rather than step the row)
                if (!pk.missing || !pk.canDownload || pk.state == 1)
                    return pk.missing; // (no download here: Cross does nothing rather than skip to the next language)
                const bool started = game_text::downloadPack();
                std::fprintf(stderr, "[l2] Language row: the %s pack's download %s\n", pk.code.c_str(), started ? "started" : "refused (one is under way)");
                return true;
            };
            p.rows.push_back(lang);
            p.rows.push_back(toggle(
                "Show FPS", [] { return S().showFps.load(); }, [](bool) { hostmenu::changeItem(hostmenu::kPortShowFps, +1); }));
#if defined(PLATFORM_VITA)
            {
                Row cpu = toggle(
                    "CPU at 500 MHz", [] { return S().cpu500.load(); }, [](bool) { hostmenu::changeItem(hostmenu::kPortCpu500, +1); });
                p.rows.push_back(cpu);
            }
#endif
            if (g_m3)
            {
#if defined(PLATFORM_VITA)
                p.rows.push_back(toggle(
                    "Pause when the Vita suspends", [] { return S().pauseOnSuspend.load(); }, [](bool v) { S().pauseOnSuspend = v; }));
#endif
                Row skip = toggle(
                    "Skip intro", [] { return S().skipIntro.load(); }, [](bool v) { S().skipIntro = v; });
                // restart-only: the logo screen is shown once, at the start; there is nothing to apply to a running game
                skip.restart = true;
                skip.waiting = [] { return S().skipIntro.load() != g_boot.skipIntro; };
                skip.nextText = [] { return std::string(S().skipIntro.load() ? "On" : "Off"); };
                p.rows.push_back(skip);
            }
            p.rows.push_back(heading("Updates"));
            p.rows.push_back(toggle(
                "Check for updates at start", [] { return S().updateCheck.load(); },
                [](bool) { hostmenu::changeItem(hostmenu::kPortUpdateCheck, +1); }));
#if defined(PLATFORM_VITA)
            {
                Row up;
                up.look = kLookChoice;
                up.label = "Update";
                up.text = updateText;
                up.act = [](int dir)
                {
                    if (dir > 0)
                        hostmenu::changeItem(hostmenu::kPortUpdate, +1);
                };
                p.rows.push_back(up);
            }
#endif
            p.rows.push_back(action("Reset to defaults",
                                    []
                                    {
                                        if (!S().showFps)
                                            hostmenu::changeItem(hostmenu::kPortShowFps, +1);
                                        if (!S().updateCheck)
                                            hostmenu::changeItem(hostmenu::kPortUpdateCheck, +1);
                                        if (S().cpu500)
                                            hostmenu::changeItem(hostmenu::kPortCpu500, +1);
                                        if (g_m3)
                                        {
                                            S().pauseOnSuspend = false;
                                            S().skipIntro = false;
                                            saved();
                                        }
                                        std::fprintf(stderr, "[m2] game page reset to defaults\n");
                                    }));
            g_pages.push_back(std::move(p));
        }
        {
            Page p{"Display", {}};
            p.rows.push_back(gameSlider("Screen Brightness", 0, 0, 16));
            p.rows.push_back(gameOpen("Screen Placement", 1));
            p.rows.push_back(gamePair("Screen Aspect Ratio", 2, {"4:3", "16:9"}, {0, 1}));
            p.rows.push_back(gamePair("Progressive Scan", 3, {"Off", "On"}, {0, 1}));
            p.rows.push_back(choice(
                "Screen mode", {"Fit", "Stretch", "Sharp (whole scale)"}, [] { return S().screenMode.load(); },
                [](int v)
                {
                    const int now = S().screenMode.load();
                    if (v != now)
                        hostmenu::changeItem(hostmenu::kPortScreen, v > now ? +1 : -1);
                }));
            p.rows.back().wrap = true;
            if (g_m3)
                p.rows.push_back(slider(
                    "Field of view", 75, 130, 5, [] { return S().fov.load(); }, [](int v) { S().fov = v; }, percent));
            p.rows.push_back(action("Reset to defaults",
                                    []
                                    {
                                        while (S().screenMode.load() != hostmenu::kScreenFit)
                                            hostmenu::changeItem(hostmenu::kPortScreen, -1);
                                        if (hostmenu::u1On() && S().aspect.load() != 1)
                                        {
                                            S().aspect = 1; // (round U1: 16:9, applied by the game's side, m2_options.cpp)
                                            saved();
                                        }
                                        if (g_m3)
                                        {
                                            S().fov = 100;
                                            saved();
                                        }
                                        std::fprintf(stderr, "[m2] display page reset to defaults\n");
                                    }));
            g_pages.push_back(std::move(p));
        }
        {
            Page p{"Graphics", {}};
            addGraphics(p);
            g_pages.push_back(std::move(p));
        }
        {
            Page p{"Sound", {}};
            p.rows.push_back(gamePair("Audio", 4, {"Stereo", "Mono"}, {0, 1}));
            p.rows.push_back(slider(
                "Volume", 0, 10, 1, [] { return S().volume.load(); },
                [](int v)
                {
                    const int now = S().volume.load();
                    if (v != now)
                        hostmenu::changeItem(hostmenu::kPortVolume, v > now ? +1 : -1);
                },
                [](int v) { return percent(v * 10); }));
            p.rows.push_back(action("Reset to defaults",
                                    []
                                    {
                                        while (S().volume.load() < 10)
                                            hostmenu::changeItem(hostmenu::kPortVolume, +1);
                                        std::fprintf(stderr, "[m2] sound page reset to defaults\n");
                                    }));
            g_pages.push_back(std::move(p));
        }
        if (g_m3)
        {
            Page p{"Controls", {}};
            buildControlsM3(p);
            g_pages.push_back(std::move(p));
            Page m{"Control mapping", {}};
            buildMappingM3(m);
            g_pages.push_back(std::move(m));
        }
        else
        {
            Page p{"Controls", {}};
            p.rows.push_back(gamePair("Vibration", 5, {"Off", "On"}, {0, 1}));
            p.rows.push_back(gamePair("Vertical Camera Control", 6, {"Normal", "Inverted"}, {0, 1}));
            p.rows.push_back(gamePair("Horizontal Camera Control", 7, {"Normal", "Inverted"}, {0, 1}));
            p.rows.push_back(gameSlider("Camera Speed", 8, 0, 16));
            p.rows.push_back(gamePair("Vertical Aim Control", 9, {"Normal", "Inverted"}, {0, 1}));
            p.rows.push_back(gamePair("Horizontal Aim Control", 10, {"Normal", "Inverted"}, {0, 1}));
            p.rows.push_back(gameOpen("Button Configuration", 11));
            p.rows.push_back(heading("Camera stick"));
            p.rows.push_back(slider(
                "Horizontal sensitivity", 25, 200, 5, [] { return P().camX; }, [](int v) { P().camX = v; }, percent));
            p.rows.push_back(slider(
                "Vertical sensitivity", 25, 200, 5, [] { return P().camY; }, [](int v) { P().camY = v; }, percent));
            addStick(p, "Left stick", false);
            addStick(p, "Right stick", true);
            p.rows.push_back(heading("Buttons"));
            p.rows.push_back(toggle(
                "Swap X and O", [] { return P().swapCrossCircle; }, [](bool v) { P().swapCrossCircle = v; }));
            p.rows.push_back(toggle(
                "Swap sticks", [] { return P().swapSticks; }, [](bool v) { P().swapSticks = v; }));
#if defined(PLATFORM_VITA)
            p.rows.push_back(toggle(
                "Rear touchpad as L2 / R2", [] { return P().rearTouch; }, [](bool v) { P().rearTouch = v; }));
#endif
            static const char *buttons[pad_options::kMapped] = {"Cross", "Circle", "Square", "Triangle", "L1", "R1", "L2", "R2", "L3", "R3"};
            std::vector<std::string> names(buttons, buttons + pad_options::kMapped);
            p.rows.push_back(heading("Button map"));
            for (int i = 0; i < pad_options::kMapped; ++i)
            {
                static std::vector<std::string> labels;
                if (labels.size() < static_cast<size_t>(pad_options::kMapped))
                    for (int k = 0; k < pad_options::kMapped; ++k)
                        labels.push_back(std::string("Button ") + buttons[k]);
                p.rows.push_back(choice(
                    labels[static_cast<size_t>(i)].c_str(), names, [i] { return P().map[i]; }, [i](int v) { P().map[i] = v; }));
            }
            p.rows.push_back(action("Reset to defaults",
                                    []
                                    {
                                        P() = pad_options::PadOptions{};
                                        saved();
                                        std::fprintf(stderr, "[m2] controls reset to defaults\n");
                                    }));
            g_pages.push_back(std::move(p));
        }
        {
            Page p{"Accessibility", {}};
            p.rows.push_back(toggle(
                "Subtitles", [] { return S().subtitles.load(); }, [](bool v) { S().subtitles = v; }));
            p.rows.push_back(toggle(
                "Subtitle background", [] { return S().subtitleBack.load(); }, [](bool v) { S().subtitleBack = v; }));
            p.rows.push_back(action("Reset to defaults",
                                    []
                                    {
                                        S().subtitles = true;
                                        S().subtitleBack = false;
                                        saved();
                                        std::fprintf(stderr, "[m2] accessibility reset to defaults\n");
                                    }));
            g_pages.push_back(std::move(p));
        }
        if (g_m3)
            buildRestartM3();
    }

    bool selectable(const Row &r) { return r.look != kLookHeading; }
    void firstRow()
    {
        g_cursor = 0;
        g_scroll = 0;
        const auto &rows = g_pages[static_cast<size_t>(g_page)].rows;
        while (g_cursor < static_cast<int>(rows.size()) && !selectable(rows[static_cast<size_t>(g_cursor)]))
            ++g_cursor;
    }

    // A row changed by dir (left -1, right / Cross +1); true when something changed.
    bool change(Row &r, int dir, bool cross)
    {
        switch (r.look)
        {
        case kLookPair:
        {
            const int n = static_cast<int>(r.names.size()), i = r.get();
            const int next = cross ? (i + 1) % n : std::clamp(i + dir, 0, n - 1);
            if (next == i)
                return false;
            r.set(next);
            break;
        }
        case kLookChoice:
            if (r.names.empty())
            {
                if (r.act)
                    r.act(dir);
                break;
            }
            {
                const int n = static_cast<int>(r.names.size()), i = r.get();
                r.set(r.wrap ? (i + dir + n) % n : std::clamp(i + dir, 0, n - 1));
            }
            break;
        case kLookSlider:
        {
            if (cross)
                return false;
            const int v = r.get(), next = std::clamp(v + dir * r.step, r.lo, r.hi);
            if (next == v)
                return false;
            r.set(next);
            break;
        }
        default:
            if (!cross || !r.act)
                return false;
            r.act(+1);
            break;
        }
        return true;
    }

    int listedPages()
    {
        int n = 0;
        for (const Page &p : g_pages)
            n += p.listed ? 1 : 0;
        return n;
    }
    // The restart-only rows whose change waits (all pages): a signature, 0 when none.
    int waitingSignature()
    {
        int sig = 0, k = 0;
        for (const Page &p : g_pages)
            for (const Row &r : p.rows)
            {
                ++k;
                if (r.restart && r.waiting && r.waiting())
                    sig = sig * 31 + k + 1;
            }
        return sig;
    }
    bool pageWaiting(const Page &p)
    {
        for (const Row &r : p.rows)
            if (r.restart && r.waiting && r.waiting())
                return true;
        return false;
    }

    void publish()
    {
        View v;
        v.page = g_page;
        v.m3 = g_m3;
        v.since = g_since;
        for (const Page &p : g_pages)
            if (p.listed)
                v.categories.push_back(p.name);
        v.cursor = g_page < 0 ? g_catCursor : g_cursor;
        v.scroll = g_scroll;
        const pad_options::Targets targets = g_m3 ? targetsNow() : pad_options::Targets{};
        if (g_m3)
        {
            for (int a = 0; a < pad_options::kActions; ++a)
                v.bindings[a] = targets.mask[a] ? pad_options::effective(P(), targets, a) : 0;
            v.swapSticks = P().swapSticks;
            v.captureAction = g_capture;
            if (g_capture >= 0)
            {
                v.captureName = pad_options::actions()[g_capture].english;
                v.captureLeft = static_cast<float>(kCaptureMs - (nowMs() - g_captureSince)) / 1000.0f;
            }
        }
        if (g_page >= 0)
        {
            const Page &page = g_pages[static_cast<size_t>(g_page)];
            v.kind = page.kind;
            v.restartFoot = g_m3 && pageWaiting(page);
            if (page.kind == kPageRestart)
                for (const Page &p : g_pages)
                    for (const Row &r : p.rows)
                        if (r.restart && r.waiting && r.waiting())
                            v.waitingList.emplace_back(r.label, r.nextText ? r.nextText() : std::string());
            for (size_t i = 0; i < page.rows.size(); ++i)
            {
                const Row &r = page.rows[i];
                ViewRow o;
                o.look = r.look;
                o.label = r.label;
                o.selected = static_cast<int>(i) == g_cursor;
                o.restart = r.restart;
                o.waiting = r.restart && r.waiting && r.waiting();
                if (o.selected && r.look == kLookBind)
                    v.selectedAction = r.action;
                if (r.look == kLookPair)
                {
                    const int at = r.get();
                    for (size_t k = 0; k < r.names.size(); ++k)
                        o.values.push_back(Segment{r.names[k], static_cast<int>(k) == at ? 1.0f : 0.42f});
                }
                else if (r.look == kLookChoice)
                    o.values = r.names.empty() ? (r.text ? r.text() : std::vector<Segment>{})
                                               : one(r.names[static_cast<size_t>(std::clamp(r.get(), 0, static_cast<int>(r.names.size()) - 1))]);
                else if (r.look == kLookPlain && r.text)
                    o.values = r.text();
                else if (r.look == kLookSlider)
                {
                    o.steps = (r.hi - r.lo) / std::max(1, r.step);
                    o.at = (r.get() - r.lo) / std::max(1, r.step);
                    if (r.text)
                        o.values = r.text();
                }
                else if (r.look == kLookBind && r.action >= 0)
                    o.binding = v.bindings[r.action];
                const bool foot = o.selected && static_cast<bool>(r.confirm); // (round L2: the Language row's pack)
                v.rows.push_back(std::move(o));
                if (foot)
                    v.foot = langFoot();
            }
        }
        std::lock_guard<std::mutex> lock(g_viewLock);
        g_view = std::move(v);
    }

    // Round M3: a page left (its row kept), a page entered (its row back), the content's fade-in.
    void keepRow()
    {
        if (g_page >= 0)
        {
            g_pages[static_cast<size_t>(g_page)].cursor = g_cursor;
            g_pages[static_cast<size_t>(g_page)].scroll = g_scroll;
        }
    }
    void enterPage(int page)
    {
        g_page = page;
        g_since = nowMs();
        const Page &p = g_pages[static_cast<size_t>(page)];
        if (g_m3 && p.cursor >= 0 && p.cursor < static_cast<int>(p.rows.size()))
        {
            g_cursor = p.cursor;
            g_scroll = p.scroll;
        }
        else
            firstRow();
        if (logOn())
            std::fprintf(stderr, "[m2] page %s\n", p.name.c_str());
    }
    std::string bindingName(int b)
    {
        const int c = pad_options::bindingControl(b), m = pad_options::bindingMod(b);
        std::string s = c > 0 && c < pad_options::kControls ? pad_options::kControlKey[c] : "NONE";
        if (m)
            s = std::string(pad_options::kControlKey[pad_options::kModControl[m]]) + "+" + s;
        return s;
    }

    // CONTROL MAPPING's capture (round M3): true while it waits (the menu's own input is not used meanwhile).
    bool g_captureArmed = false;
    uint32_t g_captureSeen = 0;
    bool captureFrame(GameItems &game)
    {
        if (g_capture < 0)
            return false;
        const uint32_t held = g_ctlHeld.load(std::memory_order_relaxed);
        const uint32_t pressed = g_ctlPressed.exchange(0, std::memory_order_relaxed);
        const uint32_t released = g_ctlReleased.exchange(0, std::memory_order_relaxed);
        auto finish = [&](int b)
        {
            const int a = g_capture;
            g_capture = -1;
            if (b)
            {
                pad_options::bind(P(), targetsNow(), a, b);
                saved();
                game.sound(1);
                std::fprintf(stderr, "[m3] mapping: %s = %s\n", pad_options::actions()[a].key, bindingName(b).c_str());
            }
            else
            {
                game.sound(2);
                std::fprintf(stderr, "[m3] mapping: %s unchanged (no button in %d s)\n", pad_options::actions()[a].key,
                             static_cast<int>(kCaptureMs / 1000));
            }
        };
        if (nowMs() - g_captureSince > kCaptureMs)
        {
            finish(0);
            return true;
        }
        // (the X that started it is let go first)
        if (!g_captureArmed)
        {
            if ((held & ~1u) == 0)
            {
                g_captureArmed = true;
                g_captureSeen = 0;
            }
            return true;
        }
        auto isMod = [](int c) { return c == pad_options::kCtlL1 || c == pad_options::kCtlR1 || c == pad_options::kCtlSelect; };
        g_captureSeen |= pressed;
        for (int c = 1; c < pad_options::kControls; ++c)
        {
            if (!(pressed >> c & 1u) || isMod(c))
                continue;
            // a control: with a modifier held, the combination
            int mod = pad_options::kModNone;
            for (int m = 1; m < pad_options::kMods; ++m)
                if (held >> pad_options::kModControl[m] & 1u)
                    mod = m;
            finish(pad_options::binding(c, mod));
            return true;
        }
        // a modifier pressed and let go alone: itself
        for (int c = 1; c < pad_options::kControls; ++c)
            if (isMod(c) && (released >> c & 1u) && (g_captureSeen >> c & 1u))
            {
                finish(pad_options::binding(c, pad_options::kModNone));
                return true;
            }
        return true;
    }

    // The Options left: with restart-only changes waiting (and not asked about yet), the restart page first.
    bool leaveOrAsk(GameItems &game)
    {
        if (g_m3 && g_restartPage >= 0)
        {
            const int sig = waitingSignature();
            if (sig && sig != g_askedSig)
            {
                keepRow();
                enterPage(g_restartPage);
                game.sound(1);
                std::fprintf(stderr, "[m3] restart page: changes wait for the next start\n");
                return false;
            }
        }
        return true;
    }
}

void notePad(uint16_t pressed)
{
    const uint16_t old = g_padHeld.exchange(pressed, std::memory_order_relaxed);
    g_padEdges.fetch_or(static_cast<uint16_t>(pressed & ~old), std::memory_order_relaxed);
}

void noteControls(uint32_t controls)
{
    const uint32_t old = g_ctlHeld.exchange(controls, std::memory_order_relaxed);
    g_ctlPressed.fetch_or(controls & ~old, std::memory_order_relaxed);
    g_ctlReleased.fetch_or(old & ~controls, std::memory_order_relaxed);
}

bool frame(const Buttons &b, GameItems &game, bool fresh)
{
    g_game = &game;
    if (g_pages.empty())
        build();
    const uint16_t edges = g_padEdges.exchange(0, std::memory_order_relaxed);
    auto close = [&]
    {
        keepRow();
        g_page = -1;
        game.sound(2);
        game.leave();
        g_shown = false;
        g_game = nullptr;
        g_capture = -1;
        return true;
    };
    if (fresh)
    {
        g_page = -1;
        g_catCursor = 0;
        g_capture = -1;
        g_since = nowMs();
        if (logOn())
            std::fprintf(stderr, "[m2] options pages shown%s\n", g_m3 ? " (round M3)" : "");
    }
    const int pages = listedPages();
    if (captureFrame(game))
    {
        // (waiting for a control: the menu's own input is not used)
    }
    else if (g_page < 0)
    {
        // the category list, then Return
        const int n = pages + 1;
        if (b.up || b.down)
        {
            g_catCursor = (g_catCursor + (b.down ? 1 : -1) + n) % n;
            game.sound(0);
        }
        if (b.confirm)
        {
            if (g_catCursor == pages)
            {
                if (leaveOrAsk(game))
                    return close();
            }
            else
            {
                enterPage(g_catCursor);
                game.sound(1);
            }
        }
        else if (b.cancel)
        {
            if (leaveOrAsk(game))
                return close();
        }
    }
    else if (g_pages[static_cast<size_t>(g_page)].kind == kPageRestart)
    {
        // RESTART NOW / LATER
        if (b.up || b.down)
        {
            g_cursor = 1 - g_cursor;
            game.sound(0);
        }
        if (b.confirm && g_cursor == 0)
        {
            std::fprintf(stderr, "[m3] restart now\n");
            game.sound(1);
            play_state::requestRestart();
            return close();
        }
        if ((b.confirm && g_cursor == 1) || b.cancel)
        {
            g_askedSig = waitingSignature();
            std::fprintf(stderr, "[m3] restart later: the changes apply at the next start\n");
            g_page = -1;
            return close();
        }
    }
    else
    {
        auto &rows = g_pages[static_cast<size_t>(g_page)].rows;
        const int n = static_cast<int>(rows.size());
        const bool l1 = (edges & 0x0400u) != 0 || b.l1, r1 = (edges & 0x0800u) != 0 || b.r1;
        if (b.cancel)
        {
            keepRow();
            g_catCursor = g_page;
            g_page = -1;
            g_since = nowMs();
            game.sound(2);
        }
        else if (l1 || r1)
        {
            keepRow();
            enterPage((g_page + (r1 ? 1 : -1) + pages) % pages);
            game.sound(0);
        }
        else
        {
            if (b.up || b.down)
            {
                const int dir = b.down ? 1 : -1;
                int c = g_cursor;
                do
                    c = (c + dir + n) % n;
                while (!selectable(rows[static_cast<size_t>(c)]) && c != g_cursor);
                g_cursor = c;
                game.sound(0);
            }
            Row &r = rows[static_cast<size_t>(g_cursor)];
            const int dir = b.left ? -1 : (b.right ? 1 : 0);
            bool changed = false;
            if (r.look == kLookBind)
            {
                if (b.confirm && r.action >= 0)
                {
                    g_capture = r.action;
                    g_captureSince = nowMs();
                    g_captureArmed = false;
                    g_ctlPressed = 0;
                    g_ctlReleased = 0;
                    game.sound(1);
                    std::fprintf(stderr, "[m3] mapping: waiting for a button for %s\n", pad_options::actions()[r.action].key);
                }
            }
            else if (dir != 0 && r.look != kLookPlain)
                changed = change(r, dir, false);
            else if (b.confirm && r.confirm && r.confirm())
                game.sound(1);
            else if (b.confirm)
                changed = change(r, +1, true);
            if (changed)
            {
                game.sound(b.confirm ? 1 : 0);
                saved();
                if (logOn())
                {
                    std::string value;
                    if (r.look == kLookPair || (r.look == kLookChoice && !r.names.empty()))
                        value = r.names[static_cast<size_t>(std::clamp(r.get(), 0, static_cast<int>(r.names.size()) - 1))];
                    else if (r.look == kLookSlider)
                        value = std::to_string(r.get());
                    else if (r.text)
                        for (const Segment &s : r.text())
                            value += s.text + " ";
                    std::fprintf(stderr, "[m2] %s / %s: %s%s\n", g_pages[static_cast<size_t>(g_page)].name.c_str(), r.label.c_str(), value.c_str(),
                                 r.restart ? (r.waiting && r.waiting() ? " (restart-only: waits for the next start)" : " (restart-only: as at this start)") : "");
                }
            }
            if (g_page >= 0)
            {
                const int visible = g_pages[static_cast<size_t>(g_page)].kind == kPageMapping ? kVisibleRows + 1 : kVisibleRows;
                if (g_cursor < g_scroll)
                    g_scroll = g_cursor;
                if (g_cursor >= g_scroll + visible)
                    g_scroll = g_cursor - visible + 1;
                // a heading just above the first row shown stays in view
                if (g_scroll > 0 && g_scroll == g_cursor && !selectable(rows[static_cast<size_t>(g_scroll - 1)]))
                    --g_scroll;
            }
        }
    }
    g_shown = true;
    g_lastFrame = nowMs();
    publish();
    g_game = nullptr;
    return true;
}

void away()
{
    g_shown = false;
}

bool shown()
{
    // (a screen that stopped calling frame() without closing, e.g. a pause menu cut short: the pages go with it)
    return g_shown.load(std::memory_order_relaxed) && nowMs() - g_lastFrame.load(std::memory_order_relaxed) < 250;
}

// Round M3's live proof (SOTC_M3_CYCLE=<reads>, tests only): in play, every <reads> pad reads the next port row (not the
// game's, not restart-only, not an action) steps once, as a press of right would; each logged.
void testCycle()
{
    static const int every = []
    {
        const char *e = ps2_diag::env("SOTC_M3_CYCLE");
        return e ? std::max(0, std::atoi(e)) : 0;
    }();
    if (every <= 0 || shown())
        return;
    static int reads = 0, page = 0, row = -1;
    if (++reads % every)
        return;
    if (g_pages.empty())
        build();
    for (int tries = 0; tries < 400; ++tries)
    {
        if (++row >= static_cast<int>(g_pages[static_cast<size_t>(page)].rows.size()))
        {
            row = 0;
            page = (page + 1) % static_cast<int>(g_pages.size());
        }
        Row &r = g_pages[static_cast<size_t>(page)].rows[static_cast<size_t>(row)];
        // (not the game's rows, not restart-only ones, not actions; not Update: it would download)
        if (r.game || r.restart || r.look == kLookHeading || r.look == kLookPlain || r.look == kLookBind || r.label == "Update")
            continue;
        if (r.look == kLookPair)
            change(r, +1, true); // (a toggle: the other value)
        else
        {
            const int dir = r.look == kLookSlider ? (r.get() + r.step > r.hi ? -1 : +1) * 4 : +1;
            for (int k = 0; k < (dir < 0 ? -dir : dir); ++k)
                change(r, dir < 0 ? -1 : +1, false);
        }
        std::string value;
        if (r.look == kLookPair || (r.look == kLookChoice && !r.names.empty()))
            value = r.names[static_cast<size_t>(std::clamp(r.get(), 0, static_cast<int>(r.names.size()) - 1))];
        else if (r.get)
            value = std::to_string(r.get());
        std::fprintf(stderr, "[m3] cycle %s / %s: %s\n", g_pages[static_cast<size_t>(page)].name.c_str(), r.label.c_str(), value.c_str());
        return;
    }
}

// ---- Drawing (host thread) ----------------------------------------------------------------------------------------------
namespace
{
    constexpr float kPicturePx = 34.0f; // (tools/l1_render.swift kPagePx)
    constexpr float kPad = 7.0f;        // the pictures' margin and the glyph cells' (tools/l1_render.swift kPagePad)
    struct Tex
    {
        Texture2D texture{};
        bool have = false;
        float inkMid = -1; // round L2: the middle of its letters' rows (picture pixels from its top), -1 none
    };
    std::unordered_map<std::string, Tex> g_textures;
    int g_texturesOf = -1;
    struct Font
    {
        bool tried = false, have = false;
        Texture2D texture{};
        float ascent = 0;
        int height = 0;
        std::unordered_map<int, game_text::PageGlyph> glyphs;
    } g_font;

    // Round L2 (docs/l2.md section 3): a language change keeps the page drawn as it was until the new language's pictures of
    // the page (the keys drawn in the last frame) are ready: they are unpacked on a helper thread (game_text::backgroundThread:
    // the lowest priority, core 1), then uploaded and swapped in at once (no blank page, no long frame). The download
    // prompts' pictures ("@dl:", the language's own words from lang/offer) change with the row without a menu change: their
    // old pictures stay drawn while the new ones are unpacked the same way, and one not drawn before (the first prompt on the
    // page) is unpacked there too and shows a few frames later; the page around it is drawn meanwhile.
    int g_offerOf = -1, g_offerNow = -1; // the "@dl:" pictures' offer generation / the current one (this frame)
    std::unordered_set<std::string> g_usedNow, g_usedLast; // the keys drawn this frame / the last one
    std::unordered_set<std::string> g_missed;               // "@dl:" keys asked for with no picture yet
    struct Ready
    {
        std::string key;
        int w = 0, h = 0;
        bool ok = false;
        std::vector<uint8_t> rgba;
    };
    std::thread *g_prep = nullptr;
    std::atomic<bool> g_prepDone{false};
    std::vector<Ready> g_prepOut;
    bool g_prepWhole = false; // the whole page (a menu change) or only "@dl:" pictures
    int g_prepFor = -1, g_prepOffer = -1;
    uint64_t g_prepSinceMs = 0;
    void unloadAll()
    {
        for (auto &kv : g_textures)
            if (kv.second.have)
                UnloadTexture(kv.second.texture);
        g_textures.clear();
    }
    void upload(Tex &t, int w, int h, std::vector<uint8_t> &rgba)
    {
        int top = -1, bottom = -1;
        for (int y = 0; y < h && static_cast<size_t>((y + 1) * w) * 4u <= rgba.size(); ++y)
            for (int x = 0; x < w; ++x)
                if (rgba[(static_cast<size_t>(y) * w + x) * 4u + 3u] > 96)
                {
                    if (top < 0)
                        top = y;
                    bottom = y;
                    break;
                }
        t.inkMid = top >= 0 ? (top + bottom) * 0.5f : -1.0f;
        Image image{rgba.data(), w, h, 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8};
        t.texture = LoadTextureFromImage(image);
        t.have = t.texture.id != 0;
    }
    bool isPrompt(const std::string &key) { return key.compare(0, 4, "@dl:") == 0; }
    // a prompt whose picture in the current words is not there yet (being unpacked)
    bool promptPending(const std::string &key)
    {
        if (!isPrompt(key) || g_texturesOf < 0)
            return false;
        const auto found = g_textures.find(key);
        return found == g_textures.end() || g_offerOf != g_offerNow;
    }
    void startPrep(std::vector<std::string> keys, bool whole, int generation, int offer)
    {
        g_prepOut.clear();
        g_prepOut.resize(keys.size());
        for (size_t i = 0; i < keys.size(); ++i)
            g_prepOut[i].key = std::move(keys[i]);
        g_prepWhole = whole, g_prepFor = generation, g_prepOffer = offer;
        g_prepSinceMs = nowMs();
        g_prepDone.store(false, std::memory_order_relaxed);
        g_prep = new std::thread([] {
            game_text::backgroundThread();
            for (Ready &r : g_prepOut)
                r.ok = game_text::pagePicture(r.key, r.w, r.h, r.rgba);
            g_prepDone.store(true, std::memory_order_release);
        });
    }
    void pageFrame()
    {
        g_usedLast.swap(g_usedNow);
        g_usedNow.clear();
        const int generation = game_text::menuGeneration();
        const int og = game_text::offerGeneration();
        g_offerNow = og;
        if (g_prep && g_prepDone.load(std::memory_order_acquire))
        {
            g_prep->join();
            delete g_prep;
            g_prep = nullptr;
            if (g_prepWhole && g_prepFor == generation)
            {
                unloadAll();
                for (Ready &r : g_prepOut)
                {
                    Tex &t = g_textures[r.key];
                    if (r.ok)
                        upload(t, r.w, r.h, r.rgba);
                }
                std::fprintf(stderr, "[l2] the pages' %u pictures of the new language ready in %llu ms (the page kept until then)\n",
                             static_cast<unsigned>(g_prepOut.size()), static_cast<unsigned long long>(nowMs() - g_prepSinceMs));
                g_texturesOf = generation, g_offerOf = g_prepOffer;
                g_missed.clear();
            }
            else if (!g_prepWhole && g_prepFor == generation && g_prepOffer == og)
            {
                for (Ready &r : g_prepOut)
                {
                    Tex &t = g_textures[r.key];
                    if (t.have)
                        UnloadTexture(t.texture);
                    t = Tex();
                    if (r.ok)
                        upload(t, r.w, r.h, r.rgba);
                    g_missed.erase(r.key);
                }
                std::fprintf(stderr, "[l2] the page's %u download prompt pictures ready in %llu ms\n", static_cast<unsigned>(g_prepOut.size()),
                             static_cast<unsigned long long>(nowMs() - g_prepSinceMs));
                g_offerOf = og;
            }
            g_prepOut.clear();
        }
        if (g_prep)
            return;
        if (generation != g_texturesOf)
        {
            if (g_texturesOf < 0 || g_textures.empty())
            {
                unloadAll();
                g_texturesOf = generation, g_offerOf = og;
                g_missed.clear();
                return;
            }
            std::vector<std::string> keys(g_usedLast.begin(), g_usedLast.end());
            for (const std::string &k : g_missed)
                if (!g_usedLast.count(k))
                    keys.push_back(k);
            startPrep(std::move(keys), true, generation, og);
            return;
        }
        if (og != g_offerOf || !g_missed.empty())
        {
            std::unordered_set<std::string> keys(g_missed.begin(), g_missed.end());
            if (og != g_offerOf)
                for (const auto &kv : g_textures)
                    if (isPrompt(kv.first))
                        keys.insert(kv.first);
            if (keys.empty())
            {
                g_offerOf = og;
                return;
            }
            startPrep(std::vector<std::string>(keys.begin(), keys.end()), false, generation, og);
        }
    }
    const Tex &picture(const std::string &key)
    {
        g_usedNow.insert(key);
        auto found = g_textures.find(key);
        if (found != g_textures.end() && !(isPrompt(key) && g_offerOf != g_offerNow))
            return found->second; // (while the next language is made ready: the previous one's)
        if (found != g_textures.end())
        {
            static const Tex none{}; // (a prompt in the last language's words: not drawn while its new words are unpacked)
            return none;
        }
        if (isPrompt(key) && g_texturesOf >= 0)
        {
            g_missed.insert(key); // (unpacked on the helper thread: nothing drawn for it until then)
            static const Tex none{};
            return none;
        }
        Tex &t = g_textures[key];
        int w = 0, h = 0;
        std::vector<uint8_t> rgba;
        if (game_text::pagePicture(key, w, h, rgba))
            upload(t, w, h, rgba);
        return t;
    }
    const Font &font()
    {
        if (!g_font.tried)
        {
            g_font.tried = true;
            int w = 0, h = 0;
            std::vector<uint8_t> rgba;
            std::vector<game_text::PageGlyph> glyphs;
            if (game_text::pageFont(w, h, rgba, g_font.ascent, glyphs))
            {
                const int rows = static_cast<int>(rgba.size() / 4u / static_cast<size_t>(std::max(1, w)));
                Image image{rgba.data(), w, rows, 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8};
                g_font.texture = LoadTextureFromImage(image);
                g_font.have = g_font.texture.id != 0;
                g_font.height = h; // (a cell's)
                for (const auto &g : glyphs)
                    g_font.glyphs[g.cp] = g;
            }
        }
        return g_font;
    }
    std::vector<int> codepoints(const std::string &s)
    {
        std::vector<int> out;
        for (size_t i = 0; i < s.size();)
        {
            const unsigned char c = static_cast<unsigned char>(s[i]);
            int cp = c, n = 1;
            if (c >= 0xF0u)
                cp = c & 7, n = 4;
            else if (c >= 0xE0u)
                cp = c & 15, n = 3;
            else if (c >= 0xC0u)
                cp = c & 31, n = 2;
            for (int k = 1; k < n && i + static_cast<size_t>(k) < s.size(); ++k)
                cp = (cp << 6) | (static_cast<unsigned char>(s[i + static_cast<size_t>(k)]) & 63);
            out.push_back(cp);
            i += static_cast<size_t>(n);
        }
        return out;
    }

    float g_k = 1.0f;    // screen pixels per 960 x 544 unit
    float g_ox = 0.0f;   // horizontal centering offset on screens wider than 960:544 (0 on Vita)
    float g_fade = 1.0f; // round M3: the content's fade-in (the tabs and the legend stay)

    // A key drawn from the glyphs (no picture): without a key's "@dl:" / "@lang:" (round L2).
    std::string glyphText(const std::string &key)
    {
        if (key.compare(0, 4, "@dl:") == 0)
            return key.substr(4);
        if (key.compare(0, 6, "@lang:") == 0)
            return key.substr(6);
        return key;
    }
    // A text's width at `size` (a picture's ink box, else the glyphs' advances).
    float width(const std::string &text, float size)
    {
        const float s = size / kPicturePx;
        const Tex &t = picture(text);
        if (t.have)
            return (t.texture.width - 2 * kPad) * s;
        const Font &f = font();
        float w = 0;
        for (int cp : codepoints(glyphText(text)))
        {
            const auto g = f.glyphs.find(cp);
            w += (g != f.glyphs.end() ? g->second.advance : kPicturePx * 0.3f) * s;
        }
        return w;
    }
    // Draws a text with its left edge at x and its letters' top near y (960 x 544 units).
    void text(const std::string &text, float x, float y, float size, float alpha)
    {
        const float s = size / kPicturePx;
        const unsigned char a = static_cast<unsigned char>(std::clamp(alpha * g_fade, 0.0f, 1.0f) * 255.0f);
        const unsigned char shadow = static_cast<unsigned char>(a * 0.6f);
        const Tex &t = picture(text);
        if (t.have)
        {
            const Rectangle src{0, 0, static_cast<float>(t.texture.width), static_cast<float>(t.texture.height)};
            for (int pass = 0; pass < 2; ++pass)
            {
                const float o = pass == 0 ? 0.75f : 0.0f; // (the game's soft shadow)
                DrawTexturePro(t.texture, src,
                               Rectangle{g_ox + (x - kPad * s + o) * g_k, (y - kPad * s + o) * g_k, t.texture.width * s * g_k, t.texture.height * s * g_k},
                               Vector2{0, 0}, 0.0f, pass == 0 ? Color{0, 0, 0, shadow} : Color{255, 255, 255, a});
            }
            return;
        }
        const Font &f = font();
        if (!f.have)
        {
            DrawText(glyphText(text).c_str(), static_cast<int>(g_ox + x * g_k), static_cast<int>(y * g_k), static_cast<int>(size * g_k), Color{255, 255, 255, a});
            return;
        }
        for (int pass = 0; pass < 2; ++pass)
        {
            const float o = pass == 0 ? 0.75f : 0.0f; // (the game's soft shadow)
            float pen = x;
            for (int cp : codepoints(glyphText(text)))
            {
                const auto g = f.glyphs.find(cp);
                if (g == f.glyphs.end())
                {
                    pen += kPicturePx * 0.3f * s;
                    continue;
                }
                const game_text::PageGlyph &gl = g->second;
                const Rectangle src{static_cast<float>(gl.x), static_cast<float>(gl.y), static_cast<float>(gl.w), static_cast<float>(f.height)};
                // (the pictures' baseline sits kPad + their ascent below their top, the glyph cells' too: their tops at y - kPad)
                DrawTexturePro(f.texture, src,
                               Rectangle{g_ox + (pen + gl.left * s + o) * g_k, (y - kPad * s + o) * g_k, gl.w * s * g_k, f.height * s * g_k},
                               Vector2{0, 0}, 0.0f, pass == 0 ? Color{0, 0, 0, shadow} : Color{255, 255, 255, a});
                pen += gl.advance * s;
            }
        }
    }
    void centred(const std::string &s, float cx, float y, float size, float alpha) { text(s, cx - width(s, size) / 2, y, size, alpha); }
    void cursor(float x, float y, float size)
    {
        // the game's ▶: just left of the selected text
        text("\xE2\x96\xB6", x - size * 1.05f, y + size * 0.02f, size, 1.0f);
    }
    void rect(float x, float y, float w, float h, Color c)
    {
        c.a = static_cast<unsigned char>(c.a * g_fade);
        DrawRectangle(static_cast<int>(g_ox + x * g_k), static_cast<int>(y * g_k), std::max(1, static_cast<int>(w * g_k)), std::max(1, static_cast<int>(h * g_k)), c);
    }

    // ---- Round M3: the pages' own art (art/menu_art.bin, tools/m3_menu_art.swift) ----
    struct Art
    {
        bool tried = false, have = false;
        Texture2D texture{};
        struct Sprite
        {
            float x, y, w, h; // atlas pixels
            float uw, uh;     // page units
        };
        std::unordered_map<std::string, Sprite> sprites;
        struct Point
        {
            int view;
            float x, y;
        };
        std::unordered_map<std::string, Point> points;
    } g_art;
    const Art &art()
    {
        if (g_art.tried)
            return g_art;
        g_art.tried = true;
#if defined(PLATFORM_VITA)
        const char *path = "app0:art/menu_art.bin";
#else
        const char *path = ps2_diag::env("SOTC_M3_ART") ? ps2_diag::env("SOTC_M3_ART") : "art/menu_art.bin";
#endif
        FILE *f = std::fopen(path, "rb");
        if (!f)
        {
            std::fprintf(stderr, "[m3] %s missing: the pages name the controls without pictures\n", path);
            return g_art;
        }
        std::vector<uint8_t> d;
        uint8_t buf[65536];
        size_t n;
        while ((n = std::fread(buf, 1, sizeof(buf), f)) > 0)
            d.insert(d.end(), buf, buf + n);
        std::fclose(f);
        size_t at = 0;
        auto u32 = [&]() -> uint32_t
        {
            if (at + 4 > d.size())
                return 0;
            uint32_t v;
            std::memcpy(&v, &d[at], 4);
            at += 4;
            return v;
        };
        auto u16 = [&]() -> uint16_t
        {
            if (at + 2 > d.size())
                return 0;
            uint16_t v;
            std::memcpy(&v, &d[at], 2);
            at += 2;
            return v;
        };
        auto f32 = [&]() -> float
        {
            const uint32_t v = u32();
            float x;
            std::memcpy(&x, &v, 4);
            return x;
        };
        auto name = [&](size_t len) -> std::string
        {
            if (at + len > d.size())
                return {};
            std::string s(reinterpret_cast<const char *>(&d[at]), strnlen(reinterpret_cast<const char *>(&d[at]), len));
            at += len;
            return s;
        };
        if (d.size() < 16 || std::memcmp(d.data(), "M3A1", 4) != 0)
        {
            std::fprintf(stderr, "[m3] %s damaged\n", path);
            return g_art;
        }
        at = 4;
        const uint32_t w = u32(), h = u32(), count = u32();
        for (uint32_t i = 0; i < count && at < d.size(); ++i)
        {
            const std::string nm = name(20);
            Art::Sprite s;
            s.x = u16(), s.y = u16(), s.w = u16(), s.h = u16();
            s.uw = f32(), s.uh = f32();
            g_art.sprites[nm] = s;
        }
        const uint32_t points = u32();
        for (uint32_t i = 0; i < points && at < d.size(); ++i)
        {
            const std::string nm = name(16);
            Art::Point p;
            p.view = static_cast<int>(u32());
            p.x = f32(), p.y = f32();
            g_art.points[nm] = p;
        }
        const uint32_t packed = u32();
        if (!w || !h || w > 4096 || h > 4096 || at + packed > d.size())
            return g_art;
        std::vector<uint8_t> rgba(static_cast<size_t>(w) * h * 4);
        z_stream z{};
        if (inflateInit2(&z, -15) != Z_OK)
            return g_art;
        z.next_in = &d[at];
        z.avail_in = packed;
        z.next_out = rgba.data();
        z.avail_out = static_cast<uInt>(rgba.size());
        const int rc = inflate(&z, Z_FINISH);
        inflateEnd(&z);
        if (rc != Z_STREAM_END)
        {
            std::fprintf(stderr, "[m3] %s: the atlas does not inflate (%d)\n", path, rc);
            return g_art;
        }
        Image image{rgba.data(), static_cast<int>(w), static_cast<int>(h), 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8};
        g_art.texture = LoadTextureFromImage(image);
        g_art.have = g_art.texture.id != 0;
        std::fprintf(stderr, "[m3] menu art: %u sprites, %u points\n", count, points);
        return g_art;
    }
    // A sprite with its centre at (cx, cy), `scale` times its own size; false when there is none.
    bool sprite(const std::string &nm, float cx, float cy, float scale, float alpha)
    {
        const Art &a = art();
        const auto f = a.sprites.find(nm);
        if (!a.have || f == a.sprites.end())
            return false;
        const Art::Sprite &s = f->second;
        const float w = s.uw * scale, h = s.uh * scale;
        DrawTexturePro(a.texture, Rectangle{s.x, s.y, s.w, s.h}, Rectangle{g_ox + (cx - w / 2) * g_k, (cy - h / 2) * g_k, w * g_k, h * g_k}, Vector2{0, 0}, 0.0f,
                       Color{255, 255, 255, static_cast<unsigned char>(std::clamp(alpha * g_fade, 0.0f, 1.0f) * 255)});
        return true;
    }
    float spriteWidth(const std::string &nm, float scale)
    {
        const Art &a = art();
        const auto f = a.sprites.find(nm);
        return f == a.sprites.end() ? 0.0f : f->second.uw * scale;
    }
    std::string lower(const char *s)
    {
        std::string o(s);
        for (char &c : o)
            c = static_cast<char>(c >= 'A' && c <= 'Z' ? c + 32 : c);
        return o;
    }
    // A binding's glyphs, left edge at x, centred on cy: [modifier] + control (a control's name when there is no art).
    float drawBinding(int b, float x, float cy, float scale, float alpha)
    {
        const int c = pad_options::bindingControl(b), m = pad_options::bindingMod(b);
        if (c <= 0 || c >= pad_options::kControls)
        {
            text("-", x, cy - 9, 16.6f, alpha);
            return 10;
        }
        float pen = x;
        auto glyph = [&](int ctl)
        {
            const std::string nm = lower(pad_options::kControlKey[ctl]);
            const float w = spriteWidth(nm, scale);
            if (w > 0 && sprite(nm, pen + w / 2, cy, scale, alpha))
                pen += w + 4;
            else
            {
                text(pad_options::kControlKey[ctl], pen, cy - 9, 15.0f, alpha);
                pen += width(pad_options::kControlKey[ctl], 15.0f) + 6;
            }
        };
        if (m)
        {
            glyph(pad_options::kModControl[m]);
            if (!sprite("plus", pen + 5, cy, scale, alpha))
                text("+", pen, cy - 9, 15.0f, alpha);
            pen += 14;
        }
        glyph(c);
        return pen - x;
    }

    // the game's menu letters' sizes (its Options screen: about 17.5 px a label on the 960 x 544 screen; tools/m2kit/fontcand.sh)
    constexpr float kLabel = 17.5f, kValue = 16.6f, kHead = 13.4f, kTab = 15.0f, kCategory = 22.5f, kLegend = 14.2f;

    // CONTROL MAPPING's Vita drawing (round M3): the front and the back, a dot on every bound control, the selected
    // action's control ringed.
    void drawVita(const View &v, float x0, float y0, float scale)
    {
        const Art &a = art();
        if (!a.have)
            return;
        const auto front = a.sprites.find("vita_front");
        if (front == a.sprites.end())
            return;
        const float vh = front->second.uh * scale, vw = front->second.uw * scale, gap = 14.0f;
        sprite("vita_front", x0 + vw / 2, y0 + vh / 2, scale, 1.0f);
        sprite("vita_rear", x0 + vw / 2, y0 + vh + gap + vh / 2, scale, 1.0f);
        auto at = [&](int ctl, float &px, float &py) -> bool
        {
            std::string nm = pad_options::kControlKey[ctl];
            const auto p = a.points.find(nm);
            if (p == a.points.end())
                return false;
            px = x0 + p->second.x * scale;
            py = y0 + p->second.y * scale + (p->second.view ? vh + gap : 0.0f);
            return true;
        };
        for (int k = 0; k < pad_options::kActions; ++k)
        {
            const int b = v.bindings[k];
            for (int c : {pad_options::bindingControl(b), pad_options::bindingMod(b) ? pad_options::kModControl[pad_options::bindingMod(b)] : 0})
            {
                float px, py;
                if (c > 0 && c < pad_options::kControls && at(c, px, py))
                    sprite("dot", px, py, scale, 0.9f);
            }
        }
        const int sel = v.captureAction >= 0 ? -1 : v.selectedAction;
        if (sel >= 0)
        {
            const int b = v.bindings[sel];
            for (int c : {pad_options::bindingControl(b), pad_options::bindingMod(b) ? pad_options::kModControl[pad_options::bindingMod(b)] : 0})
            {
                float px, py;
                if (c > 0 && c < pad_options::kControls && at(c, px, py))
                    sprite("ring", px, py, scale * 1.1f, 1.0f);
            }
        }
    }
}

void draw(int screenWidth, int screenHeight)
{
    View v;
    {
        std::lock_guard<std::mutex> lock(g_viewLock);
        v = g_view;
    }
    g_k = std::min(screenWidth / 960.0f, screenHeight / 544.0f);
    g_ox = (static_cast<float>(screenWidth) - 960.0f * g_k) * 0.5f;
    g_fade = 1.0f;
    pageFrame(); // (round L2)
    // the game's legend, bottom right where its own sits (it goes with the game's hidden list)
    {
        const float r = 912.0f;
        text("Legend confirm", r - width("Legend confirm", kLegend), 490, kLegend, 0.9f);
        text("Legend back", r - width("Legend back", kLegend), 512, kLegend, 0.9f);
    }
    if (v.m3)
        g_fade = std::clamp(static_cast<float>(nowMs() - v.since) / 150.0f, 0.0f, 1.0f);
    if (v.page < 0)
    {
        // the categories, the game's "Return" below them where its own sits
        const float pitch = v.categories.size() > 6 ? 44.0f : 48.0f, top = v.categories.size() > 6 ? 112.0f : 128.0f;
        for (size_t i = 0; i < v.categories.size(); ++i)
        {
            const bool sel = static_cast<int>(i) == v.cursor;
            const float y = top + pitch * static_cast<float>(i);
            const float w = width(v.categories[i], kCategory);
            text(v.categories[i], 480 - w / 2, y, kCategory, sel ? 1.0f : 0.45f);
            if (sel)
                cursor(480 - w / 2, y, kCategory);
        }
        const bool sel = v.cursor == static_cast<int>(v.categories.size());
        const float w = width("Return", kLabel);
        text("Return", 480 - w / 2, 498, kLabel, sel ? 1.0f : 0.45f);
        if (sel)
            cursor(480 - w / 2, 498, kLabel);
        return;
    }
    if (v.kind == kPageRestart)
    {
        // RESTART NOW / LATER: the options waiting, their values at the next start
        centred("Some options apply when the game restarts", 480, 96, kLabel, 1.0f);
        float y = 150;
        for (const auto &w : v.waitingList)
        {
            const float lw = width(w.first, kValue);
            sprite("restart", 480 - lw / 2 - 30, y + 9, 0.9f, 1.0f);
            text(w.first, 480 - lw / 2 - 10, y, kValue, 0.85f);
            text(w.second, 480 + lw / 2 + 10, y, kValue, 1.0f);
            y += 32;
        }
        const char *rows[2] = {"Restart now", "Later"};
        for (int i = 0; i < 2; ++i)
        {
            const bool sel = v.cursor == i;
            const float yy = 330 + 48.0f * i, w = width(rows[i], kCategory);
            text(rows[i], 480 - w / 2, yy, kCategory, sel ? 1.0f : 0.45f);
            if (sel)
                cursor(480 - w / 2, yy, kCategory);
        }
        return;
    }
    // the tabs: the categories across the top, this one bright; L1 / R1 at the ends
    {
        const float fade = g_fade;
        g_fade = 1.0f;
        float total = 0;
        const float tab = v.categories.size() > 6 ? kTab * 0.92f : kTab, gap = v.categories.size() > 6 ? 20.0f : 26.0f;
        for (const auto &c : v.categories)
            total += width(c, tab) + gap;
        total -= gap;
        // (too wide for the screen: smaller)
        const float squeeze = std::min(1.0f, 760.0f / std::max(1.0f, total));
        float x = 480 - total * squeeze / 2;
        text("L1", x - 52, 40, kTab, 0.45f);
        for (size_t i = 0; i < v.categories.size(); ++i)
        {
            const bool now = static_cast<int>(i) == v.page;
            text(v.categories[i], x, 40 + (1 - squeeze) * tab * 0.5f, tab * squeeze, now ? 1.0f : 0.4f);
            const float w = width(v.categories[i], tab * squeeze);
            if (now)
                rect(x, 66, w, 1.5f, Color{255, 255, 255, 200});
            x += w + gap * squeeze;
        }
        text("R1", x - gap * squeeze + 28, 40, kTab, 0.45f);
        g_fade = fade;
    }
    const bool mapping = v.kind == kPageMapping;
    // the rows
    const float top = 92.0f, pitch = mapping ? 33.0f : 38.0f, labelX = mapping ? 70.0f : 118.0f, valueX = 640.0f;
    const int visible = mapping ? kVisibleRows + 1 : kVisibleRows;
    const int last = std::min(static_cast<int>(v.rows.size()), v.scroll + visible);
    for (int i = v.scroll; i < last; ++i)
    {
        const ViewRow &r = v.rows[static_cast<size_t>(i)];
        const float y = top + pitch * static_cast<float>(i - v.scroll);
        if (r.look == kLookHeading)
        {
            text(r.label, labelX - 20, y + 8, kHead, 0.7f);
            rect(labelX - 20, y + 32, 744, 1, Color{255, 255, 255, 60});
            continue;
        }
        const float la = r.selected ? 1.0f : 0.5f;
        if (r.look == kLookBind)
        {
            // the action, its control's glyphs (or the wait for one)
            const float lw = width(r.label, kLabel), room = 230.0f;
            text(r.label, labelX, y + (lw > room ? kLabel * (1.0f - room / lw) * 0.5f : 0.0f), lw > room ? kLabel * room / lw : kLabel, la);
            if (r.selected)
                cursor(labelX, y, kLabel);
            if (r.selected && v.captureAction >= 0)
            {
                const int secs = std::max(0, static_cast<int>(v.captureLeft + 0.999f));
                text("Press a button", 320, y + 1, kValue, 1.0f);
                text(std::to_string(secs), 320 + width("Press a button", kValue) + 10, y + 1, kValue, 0.8f);
            }
            else
                drawBinding(r.binding, 320, y + 10, 1.0f, r.selected ? 1.0f : 0.75f);
            continue;
        }
        // (a label longer than its room, before the values' column, is drawn smaller to fit)
        const float room = (mapping ? 380.0f : valueX - 165.0f) - labelX, lw = width(r.label, kLabel);
        text(r.label, labelX, y + (lw > room ? kLabel * (1.0f - room / lw) * 0.5f : 0.0f), lw > room ? kLabel * room / lw : kLabel, la);
        if (r.selected)
            cursor(labelX, y, kLabel);
        if (r.restart)
        {
            // restart-only: the marker after the label, faint; bright while a change waits for the next start
            sprite("restart", labelX + std::min(lw, room) + 14, y + 9, 0.85f, r.waiting ? 1.0f : 0.35f);
        }
        const float va = r.selected ? 1.0f : 0.75f;
        if (r.look == kLookPlain && !r.values.empty())
            centred(r.values[0].text, valueX, y + 1, kValue, va);
        else if (r.look == kLookPair && !r.values.empty())
        {
            const float span = 170.0f;
            const float x0 = valueX - span * (static_cast<float>(r.values.size()) - 1) / 2;
            for (size_t k = 0; k < r.values.size(); ++k)
                centred(r.values[k].text, x0 + span * static_cast<float>(k), y + 1, kValue, r.values[k].alpha * va);
        }
        else if (r.look == kLookChoice)
        {
            float w = 0;
            for (size_t k = 0; k < r.values.size(); ++k)
                w += width(r.values[k].text, kValue) + (k ? 8.0f : 0.0f);
            float x = valueX - w / 2;
            for (size_t k = 0; k < r.values.size(); ++k)
            {
                text(r.values[k].text, x, y + 1, kValue, va);
                x += width(r.values[k].text, kValue) + 8.0f;
            }
            text("\xE2\x97\x80", valueX - 175, y + 3, kValue * 0.75f, r.selected ? 0.9f : 0.3f);
            text("\xE2\x96\xB6", valueX + 162, y + 3, kValue * 0.75f, r.selected ? 0.9f : 0.3f);
        }
        else if (r.look == kLookSlider)
        {
            // the game's squares, dark to light, the ▲ under the value (a bar past 20 steps)
            const float x0 = valueX - 170, w = 300;
            const int boxes = std::min(r.steps, 20);
            if (boxes > 0 && r.steps <= 20)
            {
                const float cell = w / static_cast<float>(boxes + 1);
                for (int k = 0; k <= boxes; ++k)
                {
                    const unsigned char g = static_cast<unsigned char>(40 + 215 * k / std::max(1, boxes));
                    rect(x0 + cell * k + cell * 0.15f, y + 6, cell * 0.7f, 10, Color{g, g, g, static_cast<unsigned char>(255 * va)});
                }
                text("\xE2\x96\xB2", x0 + cell * (static_cast<float>(r.at) + 0.5f) - 6, y + 18, 12.0f, va);
            }
            else if (r.steps > 0)
            {
                rect(x0, y + 10, w, 3, Color{120, 120, 120, static_cast<unsigned char>(255 * va)});
                rect(x0, y + 10, w * r.at / r.steps, 3, Color{255, 255, 255, static_cast<unsigned char>(255 * va)});
                text("\xE2\x96\xB2", x0 + w * static_cast<float>(r.at) / static_cast<float>(r.steps) - 6, y + 16, 12.0f, va);
            }
            if (!r.values.empty())
                text(r.values[0].text, x0 + w + 18, y + 1, kValue, va);
        }
    }
    if (mapping)
        drawVita(v, 540, 92, 1.08f);
    // more above / below
    const float arrowX = mapping ? 470.0f : 870.0f;
    if (v.scroll > 0)
        text("\xE2\x96\xB2", arrowX, top - 4, 14.0f, 0.6f);
    if (last < static_cast<int>(v.rows.size()))
        text("\xE2\x96\xBC", arrowX, top + pitch * visible - 18, 14.0f, 0.6f); // more below
    if (!v.foot.empty())
    {
        // round L2: the Language row's pack (left of the legend; a line wider than its room drawn smaller)
        const float size = kValue * 0.92f, room = 640.0f, cx = 400.0f;
        float y = v.foot.size() > 1 ? 452.0f : 466.0f;
        // (a prompt still being unpacked in the row's language: the whole foot waits for it, rather than show English or
        // half a line)
        bool pending = false;
        for (const auto &line : v.foot)
            for (const Segment &seg : line)
                if (width(seg.text, size) >= 0 && promptPending(seg.text)) // (width() asks for the picture: queued)
                    pending = true;
        // (a picture whose letters sit off the Latin line, Nastaliq's tall metrics: moved so their middle meets the line's)
        // (more than 10 picture pixels off: a Latin word with descenders and no capitals is at most ~8 off)
        const float latinMid = kPad + font().ascent - 0.36f * kPicturePx;
        for (const auto &line : pending ? std::vector<std::vector<Segment>>() : v.foot)
        {
            float w = 0;
            for (size_t k = 0; k < line.size(); ++k)
                w += width(line[k].text, size) + (k ? 8.0f : 0.0f);
            const float sz = w > room ? size * room / w : size;
            float x = cx - std::min(w, room) / 2;
            for (size_t k = 0; k < line.size(); ++k)
            {
                const Tex &t = picture(line[k].text);
                const float off = t.have && t.inkMid >= 0 && std::fabs(latinMid - t.inkMid) > 10.0f ? (latinMid - t.inkMid) * sz / kPicturePx : 0.0f;
                text(line[k].text, x, y + (size - sz) * 0.5f + off, sz, line[k].alpha);
                x += width(line[k].text, sz) + 8.0f * sz / size;
            }
            y += 27.0f;
        }
    }
    else if (v.restartFoot)
    {
        // a restart-only change of this page waits
        const float w = width("Restart the game to apply", kValue);
        sprite("restart", 480 - w / 2 - 16, 474, 0.85f, 1.0f);
        text("Restart the game to apply", 480 - w / 2 + 2, 465, kValue, 1.0f);
    }
}
}
