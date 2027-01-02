// Native iOS entry point (UIApplicationSceneManifest / UIWindowScene, iOS 16+ / iOS 27).
// Hosts the CAMetalLayer view, fluid multi-touch controls (floating left stick, relative
// touch camera drag, SotC GRAB lock, D-pad slide), OpenFayth-style toggleable Retina
// stats HUD, GameController hotplug, Documents/celosia/ setup, and the 16 MB-stack game thread.

#import <GameController/GameController.h>
#import <QuartzCore/CAMetalLayer.h>
#import <QuartzCore/CADisplayLink.h>
#import <UIKit/UIKit.h>

#include "ios_bridge.h"
#include "raylib/raylib.h"
#include "runtime/ps2_resume.h"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <pthread.h>
#include <string>
#include <unistd.h>

namespace
{
    struct LaunchArgs
    {
        std::string dataRoot;
        std::string bootElf;
    };

    std::atomic<bool> g_gameStarted{false};
    double g_backgroundAt = 0.0;

    void *gameThreadMain(void *arg)
    {
        LaunchArgs *la = static_cast<LaunchArgs *>(arg);
        const std::string dataRoot = la->dataRoot;
        const std::string bootElf = la->bootElf;
        delete la;

        chdir(dataRoot.c_str());

        const std::string memcardsDir = dataRoot + "/memcards";
        const std::string logsDir = dataRoot + "/logs";
        [[NSFileManager defaultManager] createDirectoryAtPath:[NSString stringWithUTF8String:memcardsDir.c_str()]
                                  withIntermediateDirectories:YES attributes:nil error:nil];
        [[NSFileManager defaultManager] createDirectoryAtPath:[NSString stringWithUTF8String:logsDir.c_str()]
                                  withIntermediateDirectories:YES attributes:nil error:nil];

        const std::string logPath = logsDir + "/play.log";
        if (FILE *lf = std::freopen(logPath.c_str(), "w", stderr))
        {
            (void)lf;
            setvbuf(stderr, nullptr, _IOLBF, 0);
        }

        if (const char *sdir = std::getenv("PS2X_SNAPSHOT_DIR"))
        {
            [[NSFileManager defaultManager] createDirectoryAtPath:[NSString stringWithUTF8String:sdir]
                                      withIntermediateDirectories:YES attributes:nil error:nil];
        }
        // Native Metal renderer + host-pulled SPU2 audio (matching macOS ./celosia run).
        setenv("SOTC_NATIVE", "1", 0);
        setenv("PS2X_AUDIO_PULL", "1", 0);
        setenv("PS2X_MEMCARD_DIR", memcardsDir.c_str(), 1);
        setenv("SOTC_M1_SELECT2", "1", 0);
        if (!std::getenv("SOTC_L1_LANG"))
        {
            NSString *pref = [NSLocale preferredLanguages].firstObject ?: @"en";
            NSString *low = pref.lowercaseString;
            const char *code = "en";
            if ([low hasPrefix:@"es"]) code = "es";
            else if ([low hasPrefix:@"pt"]) code = "pt-BR";
            else if ([low hasPrefix:@"fr"]) code = "fr";
            else if ([low hasPrefix:@"de"]) code = "de";
            else if ([low hasPrefix:@"it"]) code = "it";
            else if ([low hasPrefix:@"ru"]) code = "ru";
            else if ([low hasPrefix:@"tr"]) code = "tr";
            else if ([low hasPrefix:@"id"]) code = "id";
            else if ([low hasPrefix:@"vi"]) code = "vi";
            else if ([low hasPrefix:@"zh"]) code = "zh-Hans";
            else if ([low hasPrefix:@"ja"]) code = "ja";
            else if ([low hasPrefix:@"ko"]) code = "ko";
            else if ([low hasPrefix:@"hi"]) code = "hi";
            else if ([low hasPrefix:@"bn"]) code = "bn";
            else if ([low hasPrefix:@"ar"]) code = "ar";
            else if ([low hasPrefix:@"ur"]) code = "ur";
            setenv("SOTC_L1_LANG", code, 0);
        }

        char arg0[] = "Celosia";
        std::string elfArg = bootElf;
        char *argv[] = {arg0, elfArg.data(), nullptr};
        std::fprintf(stderr, "[ios] starting celosia_ios_main: root=%s boot=%s\n", dataRoot.c_str(), bootElf.c_str());
        celosia_ios_main(2, argv);
        return nullptr;
    }

    bool startRuntimeIfReady(NSString *dataRoot)
    {
        if (g_gameStarted.load(std::memory_order_acquire))
            return true;

        NSString *bootPath = [dataRoot stringByAppendingPathComponent:@"disc/SCUS_974.72"];
        NSString *nicoPath = [dataRoot stringByAppendingPathComponent:@"disc/NICO.DAT"];
        NSFileManager *fm = [NSFileManager defaultManager];
        if (![fm fileExistsAtPath:bootPath] || ![fm fileExistsAtPath:nicoPath])
            return false;

        if (g_gameStarted.exchange(true, std::memory_order_acq_rel))
            return true;

        LaunchArgs *la = new LaunchArgs{std::string(dataRoot.UTF8String), std::string(bootPath.UTF8String)};
        pthread_attr_t attr;
        pthread_attr_init(&attr);
        pthread_attr_setstacksize(&attr, 16u * 1024u * 1024u);
        pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
        pthread_t tid;
        if (pthread_create(&tid, &attr, gameThreadMain, la) != 0)
        {
            delete la;
            g_gameStarted.store(false, std::memory_order_release);
            return false;
        }
        pthread_attr_destroy(&attr);
        return true;
    }
}

// ---- Metal View ----

@interface CelosiaMetalView : UIView
@end

@implementation CelosiaMetalView
+ (Class)layerClass
{
    return [CAMetalLayer class];
}

- (instancetype)initWithFrame:(CGRect)frame
{
    self = [super initWithFrame:frame];
    if (self)
    {
        self.backgroundColor = [UIColor blackColor];
        self.opaque = YES;
        self.contentScaleFactor = [UIScreen mainScreen].nativeScale;
        CAMetalLayer *ml = (CAMetalLayer *)self.layer;
        ml.contentsScale = self.contentScaleFactor;
        const int pw = static_cast<int>(std::lround(frame.size.width * self.contentScaleFactor));
        const int ph = static_cast<int>(std::lround(frame.size.height * self.contentScaleFactor));
        ps2x_ios_set_metal_layer((__bridge void *)ml, pw, ph);
    }
    return self;
}

- (void)updateDrawableMetrics
{
    const CGFloat scale = [UIScreen mainScreen].nativeScale;
    self.contentScaleFactor = scale;
    CAMetalLayer *ml = (CAMetalLayer *)self.layer;
    ml.contentsScale = scale;
    const int pw = static_cast<int>(std::lround(self.bounds.size.width * scale));
    const int ph = static_cast<int>(std::lround(self.bounds.size.height * scale));
    if (pw > 0 && ph > 0)
        ps2x_ios_resize_drawable(pw, ph);
    const UIEdgeInsets safe = self.safeAreaInsets;
    const int leftPx = static_cast<int>(std::ceil(safe.left * scale));
    const int rightPx = static_cast<int>(std::ceil(safe.right * scale));
    ps2x_ios_set_safe_insets(leftPx, rightPx);
}

- (void)layoutSubviews
{
    [super layoutSubviews];
    [self updateDrawableMetrics];
}

- (void)safeAreaInsetsDidChange
{
    [super safeAreaInsetsDidChange];
    [self updateDrawableMetrics];
}
@end

// ---- Multi-touch Gamepad + Retina Stats HUD Overlay ----

typedef NS_ENUM(NSInteger, CelosiaBtnRole) {
    CelosiaBtnRoleGameplay = 0,
    CelosiaBtnRoleDpad,
    CelosiaBtnRoleGrabLock,
    CelosiaBtnRoleUtilityPad,
    CelosiaBtnRoleUtilityStats,
    CelosiaBtnRoleUtilityMenu,
};

@interface CelosiaTouchButton : UIView
@property (nonatomic, assign) int buttonId;
@property (nonatomic, assign) int pulseKey;
@property (nonatomic, assign) CelosiaBtnRole role;
@property (nonatomic, assign) BOOL circle;
@property (nonatomic, assign) BOOL locked;
@property (nonatomic, assign) BOOL pressed;
@property (nonatomic, assign) BOOL subtleDim;
@property (nonatomic, strong) UILabel *label;
@end

static NSString *celosiaAccessibleName(NSString *title, CelosiaBtnRole role)
{
    if (role == CelosiaBtnRoleGrabLock) return @"Grab Lock (R1)";
    if (role == CelosiaBtnRoleUtilityPad) return @"Toggle Touch Controls";
    if (role == CelosiaBtnRoleUtilityStats) return @"Toggle Performance Stats";
    if (role == CelosiaBtnRoleUtilityMenu) return @"Port Settings Menu";
    if ([title isEqualToString:@"△"]) return @"Triangle";
    if ([title isEqualToString:@"○"]) return @"Circle";
    if ([title isEqualToString:@"✕"]) return @"Cross";
    if ([title isEqualToString:@"□"]) return @"Square";
    if ([title isEqualToString:@"▲"]) return @"D-Pad Up";
    if ([title isEqualToString:@"▼"]) return @"D-Pad Down";
    if ([title isEqualToString:@"◀"]) return @"D-Pad Left";
    if ([title isEqualToString:@"▶"]) return @"D-Pad Right";
    if ([title isEqualToString:@"SEL"]) return @"Select";
    return title;
}

@implementation CelosiaTouchButton
- (instancetype)initWithTitle:(NSString *)title buttonId:(int)btnId circle:(BOOL)circle role:(CelosiaBtnRole)role
{
    self = [super initWithFrame:CGRectZero];
    if (self)
    {
        _buttonId = btnId;
        _pulseKey = 0;
        _circle = circle;
        _role = role;
        self.userInteractionEnabled = NO;
        self.isAccessibilityElement = YES;
        self.accessibilityLabel = celosiaAccessibleName(title, role);
        self.accessibilityTraits = UIAccessibilityTraitButton;
        self.layer.borderWidth = circle ? 1.25 : 1.0;
        _label = [[UILabel alloc] init];
        _label.isAccessibilityElement = NO;
        _label.text = title;
        _label.textAlignment = NSTextAlignmentCenter;
        _label.font = [UIFont systemFontOfSize:circle ? 18.0 : (role >= CelosiaBtnRoleUtilityPad ? 10.5 : 11.5)
                                        weight:circle ? UIFontWeightBold : UIFontWeightSemibold];
        [self addSubview:_label];
        [self updateVisual];
    }
    return self;
}

- (void)layoutSubviews
{
    [super layoutSubviews];
    _label.frame = self.bounds;
    if (_circle)
        self.layer.cornerRadius = MIN(self.bounds.size.width, self.bounds.size.height) * 0.5;
    else
        self.layer.cornerRadius = MIN(self.bounds.size.height * 0.44, 12.0);
}

- (void)updateAccessibility
{
    UIAccessibilityTraits traits = UIAccessibilityTraitButton;
    if (_role == CelosiaBtnRoleGrabLock)
    {
        if (_locked)
            traits |= UIAccessibilityTraitSelected;
        self.accessibilityValue = _locked ? @"Locked" : @"Unlocked";
    }
    else if (_role == CelosiaBtnRoleUtilityStats)
    {
        if (_locked)
            traits |= UIAccessibilityTraitSelected;
        self.accessibilityValue = _locked ? @"On" : @"Off";
    }
    else if (_role == CelosiaBtnRoleUtilityPad)
    {
        const BOOL shown = [_label.text isEqualToString:@"PAD"];
        if (shown)
            traits |= UIAccessibilityTraitSelected;
        self.accessibilityValue = shown ? @"Shown" : @"Hidden";
    }
    else
    {
        if (_pressed || _locked)
            traits |= UIAccessibilityTraitSelected;
        self.accessibilityValue = nil;
    }
    self.accessibilityTraits = traits;
}

- (void)updateVisual
{
    [self updateAccessibility];
    const BOOL isUtil = (_role >= CelosiaBtnRoleUtilityPad);
    if (_role == CelosiaBtnRoleGrabLock && _locked)
    {
        self.backgroundColor = [UIColor colorWithRed:0.95 green:0.65 blue:0.18 alpha:0.46];
        self.layer.borderColor = [UIColor colorWithRed:1.0 green:0.82 blue:0.35 alpha:0.85].CGColor;
        _label.textColor = [UIColor colorWithWhite:1.0 alpha:0.96];
        return;
    }
    if (_role == CelosiaBtnRoleUtilityStats)
    {
        const CGFloat alphaScale = _subtleDim ? 0.78 : 1.0;
        self.backgroundColor = _locked ? [UIColor colorWithRed:0.10 green:0.24 blue:0.42 alpha:0.74 * alphaScale]
                                       : [UIColor colorWithWhite:0.06 alpha:0.56 * alphaScale];
        self.layer.borderColor = _locked ? [UIColor colorWithRed:0.55 green:0.82 blue:1.0 alpha:0.75 * alphaScale].CGColor
                                         : [UIColor colorWithWhite:1.0 alpha:0.34 * alphaScale].CGColor;
        _label.textColor = [UIColor colorWithWhite:1.0 alpha:(_locked ? 0.96 : 0.76) * alphaScale];
        return;
    }
    if (isUtil)
    {
        const CGFloat alphaScale = _subtleDim ? 0.78 : 1.0;
        self.backgroundColor = _pressed ? [UIColor colorWithWhite:0.85 alpha:0.42]
                                        : [UIColor colorWithWhite:0.06 alpha:0.56 * alphaScale];
        self.layer.borderColor = [UIColor colorWithWhite:1.0 alpha:(_pressed ? 0.75 : 0.36 * alphaScale)].CGColor;
        _label.textColor = [UIColor colorWithWhite:1.0 alpha:(_pressed ? 0.98 : 0.84 * alphaScale)];
        return;
    }

    const BOOL on = _pressed || _locked;
    self.backgroundColor = on ? [UIColor colorWithRed:0.25 green:0.75 blue:0.95 alpha:0.44]
                              : [UIColor colorWithWhite:0.08 alpha:(_circle ? 0.16 : 0.22)];
    self.layer.borderColor = on ? [UIColor colorWithRed:0.65 green:0.92 blue:1.0 alpha:0.80].CGColor
                                : [UIColor colorWithWhite:1.0 alpha:0.30].CGColor;
    _label.textColor = [UIColor colorWithWhite:1.0 alpha:on ? 0.98 : 0.80];
}
@end

@interface CelosiaTouchOverlayView : UIView
@property (nonatomic, strong) NSMutableArray<CelosiaTouchButton *> *buttons;
@property (nonatomic, strong) NSMutableDictionary<NSValue *, CelosiaTouchButton *> *touchToButton;
@property (nonatomic, strong) CelosiaTouchButton *grabLockBtn;
@property (nonatomic, strong) CelosiaTouchButton *padToggleBtn;
@property (nonatomic, strong) CelosiaTouchButton *statsToggleBtn;
@property (nonatomic, strong) CelosiaTouchButton *menuBtn;
@property (nonatomic, strong) UIView *statsPill;
@property (nonatomic, strong) UILabel *statsLabel;
@property (nonatomic, strong) UIView *stickRing;
@property (nonatomic, strong) UIView *stickKnob;
@property (nonatomic, assign) CGPoint stickNeutralCenter;
@property (nonatomic, strong) UITouch *leftStickTouch;
@property (nonatomic, assign) CGPoint leftStickOrigin;
@property (nonatomic, assign) float touchLX;
@property (nonatomic, assign) float touchLY;
@property (nonatomic, strong) UITouch *cameraTouch;
@property (nonatomic, assign) CGPoint cameraPrevPt;
@property (nonatomic, assign) double cameraAccumX;
@property (nonatomic, assign) double cameraAccumY;
@property (nonatomic, assign) double cameraSmoothX;
@property (nonatomic, assign) double cameraSmoothY;
@property (nonatomic, assign) float touchRX;
@property (nonatomic, assign) float touchRY;
@property (nonatomic, assign) BOOL gamepadConnected;
@property (nonatomic, assign) BOOL hasManualOverride;
@property (nonatomic, assign) BOOL manualVisible;
@property (nonatomic, assign) BOOL controlsVisible;
@property (nonatomic, strong) CADisplayLink *displayLink;
@property (nonatomic, assign) CFTimeInterval lastTickTime;
@property (nonatomic, assign) CFTimeInterval lastStatsTime;
@property (nonatomic, strong) UIImpactFeedbackGenerator *lightHaptic;
@property (nonatomic, strong) UIImpactFeedbackGenerator *medHaptic;
- (void)refreshVisibility;
@end

@implementation CelosiaTouchOverlayView
- (instancetype)initWithFrame:(CGRect)frame
{
    self = [super initWithFrame:frame];
    if (self)
    {
        self.backgroundColor = [UIColor clearColor];
        self.opaque = NO;
        self.multipleTouchEnabled = YES;
        _buttons = [NSMutableArray array];
        _touchToButton = [NSMutableDictionary dictionary];
        _controlsVisible = YES;
        _lightHaptic = [[UIImpactFeedbackGenerator alloc] initWithStyle:UIImpactFeedbackStyleLight];
        _medHaptic = [[UIImpactFeedbackGenerator alloc] initWithStyle:UIImpactFeedbackStyleMedium];

        auto addBtn = ^(NSString *title, int bid, BOOL circle, CelosiaBtnRole role, int pkey) {
            CelosiaTouchButton *b = [[CelosiaTouchButton alloc] initWithTitle:title buttonId:bid circle:circle role:role];
            b.pulseKey = pkey;
            [self addSubview:b];
            [self.buttons addObject:b];
            return b;
        };

        // 0..3: Face buttons (PS2 layout)
        addBtn(@"△", GAMEPAD_BUTTON_RIGHT_FACE_UP, YES, CelosiaBtnRoleGameplay, 0);
        addBtn(@"○", GAMEPAD_BUTTON_RIGHT_FACE_RIGHT, YES, CelosiaBtnRoleGameplay, 0);
        addBtn(@"✕", GAMEPAD_BUTTON_RIGHT_FACE_DOWN, YES, CelosiaBtnRoleGameplay, 0);
        addBtn(@"□", GAMEPAD_BUTTON_RIGHT_FACE_LEFT, YES, CelosiaBtnRoleGameplay, 0);

        // 4..7: D-pad (item/weapon switch & menu navigation, supports thumb slide)
        addBtn(@"▲", GAMEPAD_BUTTON_LEFT_FACE_UP, NO, CelosiaBtnRoleDpad, 0);
        addBtn(@"▼", GAMEPAD_BUTTON_LEFT_FACE_DOWN, NO, CelosiaBtnRoleDpad, 0);
        addBtn(@"◀", GAMEPAD_BUTTON_LEFT_FACE_LEFT, NO, CelosiaBtnRoleDpad, 0);
        addBtn(@"▶", GAMEPAD_BUTTON_LEFT_FACE_RIGHT, NO, CelosiaBtnRoleDpad, 0);

        // 8..11: Shoulders
        addBtn(@"L2", GAMEPAD_BUTTON_LEFT_TRIGGER_2, NO, CelosiaBtnRoleGameplay, 0);
        addBtn(@"L1", GAMEPAD_BUTTON_LEFT_TRIGGER_1, NO, CelosiaBtnRoleGameplay, 0);
        addBtn(@"R1", GAMEPAD_BUTTON_RIGHT_TRIGGER_1, NO, CelosiaBtnRoleGameplay, 0);
        addBtn(@"R2", GAMEPAD_BUTTON_RIGHT_TRIGGER_2, NO, CelosiaBtnRoleGameplay, 0);

        // 12..13: SEL / START
        addBtn(@"SEL", GAMEPAD_BUTTON_MIDDLE_LEFT, NO, CelosiaBtnRoleGameplay, 0);
        addBtn(@"START", GAMEPAD_BUTTON_MIDDLE_RIGHT, NO, CelosiaBtnRoleGameplay, 0);

        // 14: SotC GRAB lock toggle (holds R1 while climbing/stabbing)
        _grabLockBtn = addBtn(@"GRAB", GAMEPAD_BUTTON_RIGHT_TRIGGER_1, NO, CelosiaBtnRoleGrabLock, 0);

        // 15..17: Always-available top-margin utility pills (PAD / STATS / MENU)
        _padToggleBtn = addBtn(@"PAD", 0, NO, CelosiaBtnRoleUtilityPad, 0);
        _statsToggleBtn = addBtn(@"STATS", 0, NO, CelosiaBtnRoleUtilityStats, 0);
        _menuBtn = addBtn(@"MENU", 0, NO, CelosiaBtnRoleUtilityMenu, KEY_F1);

        // Floating left analog stick visual
        _stickRing = [[UIView alloc] initWithFrame:CGRectMake(0, 0, 106, 106)];
        _stickRing.userInteractionEnabled = NO;
        _stickRing.clipsToBounds = YES;
        _stickRing.backgroundColor = [UIColor colorWithWhite:0.08 alpha:0.16];
        _stickRing.layer.borderColor = [UIColor colorWithWhite:1.0 alpha:0.28].CGColor;
        _stickRing.layer.borderWidth = 1.4;
        _stickRing.layer.cornerRadius = 53.0;
        [self addSubview:_stickRing];

        _stickKnob = [[UIView alloc] initWithFrame:CGRectMake(0, 0, 42, 42)];
        _stickKnob.userInteractionEnabled = NO;
        _stickKnob.clipsToBounds = YES;
        _stickKnob.backgroundColor = [UIColor colorWithWhite:1.0 alpha:0.28];
        _stickKnob.layer.borderColor = [UIColor colorWithWhite:1.0 alpha:0.45].CGColor;
        _stickKnob.layer.borderWidth = 1.0;
        _stickKnob.layer.cornerRadius = 21.0;
        [self addSubview:_stickKnob];

        // OpenFayth-style Retina Stats HUD pill (top-center inside safe area)
        _statsPill = [[UIView alloc] initWithFrame:CGRectZero];
        _statsPill.userInteractionEnabled = NO;
        _statsPill.backgroundColor = [UIColor colorWithRed:10.0 / 255.0 green:14.0 / 255.0 blue:24.0 / 255.0 alpha:0.78];
        _statsPill.layer.cornerRadius = 10.5;
        _statsPill.layer.borderColor = [UIColor colorWithWhite:1.0 alpha:0.16].CGColor;
        _statsPill.layer.borderWidth = 0.8;
        [self addSubview:_statsPill];

        _statsLabel = [[UILabel alloc] initWithFrame:CGRectZero];
        _statsLabel.textColor = [UIColor colorWithRed:235.0 / 255.0 green:240.0 / 255.0 blue:250.0 / 255.0 alpha:0.96];
        _statsLabel.font = [UIFont monospacedDigitSystemFontOfSize:11.0 weight:UIFontWeightSemibold];
        _statsLabel.textAlignment = NSTextAlignmentCenter;
        _statsLabel.text = @"-- FPS  GPU -- %  CPU -- %  RAM -- MB";
        [_statsPill addSubview:_statsLabel];

        // 60 Hz CADisplayLink drives smooth camera drag decay and 2 Hz stats HUD refresh
        _displayLink = [CADisplayLink displayLinkWithTarget:self selector:@selector(onDisplayTick:)];
        _displayLink.preferredFramesPerSecond = 60;
        [_displayLink addToRunLoop:[NSRunLoop mainRunLoop] forMode:NSRunLoopCommonModes];
    }
    return self;
}

- (void)dealloc
{
    [_displayLink invalidate];
    _displayLink = nil;
}

- (void)layoutStatsPill
{
    const UIEdgeInsets safe = self.safeAreaInsets;
    const CGFloat W = self.bounds.size.width;
    const CGFloat T = MAX(safe.top, 2.0) + 4.0;
    [_statsLabel sizeToFit];
    const CGFloat pw = MAX(212.0, std::ceil(_statsLabel.bounds.size.width) + 20.0);
    const CGFloat ph = 21.0;
    _statsPill.frame = CGRectMake(std::floor((W - pw) * 0.5), T, pw, ph);
    _statsLabel.frame = _statsPill.bounds;
}

- (void)layoutSubviews
{
    [super layoutSubviews];
    const UIEdgeInsets safe = self.safeAreaInsets;
    const CGFloat W = self.bounds.size.width;
    const CGFloat H = self.bounds.size.height;
    if (W < 100.0 || H < 100.0)
        return;

    const CGFloat L = MAX(safe.left, 14.0) + 4.0;
    const CGFloat R = W - MAX(safe.right, 14.0) - 4.0;
    const CGFloat T = MAX(safe.top, 4.0) + 6.0;
    const CGFloat B = H - MAX(safe.bottom, 10.0) - 10.0;

    // Face buttons diamond (0:Tri 1:Cir 2:Cro 3:Squ)
    // Positioned cleanly above SotC's bottom-right HUD (grip meter, weapon box, health bar at ~bottom 20% of screen).
    const CGFloat fc = MIN(48.0, H * 0.112);
    const CGFloat fd = fc * 1.02;
    const CGFloat fcx = R - fd - fc * 0.5 - 4.0;
    const CGFloat hudClearBottom = MIN(B, std::floor(H * 0.785));
    const CGFloat fcy = hudClearBottom - fd - fc * 0.5;
    _buttons[0].frame = CGRectMake(fcx - fc * 0.5, fcy - fd - fc * 0.5, fc, fc);
    _buttons[1].frame = CGRectMake(fcx + fd - fc * 0.5, fcy - fc * 0.5, fc, fc);
    _buttons[2].frame = CGRectMake(fcx - fc * 0.5, fcy + fd - fc * 0.5, fc, fc);
    _buttons[3].frame = CGRectMake(fcx - fd - fc * 0.5, fcy - fc * 0.5, fc, fc);

    // GRAB lock pill cleanly above Square, clear of Triangle (zero overlap)
    _buttons[14].frame = CGRectMake(fcx - fd - fc * 0.5 - 16.0, fcy - fd - fc * 0.42, 54.0, 28.0);

    // Shoulders Row 1 (8:L2 9:L1 10:R1 11:R2)
    const CGFloat sw = 58.0, sh = 33.0;
    _buttons[8].frame  = CGRectMake(L, T, sw, sh);
    _buttons[9].frame  = CGRectMake(L + sw + 8.0, T, sw, sh);
    _buttons[10].frame = CGRectMake(R - 2.0 * sw - 8.0, T, sw, sh);
    _buttons[11].frame = CGRectMake(R - sw, T, sw, sh);

    // Row 2 under shoulders: Left = SEL + PAD, Right = STATS + MENU + START
    // Keeps entire top-center completely open for the Retina Stats HUD pill!
    const CGFloat row2Y = T + sh + 7.0;
    const CGFloat uh = 25.0;
    _buttons[12].frame = CGRectMake(L, row2Y, 54.0, uh);
    _buttons[15].frame = CGRectMake(_controlsVisible ? (L + 60.0) : L, row2Y, 46.0, uh); // PAD

    _buttons[13].frame = CGRectMake(R - 58.0, row2Y, 58.0, uh); // START
    if (_controlsVisible)
    {
        _buttons[17].frame = CGRectMake(R - 58.0 - 54.0, row2Y, 48.0, uh);       // MENU
        _buttons[16].frame = CGRectMake(R - 58.0 - 54.0 - 58.0, row2Y, 52.0, uh); // STATS
    }
    else
    {
        _buttons[17].frame = CGRectMake(R - 48.0, T, 48.0, uh);         // MENU (compact top-right when pad hidden)
        _buttons[16].frame = CGRectMake(R - 48.0 - 58.0, T, 52.0, uh);  // STATS
        _buttons[15].frame = CGRectMake(L, T, 46.0, uh);                // PAD+ (compact top-left when pad hidden)
    }

    // Compact D-pad cross on left side (4:Up 5:Dn 6:Lt 7:Rt)
    const CGFloat dw = 36.0, dh = 30.0;
    const CGFloat dcx = L + 58.0;
    const CGFloat dcy = row2Y + uh + 48.0;
    _buttons[4].frame = CGRectMake(dcx - dw * 0.5, dcy - dh - 3.0, dw, dh);
    _buttons[5].frame = CGRectMake(dcx - dw * 0.5, dcy + 3.0, dw, dh);
    _buttons[6].frame = CGRectMake(dcx - dw - 20.0, dcy - dh * 0.5, dw, dh);
    _buttons[7].frame = CGRectMake(dcx + 20.0, dcy - dh * 0.5, dw, dh);

    // Neutral left stick resting position (tucked cleanly in lower-left safe margin)
    _stickNeutralCenter = CGPointMake(L + 58.0, B - 60.0);
    if (!_leftStickTouch)
    {
        _stickRing.center = _stickNeutralCenter;
        _stickKnob.center = _stickNeutralCenter;
    }

    [self layoutStatsPill];
}

- (void)clearGameplayInputs
{
    _leftStickTouch = nil;
    _cameraTouch = nil;
    _cameraAccumX = _cameraAccumY = 0.0;
    _cameraSmoothX = _cameraSmoothY = 0.0;
    _touchLX = _touchLY = _touchRX = _touchRY = 0.0f;
    _grabLockBtn.locked = NO;
    for (CelosiaTouchButton *b in _buttons)
    {
        if (b.role < CelosiaBtnRoleUtilityPad)
            b.pressed = NO;
    }
    [_touchToButton removeAllObjects];
    _stickRing.center = _stickNeutralCenter;
    _stickKnob.center = _stickNeutralCenter;
    ps2x_ios_set_touch_buttons(0);
    ps2x_ios_set_touch_axes(0, 0, 0, 0, 0, 0);
}

- (void)refreshVisibility
{
    const BOOL shouldShow = _hasManualOverride ? _manualVisible : !_gamepadConnected;
    _controlsVisible = shouldShow;
    ps2x_ios_set_touch_overlay_active(shouldShow ? 1 : 0);

    for (CelosiaTouchButton *b in _buttons)
    {
        if (b.role < CelosiaBtnRoleUtilityPad)
            b.hidden = !shouldShow;
        else
            b.subtleDim = !shouldShow;
    }
    _stickRing.hidden = !shouldShow;
    _stickKnob.hidden = !shouldShow;
    _padToggleBtn.label.text = shouldShow ? @"PAD" : @"PAD+";

    if (!shouldShow)
        [self clearGameplayInputs];

    [self setNeedsLayout];
    [self syncButtonsVisualOnly];
}

- (void)syncButtonsVisualOnly
{
    const BOOL showStats = ps2x_ios_get_show_fps() != 0;
    _statsToggleBtn.locked = showStats;
    _statsPill.hidden = !showStats;
    for (CelosiaTouchButton *b in _buttons)
        [b updateVisual];
}

- (void)syncButtonsAndAxes
{
    uint32_t mask = 0;
    float l2 = 0.0f, r2 = 0.0f;
    for (CelosiaTouchButton *b in _buttons)
    {
        [b updateVisual];
        if (b.role < CelosiaBtnRoleUtilityPad && (b.pressed || b.locked) && b.buttonId > 0)
        {
            mask |= (1u << b.buttonId);
            if (b.buttonId == GAMEPAD_BUTTON_LEFT_TRIGGER_2) l2 = 1.0f;
            if (b.buttonId == GAMEPAD_BUTTON_RIGHT_TRIGGER_2) r2 = 1.0f;
        }
    }
    ps2x_ios_set_touch_buttons(mask);
    ps2x_ios_set_touch_axes(_touchLX, _touchLY, _touchRX, _touchRY, l2, r2);
}

- (void)updateLeftStickFromPoint:(CGPoint)pt
{
    const CGFloat maxR = 46.0;
    const UIEdgeInsets safe = self.safeAreaInsets;
    const CGFloat W = self.bounds.size.width;
    const CGFloat H = self.bounds.size.height;
    const CGFloat minX = MAX(safe.left, 16.0) + 52.0;
    const CGFloat maxX = W * 0.36;
    const CGFloat minY = MAX(safe.top, 4.0) + 128.0;
    const CGFloat maxY = H - MAX(safe.bottom, 12.0) - 48.0;

    CGFloat dx = pt.x - _leftStickOrigin.x;
    CGFloat dy = pt.y - _leftStickOrigin.y;
    CGFloat len = std::hypot(dx, dy);

    // Dynamic follow-leash: pulls origin along when dragging past maxR so reversing direction is instant.
    if (len > maxR)
    {
        const CGFloat ux = dx / len;
        const CGFloat uy = dy / len;
        _leftStickOrigin.x = std::clamp(pt.x - ux * maxR, minX, maxX);
        _leftStickOrigin.y = std::clamp(pt.y - uy * maxR, minY, maxY);
        _stickRing.center = _leftStickOrigin;
        dx = pt.x - _leftStickOrigin.x;
        dy = pt.y - _leftStickOrigin.y;
        len = std::hypot(dx, dy);
        if (len > maxR)
        {
            dx = dx / len * maxR;
            dy = dy / len * maxR;
            len = maxR;
        }
    }
    _stickKnob.center = CGPointMake(_leftStickOrigin.x + dx, _leftStickOrigin.y + dy);

    // Pre-compensate pad_options::leftDefault() (dead=0.18, outer=0.86, anti=0.40) so touch has zero dead lag.
    if (len < 3.0)
    {
        _touchLX = 0.0f;
        _touchLY = 0.0f;
    }
    else
    {
        const double u = std::clamp((len - 3.0) / (maxR - 3.0), 0.0, 1.0);
        const double mag = 0.21 + 0.74 * u;
        _touchLX = static_cast<float>((dx / len) * mag);
        _touchLY = static_cast<float>((dy / len) * mag);
    }
}

- (void)onDisplayTick:(CADisplayLink *)link
{
    const CFTimeInterval now = link.timestamp;
    const double dt = (_lastTickTime > 0.0) ? std::clamp(now - _lastTickTime, 1.0 / 120.0, 1.0 / 20.0) : (1.0 / 60.0);
    _lastTickTime = now;

    // 1. Update relative touch camera drag every 60 Hz frame (stops immediately when finger stops).
    if (_controlsVisible)
    {
        if (!_cameraTouch)
        {
            _cameraAccumX = _cameraAccumY = 0.0;
            _cameraSmoothX = _cameraSmoothY = 0.0;
            if (_touchRX != 0.0f || _touchRY != 0.0f)
            {
                _touchRX = _touchRY = 0.0f;
                [self syncButtonsAndAxes];
            }
        }
        else
        {
            const double norm = (1.0 / 60.0) / dt;
            const double vx = _cameraAccumX * norm;
            const double vy = _cameraAccumY * norm;
            _cameraAccumX = 0.0;
            _cameraAccumY = 0.0;

            const double rawSpd = std::hypot(vx, vy);
            if (rawSpd < 0.12)
            {
                _cameraSmoothX *= 0.28;
                _cameraSmoothY *= 0.28;
                if (std::hypot(_cameraSmoothX, _cameraSmoothY) < 0.35)
                    _cameraSmoothX = _cameraSmoothY = 0.0;
            }
            else
            {
                _cameraSmoothX = _cameraSmoothX * 0.30 + vx * 0.70;
                _cameraSmoothY = _cameraSmoothY * 0.30 + vy * 0.70;
            }

            const double spd = std::hypot(_cameraSmoothX, _cameraSmoothY);
            if (spd <= 0.35)
            {
                _touchRX = 0.0f;
                _touchRY = 0.0f;
            }
            else
            {
                // Pre-compensate combined deadzone: pad_options::shape(right, dead=0.18) + iosPadGetXZInputR (0.40) => 0.508.
                // SotC's default PS2 camera orbits with +X -> look left and -Y -> look down,
                // so negate both axes for natural touchscreen drag (drag right = look right, drag up = look up).
                const double u = std::pow(std::clamp((spd - 0.35) / 13.0, 0.0, 1.0), 0.85);
                const double mag = 0.54 + 0.46 * u;
                _touchRX = static_cast<float>(-(_cameraSmoothX / spd) * mag);
                _touchRY = static_cast<float>(-(_cameraSmoothY / spd) * mag);
            }
            [self syncButtonsAndAxes];
        }
    }

    // 2. Refresh OpenFayth-style Retina Stats HUD every 0.5 s (synced with Celosia's Show FPS setting).
    if (_lastStatsTime == 0.0 || now - _lastStatsTime >= 0.5)
    {
        _lastStatsTime = now;
        const BOOL show = ps2x_ios_get_show_fps() != 0;
        if (_statsPill.hidden == show || _statsToggleBtn.locked != show)
        {
            _statsPill.hidden = !show;
            _statsToggleBtn.locked = show;
            [_statsToggleBtn updateVisual];
        }
        if (show)
        {
            int fps = 0, gpu = -1, cpu = 0, ram = 0;
            ps2x_ios_get_stats(&fps, &gpu, &cpu, &ram);
            NSString *gpuStr = (gpu >= 0) ? [NSString stringWithFormat:@"%d %%", gpu] : @"? %";
            _statsLabel.text = [NSString stringWithFormat:@"%d FPS   GPU %@   CPU %d %%   RAM %d MB", fps, gpuStr, cpu, ram];
            [self layoutStatsPill];
        }
    }
}

- (CelosiaTouchButton *)buttonAtPoint:(CGPoint)pt includeHidden:(BOOL)includeHidden pad:(CGFloat)pad
{
    // Utility buttons take hit priority over gameplay areas.
    for (NSInteger i = static_cast<NSInteger>(_buttons.count) - 1; i >= 0; --i)
    {
        CelosiaTouchButton *b = _buttons[static_cast<NSUInteger>(i)];
        if (!includeHidden && b.hidden)
            continue;
        if (CGRectContainsPoint(CGRectInset(b.frame, -pad, -pad), pt))
            return b;
    }
    return nil;
}

- (CelosiaTouchButton *)dpadButtonAtPoint:(CGPoint)pt
{
    for (CelosiaTouchButton *b in _buttons)
    {
        if (b.role == CelosiaBtnRoleDpad && !b.hidden && CGRectContainsPoint(CGRectInset(b.frame, -8.0, -8.0), pt))
            return b;
    }
    return nil;
}

- (void)touchesBegan:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event
{
    (void)event;
    const UIEdgeInsets safe = self.safeAreaInsets;
    const CGFloat W = self.bounds.size.width;
    const CGFloat H = self.bounds.size.height;
    const CGFloat minX = MAX(safe.left, 16.0) + 52.0;
    const CGFloat maxX = W * 0.36;
    const CGFloat minY = MAX(safe.top, 4.0) + 128.0;
    const CGFloat maxY = H - MAX(safe.bottom, 12.0) - 48.0;

    for (UITouch *t in touches)
    {
        CGPoint pt = [t locationInView:self];
        CelosiaTouchButton *b = [self buttonAtPoint:pt includeHidden:NO pad:10.0];
        if (b)
        {
            if (b.role == CelosiaBtnRoleUtilityPad)
            {
                [_medHaptic impactOccurredWithIntensity:0.5];
                _hasManualOverride = YES;
                _manualVisible = !_controlsVisible;
                [self refreshVisibility];
                continue;
            }
            if (b.role == CelosiaBtnRoleUtilityStats)
            {
                [_medHaptic impactOccurredWithIntensity:0.5];
                ps2x_ios_toggle_show_fps();
                _lastStatsTime = 0.0;
                [self syncButtonsVisualOnly];
                continue;
            }
            if (b.role == CelosiaBtnRoleUtilityMenu)
            {
                [_medHaptic impactOccurredWithIntensity:0.5];
                ps2x_ios_pulse_key(b.pulseKey);
                b.pressed = YES;
                _touchToButton[[NSValue valueWithPointer:(__bridge const void *)t]] = b;
                continue;
            }
            if (!_controlsVisible)
                continue;
            if (b.role == CelosiaBtnRoleGrabLock)
            {
                [_medHaptic impactOccurredWithIntensity:0.65];
                b.locked = !b.locked;
                continue;
            }
            if (b.buttonId == GAMEPAD_BUTTON_RIGHT_TRIGGER_1 && _grabLockBtn.locked)
            {
                // Manual R1 tap releases GRAB lock cleanly.
                _grabLockBtn.locked = NO;
            }
            [_lightHaptic impactOccurredWithIntensity:0.42];
            b.pressed = YES;
            _touchToButton[[NSValue valueWithPointer:(__bridge const void *)t]] = b;
            continue;
        }

        if (!_controlsVisible)
            continue;

        // Floating left stick in lower-left zone; right/open screen anywhere else drives relative camera drag.
        if (pt.x < W * 0.42 && pt.y > MAX(safe.top, 4.0) + 84.0 && !_leftStickTouch)
        {
            _leftStickTouch = t;
            _leftStickOrigin = CGPointMake(std::clamp(pt.x, minX, maxX), std::clamp(pt.y, minY, maxY));
            _stickRing.center = _leftStickOrigin;
            _stickRing.layer.borderColor = [UIColor colorWithRed:0.55 green:0.86 blue:1.0 alpha:0.55].CGColor;
            [self updateLeftStickFromPoint:pt];
        }
        else if (!_cameraTouch)
        {
            _cameraTouch = t;
            _cameraPrevPt = pt;
            _cameraAccumX = 0.0;
            _cameraAccumY = 0.0;
            _cameraSmoothX = 0.0;
            _cameraSmoothY = 0.0;
        }
    }
    [self syncButtonsAndAxes];
}

- (void)touchesMoved:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event
{
    (void)event;
    if (!_controlsVisible)
        return;

    for (UITouch *t in touches)
    {
        CGPoint pt = [t locationInView:self];
        if (t == _leftStickTouch)
        {
            [self updateLeftStickFromPoint:pt];
            continue;
        }
        if (t == _cameraTouch)
        {
            _cameraAccumX += (pt.x - _cameraPrevPt.x);
            _cameraAccumY += (pt.y - _cameraPrevPt.y);
            _cameraPrevPt = pt;
            continue;
        }
        NSValue *k = [NSValue valueWithPointer:(__bridge const void *)t];
        CelosiaTouchButton *cur = _touchToButton[k];
        if (cur && cur.role == CelosiaBtnRoleDpad)
        {
            CelosiaTouchButton *next = [self dpadButtonAtPoint:pt];
            if (next != cur)
            {
                cur.pressed = NO;
                if (next)
                {
                    [_lightHaptic impactOccurredWithIntensity:0.30];
                    next.pressed = YES;
                    _touchToButton[k] = next;
                }
                else
                {
                    [_touchToButton removeObjectForKey:k];
                }
            }
        }
    }
    [self syncButtonsAndAxes];
}

- (void)endTouches:(NSSet<UITouch *> *)touches
{
    for (UITouch *t in touches)
    {
        NSValue *k = [NSValue valueWithPointer:(__bridge const void *)t];
        CelosiaTouchButton *b = _touchToButton[k];
        if (b)
        {
            b.pressed = NO;
            [_touchToButton removeObjectForKey:k];
        }
        if (t == _leftStickTouch)
        {
            _leftStickTouch = nil;
            _touchLX = 0.0f;
            _touchLY = 0.0f;
            _stickRing.center = _stickNeutralCenter;
            _stickKnob.center = _stickNeutralCenter;
            _stickRing.layer.borderColor = [UIColor colorWithWhite:1.0 alpha:0.28].CGColor;
        }
        if (t == _cameraTouch)
        {
            _cameraTouch = nil;
            _cameraAccumX = _cameraAccumY = 0.0;
            _cameraSmoothX = _cameraSmoothY = 0.0;
            _touchRX = _touchRY = 0.0f;
        }
    }
    [self syncButtonsAndAxes];
}

- (void)touchesEnded:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event
{
    (void)event;
    [self endTouches:touches];
}

- (void)touchesCancelled:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event
{
    (void)event;
    [self endTouches:touches];
}
@end

// ---- View Controller ----

@interface CelosiaViewController : UIViewController
@property (nonatomic, strong) CelosiaMetalView *metalView;
@property (nonatomic, strong) CelosiaTouchOverlayView *touchOverlay;
@property (nonatomic, strong) UIView *missingDiscView;
@property (nonatomic, strong) NSString *dataRoot;
@end

@implementation CelosiaViewController

- (BOOL)prefersStatusBarHidden { return YES; }
- (BOOL)prefersHomeIndicatorAutoHidden { return YES; }
- (UIInterfaceOrientationMask)supportedInterfaceOrientations { return UIInterfaceOrientationMaskLandscape; }

- (void)viewDidLoad
{
    [super viewDidLoad];
    [UIApplication sharedApplication].idleTimerDisabled = YES;
    self.view.backgroundColor = [UIColor blackColor];

    NSArray<NSString *> *docs = NSSearchPathForDirectoriesInDomains(NSDocumentDirectory, NSUserDomainMask, YES);
    _dataRoot = [docs.firstObject stringByAppendingPathComponent:@"celosia"];
    NSFileManager *fm = [NSFileManager defaultManager];
    [fm createDirectoryAtPath:[_dataRoot stringByAppendingPathComponent:@"disc"] withIntermediateDirectories:YES attributes:nil error:nil];
    [fm createDirectoryAtPath:[_dataRoot stringByAppendingPathComponent:@"memcards"] withIntermediateDirectories:YES attributes:nil error:nil];

    _metalView = [[CelosiaMetalView alloc] initWithFrame:self.view.bounds];
    _metalView.autoresizingMask = UIViewAutoresizingFlexibleWidth | UIViewAutoresizingFlexibleHeight;
    [self.view addSubview:_metalView];

    _touchOverlay = [[CelosiaTouchOverlayView alloc] initWithFrame:self.view.bounds];
    _touchOverlay.autoresizingMask = UIViewAutoresizingFlexibleWidth | UIViewAutoresizingFlexibleHeight;
    [self.view addSubview:_touchOverlay];

    [[NSNotificationCenter defaultCenter] addObserver:self selector:@selector(updateControllerVisibility)
                                                 name:GCControllerDidConnectNotification object:nil];
    [[NSNotificationCenter defaultCenter] addObserver:self selector:@selector(updateControllerVisibility)
                                                 name:GCControllerDidDisconnectNotification object:nil];
    [self updateControllerVisibility];
}

- (void)viewDidLayoutSubviews
{
    [super viewDidLayoutSubviews];
    [_metalView updateDrawableMetrics];
    if (!g_gameStarted.load(std::memory_order_acquire))
    {
        if (!startRuntimeIfReady(_dataRoot))
            [self showMissingDiscUI];
    }
}

- (void)updateControllerVisibility
{
    dispatch_async(dispatch_get_main_queue(), ^{
        const BOOL hasPhys = ps2x_ios_has_physical_controller() != 0;
        self.touchOverlay.gamepadConnected = hasPhys;
        if (!hasPhys && self.touchOverlay.hasManualOverride && !self.touchOverlay.manualVisible)
            self.touchOverlay.hasManualOverride = NO;
        [self.touchOverlay refreshVisibility];
    });
}

- (void)showMissingDiscUI
{
    if (_missingDiscView)
        return;
    _missingDiscView = [[UIView alloc] initWithFrame:self.view.bounds];
    _missingDiscView.autoresizingMask = UIViewAutoresizingFlexibleWidth | UIViewAutoresizingFlexibleHeight;
    _missingDiscView.backgroundColor = [UIColor colorWithRed:0.06 green:0.07 blue:0.09 alpha:1.0];

    UILabel *title = [[UILabel alloc] init];
    title.text = @"Celosia (iOS Metal)";
    title.textColor = [UIColor whiteColor];
    title.font = [UIFont systemFontOfSize:24.0 weight:UIFontWeightBold];
    title.textAlignment = NSTextAlignmentCenter;

    UILabel *body = [[UILabel alloc] init];
    body.text = @"Copy your Shadow of the Colossus (USA, SCUS-97472) disc files\n(SCUS_974.72, NICO.DAT, KERNEL.XFF, MANAGER.XFF, GAMECORE.XFF)\ninto the Files app at:\n\nOn My iPhone > Celosia > celosia > disc";
    body.textColor = [UIColor colorWithWhite:0.82 alpha:1.0];
    body.font = [UIFont systemFontOfSize:15.0 weight:UIFontWeightRegular];
    body.numberOfLines = 0;
    body.textAlignment = NSTextAlignmentCenter;

    UIButton *retry = [UIButton buttonWithType:UIButtonTypeSystem];
    [retry setTitle:@"Check Files & Launch" forState:UIControlStateNormal];
    retry.titleLabel.font = [UIFont systemFontOfSize:16.0 weight:UIFontWeightSemibold];
    [retry setTitleColor:[UIColor whiteColor] forState:UIControlStateNormal];
    retry.backgroundColor = [UIColor colorWithRed:0.15 green:0.48 blue:0.78 alpha:1.0];
    retry.layer.cornerRadius = 10.0;
    [retry addTarget:self action:@selector(onRetryFiles) forControlEvents:UIControlEventTouchUpInside];

    UIStackView *stack = [[UIStackView alloc] initWithArrangedSubviews:@[title, body, retry]];
    stack.axis = UILayoutConstraintAxisVertical;
    stack.spacing = 18.0;
    stack.alignment = UIStackViewAlignmentCenter;
    stack.translatesAutoresizingMaskIntoConstraints = NO;
    [_missingDiscView addSubview:stack];

    [NSLayoutConstraint activateConstraints:@[
        [stack.centerXAnchor constraintEqualToAnchor:_missingDiscView.centerXAnchor],
        [stack.centerYAnchor constraintEqualToAnchor:_missingDiscView.centerYAnchor],
        [stack.leadingAnchor constraintGreaterThanOrEqualToAnchor:_missingDiscView.leadingAnchor constant:32.0],
        [stack.trailingAnchor constraintLessThanOrEqualToAnchor:_missingDiscView.trailingAnchor constant:-32.0],
        [retry.widthAnchor constraintEqualToConstant:220.0],
        [retry.heightAnchor constraintEqualToConstant:44.0],
    ]];
    [self.view addSubview:_missingDiscView];
}

- (void)onRetryFiles
{
    if (startRuntimeIfReady(_dataRoot))
    {
        [_missingDiscView removeFromSuperview];
        _missingDiscView = nil;
    }
}
@end

// ---- Scene & App Delegates (iOS 27 UIWindowScene compliant) ----

@interface CelosiaSceneDelegate : UIResponder <UIWindowSceneDelegate>
@property (strong, nonatomic) UIWindow *window;
@end

@implementation CelosiaSceneDelegate
- (void)scene:(UIScene *)scene willConnectToSession:(UISceneSession *)session options:(UISceneConnectionOptions *)connectionOptions
{
    (void)session;
    (void)connectionOptions;
    if (![scene isKindOfClass:[UIWindowScene class]])
        return;
    UIWindowScene *ws = (UIWindowScene *)scene;
    UIWindow *win = [[UIWindow alloc] initWithWindowScene:ws];
    win.rootViewController = [[CelosiaViewController alloc] init];
    self.window = win;
    [win makeKeyAndVisible];
}

- (void)sceneWillResignActive:(UIScene *)scene
{
    (void)scene;
    g_backgroundAt = GetTime();
    ps2x_ios_set_paused(1);
    ps2x_ios_audio_set_paused(1);
}

- (void)sceneDidEnterBackground:(UIScene *)scene
{
    (void)scene;
    ps2x_ios_set_paused(1);
    ps2x_ios_audio_set_paused(1);
}

- (void)sceneDidBecomeActive:(UIScene *)scene
{
    (void)scene;
    [UIApplication sharedApplication].idleTimerDisabled = YES;
    ps2x_ios_set_paused(0);
    ps2x_ios_audio_set_paused(0);
    if (g_backgroundAt > 0.0)
    {
        const double gap = GetTime() - g_backgroundAt;
        g_backgroundAt = 0.0;
        if (gap > 0.5)
            ps2_resume::noteResume("iOS scene active", gap);
    }
}

- (void)sceneDidDisconnect:(UIScene *)scene
{
    (void)scene;
    ps2x_ios_request_quit();
}
@end

@interface CelosiaAppDelegate : UIResponder <UIApplicationDelegate>
@end

@implementation CelosiaAppDelegate
- (UISceneConfiguration *)application:(UIApplication *)application
configurationForConnectingSceneSession:(UISceneSession *)connectingSceneSession
                               options:(UISceneConnectionOptions *)options
{
    (void)application;
    (void)options;
    UISceneConfiguration *cfg = [[UISceneConfiguration alloc] initWithName:@"Default Configuration"
                                                              sessionRole:connectingSceneSession.role];
    cfg.delegateClass = [CelosiaSceneDelegate class];
    return cfg;
}
@end

extern "C" const char *ps2x_ios_bundle_lang_dir(void)
{
    static std::string dir;
    if (dir.empty())
    {
        NSString *res = [NSBundle mainBundle].resourcePath;
        if (res.length > 0)
        {
            NSString *lang = [[res stringByAppendingPathComponent:@"lang"] stringByAppendingString:@"/"];
            dir = lang.UTF8String;
        }
        else
        {
            dir = "lang/";
        }
    }
    return dir.c_str();
}

int main(int argc, char *argv[])
{
    @autoreleasepool
    {
        return UIApplicationMain(argc, argv, nil, NSStringFromClass([CelosiaAppDelegate class]));
    }
}
