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
#include "runtime/ps2_diag.h"
#include "raylib.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <functional>
#include <mutex>
#include <string>
#include <unordered_map>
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
    };
    struct ViewRow
    {
        int look = kLookPlain;
        std::string label;
        bool selected = false;
        std::vector<Segment> values; // pair: the choices; choice: the value's segments; slider: its number
        int steps = 0, at = 0;       // slider
    };
    struct View
    {
        int page = -1; // -1: the category list
        std::vector<std::string> categories;
        int cursor = 0, scroll = 0;
        std::vector<ViewRow> rows; // the page's rows (all of them; draw shows the scrolled window)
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
    };
    struct Page
    {
        std::string name;
        std::vector<Row> rows;
    };

    std::vector<Page> g_pages;
    int g_page = -1, g_cursor = 0, g_scroll = 0, g_catCursor = 0;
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

    void build()
    {
        g_pages.clear();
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
                "Screen mode", {"Fit (4:3)", "Stretch", "Sharp (whole scale)"}, [] { return S().screenMode.load(); },
                [](int v)
                {
                    const int now = S().screenMode.load();
                    if (v != now)
                        hostmenu::changeItem(hostmenu::kPortScreen, v > now ? +1 : -1);
                }));
            p.rows.back().wrap = true;
            p.rows.push_back(action("Reset to defaults",
                                    []
                                    {
                                        while (S().screenMode.load() != hostmenu::kScreenFit)
                                            hostmenu::changeItem(hostmenu::kPortScreen, -1);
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

    void publish()
    {
        View v;
        v.page = g_page;
        for (const Page &p : g_pages)
            v.categories.push_back(p.name);
        v.cursor = g_page < 0 ? g_catCursor : g_cursor;
        v.scroll = g_scroll;
        if (g_page >= 0)
            for (size_t i = 0; i < g_pages[static_cast<size_t>(g_page)].rows.size(); ++i)
            {
                const Row &r = g_pages[static_cast<size_t>(g_page)].rows[i];
                ViewRow o;
                o.look = r.look;
                o.label = r.label;
                o.selected = static_cast<int>(i) == g_cursor;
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
                v.rows.push_back(std::move(o));
            }
        std::lock_guard<std::mutex> lock(g_viewLock);
        g_view = std::move(v);
    }
}

void notePad(uint16_t pressed)
{
    const uint16_t old = g_padHeld.exchange(pressed, std::memory_order_relaxed);
    g_padEdges.fetch_or(static_cast<uint16_t>(pressed & ~old), std::memory_order_relaxed);
}

bool frame(const Buttons &b, GameItems &game, bool fresh)
{
    g_game = &game;
    if (g_pages.empty())
        build();
    const uint16_t edges = g_padEdges.exchange(0, std::memory_order_relaxed);
    if (fresh)
    {
        g_page = -1;
        g_catCursor = 0;
        if (logOn())
            std::fprintf(stderr, "[m2] options pages shown\n");
    }
    const int pages = static_cast<int>(g_pages.size());
    if (g_page < 0)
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
                game.sound(2);
                game.leave();
                g_shown = false;
                g_game = nullptr;
                return true;
            }
            g_page = g_catCursor;
            firstRow();
            game.sound(1);
            if (logOn())
                std::fprintf(stderr, "[m2] page %s\n", g_pages[static_cast<size_t>(g_page)].name.c_str());
        }
        else if (b.cancel)
        {
            game.sound(2);
            game.leave();
            g_shown = false;
            g_game = nullptr;
            return true;
        }
    }
    else
    {
        auto &rows = g_pages[static_cast<size_t>(g_page)].rows;
        const int n = static_cast<int>(rows.size());
        const bool l1 = (edges & 0x0400u) != 0 || b.l1, r1 = (edges & 0x0800u) != 0 || b.r1;
        if (b.cancel)
        {
            g_catCursor = g_page;
            g_page = -1;
            game.sound(2);
        }
        else if (l1 || r1)
        {
            g_page = (g_page + (r1 ? 1 : -1) + pages) % pages;
            firstRow();
            game.sound(0);
            if (logOn())
                std::fprintf(stderr, "[m2] page %s\n", g_pages[static_cast<size_t>(g_page)].name.c_str());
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
            if (dir != 0 && r.look != kLookPlain)
                changed = change(r, dir, false);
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
                    std::fprintf(stderr, "[m2] %s / %s: %s\n", g_pages[static_cast<size_t>(g_page)].name.c_str(), r.label.c_str(), value.c_str());
                }
            }
            if (g_page >= 0)
            {
                if (g_cursor < g_scroll)
                    g_scroll = g_cursor;
                if (g_cursor >= g_scroll + kVisibleRows)
                    g_scroll = g_cursor - kVisibleRows + 1;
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

// ---- Drawing (host thread) ----------------------------------------------------------------------------------------------
namespace
{
    constexpr float kPicturePx = 34.0f; // (tools/l1_render.swift kPagePx)
    constexpr float kPad = 7.0f;        // the pictures' margin and the glyph cells' (tools/l1_render.swift kPagePad)
    struct Tex
    {
        Texture2D texture{};
        bool have = false;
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

    const Tex &picture(const std::string &key)
    {
        const int generation = game_text::menuGeneration();
        if (generation != g_texturesOf)
        {
            for (auto &kv : g_textures)
                if (kv.second.have)
                    UnloadTexture(kv.second.texture);
            g_textures.clear();
            g_texturesOf = generation;
        }
        auto found = g_textures.find(key);
        if (found != g_textures.end())
            return found->second;
        Tex &t = g_textures[key];
        int w = 0, h = 0;
        std::vector<uint8_t> rgba;
        if (game_text::pagePicture(key, w, h, rgba))
        {
            Image image{rgba.data(), w, h, 1, PIXELFORMAT_UNCOMPRESSED_R8G8B8A8};
            t.texture = LoadTextureFromImage(image);
            t.have = t.texture.id != 0;
        }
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

    float g_k = 1.0f; // screen pixels per 960 x 544 unit

    // A text's width at `size` (a picture's ink box, else the glyphs' advances).
    float width(const std::string &text, float size)
    {
        const float s = size / kPicturePx;
        const Tex &t = picture(text);
        if (t.have)
            return (t.texture.width - 2 * kPad) * s;
        const Font &f = font();
        float w = 0;
        for (int cp : codepoints(text))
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
        const unsigned char a = static_cast<unsigned char>(std::clamp(alpha, 0.0f, 1.0f) * 255.0f);
        const unsigned char shadow = static_cast<unsigned char>(a * 0.6f);
        const Tex &t = picture(text);
        if (t.have)
        {
            const Rectangle src{0, 0, static_cast<float>(t.texture.width), static_cast<float>(t.texture.height)};
            for (int pass = 0; pass < 2; ++pass)
            {
                const float o = pass == 0 ? 0.75f : 0.0f; // (the game's soft shadow)
                DrawTexturePro(t.texture, src,
                               Rectangle{(x - kPad * s + o) * g_k, (y - kPad * s + o) * g_k, t.texture.width * s * g_k, t.texture.height * s * g_k},
                               Vector2{0, 0}, 0.0f, pass == 0 ? Color{0, 0, 0, shadow} : Color{255, 255, 255, a});
            }
            return;
        }
        const Font &f = font();
        if (!f.have)
        {
            DrawText(text.c_str(), static_cast<int>(x * g_k), static_cast<int>(y * g_k), static_cast<int>(size * g_k), Color{255, 255, 255, a});
            return;
        }
        for (int pass = 0; pass < 2; ++pass)
        {
            const float o = pass == 0 ? 0.75f : 0.0f; // (the game's soft shadow)
            float pen = x;
            for (int cp : codepoints(text))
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
                               Rectangle{(pen + gl.left * s + o) * g_k, (y - kPad * s + o) * g_k, gl.w * s * g_k, f.height * s * g_k},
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

    // the game's menu letters' sizes (its Options screen: about 17.5 px a label on the 960 x 544 screen; tools/m2kit/fontcand.sh)
    constexpr float kLabel = 17.5f, kValue = 16.6f, kHead = 13.4f, kTab = 15.0f, kCategory = 22.5f, kLegend = 14.2f;
}

void draw(int screenWidth, int screenHeight)
{
    View v;
    {
        std::lock_guard<std::mutex> lock(g_viewLock);
        v = g_view;
    }
    g_k = std::min(screenWidth / 960.0f, screenHeight / 544.0f);
    // the game's legend, bottom right where its own sits (it goes with the game's hidden list)
    {
        const float r = 912.0f;
        text("Legend confirm", r - width("Legend confirm", kLegend), 490, kLegend, 0.9f);
        text("Legend back", r - width("Legend back", kLegend), 512, kLegend, 0.9f);
    }
    if (v.page < 0)
    {
        // the categories, the game's "Return" below them where its own sits
        const float top = 128.0f, pitch = 48.0f;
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
    // the tabs: the categories across the top, this one bright; L1 / R1 at the ends
    {
        float total = 0;
        const float gap = 26.0f;
        for (const auto &c : v.categories)
            total += width(c, kTab) + gap;
        total -= gap;
        float x = 480 - total / 2;
        text("L1", x - 52, 40, kTab, 0.45f);
        for (size_t i = 0; i < v.categories.size(); ++i)
        {
            const bool now = static_cast<int>(i) == v.page;
            text(v.categories[i], x, 40, kTab, now ? 1.0f : 0.4f);
            const float w = width(v.categories[i], kTab);
            if (now)
                DrawRectangle(static_cast<int>(x * g_k), static_cast<int>(66 * g_k), static_cast<int>(w * g_k), std::max(1, static_cast<int>(1.5f * g_k)),
                              Color{255, 255, 255, 200});
            x += w + gap;
        }
        text("R1", x - gap + 28, 40, kTab, 0.45f);
    }
    // the rows
    const float top = 92.0f, pitch = 38.0f, labelX = 118.0f, valueX = 640.0f;
    const int last = std::min(static_cast<int>(v.rows.size()), v.scroll + kVisibleRows);
    for (int i = v.scroll; i < last; ++i)
    {
        const ViewRow &r = v.rows[static_cast<size_t>(i)];
        const float y = top + pitch * static_cast<float>(i - v.scroll);
        if (r.look == kLookHeading)
        {
            text(r.label, labelX - 20, y + 8, kHead, 0.7f);
            DrawRectangle(static_cast<int>((labelX - 20) * g_k), static_cast<int>((y + 32) * g_k), static_cast<int>(744 * g_k), std::max(1, static_cast<int>(g_k)),
                          Color{255, 255, 255, 60});
            continue;
        }
        const float la = r.selected ? 1.0f : 0.5f;
        // (a label longer than its room, before the values' column, is drawn smaller to fit)
        const float room = valueX - 120.0f - labelX, lw = width(r.label, kLabel);
        text(r.label, labelX, y + (lw > room ? kLabel * (1.0f - room / lw) * 0.5f : 0.0f), lw > room ? kLabel * room / lw : kLabel, la);
        if (r.selected)
            cursor(labelX, y, kLabel);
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
            std::string all;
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
                    DrawRectangle(static_cast<int>((x0 + cell * k + cell * 0.15f) * g_k), static_cast<int>((y + 6) * g_k), static_cast<int>(cell * 0.7f * g_k),
                                  static_cast<int>(10 * g_k), Color{g, g, g, static_cast<unsigned char>(255 * va)});
                }
                text("\xE2\x96\xB2", x0 + cell * (static_cast<float>(r.at) + 0.5f) - 6, y + 18, 12.0f, va);
            }
            else if (r.steps > 0)
            {
                DrawRectangle(static_cast<int>(x0 * g_k), static_cast<int>((y + 10) * g_k), static_cast<int>(w * g_k), static_cast<int>(3 * g_k),
                              Color{120, 120, 120, static_cast<unsigned char>(255 * va)});
                DrawRectangle(static_cast<int>(x0 * g_k), static_cast<int>((y + 10) * g_k), static_cast<int>(w * r.at / r.steps * g_k), static_cast<int>(3 * g_k),
                              Color{255, 255, 255, static_cast<unsigned char>(255 * va)});
                text("\xE2\x96\xB2", x0 + w * static_cast<float>(r.at) / static_cast<float>(r.steps) - 6, y + 16, 12.0f, va);
            }
            if (!r.values.empty())
                text(r.values[0].text, x0 + w + 18, y + 1, kValue, va);
        }
    }
    // more above / below
    if (v.scroll > 0)
        text("\xE2\x96\xB2", 870, top - 4, 14.0f, 0.6f);
    if (last < static_cast<int>(v.rows.size()))
    {
        text("\xE2\x96\xBC", 870, top + pitch * kVisibleRows - 18, 14.0f, 0.6f); // more below
    }
}
}
