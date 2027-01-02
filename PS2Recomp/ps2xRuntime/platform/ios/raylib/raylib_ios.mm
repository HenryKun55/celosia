// Native iOS ARM64 backend for the raylib subset used by Celosia.
// Video: Metal directly onto CAMetalLayer (with zero-copy native_renderer_metal.mm handoff).
// Audio: AudioToolbox AudioQueue + AVAudioSession.
// Input: GameController.framework + UIKit touch overlay + CoreMotion gyro aim.
// Images: Apple ImageIO / CoreGraphics (PNG decode/encode, zero external libraries).

#import <AVFoundation/AVFoundation.h>
#import <AudioToolbox/AudioToolbox.h>
#import <CoreGraphics/CoreGraphics.h>
#import <CoreMotion/CoreMotion.h>
#import <Foundation/Foundation.h>
#import <GameController/GameController.h>
#import <ImageIO/ImageIO.h>
#import <Metal/Metal.h>
#import <QuartzCore/CAMetalLayer.h>
#import <QuartzCore/QuartzCore.h>
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>

#include "raylib.h"
#include "../ios_bridge.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mach/mach.h>
#include <mutex>
#include <sys/resource.h>
#include <thread>
#include <unordered_map>
#include <vector>

#include "../../vita/raylib/default_font.inc"

namespace
{
    static const char *kCompositorMSL = R"MSL(
#include <metal_stdlib>
using namespace metal;

struct VertexIn
{
    float2 pos [[attribute(0)]];
    float2 uv  [[attribute(1)]];
    uchar4 col [[attribute(2)]];
};

struct VertexOut
{
    float4 pos [[position]];
    float2 uv;
    float4 col;
};

struct Uniforms
{
    float2 invViewport;
};

vertex VertexOut vs2D(VertexIn in [[stage_in]], constant Uniforms &u [[buffer(1)]])
{
    VertexOut out;
    float2 ndc = in.pos * u.invViewport * float2(2.0, -2.0) + float2(-1.0, 1.0);
    out.pos = float4(ndc, 0.0, 1.0);
    out.uv = in.uv;
    out.col = float4(in.col) / 255.0;
    return out;
}

fragment float4 fsSolid(VertexOut in [[stage_in]])
{
    return in.col;
}

fragment float4 fsTexAlpha(VertexOut in [[stage_in]], texture2d<float> tex [[texture(0)]], sampler samp [[sampler(0)]])
{
    return tex.sample(samp, in.uv) * in.col;
}

fragment float4 fsTexOpaque(VertexOut in [[stage_in]], texture2d<float> tex [[texture(0)]], sampler samp [[sampler(0)]])
{
    float4 c = tex.sample(samp, in.uv) * in.col;
    return float4(c.rgb, 1.0);
}
)MSL";

    struct QuadVertex
    {
        float x, y;
        float u, v;
        uint8_t r, g, b, a;
    };

    struct ViewportUniform
    {
        float invW, invH;
    };

    struct GlyphRect
    {
        int x, y, w, h;
    };

    // Lifecycle / state
    std::atomic<bool> g_windowReady{false};
    std::atomic<bool> g_quitRequested{false};
    std::atomic<bool> g_paused{false};
    std::atomic<int> g_screenW{1280};
    std::atomic<int> g_screenH{720};
    std::atomic<int> g_safeInsetX{0};
    std::atomic<int> g_targetFps{60};
    std::atomic<int> g_currentFps{60};
    std::atomic<int> g_gameFps{0};
    std::atomic<uint64_t> g_gpuAccumNs{0};

    // Cached 0.5 s performance sample (same formula as OpenFayth measurements.rs + real Metal GPU time)
    std::mutex g_statsMutex;
    double g_statsLastTime = 0.0;
    double g_statsLastCpuSec = 0.0;
    int g_statsGpuPct = -1;
    int g_statsCpuPct = 0;
    int g_statsRamMb = 0;

    const auto g_startClock = std::chrono::steady_clock::now();
    double g_lastFrameEnd = 0.0;
    double g_fpsWindowStart = 0.0;
    int g_fpsWindowFrames = 0;

    // Metal compositor state
    std::mutex g_metalMutex;
    CAMetalLayer *g_metalLayer = nil;
    id<MTLDevice> g_device = nil;
    id<MTLCommandQueue> g_queue = nil;
    id<MTLRenderPipelineState> g_solidPipe = nil;
    id<MTLRenderPipelineState> g_texAlphaPipe = nil;
    id<MTLRenderPipelineState> g_texOpaquePipe = nil;
    id<MTLSamplerState> g_linearSampler = nil;
    id<MTLSamplerState> g_nearestSampler = nil;

    // Zero-copy native Metal texture published by native_renderer_metal.mm
    std::mutex g_nativeTexMutex;
    id<MTLTexture> g_nativeTex = nil;
    uint32_t g_nativeTexW = 0;
    uint32_t g_nativeTexH = 0;

    // Texture table for raylib Texture2D handles
    std::mutex g_texMapMutex;
    std::unordered_map<unsigned int, id<MTLTexture>> g_textures;
    std::unordered_map<unsigned int, int> g_textureFilters;
    unsigned int g_nextTexId = 1;

    // Default bitmap font (raylib 128x128 1-bit font)
    id<MTLTexture> g_fontTex = nil;
    GlyphRect g_glyphs[224];
    bool g_fontBuilt = false;

    // Current frame draw state (host loop thread only)
    id<CAMetalDrawable> g_curDrawable = nil;
    id<MTLCommandBuffer> g_curCmdBuf = nil;
    id<MTLRenderCommandEncoder> g_curEnc = nil;
    int g_curW = 1280;
    int g_curH = 720;
    Color g_clearColor = BLACK;
    bool g_inFrame = false;

    // Touch / virtual input state
    std::atomic<uint32_t> g_touchButtons{0};
    std::atomic<bool> g_touchOverlayActive{true};
    std::atomic<float> g_touchLX{0.0f}, g_touchLY{0.0f}, g_touchRX{0.0f}, g_touchRY{0.0f};
    std::atomic<float> g_touchL2{0.0f}, g_touchR2{0.0f};

    // Pulsed virtual keys (e.g. KEY_F1 from touch MENU button)
    std::mutex g_keyMutex;
    std::vector<int> g_pulsedKeys;

    // CoreMotion gyro aim
    CMMotionManager *g_motionManager = nil;
    bool g_motionRunning = false;

    // AudioQueue state
    std::mutex g_audioMutex;
    AudioQueueRef g_audioQueue = nullptr;
    AudioQueueBufferRef g_audioBuffers[3] = {};
    AudioCallback g_audioCallback = nullptr;
    unsigned int g_audioBufferFrames = 1024;
    unsigned int g_audioSampleRate = 48000;
    unsigned int g_audioChannels = 2;
    std::atomic<bool> g_audioReady{false};
    std::atomic<bool> g_audioPlaying{false};
    std::atomic<bool> g_audioPaused{false};

    bool ensureMetalPipelines()
    {
        std::lock_guard<std::mutex> lock(g_metalMutex);
        if (g_solidPipe && g_texAlphaPipe && g_texOpaquePipe)
            return true;
        if (!g_device)
            g_device = MTLCreateSystemDefaultDevice();
        if (!g_device)
            return false;
        if (!g_queue)
            g_queue = [g_device newCommandQueue];
        if (!g_queue)
            return false;

        NSError *err = nil;
        id<MTLLibrary> lib = [g_device newLibraryWithSource:[NSString stringWithUTF8String:kCompositorMSL] options:nil error:&err];
        if (!lib)
        {
            std::fprintf(stderr, "[ios:metal] compositor shader compile failed: %s\n", err ? err.localizedDescription.UTF8String : "unknown");
            return false;
        }

        MTLVertexDescriptor *vd = [[MTLVertexDescriptor alloc] init];
        vd.attributes[0].format = MTLVertexFormatFloat2;
        vd.attributes[0].offset = offsetof(QuadVertex, x);
        vd.attributes[0].bufferIndex = 0;
        vd.attributes[1].format = MTLVertexFormatFloat2;
        vd.attributes[1].offset = offsetof(QuadVertex, u);
        vd.attributes[1].bufferIndex = 0;
        vd.attributes[2].format = MTLVertexFormatUChar4;
        vd.attributes[2].offset = offsetof(QuadVertex, r);
        vd.attributes[2].bufferIndex = 0;
        vd.layouts[0].stride = sizeof(QuadVertex);

        auto makePipe = [&](NSString *fragName, bool blend) -> id<MTLRenderPipelineState>
        {
            MTLRenderPipelineDescriptor *desc = [[MTLRenderPipelineDescriptor alloc] init];
            desc.vertexFunction = [lib newFunctionWithName:@"vs2D"];
            desc.fragmentFunction = [lib newFunctionWithName:fragName];
            desc.vertexDescriptor = vd;
            desc.colorAttachments[0].pixelFormat = MTLPixelFormatBGRA8Unorm;
            if (blend)
            {
                desc.colorAttachments[0].blendingEnabled = YES;
                desc.colorAttachments[0].rgbBlendOperation = MTLBlendOperationAdd;
                desc.colorAttachments[0].alphaBlendOperation = MTLBlendOperationAdd;
                desc.colorAttachments[0].sourceRGBBlendFactor = MTLBlendFactorSourceAlpha;
                desc.colorAttachments[0].destinationRGBBlendFactor = MTLBlendFactorOneMinusSourceAlpha;
                desc.colorAttachments[0].sourceAlphaBlendFactor = MTLBlendFactorOne;
                desc.colorAttachments[0].destinationAlphaBlendFactor = MTLBlendFactorOneMinusSourceAlpha;
            }
            NSError *pe = nil;
            id<MTLRenderPipelineState> ps = [g_device newRenderPipelineStateWithDescriptor:desc error:&pe];
            if (!ps)
                std::fprintf(stderr, "[ios:metal] pipeline %s failed: %s\n", fragName.UTF8String, pe ? pe.localizedDescription.UTF8String : "unknown");
            return ps;
        };

        g_solidPipe = makePipe(@"fsSolid", true);
        g_texAlphaPipe = makePipe(@"fsTexAlpha", true);
        g_texOpaquePipe = makePipe(@"fsTexOpaque", false);

        MTLSamplerDescriptor *sd = [[MTLSamplerDescriptor alloc] init];
        sd.minFilter = MTLSamplerMinMagFilterLinear;
        sd.magFilter = MTLSamplerMinMagFilterLinear;
        sd.sAddressMode = MTLSamplerAddressModeClampToEdge;
        sd.tAddressMode = MTLSamplerAddressModeClampToEdge;
        g_linearSampler = [g_device newSamplerStateWithDescriptor:sd];

        sd.minFilter = MTLSamplerMinMagFilterNearest;
        sd.magFilter = MTLSamplerMinMagFilterNearest;
        g_nearestSampler = [g_device newSamplerStateWithDescriptor:sd];

        if (g_metalLayer)
        {
            g_metalLayer.device = g_device;
            g_metalLayer.pixelFormat = MTLPixelFormatBGRA8Unorm;
            g_metalLayer.framebufferOnly = YES;
            g_metalLayer.maximumDrawableCount = 2;
        }
        return g_solidPipe && g_texAlphaPipe && g_texOpaquePipe;
    }

    void ensureFontTexture()
    {
        if (g_fontBuilt || !ensureMetalPipelines())
            return;
        g_fontBuilt = true;

        std::vector<uint32_t> pixels(128u * 128u, 0u);
        for (int i = 0, counter = 0; i < 128 * 128; i += 32, ++counter)
            for (int j = 0; j < 32; ++j)
                pixels[static_cast<size_t>(i + j)] = (kDefaultFontBits[counter] & (1u << j)) ? 0xFFFFFFFFu : 0x00FFFFFFu;

        MTLTextureDescriptor *td = [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:MTLPixelFormatRGBA8Unorm width:128 height:128 mipmapped:NO];
        td.usage = MTLTextureUsageShaderRead;
        td.storageMode = MTLStorageModeShared;
        g_fontTex = [g_device newTextureWithDescriptor:td];
        [g_fontTex replaceRegion:MTLRegionMake2D(0, 0, 128, 128) mipmapLevel:0 withBytes:pixels.data() bytesPerRow:128 * 4];

        constexpr int kHeight = 10, kDivisor = 1;
        int line = 0, posX = kDivisor, testX = kDivisor;
        for (int i = 0; i < 224; ++i)
        {
            const int w = kDefaultFontWidths[i];
            g_glyphs[i] = GlyphRect{posX, kDivisor + line * (kHeight + kDivisor), w, kHeight};
            testX += w + kDivisor;
            if (testX >= 128)
            {
                ++line;
                posX = 2 * kDivisor + w;
                testX = posX;
                g_glyphs[i].x = kDivisor;
                g_glyphs[i].y = kDivisor + line * (kHeight + kDivisor);
            }
            else
            {
                posX = testX;
            }
        }
    }

    int nextCodepoint(const char *&p)
    {
        const unsigned char c = static_cast<unsigned char>(*p++);
        if (c < 0x80)
            return c;
        if ((c & 0xE0) == 0xC0 && (static_cast<unsigned char>(*p) & 0xC0) == 0x80)
            return ((c & 0x1F) << 6) | (static_cast<unsigned char>(*p++) & 0x3F);
        while ((static_cast<unsigned char>(*p) & 0xC0) == 0x80)
            ++p;
        return '?';
    }

    int glyphIndex(int codepoint)
    {
        return (codepoint >= 32 && codepoint < 256) ? codepoint - 32 : '?' - 32;
    }

    void beginEncoderIfNeeded()
    {
        if (!g_inFrame || g_curEnc || !g_curCmdBuf || !g_curDrawable)
            return;
        MTLRenderPassDescriptor *rpd = [MTLRenderPassDescriptor renderPassDescriptor];
        rpd.colorAttachments[0].texture = g_curDrawable.texture;
        rpd.colorAttachments[0].loadAction = MTLLoadActionClear;
        rpd.colorAttachments[0].storeAction = MTLStoreActionStore;
        rpd.colorAttachments[0].clearColor = MTLClearColorMake(
            g_clearColor.r / 255.0, g_clearColor.g / 255.0, g_clearColor.b / 255.0, 1.0);
        g_curEnc = [g_curCmdBuf renderCommandEncoderWithDescriptor:rpd];
        if (g_curEnc)
        {
            MTLViewport vp = {0.0, 0.0, static_cast<double>(g_curW), static_cast<double>(g_curH), 0.0, 1.0};
            [g_curEnc setViewport:vp];
        }
    }

    void emitQuad(id<MTLRenderPipelineState> pipe, id<MTLTexture> tex, id<MTLSamplerState> samp,
                  float x0, float y0, float x1, float y1,
                  float u0, float v0, float u1, float v1, Color tint)
    {
        beginEncoderIfNeeded();
        if (!g_curEnc || !pipe)
            return;
        const QuadVertex verts[6] = {
            {x0, y0, u0, v0, tint.r, tint.g, tint.b, tint.a},
            {x1, y0, u1, v0, tint.r, tint.g, tint.b, tint.a},
            {x0, y1, u0, v1, tint.r, tint.g, tint.b, tint.a},
            {x1, y0, u1, v0, tint.r, tint.g, tint.b, tint.a},
            {x1, y1, u1, v1, tint.r, tint.g, tint.b, tint.a},
            {x0, y1, u0, v1, tint.r, tint.g, tint.b, tint.a},
        };
        const ViewportUniform uni{1.0f / std::max(1, g_curW), 1.0f / std::max(1, g_curH)};
        [g_curEnc setRenderPipelineState:pipe];
        [g_curEnc setVertexBytes:verts length:sizeof(verts) atIndex:0];
        [g_curEnc setVertexBytes:&uni length:sizeof(uni) atIndex:1];
        if (tex)
            [g_curEnc setFragmentTexture:tex atIndex:0];
        if (samp)
            [g_curEnc setFragmentSamplerState:samp atIndex:0];
        [g_curEnc drawPrimitives:MTLPrimitiveTypeTriangle vertexStart:0 vertexCount:6];
    }

    GCController *activePhysicalController()
    {
        for (GCController *c in [GCController controllers])
        {
            if (c.extendedGamepad != nil)
                return c;
        }
        return nil;
    }

    void audioQueueCallback(void * /*userData*/, AudioQueueRef queue, AudioQueueBufferRef buf)
    {
        const unsigned int frames = g_audioBufferFrames;
        const unsigned int bytes = frames * g_audioChannels * sizeof(int16_t);
        if (!g_audioPlaying.load(std::memory_order_acquire) || g_audioPaused.load(std::memory_order_acquire) || !g_audioCallback)
        {
            std::memset(buf->mAudioData, 0, bytes);
        }
        else
        {
            g_audioCallback(buf->mAudioData, frames);
        }
        buf->mAudioDataByteSize = bytes;
        AudioQueueEnqueueBuffer(queue, buf, 0, nullptr);
    }
}

// ---- Bridge API (called by ios_main.mm and native_renderer_metal.mm) ----

extern "C" void ps2x_ios_set_metal_layer(void *caMetalLayer, int pixelWidth, int pixelHeight)
{
    std::lock_guard<std::mutex> lock(g_metalMutex);
    g_metalLayer = (__bridge CAMetalLayer *)caMetalLayer;
    if (pixelWidth > 0 && pixelHeight > 0)
    {
        g_screenW.store(pixelWidth, std::memory_order_relaxed);
        g_screenH.store(pixelHeight, std::memory_order_relaxed);
    }
    if (g_metalLayer)
    {
        if (!g_device)
            g_device = MTLCreateSystemDefaultDevice();
        g_metalLayer.device = g_device;
        g_metalLayer.pixelFormat = MTLPixelFormatBGRA8Unorm;
        g_metalLayer.framebufferOnly = YES;
        g_metalLayer.maximumDrawableCount = 2;
        if (pixelWidth > 0 && pixelHeight > 0)
            g_metalLayer.drawableSize = CGSizeMake(pixelWidth, pixelHeight);
    }
}

extern "C" void ps2x_ios_resize_drawable(int pixelWidth, int pixelHeight)
{
    if (pixelWidth <= 0 || pixelHeight <= 0)
        return;
    g_screenW.store(pixelWidth, std::memory_order_relaxed);
    g_screenH.store(pixelHeight, std::memory_order_relaxed);
    std::lock_guard<std::mutex> lock(g_metalMutex);
    if (g_metalLayer)
        g_metalLayer.drawableSize = CGSizeMake(pixelWidth, pixelHeight);
}

extern "C" void ps2x_ios_set_safe_insets(int leftPx, int rightPx)
{
    const int inset = std::max(0, std::max(leftPx, rightPx));
    g_safeInsetX.store(inset, std::memory_order_relaxed);
}

extern "C" int ps2x_ios_screen_height(void)
{
    const int w = g_screenW.load(std::memory_order_relaxed);
    const int h = g_screenH.load(std::memory_order_relaxed);
    return (w > 0 && h > 0) ? std::min(w, h) : 720;
}

extern "C" float ps2x_ios_wide_aspect(void)
{
    const int w = g_screenW.load(std::memory_order_relaxed);
    const int h = g_screenH.load(std::memory_order_relaxed);
    if (w <= 0 || h <= 0)
        return 16.0f / 9.0f;
    const int hi = std::max(w, h);
    const int lo = std::min(w, h);
    // Symmetrical safe-area inset clears the Dynamic Island / notch and rounded corners
    // cleanly on OLED screens while staying wider than 16:9 (e.g. ~1.90:1 on iPhone 18 Pro Max).
    const int inset = g_safeInsetX.load(std::memory_order_relaxed);
    const int usableW = (inset > 0 && hi > inset * 2 + lo) ? (hi - inset * 2) : hi;
    const float safeAspect = static_cast<float>(usableW) / static_cast<float>(lo);
    return std::clamp(safeAspect, 16.0f / 9.0f, 2.15f);
}

extern "C" void ps2x_ios_set_paused(int paused)
{
    g_paused.store(paused != 0, std::memory_order_release);
}

extern "C" int ps2x_ios_is_paused(void)
{
    return g_paused.load(std::memory_order_acquire) ? 1 : 0;
}

extern "C" void ps2x_ios_request_quit(void)
{
    g_quitRequested.store(true, std::memory_order_release);
}

extern "C" void ps2x_ios_publish_metal_texture(void *mtlTexture, uint32_t width, uint32_t height)
{
    id<MTLTexture> tex = (__bridge id<MTLTexture>)mtlTexture;
    std::lock_guard<std::mutex> lock(g_nativeTexMutex);
    g_nativeTex = tex;
    g_nativeTexW = width;
    g_nativeTexH = height;
}

extern "C" int ps2x_ios_has_native_metal_texture(uint32_t *outWidth, uint32_t *outHeight)
{
    std::lock_guard<std::mutex> lock(g_nativeTexMutex);
    if (!g_nativeTex || !g_nativeTexW || !g_nativeTexH)
        return 0;
    if (outWidth)
        *outWidth = g_nativeTexW;
    if (outHeight)
        *outHeight = g_nativeTexH;
    return 1;
}

extern "C" void ps2x_ios_clear_native_metal_texture(void)
{
    std::lock_guard<std::mutex> lock(g_nativeTexMutex);
    g_nativeTex = nil;
    g_nativeTexW = 0;
    g_nativeTexH = 0;
}

extern "C" void ps2x_ios_set_touch_buttons(uint32_t buttonMask)
{
    g_touchButtons.store(buttonMask, std::memory_order_relaxed);
}

extern "C" void ps2x_ios_set_touch_axes(float lx, float ly, float rx, float ry, float l2, float r2)
{
    g_touchLX.store(lx, std::memory_order_relaxed);
    g_touchLY.store(ly, std::memory_order_relaxed);
    g_touchRX.store(rx, std::memory_order_relaxed);
    g_touchRY.store(ry, std::memory_order_relaxed);
    g_touchL2.store(l2, std::memory_order_relaxed);
    g_touchR2.store(r2, std::memory_order_relaxed);
}

extern "C" void ps2x_ios_set_touch_overlay_active(int active)
{
    g_touchOverlayActive.store(active != 0, std::memory_order_relaxed);
}

extern "C" void ps2x_ios_pulse_key(int raylibKey)
{
    std::lock_guard<std::mutex> lock(g_keyMutex);
    g_pulsedKeys.push_back(raylibKey);
}

extern "C" int ps2x_ios_has_physical_controller(void)
{
    return activePhysicalController() != nil ? 1 : 0;
}

extern "C" void ps2x_ios_note_game_fps(int gameFps)
{
    g_gameFps.store(std::max(0, gameFps), std::memory_order_relaxed);
}

extern "C" void ps2x_ios_note_gpu_time(double seconds)
{
    if (seconds > 0.0 && seconds < 1.0)
    {
        const uint64_t ns = static_cast<uint64_t>(seconds * 1e9);
        g_gpuAccumNs.fetch_add(ns, std::memory_order_relaxed);
    }
}

extern "C" void ps2x_ios_get_stats(int *outFps, int *outGpuPct, int *outCpuPct, int *outRamMb)
{
    std::lock_guard<std::mutex> lock(g_statsMutex);
    const double now = GetTime();
    if (g_statsLastTime == 0.0 || now - g_statsLastTime >= 0.45)
    {
        struct rusage ru{};
        double cpuSec = g_statsLastCpuSec;
        if (getrusage(RUSAGE_SELF, &ru) == 0)
        {
            cpuSec = static_cast<double>(ru.ru_utime.tv_sec + ru.ru_stime.tv_sec)
                   + static_cast<double>(ru.ru_utime.tv_usec + ru.ru_stime.tv_usec) * 1e-6;
        }
        const uint64_t gpuNs = g_gpuAccumNs.exchange(0, std::memory_order_relaxed);
        const double dt = now - g_statsLastTime;
        if (g_statsLastTime > 0.0 && dt > 0.05)
        {
            const NSUInteger cores = std::max<NSUInteger>(1, [NSProcessInfo processInfo].activeProcessorCount);
            const double dCpu = std::max(0.0, cpuSec - g_statsLastCpuSec);
            g_statsCpuPct = std::clamp(static_cast<int>(std::lround((dCpu / dt / static_cast<double>(cores)) * 100.0)), 0, 100);
            if (gpuNs > 0)
            {
                const double gpuSec = static_cast<double>(gpuNs) * 1e-9;
                g_statsGpuPct = std::clamp(static_cast<int>(std::lround((gpuSec / dt) * 100.0)), 0, 100);
            }
        }
        g_statsLastCpuSec = cpuSec;
        g_statsLastTime = now;

        task_vm_info_data_t vmInfo{};
        mach_msg_type_number_t vmCount = TASK_VM_INFO_COUNT;
        if (task_info(mach_task_self(), TASK_VM_INFO, reinterpret_cast<task_info_t>(&vmInfo), &vmCount) == KERN_SUCCESS && vmInfo.phys_footprint > 0)
        {
            g_statsRamMb = static_cast<int>(vmInfo.phys_footprint >> 20);
        }
        else
        {
            mach_task_basic_info_data_t basicInfo{};
            mach_msg_type_number_t basicCount = MACH_TASK_BASIC_INFO_COUNT;
            if (task_info(mach_task_self(), MACH_TASK_BASIC_INFO, reinterpret_cast<task_info_t>(&basicInfo), &basicCount) == KERN_SUCCESS)
                g_statsRamMb = static_cast<int>(basicInfo.resident_size >> 20);
        }
        const int gFps = g_gameFps.load(std::memory_order_relaxed);
        const int hFps = g_currentFps.load(std::memory_order_relaxed);
        static const bool logStats = std::getenv("PS2X_STATS") != nullptr;
        static double lastLogStats = 0.0;
        if (logStats && (lastLogStats == 0.0 || now - lastLogStats >= 4.5))
        {
            lastLogStats = now;
            std::fprintf(stderr, "[ios:perf] fps=%d gpu=%d%% cpu=%d%% ram=%dMB\n",
                         gFps > 0 ? gFps : hFps, g_statsGpuPct, g_statsCpuPct, g_statsRamMb);
        }
    }

    const int gFps = g_gameFps.load(std::memory_order_relaxed);
    const int hFps = g_currentFps.load(std::memory_order_relaxed);
    if (outFps)    *outFps    = gFps > 0 ? gFps : hFps;
    if (outGpuPct) *outGpuPct = g_statsGpuPct;
    if (outCpuPct) *outCpuPct = g_statsCpuPct;
    if (outRamMb)  *outRamMb  = g_statsRamMb;
}

extern "C" void ps2x_ios_audio_set_paused(int paused)
{
    g_audioPaused.store(paused != 0, std::memory_order_release);
    std::lock_guard<std::mutex> lock(g_audioMutex);
    if (!g_audioQueue)
        return;
    if (paused)
    {
        AudioQueuePause(g_audioQueue);
    }
    else if (g_audioPlaying.load(std::memory_order_acquire))
    {
        [[AVAudioSession sharedInstance] setActive:YES error:nil];
        AudioQueueStart(g_audioQueue, nullptr);
    }
}

// ---- Raylib Window & Drawing API ----

void InitWindow(int /*width*/, int /*height*/, const char * /*title*/)
{
    ensureMetalPipelines();
    ensureFontTexture();
    g_lastFrameEnd = GetTime();
    g_fpsWindowStart = g_lastFrameEnd;
    g_windowReady.store(true, std::memory_order_release);
}

void CloseWindow(void)
{
    g_windowReady.store(false, std::memory_order_release);
    ps2x_ios_clear_native_metal_texture();
    std::lock_guard<std::mutex> lock(g_texMapMutex);
    g_textures.clear();
    g_textureFilters.clear();
}

bool WindowShouldClose(void)
{
    return g_quitRequested.load(std::memory_order_acquire);
}

bool IsWindowReady(void)
{
    return g_windowReady.load(std::memory_order_acquire);
}

void *GetWindowHandle(void)
{
    std::lock_guard<std::mutex> lock(g_metalMutex);
    return (__bridge void *)g_metalLayer;
}

void SetConfigFlags(unsigned int /*flags*/) {}

void SetTargetFPS(int fps)
{
    g_targetFps.store(fps > 0 ? fps : 60, std::memory_order_relaxed);
}

int GetFPS(void)
{
    return g_currentFps.load(std::memory_order_relaxed);
}

double GetTime(void)
{
    const auto now = std::chrono::steady_clock::now();
    return std::chrono::duration<double>(now - g_startClock).count();
}

int GetScreenWidth(void)
{
    return g_screenW.load(std::memory_order_relaxed);
}

int GetScreenHeight(void)
{
    return g_screenH.load(std::memory_order_relaxed);
}

void PollInputEvents(void) {}

void BeginDrawing(void)
{
    g_inFrame = false;
    g_curDrawable = nil;
    g_curCmdBuf = nil;
    g_curEnc = nil;

    if (g_paused.load(std::memory_order_acquire))
        return;
    if (!ensureMetalPipelines())
        return;

    CAMetalLayer *layer = nil;
    {
        std::lock_guard<std::mutex> lock(g_metalMutex);
        layer = g_metalLayer;
    }
    if (!layer)
        return;

    @autoreleasepool
    {
        id<CAMetalDrawable> drawable = [layer nextDrawable];
        if (!drawable)
            return;
        id<MTLCommandBuffer> cmdBuf = [g_queue commandBuffer];
        if (!cmdBuf)
            return;

        g_curDrawable = drawable;
        g_curCmdBuf = cmdBuf;
        g_curW = static_cast<int>(drawable.texture.width);
        g_curH = static_cast<int>(drawable.texture.height);
        if (g_curW > 0 && g_curH > 0)
        {
            g_screenW.store(g_curW, std::memory_order_relaxed);
            g_screenH.store(g_curH, std::memory_order_relaxed);
            static bool loggedDisplay = false;
            if (!loggedDisplay)
            {
                loggedDisplay = true;
                std::fprintf(stderr, "[ios:display] drawable=%dx%d safeInsetX=%d wide_aspect=%.4f\n",
                             g_curW, g_curH, g_safeInsetX.load(std::memory_order_relaxed),
                             static_cast<double>(ps2x_ios_wide_aspect()));
            }
        }
        g_clearColor = BLACK;
        g_inFrame = true;
    }
}

void ClearBackground(Color color)
{
    g_clearColor = color;
    beginEncoderIfNeeded();
}

void DrawTexturePro(Texture2D texture, Rectangle source, Rectangle dest, Vector2 origin, float /*rotation*/, Color tint)
{
    if (!g_inFrame || texture.id == 0)
        return;

    id<MTLTexture> mtlTex = nil;
    bool opaque = false;
    id<MTLSamplerState> sampler = g_linearSampler;

    if (texture.id == PS2X_IOS_NATIVE_TEX_ID)
    {
        std::lock_guard<std::mutex> lock(g_nativeTexMutex);
        mtlTex = g_nativeTex;
        opaque = true;
    }
    else
    {
        std::lock_guard<std::mutex> lock(g_texMapMutex);
        auto it = g_textures.find(texture.id);
        if (it != g_textures.end())
            mtlTex = it->second;
        auto fit = g_textureFilters.find(texture.id);
        if (fit != g_textureFilters.end() && fit->second == TEXTURE_FILTER_POINT)
            sampler = g_nearestSampler;
    }
    if (!mtlTex)
        return;

    const float tw = static_cast<float>(mtlTex.width);
    const float th = static_cast<float>(mtlTex.height);
    if (tw <= 0.0f || th <= 0.0f)
        return;

    float u0 = source.x / tw;
    float u1 = (source.x + source.width) / tw;
    float v0 = source.y / th;
    float v1 = (source.y + source.height) / th;
    if (source.height < 0.0f)
    {
        v0 = (source.y - source.height) / th;
        v1 = source.y / th;
    }
    const float x0 = dest.x - origin.x;
    const float y0 = dest.y - origin.y;
    const float x1 = x0 + dest.width;
    const float y1 = y0 + dest.height;

    emitQuad(opaque ? g_texOpaquePipe : g_texAlphaPipe, mtlTex, sampler, x0, y0, x1, y1, u0, v0, u1, v1, tint);
}

void DrawRectangle(int posX, int posY, int width, int height, Color color)
{
    if (!g_inFrame || width <= 0 || height <= 0)
        return;
    emitQuad(g_solidPipe, nil, nil,
             static_cast<float>(posX), static_cast<float>(posY),
             static_cast<float>(posX + width), static_cast<float>(posY + height),
             0.0f, 0.0f, 1.0f, 1.0f, color);
}

int MeasureText(const char *text, int fontSize)
{
    if (!text || !*text)
        return 0;
    ensureFontTexture();
    const float scale = std::max(1.0f, static_cast<float>(fontSize) / 10.0f);
    const float spacing = std::max(1.0f, scale);
    float width = 0.0f;
    const char *p = text;
    while (*p)
    {
        const int cp = nextCodepoint(p);
        const int idx = glyphIndex(cp);
        width += g_glyphs[idx].w * scale + spacing;
    }
    return static_cast<int>(width);
}

void DrawText(const char *text, int posX, int posY, int fontSize, Color color)
{
    if (!g_inFrame || !text || !*text)
        return;
    ensureFontTexture();
    if (!g_fontTex)
        return;
    const float scale = std::max(1.0f, static_cast<float>(fontSize) / 10.0f);
    const float spacing = std::max(1.0f, scale);
    float penX = static_cast<float>(posX);
    const float y0 = static_cast<float>(posY);
    const char *p = text;
    while (*p)
    {
        const int cp = nextCodepoint(p);
        const int idx = glyphIndex(cp);
        const GlyphRect &g = g_glyphs[idx];
        const float w = g.w * scale;
        const float h = g.h * scale;
        emitQuad(g_texAlphaPipe, g_fontTex, g_nearestSampler,
                 penX, y0, penX + w, y0 + h,
                 g.x / 128.0f, g.y / 128.0f, (g.x + g.w) / 128.0f, (g.y + g.h) / 128.0f,
                 color);
        penX += w + spacing;
    }
}

void EndDrawing(void)
{
    if (g_inFrame)
    {
        @autoreleasepool
        {
            beginEncoderIfNeeded();
            if (g_curEnc)
            {
                [g_curEnc endEncoding];
                g_curEnc = nil;
            }
            if (g_curCmdBuf && g_curDrawable)
            {
                [g_curCmdBuf addCompletedHandler:^(id<MTLCommandBuffer> cb) {
                    const double gpuDt = cb.GPUEndTime - cb.GPUStartTime;
                    if (gpuDt > 0.0 && gpuDt < 1.0)
                        ps2x_ios_note_gpu_time(gpuDt);
                }];
                [g_curCmdBuf presentDrawable:g_curDrawable];
                [g_curCmdBuf commit];
            }
            g_curDrawable = nil;
            g_curCmdBuf = nil;
        }
        g_inFrame = false;

        ++g_fpsWindowFrames;
        const double now = GetTime();
        if (now - g_fpsWindowStart >= 0.5)
        {
            const int fps = static_cast<int>(g_fpsWindowFrames / (now - g_fpsWindowStart) + 0.5);
            g_currentFps.store(fps, std::memory_order_relaxed);
            g_fpsWindowFrames = 0;
            g_fpsWindowStart = now;
        }
    }

    // Pace to target FPS (prevents spinning at 120 Hz on ProMotion when targeting 60 Hz)
    const int target = g_targetFps.load(std::memory_order_relaxed);
    const double now = GetTime();
    if (target > 0)
    {
        const double framePeriod = 1.0 / static_cast<double>(target);
        const double elapsed = now - g_lastFrameEnd;
        if (elapsed < framePeriod)
        {
            const double sleepSec = framePeriod - elapsed;
            if (sleepSec > 0.0005 && sleepSec < 0.1)
                std::this_thread::sleep_for(std::chrono::duration<double>(sleepSec));
        }
    }
    g_lastFrameEnd = GetTime();
}

// ---- Images and Textures ----

Image GenImageColor(int width, int height, Color color)
{
    Image img{};
    if (width <= 0 || height <= 0)
        return img;
    const size_t pixels = static_cast<size_t>(width) * static_cast<size_t>(height);
    uint8_t *buf = static_cast<uint8_t *>(std::malloc(pixels * 4u));
    if (!buf)
        return img;
    for (size_t i = 0; i < pixels; ++i)
    {
        buf[i * 4 + 0] = color.r;
        buf[i * 4 + 1] = color.g;
        buf[i * 4 + 2] = color.b;
        buf[i * 4 + 3] = color.a;
    }
    img.data = buf;
    img.width = width;
    img.height = height;
    img.mipmaps = 1;
    img.format = PIXELFORMAT_UNCOMPRESSED_R8G8B8A8;
    return img;
}

Image LoadImage(const char *fileName)
{
    Image img{};
    if (!fileName || !*fileName)
        return img;
    @autoreleasepool
    {
        NSURL *url = [NSURL fileURLWithPath:[NSString stringWithUTF8String:fileName]];
        CGImageSourceRef src = CGImageSourceCreateWithURL((__bridge CFURLRef)url, nullptr);
        if (!src)
            return img;
        CGImageRef cg = CGImageSourceCreateImageAtIndex(src, 0, nullptr);
        CFRelease(src);
        if (!cg)
            return img;
        const size_t w = CGImageGetWidth(cg);
        const size_t h = CGImageGetHeight(cg);
        uint8_t *buf = static_cast<uint8_t *>(std::calloc(w * h, 4u));
        if (buf)
        {
            CGColorSpaceRef cs = CGColorSpaceCreateDeviceRGB();
            CGContextRef ctx = CGBitmapContextCreate(buf, w, h, 8, w * 4u, cs, kCGImageAlphaPremultipliedLast | kCGBitmapByteOrder32Big);
            if (ctx)
            {
                CGContextDrawImage(ctx, CGRectMake(0, 0, w, h), cg);
                CGContextRelease(ctx);
                img.data = buf;
                img.width = static_cast<int>(w);
                img.height = static_cast<int>(h);
                img.mipmaps = 1;
                img.format = PIXELFORMAT_UNCOMPRESSED_R8G8B8A8;
            }
            else
            {
                std::free(buf);
            }
            CGColorSpaceRelease(cs);
        }
        CGImageRelease(cg);
    }
    return img;
}

void ImageFormat(Image *image, int newFormat)
{
    if (image)
        image->format = newFormat;
}

void ImageCrop(Image *image, Rectangle crop)
{
    if (!image || !image->data || image->width <= 0 || image->height <= 0)
        return;
    const int x0 = std::clamp(static_cast<int>(crop.x), 0, image->width);
    const int y0 = std::clamp(static_cast<int>(crop.y), 0, image->height);
    const int nw = std::clamp(static_cast<int>(crop.width), 0, image->width - x0);
    const int nh = std::clamp(static_cast<int>(crop.height), 0, image->height - y0);
    if (nw <= 0 || nh <= 0)
        return;
    uint8_t *dst = static_cast<uint8_t *>(std::malloc(static_cast<size_t>(nw) * nh * 4u));
    if (!dst)
        return;
    const uint8_t *src = static_cast<const uint8_t *>(image->data);
    for (int y = 0; y < nh; ++y)
        std::memcpy(dst + static_cast<size_t>(y) * nw * 4u,
                    src + (static_cast<size_t>(y0 + y) * image->width + x0) * 4u,
                    static_cast<size_t>(nw) * 4u);
    std::free(image->data);
    image->data = dst;
    image->width = nw;
    image->height = nh;
}

void UnloadImage(Image image)
{
    if (image.data)
        std::free(image.data);
}

bool ExportImage(Image image, const char *fileName)
{
    if (!image.data || image.width <= 0 || image.height <= 0 || !fileName)
        return false;
    @autoreleasepool
    {
        CGColorSpaceRef cs = CGColorSpaceCreateDeviceRGB();
        CGDataProviderRef prov = CGDataProviderCreateWithData(nullptr, image.data, static_cast<size_t>(image.width) * image.height * 4u, nullptr);
        CGImageRef cg = CGImageCreate(image.width, image.height, 8, 32, static_cast<size_t>(image.width) * 4u,
                                      cs, kCGImageAlphaLast | kCGBitmapByteOrder32Big, prov, nullptr, false, kCGRenderingIntentDefault);
        CGDataProviderRelease(prov);
        CGColorSpaceRelease(cs);
        if (!cg)
            return false;
        NSURL *url = [NSURL fileURLWithPath:[NSString stringWithUTF8String:fileName]];
        CGImageDestinationRef dest = CGImageDestinationCreateWithURL((__bridge CFURLRef)url, (__bridge CFStringRef)UTTypePNG.identifier, 1, nullptr);
        bool ok = false;
        if (dest)
        {
            CGImageDestinationAddImage(dest, cg, nullptr);
            ok = CGImageDestinationFinalize(dest);
            CFRelease(dest);
        }
        CGImageRelease(cg);
        return ok;
    }
}

Texture2D LoadTextureFromImage(Image image)
{
    Texture2D tex{};
    if (!image.data || image.width <= 0 || image.height <= 0)
        return tex;
    if (!ensureMetalPipelines())
        return tex;

    MTLTextureDescriptor *td = [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:MTLPixelFormatRGBA8Unorm
                                                                                  width:static_cast<NSUInteger>(image.width)
                                                                                 height:static_cast<NSUInteger>(image.height)
                                                                              mipmapped:NO];
    td.usage = MTLTextureUsageShaderRead;
    td.storageMode = MTLStorageModeShared;
    id<MTLTexture> mtlTex = [g_device newTextureWithDescriptor:td];
    if (!mtlTex)
        return tex;
    [mtlTex replaceRegion:MTLRegionMake2D(0, 0, image.width, image.height)
              mipmapLevel:0
                withBytes:image.data
              bytesPerRow:static_cast<NSUInteger>(image.width) * 4u];

    std::lock_guard<std::mutex> lock(g_texMapMutex);
    const unsigned int id = g_nextTexId++;
    g_textures[id] = mtlTex;
    g_textureFilters[id] = TEXTURE_FILTER_BILINEAR;
    tex.id = id;
    tex.width = image.width;
    tex.height = image.height;
    tex.mipmaps = 1;
    tex.format = PIXELFORMAT_UNCOMPRESSED_R8G8B8A8;
    return tex;
}

Image LoadImageFromTexture(Texture2D texture)
{
    Image img{};
    if (texture.id == 0 || texture.width <= 0 || texture.height <= 0)
        return img;
    id<MTLTexture> mtlTex = nil;
    if (texture.id == PS2X_IOS_NATIVE_TEX_ID)
    {
        std::lock_guard<std::mutex> lock(g_nativeTexMutex);
        mtlTex = g_nativeTex;
    }
    else
    {
        std::lock_guard<std::mutex> lock(g_texMapMutex);
        auto it = g_textures.find(texture.id);
        if (it != g_textures.end())
            mtlTex = it->second;
    }
    if (!mtlTex)
        return img;
    const size_t w = mtlTex.width;
    const size_t h = mtlTex.height;
    const size_t bytes = w * h * 4u;
    uint8_t *buf = static_cast<uint8_t *>(std::malloc(bytes));
    if (!buf)
        return img;
    if (mtlTex.storageMode == MTLStorageModePrivate)
    {
        if (!ensureMetalPipelines() || !g_device || !g_queue)
        {
            std::free(buf);
            return img;
        }
        @autoreleasepool
        {
            id<MTLBuffer> tmp = [g_device newBufferWithLength:bytes options:MTLResourceStorageModeShared];
            id<MTLCommandBuffer> cb = [g_queue commandBuffer];
            id<MTLBlitCommandEncoder> blit = [cb blitCommandEncoder];
            [blit copyFromTexture:mtlTex sourceSlice:0 sourceLevel:0 sourceOrigin:MTLOriginMake(0, 0, 0)
                       sourceSize:MTLSizeMake(w, h, 1) toBuffer:tmp destinationOffset:0
             destinationBytesPerRow:w * 4u destinationBytesPerImage:bytes];
            [blit endEncoding];
            [cb commit];
            [cb waitUntilCompleted];
            std::memcpy(buf, tmp.contents, bytes);
        }
        for (size_t i = 3; i < bytes; i += 4)
            buf[i] = 255u;
    }
    else
    {
        [mtlTex getBytes:buf bytesPerRow:w * 4u fromRegion:MTLRegionMake2D(0, 0, w, h) mipmapLevel:0];
    }
    img.data = buf;
    img.width = static_cast<int>(w);
    img.height = static_cast<int>(h);
    img.mipmaps = 1;
    img.format = PIXELFORMAT_UNCOMPRESSED_R8G8B8A8;
    return img;
}

void UpdateTexture(Texture2D texture, const void *pixels)
{
    if (texture.id == 0 || texture.id == PS2X_IOS_NATIVE_TEX_ID || !pixels)
        return;
    id<MTLTexture> mtlTex = nil;
    {
        std::lock_guard<std::mutex> lock(g_texMapMutex);
        auto it = g_textures.find(texture.id);
        if (it != g_textures.end())
            mtlTex = it->second;
    }
    if (!mtlTex)
        return;
    [mtlTex replaceRegion:MTLRegionMake2D(0, 0, mtlTex.width, mtlTex.height)
              mipmapLevel:0
                withBytes:pixels
              bytesPerRow:mtlTex.width * 4u];
}

void UnloadTexture(Texture2D texture)
{
    if (texture.id == 0 || texture.id == PS2X_IOS_NATIVE_TEX_ID)
        return;
    std::lock_guard<std::mutex> lock(g_texMapMutex);
    g_textures.erase(texture.id);
    g_textureFilters.erase(texture.id);
}

void SetTextureFilter(Texture2D texture, int filter)
{
    if (texture.id == 0 || texture.id == PS2X_IOS_NATIVE_TEX_ID)
        return;
    std::lock_guard<std::mutex> lock(g_texMapMutex);
    g_textureFilters[texture.id] = filter;
}

// ---- File helpers ----

bool FileExists(const char *fileName)
{
    if (!fileName || !*fileName)
        return false;
    FILE *f = std::fopen(fileName, "rb");
    if (!f)
        return false;
    std::fclose(f);
    return true;
}

char *LoadFileText(const char *fileName)
{
    if (!fileName)
        return nullptr;
    FILE *f = std::fopen(fileName, "rb");
    if (!f)
        return nullptr;
    std::fseek(f, 0, SEEK_END);
    const long sz = std::ftell(f);
    std::fseek(f, 0, SEEK_SET);
    if (sz < 0)
    {
        std::fclose(f);
        return nullptr;
    }
    char *buf = static_cast<char *>(std::malloc(static_cast<size_t>(sz) + 1u));
    if (buf)
    {
        const size_t n = std::fread(buf, 1, static_cast<size_t>(sz), f);
        buf[n] = '\0';
    }
    std::fclose(f);
    return buf;
}

void UnloadFileText(char *text)
{
    if (text)
        std::free(text);
}

// ---- Input (GameController + Touch Overlay + CoreMotion Gyro) ----

bool IsKeyDown(int /*key*/)
{
    return false;
}

bool IsKeyPressed(int key)
{
    std::lock_guard<std::mutex> lock(g_keyMutex);
    for (auto it = g_pulsedKeys.begin(); it != g_pulsedKeys.end(); ++it)
    {
        if (*it == key)
        {
            g_pulsedKeys.erase(it);
            return true;
        }
    }
    return false;
}

bool IsGamepadAvailable(int gamepad)
{
    if (gamepad != 0)
        return false;
    return activePhysicalController() != nil || g_touchOverlayActive.load(std::memory_order_relaxed);
}

bool IsGamepadButtonDown(int gamepad, int button)
{
    if (gamepad != 0 || button <= GAMEPAD_BUTTON_UNKNOWN || button > GAMEPAD_BUTTON_RIGHT_THUMB)
        return false;

    const uint32_t touchMask = g_touchButtons.load(std::memory_order_relaxed);
    if ((touchMask & (1u << button)) != 0u)
        return true;

    GCController *ctrl = activePhysicalController();
    GCExtendedGamepad *gp = ctrl ? ctrl.extendedGamepad : nil;
    if (!gp)
        return false;

    switch (button)
    {
    case GAMEPAD_BUTTON_LEFT_FACE_UP:    return gp.dpad.up.pressed;
    case GAMEPAD_BUTTON_LEFT_FACE_RIGHT: return gp.dpad.right.pressed;
    case GAMEPAD_BUTTON_LEFT_FACE_DOWN:  return gp.dpad.down.pressed;
    case GAMEPAD_BUTTON_LEFT_FACE_LEFT:  return gp.dpad.left.pressed;
    case GAMEPAD_BUTTON_RIGHT_FACE_DOWN:  return gp.buttonA.pressed;
    case GAMEPAD_BUTTON_RIGHT_FACE_RIGHT: return gp.buttonB.pressed;
    case GAMEPAD_BUTTON_RIGHT_FACE_LEFT:  return gp.buttonX.pressed;
    case GAMEPAD_BUTTON_RIGHT_FACE_UP:    return gp.buttonY.pressed;
    case GAMEPAD_BUTTON_LEFT_TRIGGER_1:   return gp.leftShoulder.pressed;
    case GAMEPAD_BUTTON_RIGHT_TRIGGER_1:  return gp.rightShoulder.pressed;
    case GAMEPAD_BUTTON_LEFT_TRIGGER_2:   return gp.leftTrigger.value > 0.25f || gp.leftTrigger.pressed;
    case GAMEPAD_BUTTON_RIGHT_TRIGGER_2:  return gp.rightTrigger.value > 0.25f || gp.rightTrigger.pressed;
    case GAMEPAD_BUTTON_MIDDLE_RIGHT:     return gp.buttonMenu.pressed;
    case GAMEPAD_BUTTON_MIDDLE_LEFT:      return gp.buttonOptions != nil ? gp.buttonOptions.pressed : false;
    case GAMEPAD_BUTTON_MIDDLE:           return gp.buttonHome != nil ? gp.buttonHome.pressed : false;
    case GAMEPAD_BUTTON_LEFT_THUMB:       return gp.leftThumbstickButton != nil ? gp.leftThumbstickButton.pressed : false;
    case GAMEPAD_BUTTON_RIGHT_THUMB:      return gp.rightThumbstickButton != nil ? gp.rightThumbstickButton.pressed : false;
    default: return false;
    }
}

float GetGamepadAxisMovement(int gamepad, int axis)
{
    if (gamepad != 0)
        return 0.0f;

    float v = 0.0f;
    GCController *ctrl = activePhysicalController();
    GCExtendedGamepad *gp = ctrl ? ctrl.extendedGamepad : nil;
    if (gp)
    {
        switch (axis)
        {
        case GAMEPAD_AXIS_LEFT_X:        v = gp.leftThumbstick.xAxis.value; break;
        case GAMEPAD_AXIS_LEFT_Y:        v = -gp.leftThumbstick.yAxis.value; break;
        case GAMEPAD_AXIS_RIGHT_X:       v = gp.rightThumbstick.xAxis.value; break;
        case GAMEPAD_AXIS_RIGHT_Y:       v = -gp.rightThumbstick.yAxis.value; break;
        case GAMEPAD_AXIS_LEFT_TRIGGER:  v = gp.leftTrigger.value * 2.0f - 1.0f; break;
        case GAMEPAD_AXIS_RIGHT_TRIGGER: v = gp.rightTrigger.value * 2.0f - 1.0f; break;
        default: break;
        }
    }

    float tv = 0.0f;
    switch (axis)
    {
    case GAMEPAD_AXIS_LEFT_X:        tv = g_touchLX.load(std::memory_order_relaxed); break;
    case GAMEPAD_AXIS_LEFT_Y:        tv = g_touchLY.load(std::memory_order_relaxed); break;
    case GAMEPAD_AXIS_RIGHT_X:       tv = g_touchRX.load(std::memory_order_relaxed); break;
    case GAMEPAD_AXIS_RIGHT_Y:       tv = g_touchRY.load(std::memory_order_relaxed); break;
    case GAMEPAD_AXIS_LEFT_TRIGGER:  tv = g_touchL2.load(std::memory_order_relaxed) * 2.0f - 1.0f; break;
    case GAMEPAD_AXIS_RIGHT_TRIGGER: tv = g_touchR2.load(std::memory_order_relaxed) * 2.0f - 1.0f; break;
    default: break;
    }

    if (axis == GAMEPAD_AXIS_LEFT_TRIGGER || axis == GAMEPAD_AXIS_RIGHT_TRIGGER)
        return std::max(v, tv);
    return std::fabs(tv) > std::fabs(v) ? tv : v;
}

int SetGamepadMappings(const char * /*mappings*/) { return 0; }
void SetRearTouchTriggers(bool /*on*/) {}
unsigned GetTouchZones(bool /*front*/) { return 0u; }

bool GetMotionRates(bool on, float *yaw, float *pitch)
{
    if (!on)
    {
        if (g_motionRunning && g_motionManager)
        {
            [g_motionManager stopGyroUpdates];
            g_motionRunning = false;
        }
        return false;
    }
    if (!g_motionManager)
        g_motionManager = [[CMMotionManager alloc] init];
    if (!g_motionManager.gyroAvailable)
        return false;
    if (!g_motionRunning)
    {
        g_motionManager.gyroUpdateInterval = 1.0 / 60.0;
        [g_motionManager startGyroUpdates];
        g_motionRunning = true;
    }
    CMGyroData *gd = g_motionManager.gyroData;
    if (!gd)
        return false;
    // Landscape orientation gyro mapping (radians/sec)
    if (yaw)
        *yaw = static_cast<float>(gd.rotationRate.x);
    if (pitch)
        *pitch = static_cast<float>(gd.rotationRate.y);
    return true;
}

// ---- Audio (AudioToolbox AudioQueue + AVAudioSession) ----

void InitAudioDevice(void)
{
    @autoreleasepool
    {
        AVAudioSession *session = [AVAudioSession sharedInstance];
        [session setCategory:AVAudioSessionCategoryPlayback error:nil];
        [session setPreferredSampleRate:48000.0 error:nil];
        [session setPreferredIOBufferDuration:0.016 error:nil];
        [session setActive:YES error:nil];
    }
    g_audioReady.store(true, std::memory_order_release);
}

void CloseAudioDevice(void)
{
    std::lock_guard<std::mutex> lock(g_audioMutex);
    g_audioPlaying.store(false, std::memory_order_release);
    if (g_audioQueue)
    {
        AudioQueueStop(g_audioQueue, true);
        AudioQueueDispose(g_audioQueue, true);
        g_audioQueue = nullptr;
    }
    g_audioCallback = nullptr;
    g_audioReady.store(false, std::memory_order_release);
}

bool IsAudioDeviceReady(void)
{
    return g_audioReady.load(std::memory_order_acquire);
}

void SetAudioStreamBufferSizeDefault(int size)
{
    if (size >= 256 && size <= 8192)
        g_audioBufferFrames = static_cast<unsigned int>(size);
}

AudioStream LoadAudioStream(unsigned int sampleRate, unsigned int sampleSize, unsigned int channels)
{
    AudioStream s{};
    s.sampleRate = sampleRate ? sampleRate : 48000u;
    s.sampleSize = sampleSize ? sampleSize : 16u;
    s.channels = channels ? channels : 2u;

    std::lock_guard<std::mutex> lock(g_audioMutex);
    if (g_audioQueue)
    {
        AudioQueueStop(g_audioQueue, true);
        AudioQueueDispose(g_audioQueue, true);
        g_audioQueue = nullptr;
    }

    g_audioSampleRate = s.sampleRate;
    g_audioChannels = s.channels;

    AudioStreamBasicDescription fmt{};
    fmt.mSampleRate = static_cast<Float64>(s.sampleRate);
    fmt.mFormatID = kAudioFormatLinearPCM;
    fmt.mFormatFlags = kAudioFormatFlagIsSignedInteger | kAudioFormatFlagIsPacked;
    fmt.mBitsPerChannel = 16;
    fmt.mChannelsPerFrame = s.channels;
    fmt.mFramesPerPacket = 1;
    fmt.mBytesPerFrame = s.channels * sizeof(int16_t);
    fmt.mBytesPerPacket = fmt.mBytesPerFrame;

    OSStatus st = AudioQueueNewOutput(&fmt, audioQueueCallback, nullptr, nullptr, nullptr, 0, &g_audioQueue);
    if (st != noErr || !g_audioQueue)
    {
        std::fprintf(stderr, "[ios:audio] AudioQueueNewOutput failed (%d)\n", static_cast<int>(st));
        return s;
    }

    const UInt32 bytesPerBuf = g_audioBufferFrames * fmt.mBytesPerFrame;
    for (int i = 0; i < 3; ++i)
    {
        AudioQueueAllocateBuffer(g_audioQueue, bytesPerBuf, &g_audioBuffers[i]);
        if (g_audioBuffers[i])
        {
            std::memset(g_audioBuffers[i]->mAudioData, 0, bytesPerBuf);
            g_audioBuffers[i]->mAudioDataByteSize = bytesPerBuf;
        }
    }
    s.buffer = g_audioQueue;
    return s;
}

void SetAudioStreamCallback(AudioStream /*stream*/, AudioCallback callback)
{
    std::lock_guard<std::mutex> lock(g_audioMutex);
    g_audioCallback = callback;
}

void PlayAudioStream(AudioStream /*stream*/)
{
    std::lock_guard<std::mutex> lock(g_audioMutex);
    if (!g_audioQueue)
        return;
    g_audioPlaying.store(true, std::memory_order_release);
    for (int i = 0; i < 3; ++i)
    {
        if (g_audioBuffers[i])
            AudioQueueEnqueueBuffer(g_audioQueue, g_audioBuffers[i], 0, nullptr);
    }
    if (!g_audioPaused.load(std::memory_order_acquire))
        AudioQueueStart(g_audioQueue, nullptr);
}
