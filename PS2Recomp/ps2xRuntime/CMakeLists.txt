cmake_minimum_required(VERSION 3.20)

project(PS2Runtime VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

option(PS2X_ENABLE_RUNNER_UNITY_BUILD "Build ps2EntryRunner with CMake unity build" ON)
set(PS2X_RUNNER_UNITY_BUILD_BATCH_SIZE 32 CACHE STRING "Unity build batch size for ps2EntryRunner")
option(PS2X_ENABLE_RUNNER_PCH "Precompile the heavy runtime headers for ps2EntryRunner" ON)
option(PS2X_ENABLE_SCCACHE "Use sccache as compiler launcher when available" ON)

option(PS2X_ENABLE_RUNTIME_LOGS "Enable PS2 runtime logs" ON)
option(PS2X_ENABLE_AGRESSIVE_LOGS "Enable very verbose/agressive PS2 runtime logs" ON)
option(PS2X_ENABLE_IOP_RPC_TRACE "Log unhandled IOP/SIF RPC trace suggestions" ON)
option(PS2X_STRICT_RETURN_DIAGNOSTICS "Route generated JR $ra returns through runtime branch diagnostics" OFF)
option(PS2X_SHOW_WINDOWS_CONSOLE "Show a console window for ps2EntryRunner on Windows release builds" ON)
option(PS2X_ENABLE_DEBUG_UI "Build the desktop runtime debug UI" ON)

option(PS2X_ENABLE_CCACHE "Use ccache as compiler launcher when available (preferred over sccache)" ON)
if(PS2X_ENABLE_CCACHE)
    find_program(PS2X_CCACHE_PROGRAM ccache)
    if(PS2X_CCACHE_PROGRAM)
        # Content-hashed: unchanged sources (e.g. a header touched but not
        # changed) come back from the cache instead of being recompiled.
        set(CMAKE_C_COMPILER_LAUNCHER "${PS2X_CCACHE_PROGRAM}")
        set(CMAKE_CXX_COMPILER_LAUNCHER "${PS2X_CCACHE_PROGRAM}")
        if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
            # Lets ccache cache sources built with the precompiled header.
            add_compile_options("SHELL:-Xclang -fno-pch-timestamp")
        endif()
        set(PS2X_ENABLE_SCCACHE OFF)
        message(STATUS "Using ccache: ${PS2X_CCACHE_PROGRAM}")
    endif()
endif()

if(PS2X_ENABLE_SCCACHE)
    find_program(PS2X_SCCACHE_PROGRAM sccache)

    if(PS2X_SCCACHE_PROGRAM)
        if(CMAKE_C_COMPILER)
            set(CMAKE_C_COMPILER_LAUNCHER "${PS2X_SCCACHE_PROGRAM}")
        endif()

        set(CMAKE_CXX_COMPILER_LAUNCHER "${PS2X_SCCACHE_PROGRAM}")
        message(STATUS "Using sccache: ${PS2X_SCCACHE_PROGRAM}")
    else()
        message(STATUS "sccache not found; continuing without compiler launcher")
    endif()
endif()

include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/ReleaseMode.cmake")

set(PS2X_IS_VITA OFF)

if((CMAKE_C_COMPILER MATCHES "arm-vita-eabi") OR
    (CMAKE_CXX_COMPILER MATCHES "arm-vita-eabi"))
    set(PS2X_IS_VITA ON)
endif()

set(PS2X_IS_ANDROID OFF)

if(ANDROID)
    set(PS2X_IS_ANDROID ON)
endif()

option(PS2X_IS_IOS "Build native iOS ARM64 (Apple Metal, no JIT) target" OFF)
if(IOS OR CMAKE_SYSTEM_NAME STREQUAL "iOS")
    set(PS2X_IS_IOS ON)
endif()

option(PS2X_VITA_CREATE_PACKAGE "Create Vita eboot/vpk targets" ON)
set(PS2X_VITA_APP_NAME "PS2 Retro X" CACHE STRING "Display name for the Vita bubble")
set(PS2X_VITA_TITLEID "RANJ00001" CACHE STRING "9-character Vita title id")
# Round UP1: the port's version, its one definition (the update check installs a release only when its tag, v<this>, is
# higher: raise it for every release). param.sfo's APP_VER is made from it: 0.1.0 -> 00.10.
set(PS2X_PORT_VERSION "0.7.0" CACHE STRING "The port's version (GitHub tag v<this>)")
string(REGEX MATCH "^([0-9]+)\\.([0-9])\\.([0-9])$" PS2X_PORT_VERSION_OK "${PS2X_PORT_VERSION}")
if(NOT PS2X_PORT_VERSION_OK)
    message(FATAL_ERROR "PS2X_PORT_VERSION '${PS2X_PORT_VERSION}': <major>.<digit>.<digit> wanted (param.sfo has two digits after the dot)")
endif()
set(PS2X_VITA_VERSION "${CMAKE_MATCH_1}.${CMAKE_MATCH_2}${CMAKE_MATCH_3}")
if(CMAKE_MATCH_1 LESS 10)
    string(PREPEND PS2X_VITA_VERSION "0")
endif()
set(PS2X_PORT_DEV "" CACHE STRING "Git hash shown by a dev build (empty: asked from git; none in a PS2X_VITA_RELEASE build)")
set(PS2X_DEFAULT_BOOT_ELF "" CACHE STRING "Guest ELF path passed directly to main() when argv is unavailable")

if(PS2X_IS_VITA)
    if(NOT DEFINED ENV{VITASDK})
        message(FATAL_ERROR "VITASDK is not defined. Configure inside the VitaSDK environment or pass the Vita toolchain file.")
    endif()

    set(PS2X_VITASDK "$ENV{VITASDK}")

    if(NOT EXISTS "${PS2X_VITASDK}/share/vita.cmake")
        message(FATAL_ERROR "Could not find vita.cmake under ${PS2X_VITASDK}/share.")
    endif()

    include("${PS2X_VITASDK}/share/vita.cmake" REQUIRED)
elseif(PS2X_IS_IOS)
    # Native iOS ARM64: uses platform/ios/ (pure Apple Metal, AudioToolbox, GameController, UIKit).
    # Desktop raylib, ImGui, OpenGL, and FFmpeg are omitted.
else()
    include(FetchContent)
    set(FETCHCONTENT_QUIET FALSE)
    set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
    set(BUILD_GAMES OFF CACHE BOOL "" FORCE)

    if(PS2X_IS_ANDROID)
        set(PLATFORM "Android" CACHE STRING "" FORCE)
    endif()

    FetchContent_Declare(
        raylib
        GIT_REPOSITORY "https://github.com/raysan5/raylib.git"
        GIT_TAG "5.5" # we will migrate to 4.2.0 later, trust me it will be better
        GIT_PROGRESS TRUE
    )
    FetchContent_MakeAvailable(raylib)

    if(PS2X_ENABLE_DEBUG_UI AND NOT PS2X_IS_ANDROID)
        FetchContent_Declare(
            imgui
            GIT_REPOSITORY https://github.com/ocornut/imgui.git
            GIT_TAG "v1.92.7-docking"
            GIT_SHALLOW TRUE
        )
        FetchContent_GetProperties(imgui)

        if(NOT imgui_POPULATED)
            FetchContent_Populate(imgui)
        endif()

        set(PS2X_IMGUI_SOURCE_DIR "${imgui_SOURCE_DIR}")

        add_library(imgui STATIC
            "${PS2X_IMGUI_SOURCE_DIR}/imgui.cpp"
            "${PS2X_IMGUI_SOURCE_DIR}/imgui_draw.cpp"
            "${PS2X_IMGUI_SOURCE_DIR}/imgui_tables.cpp"
            "${PS2X_IMGUI_SOURCE_DIR}/imgui_widgets.cpp"
            "${PS2X_IMGUI_SOURCE_DIR}/imgui_demo.cpp"
        )
        target_include_directories(imgui PUBLIC "${PS2X_IMGUI_SOURCE_DIR}")

        FetchContent_Declare(
            rlImGui
            GIT_REPOSITORY https://github.com/raylib-extras/rlImGui.git
            GIT_TAG "Raylib_5_5"
            GIT_SHALLOW TRUE
        )
        FetchContent_GetProperties(rlImGui)

        if(NOT rlimgui_POPULATED)
            FetchContent_Populate(rlImGui)
        endif()

        set(PS2X_RLIMGUI_SOURCE_DIR "${rlimgui_SOURCE_DIR}")

        add_library(rlImGui STATIC
            "${PS2X_RLIMGUI_SOURCE_DIR}/rlImGui.cpp"
        )
        target_include_directories(rlImGui PUBLIC "${PS2X_RLIMGUI_SOURCE_DIR}")
        target_link_libraries(rlImGui PUBLIC raylib imgui)
    endif()
endif()

add_library(ps2_host_backend INTERFACE)

set(PS2X_DEFAULT_BOOT_ELF_DEFINE "")

if(PS2X_DEFAULT_BOOT_ELF)
    set(PS2X_DEFAULT_BOOT_ELF_DEFINE "${PS2X_DEFAULT_BOOT_ELF}")
    string(REPLACE "\\" "\\\\" PS2X_DEFAULT_BOOT_ELF_DEFINE "${PS2X_DEFAULT_BOOT_ELF_DEFINE}")
    string(REPLACE "\"" "\\\"" PS2X_DEFAULT_BOOT_ELF_DEFINE "${PS2X_DEFAULT_BOOT_ELF_DEFINE}")
endif()

# The Vita: the raylib subset the runtime uses (platform/vita/raylib), video through vitaGL (GXM), sound and controls
# through the system libraries (sceAudioOut, sceCtrl, sceTouch). Round SZ2: SDL2 (its audio only) and the other Vita
# build (raylib-vita on the PowerVR GLES modules, PS2X_VITA_SDL2_SHIM=OFF, unused since the vitaGL build) are gone;
# the sources keep the macro PS2X_VITA_SDL2_SHIM as the name of this build.
if(PS2X_IS_VITA)
    set(PS2X_VITA_PREFIX "${PS2X_VITASDK}/arm-vita-eabi")
    # A vitaGL build of our own (headers and library), or the SDK's.
    set(PS2X_VITA_VITAGL_DIR "" CACHE PATH "vitaGL source tree with libvitaGL.a built (empty: the SDK's)")
    set(PS2X_VITA_VITAGL vitaGL)
    if(PS2X_VITA_VITAGL_DIR)
        set(PS2X_VITA_VITAGL "${PS2X_VITA_VITAGL_DIR}/libvitaGL.a")
    endif()
    add_library(ps2x_vita_raylib STATIC "${CMAKE_CURRENT_SOURCE_DIR}/platform/vita/raylib/raylib_vita.cpp")
    if(PS2X_VITA_VITAGL_DIR)
        target_include_directories(ps2x_vita_raylib BEFORE PUBLIC "${PS2X_VITA_VITAGL_DIR}/source")
    endif()
    target_include_directories(ps2x_vita_raylib PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/platform/vita/raylib"
        "${PS2X_VITA_PREFIX}/include")
    target_link_libraries(ps2x_vita_raylib PUBLIC
        # Video: vitaGL on GXM, shaders compiled at run time (libshacccg).
        ${PS2X_VITA_VITAGL} vitashark SceShaccCgExt mathneon SceShaccCg_stub taihen_stub
        SceDisplay_stub SceCtrl_stub SceTouch_stub SceGxm_stub SceAudio_stub SceAudioIn_stub
        SceSysmodule_stub SceHid_stub SceMotion_stub SceAppMgr_stub SceAppUtil_stub
        SceCommonDialog_stub SceIme_stub ScePower_stub SceLibKernel_stub SceProcessmgr_stub
        SceKernelDmacMgr_stub SceIofilemgr_stub SceRtc_stub
        # Round M1 (SOTC_M1PMU): libperf, loaded at run time only when asked (weak: a firmware without it still boots).
        ScePerf_stub_weak
        # Whole archive: libstdc++ checks for pthread through weak symbols;
        # without them std::call_once / std::thread throw "Unknown error".
        # (One item: round UP1's libraries made CMake move pthread out from between the two flags.)
        -Wl,--whole-archive,-lpthread,--no-whole-archive
        m c)
    target_compile_definitions(ps2_host_backend INTERFACE PLATFORM_VITA PS2X_VITA_SDL2_SHIM=1)
    target_link_libraries(ps2_host_backend INTERFACE ps2x_vita_raylib)
elseif(PS2X_IS_IOS)
    add_library(ps2x_ios_raylib STATIC
        "${CMAKE_CURRENT_SOURCE_DIR}/platform/ios/raylib/raylib_ios.mm"
        "${CMAKE_CURRENT_SOURCE_DIR}/platform/ios/ios_main.mm"
    )
    set_source_files_properties(
        "${CMAKE_CURRENT_SOURCE_DIR}/platform/ios/raylib/raylib_ios.mm"
        "${CMAKE_CURRENT_SOURCE_DIR}/platform/ios/ios_main.mm"
        PROPERTIES
            COMPILE_OPTIONS "-fobjc-arc"
            SKIP_PRECOMPILE_HEADERS ON
            SKIP_UNITY_BUILD_INCLUSION ON
    )
    target_include_directories(ps2x_ios_raylib PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/platform/ios/raylib"
        "${CMAKE_CURRENT_SOURCE_DIR}/platform/ios"
        "${CMAKE_CURRENT_SOURCE_DIR}/include"
    )
    target_link_libraries(ps2x_ios_raylib PUBLIC
        "-framework Metal"
        "-framework QuartzCore"
        "-framework UIKit"
        "-framework Foundation"
        "-framework AudioToolbox"
        "-framework AVFoundation"
        "-framework GameController"
        "-framework CoreMotion"
        "-framework CoreGraphics"
        "-framework ImageIO"
        "-framework UniformTypeIdentifiers"
    )
    target_compile_definitions(ps2_host_backend INTERFACE PLATFORM_IOS=1 PS2X_IOS_METAL_SHIM=1)
    target_link_libraries(ps2_host_backend INTERFACE ps2x_ios_raylib)
else()
    target_link_libraries(ps2_host_backend INTERFACE raylib)

    if(PS2X_IS_ANDROID)
        target_link_libraries(ps2_host_backend INTERFACE log android)
    endif()
endif()

if(PS2X_IS_ANDROID OR PS2X_IS_IOS)
    set(PS2X_ENABLE_FFMPEG_DEFAULT OFF)
else()
    set(PS2X_ENABLE_FFMPEG_DEFAULT ON)
endif()

option(PS2X_ENABLE_FFMPEG "Enable FFmpeg-backed MPEG video decoding" ${PS2X_ENABLE_FFMPEG_DEFAULT})

if(NOT PS2X_ENABLE_FFMPEG)
    message(STATUS "FFmpeg disabled; MPEG video decode falls back to stub frames")
    add_library(ffmpeg INTERFACE)
elseif(WIN32)
    include(ExternalProject)

    set(FFMPEG_PREBUILT_TAG "n7.1-241205")
    set(FFMPEG_PREBUILT_URL
        "https://github.com/System233/ffmpeg-msvc-prebuilt/releases/download/${FFMPEG_PREBUILT_TAG}/ffmpeg-${FFMPEG_PREBUILT_TAG}-lgpl-amd64-shared.zip")

    set(FFMPEG_PREFIX_DIR "${CMAKE_BINARY_DIR}/ThirdParty/ffmpeg-prefix")
    set(FFMPEG_SOURCE_DIR "${FFMPEG_PREFIX_DIR}/src/ffmpeg_external")
    set(FFMPEG_INCLUDE_DIR "${FFMPEG_SOURCE_DIR}/include")
    set(FFMPEG_LIB_DIR "${FFMPEG_SOURCE_DIR}/bin")
    set(FFMPEG_BIN_DIR "${FFMPEG_SOURCE_DIR}/bin")

    ExternalProject_Add(ffmpeg_external
        URL "${FFMPEG_PREBUILT_URL}"
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE
        PREFIX "${FFMPEG_PREFIX_DIR}"
        CONFIGURE_COMMAND ""
        BUILD_COMMAND ""
        INSTALL_COMMAND ""
        BUILD_BYPRODUCTS
        "${FFMPEG_LIB_DIR}/avcodec.lib"
        "${FFMPEG_LIB_DIR}/avformat.lib"
        "${FFMPEG_LIB_DIR}/avutil.lib"
        "${FFMPEG_LIB_DIR}/swresample.lib"
        "${FFMPEG_LIB_DIR}/swscale.lib"
    )

    # Link against the import libraries shipped with the Windows DLLs.
    add_library(ffmpeg_avcodec STATIC IMPORTED GLOBAL)
    set_target_properties(ffmpeg_avcodec PROPERTIES
        IMPORTED_LOCATION "${FFMPEG_LIB_DIR}/avcodec.lib"
        INTERFACE_INCLUDE_DIRECTORIES "${FFMPEG_INCLUDE_DIR}"
    )
    add_dependencies(ffmpeg_avcodec ffmpeg_external)

    add_library(ffmpeg_avformat STATIC IMPORTED GLOBAL)
    set_target_properties(ffmpeg_avformat PROPERTIES
        IMPORTED_LOCATION "${FFMPEG_LIB_DIR}/avformat.lib"
        INTERFACE_INCLUDE_DIRECTORIES "${FFMPEG_INCLUDE_DIR}"
    )
    add_dependencies(ffmpeg_avformat ffmpeg_external)

    add_library(ffmpeg_avutil STATIC IMPORTED GLOBAL)
    set_target_properties(ffmpeg_avutil PROPERTIES
        IMPORTED_LOCATION "${FFMPEG_LIB_DIR}/avutil.lib"
        INTERFACE_INCLUDE_DIRECTORIES "${FFMPEG_INCLUDE_DIR}"
    )
    add_dependencies(ffmpeg_avutil ffmpeg_external)

    add_library(ffmpeg_swresample STATIC IMPORTED GLOBAL)
    set_target_properties(ffmpeg_swresample PROPERTIES
        IMPORTED_LOCATION "${FFMPEG_LIB_DIR}/swresample.lib"
        INTERFACE_INCLUDE_DIRECTORIES "${FFMPEG_INCLUDE_DIR}"
    )
    add_dependencies(ffmpeg_swresample ffmpeg_external)

    add_library(ffmpeg_swscale STATIC IMPORTED GLOBAL)
    set_target_properties(ffmpeg_swscale PROPERTIES
        IMPORTED_LOCATION "${FFMPEG_LIB_DIR}/swscale.lib"
        INTERFACE_INCLUDE_DIRECTORIES "${FFMPEG_INCLUDE_DIR}"
    )
    add_dependencies(ffmpeg_swscale ffmpeg_external)

    add_library(ffmpeg INTERFACE)
    target_link_libraries(ffmpeg INTERFACE
        ffmpeg_avcodec
        ffmpeg_avformat
        ffmpeg_avutil
        ffmpeg_swresample
        ffmpeg_swscale
        bcrypt
        secur32
        ws2_32
        user32
        advapi32
        ole32
        shell32
    )

    set(PS2X_FFMPEG_BIN_DIR "${FFMPEG_BIN_DIR}" CACHE INTERNAL "Directory containing FFmpeg runtime DLLs")
    set(PS2X_COPY_FFMPEG_DLLS_SCRIPT
        "${CMAKE_CURRENT_SOURCE_DIR}/cmake/CopyFfmpegDlls.cmake"
        CACHE INTERNAL
        "Script used to stage FFmpeg runtime DLLs beside executables")
else()
    find_package(PkgConfig REQUIRED)
    pkg_check_modules(FFMPEG REQUIRED IMPORTED_TARGET GLOBAL
        libavcodec
        libavformat
        libavutil
        libswresample
        libswscale
    )

    add_library(ffmpeg INTERFACE)
    target_link_libraries(ffmpeg INTERFACE PkgConfig::FFMPEG)
endif()

function(ps2x_stage_ffmpeg_runtime_dlls target_name)
    if(NOT WIN32)
        return()
    endif()

    if(NOT PS2X_FFMPEG_BIN_DIR OR NOT PS2X_COPY_FFMPEG_DLLS_SCRIPT)
        return()
    endif()

    if(TARGET ffmpeg_external)
        add_dependencies(${target_name} ffmpeg_external)
    endif()

    add_custom_command(
        TARGET ${target_name} POST_BUILD
        COMMAND "${CMAKE_COMMAND}"
        "-Dsource_dir=${PS2X_FFMPEG_BIN_DIR}"
        "-Ddest_dir=$<TARGET_FILE_DIR:${target_name}>"
        -P "${PS2X_COPY_FFMPEG_DLLS_SCRIPT}"
        VERBATIM
    )
endfunction()

add_library(ps2_runtime STATIC
    src/lib/game_overrides.cpp
    src/lib/ps2_memory.cpp
    src/lib/ps2_pad.cpp
    src/lib/host_menu.cpp
    src/lib/vita_clock_log.cpp
    src/lib/game_text.cpp
    src/lib/options_pages.cpp
    src/lib/play_state.cpp
    src/lib/ps2_rom_device.cpp
    src/lib/ps2_vfs.cpp
    src/lib/ps2_runtime.cpp
)
# Round HX1 / RT2: native-only platforms (PS Vita, iOS) skip the emulated GS, GIF arbiter,
# VIF1 walker, VU0/VU1 interpreter/microcode, and emulated IOP — keeping only native rendering and sound.
set(PS2X_NATIVE_ONLY OFF)
if(PS2X_IS_VITA OR PS2X_IS_IOS)
    set(PS2X_NATIVE_ONLY ON)
    target_compile_definitions(ps2_runtime PUBLIC PS2X_NATIVE_ONLY=1)
endif()

if(NOT PS2X_NATIVE_ONLY)
    target_sources(ps2_runtime PRIVATE src/lib/gs/ps2_gif_arbiter.cpp src/lib/gs/gs_frontend.cpp src/lib/ps2_vif1_interpreter.cpp)
    target_sources(ps2_runtime PRIVATE src/lib/ps2_iop_host.cpp) # (round RT2: the IOP library's host, the Mac only)
endif()

# The GS rasterizers (CPU, OpenGL, the raster thread in front of them): the Mac only. Round HX1: native-only builds draw with the
# native renderer alone and have no GS picture.
if(NOT PS2X_NATIVE_ONLY)
    # (Round RT1: the GS local memory's swizzle code too: never linked into native-only builds.)
    target_sources(ps2_runtime PRIVATE src/lib/gs/gs_cpu_backend.cpp src/lib/gs/gs_async_backend.cpp src/lib/gs/ps2_gs_memory.cpp)
    target_sources(ps2_runtime PRIVATE src/lib/gs/gs_hw_backend.cpp)
    # Round HX1: the VU0 / VU1 interpreter and its recompiled microcode: the Mac only.
    target_sources(ps2_runtime PRIVATE src/lib/vu/ps2_vu1_core.cpp src/lib/vu/ps2_vu1_upper.cpp src/lib/vu/ps2_vu1_lower.cpp src/lib/vu/ps2_vu1_rec.cpp)
endif()

# Round RT1: the VU0 / FPU macros' self test (ps2_macro_selftest.cpp, PS2X_MACRO_SELFTEST=<millions> at the start): a check
# build's only; it was compiled into every build.
option(PS2X_MACRO_SELFTEST "Check build: the generated code's VU0 / FPU macros against their old forms (PS2X_MACRO_SELFTEST env)" OFF)
if(PS2X_MACRO_SELFTEST)
    target_sources(ps2_runtime PRIVATE src/lib/ps2_macro_selftest.cpp)
    target_compile_definitions(ps2_runtime PRIVATE PS2X_MACRO_SELFTEST=1)
endif()

# Round UP1: the only file that knows the port's version (PS2X_PORT_VERSION; a dev build adds the git hash).
target_sources(ps2_runtime PRIVATE src/lib/port_version.cpp)
set(PS2X_PORT_DEV_NOW "${PS2X_PORT_DEV}")
if(NOT PS2X_PORT_DEV_NOW AND NOT PS2X_VITA_RELEASE)
    execute_process(COMMAND git -C "${CMAKE_CURRENT_SOURCE_DIR}" rev-parse --short=8 HEAD OUTPUT_VARIABLE PS2X_PORT_DEV_NOW
        OUTPUT_STRIP_TRAILING_WHITESPACE ERROR_QUIET)
endif()
set(PS2X_PORT_DEFS CELOSIA_PORT_VERSION="${PS2X_PORT_VERSION}")
if(PS2X_PORT_DEV_NOW AND NOT PS2X_VITA_RELEASE)
    list(APPEND PS2X_PORT_DEFS CELOSIA_PORT_DEV="${PS2X_PORT_DEV_NOW}")
endif()
set_source_files_properties(src/lib/port_version.cpp PROPERTIES COMPILE_DEFINITIONS "${PS2X_PORT_DEFS}" SKIP_UNITY_BUILD_INCLUSION ON SKIP_PRECOMPILE_HEADERS ON)

# Native renderer: the front picks Metal (macOS, iOS) or OpenGL (macOS with
# SOTC_NATIVE_GL=1, the Vita through vitaGL).
target_sources(ps2_runtime PRIVATE src/lib/native/native_renderer.cpp src/lib/native/native_recorder.cpp
    src/lib/native/texture_pack.cpp)
if(NOT PS2X_IS_IOS)
    target_sources(ps2_runtime PRIVATE src/lib/native/native_renderer_gl.cpp)
endif()
# The scene recorder's blocks are zlib-compressed (the Vita SDK has libz).
target_link_libraries(ps2_runtime PUBLIC z)

# GPU GS rasterizer (Metal) on macOS only; iOS uses native_renderer_metal.mm alone (PS2X_NATIVE_ONLY).
if(NOT APPLE AND NOT PS2X_NATIVE_ONLY)
    target_sources(ps2_runtime PRIVATE src/lib/gs/gs_metal_raster_stub.cpp)
endif()
if(APPLE)
    if(PS2X_IS_IOS)
        target_sources(ps2_runtime PRIVATE src/lib/native/native_renderer_metal.mm)
        set_source_files_properties(src/lib/native/native_renderer_metal.mm PROPERTIES SKIP_PRECOMPILE_HEADERS ON SKIP_UNITY_BUILD_INCLUSION ON)
        target_link_libraries(ps2_runtime PUBLIC "-framework Metal" "-framework Foundation")
    else()
        target_sources(ps2_runtime PRIVATE src/lib/gs/metal/gs_metal_raster.mm src/lib/native/native_renderer_metal.mm)
        set_source_files_properties(src/lib/gs/metal/gs_metal_raster.mm src/lib/native/native_renderer_metal.mm PROPERTIES SKIP_PRECOMPILE_HEADERS ON SKIP_UNITY_BUILD_INCLUSION ON)
        target_link_libraries(ps2_runtime PUBLIC "-framework Metal" "-framework Foundation" "-framework OpenGL")
    endif()
    target_compile_definitions(ps2_runtime PUBLIC PS2X_HAVE_METAL=1)
endif()

if(PS2X_ENABLE_RUNTIME_LOGS)
    target_compile_definitions(ps2_runtime PUBLIC
        PS2_RUNTIME_LOGS=1
    )
endif()

if(PS2X_ENABLE_AGRESSIVE_LOGS)
    target_compile_definitions(ps2_runtime PUBLIC
        AGRESSIVE_LOGS=1
        PS2_FUNCTION_LOG_TRACKER=1
    )
endif()

if(PS2X_ENABLE_IOP_RPC_TRACE)
    target_compile_definitions(ps2_runtime PUBLIC
        PS2X_ENABLE_IOP_RPC_TRACE=1
    )
else()
    target_compile_definitions(ps2_runtime PUBLIC
        PS2X_ENABLE_IOP_RPC_TRACE=0
    )
endif()

if(PS2X_STRICT_RETURN_DIAGNOSTICS)
    target_compile_definitions(ps2_runtime PUBLIC
        PS2X_STRICT_RETURN_DIAGNOSTICS=1
    )
endif()

target_compile_definitions(ps2_runtime PRIVATE
    PS2X_HAS_FFMPEG=$<BOOL:${PS2X_ENABLE_FFMPEG}>
)

file(GLOB_RECURSE KERNEL_SRC_FILES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/lib/Kernel/*.cpp"
)
# Round RT2: on the Vita no SIF and no IOP: the SDK's SIF entry points are Syscalls/SifVita.cpp (host answers: the sound
# blocks, the module records, libdbc's calls); the SIF / RPC model (Stubs/SIF.cpp, Syscalls/RPC.cpp, Stubs/RPC.cpp) and the
# IOP host adapter are the Mac build's only.
if(PS2X_NATIVE_ONLY)
    list(FILTER KERNEL_SRC_FILES EXCLUDE REGEX "/Kernel/(Stubs/SIF|Syscalls/RPC|Stubs/RPC)\\.cpp$")
else()
    list(FILTER KERNEL_SRC_FILES EXCLUDE REGEX "/Kernel/Syscalls/SifVita\\.cpp$")
endif()

target_sources(ps2_runtime PRIVATE
    ${KERNEL_SRC_FILES}
)

# Directories holding the recompiled game code (and any hand-written game
# overrides). Defaults to src/runner; projects can keep generated code out of
# the source tree by pointing this at their own directories.
set(PS2X_RUNNER_DIRS "${CMAKE_CURRENT_SOURCE_DIR}/src/runner" CACHE STRING "Directories with ps2EntryRunner sources")
set(RUNNER_SRC_FILES)
foreach(runner_dir IN LISTS PS2X_RUNNER_DIRS)
    file(GLOB runner_dir_files CONFIGURE_DEPENDS "${runner_dir}/*.cpp")
    list(APPEND RUNNER_SRC_FILES ${runner_dir_files})
endforeach()
# Sources left out of the runner (a regex on the full path; empty: none). ./celosia setup's early stages
# (only some modules recompiled yet) leave out the lifted batches (game/overrides/decomp_lift*_NN.cpp): they
# call recompiled functions of every module by name, which exist only once the whole game is recompiled.
set(PS2X_RUNNER_EXCLUDE_REGEX "" CACHE STRING "Regex of ps2EntryRunner sources to leave out (empty: none)")
# Round HX1: no VU on the Vita: the recompiled VU1 microcode (vu1rec_* / vu1fast_*) and the native VU1 world loop
# (game/overrides/sotc_vu1_world.cpp) are the Mac build's only.
if(PS2X_NATIVE_ONLY)
    list(FILTER RUNNER_SRC_FILES EXCLUDE REGEX "/(vu1rec_[0-9a-f]+|vu1fast_[0-9a-f]+|sotc_vu1_world)\\.cpp$")
endif()
if(PS2X_RUNNER_EXCLUDE_REGEX)
    list(FILTER RUNNER_SRC_FILES EXCLUDE REGEX "${PS2X_RUNNER_EXCLUDE_REGEX}")
endif()
# Round X1 (docs/decomp_x1_delete.md section 5): generated bodies that cannot run in the default configuration
# (game/runner_dead.txt, written by tools/x1_dead_generated.py: each held by a lifted function that never gives its slot
# back by default, no other slot, no caller) are left out of the build. Their symbols stay (register_functions.cpp, the
# lift registrars and the KNOWN macros take their addresses): a generated translation unit defines every one as the same
# stub, which runs the lifted copy of the function at pc (game/overrides/sotc_decomp.cpp, ps2xDeadGenerated). Applied only when the lifted batches and
# the overrides are in the build; the generated files themselves are not touched, so a regenerated runner keeps working.
# Empty: every generated body is built, as before round X1.
set(PS2X_RUNNER_DEAD_LIST "${CMAKE_CURRENT_SOURCE_DIR}/../../game/runner_dead.txt" CACHE FILEPATH "List of generated function bodies left out of ps2EntryRunner (empty: none)")
set(PS2X_RUNNER_NATIVE_LIST "${CMAKE_CURRENT_SOURCE_DIR}/../../game/runner_native.txt" CACHE FILEPATH "List of generated function bodies a native replaces (empty: none)")
set(PS2X_DEAD_GENERATED 0)
if(PS2X_RUNNER_DEAD_LIST AND EXISTS "${PS2X_RUNNER_DEAD_LIST}")
    set(PS2X_DEAD_HAS_LIFTS OFF)
    set(PS2X_DEAD_HAS_DECOMP OFF)
    foreach(PS2X_SOURCE IN LISTS RUNNER_SRC_FILES)
        if(PS2X_SOURCE MATCHES "/overrides/decomp_liftd[0-9]+_[0-9]+\\.cpp$")
            set(PS2X_DEAD_HAS_LIFTS ON)
        elseif(PS2X_SOURCE MATCHES "/overrides/sotc_decomp\\.cpp$")
            set(PS2X_DEAD_HAS_DECOMP ON)
        endif()
    endforeach()
    if(PS2X_DEAD_HAS_LIFTS AND PS2X_DEAD_HAS_DECOMP)
        file(STRINGS "${PS2X_RUNNER_DEAD_LIST}" PS2X_DEAD_NAMES REGEX "^[A-Za-z_][A-Za-z0-9_]*_0x[0-9a-f]+$")
        set(PS2X_DEAD_PATHS)
        set(PS2X_DEAD_STUBS "")
        foreach(runner_dir IN LISTS PS2X_RUNNER_DIRS)
            if(EXISTS "${runner_dir}/register_functions.cpp")
                foreach(PS2X_DEAD_NAME IN LISTS PS2X_DEAD_NAMES)
                    if(EXISTS "${runner_dir}/${PS2X_DEAD_NAME}.cpp")
                        list(APPEND PS2X_DEAD_PATHS "${runner_dir}/${PS2X_DEAD_NAME}.cpp")
                        string(APPEND PS2X_DEAD_STUBS "DEAD(${PS2X_DEAD_NAME})\n")
                    endif()
                endforeach()
            endif()
        endforeach()
        # Round NB1 (docs/decomp_nb1.md): the bodies whose symbol a native defines (game/overrides/nb_native_*.cpp): left out, no stub.
        if(EXISTS "${PS2X_RUNNER_NATIVE_LIST}")
            file(STRINGS "${PS2X_RUNNER_NATIVE_LIST}" PS2X_NATIVE_NAMES REGEX "^[A-Za-z_][A-Za-z0-9_]*_0x[0-9a-f]+$")
            foreach(runner_dir IN LISTS PS2X_RUNNER_DIRS)
                foreach(PS2X_NATIVE_NAME IN LISTS PS2X_NATIVE_NAMES)
                    if(EXISTS "${runner_dir}/${PS2X_NATIVE_NAME}.cpp")
                        list(APPEND PS2X_DEAD_PATHS "${runner_dir}/${PS2X_NATIVE_NAME}.cpp")
                    endif()
                endforeach()
            endforeach()
            # A forward that drops a result its callers read stops the build (tools/nb_check.py).
            find_program(PS2X_PYTHON3 python3)
            if(PS2X_PYTHON3 AND EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/nb_check.py")
                execute_process(COMMAND "${PS2X_PYTHON3}" "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/nb_check.py" "${CMAKE_CURRENT_SOURCE_DIR}/../.." RESULT_VARIABLE PS2X_NB_RESULT OUTPUT_VARIABLE PS2X_NB_TEXT)
                message(STATUS "Runner: ${PS2X_NB_TEXT}")
                if(NOT PS2X_NB_RESULT EQUAL 0)
                    message(FATAL_ERROR "round NB1: a forward drops a result its callers read (tools/nb_check.py)")
                endif()
            endif()
        endif()
        list(LENGTH PS2X_DEAD_PATHS PS2X_DEAD_GENERATED)
        # Round CO1: no left-out body may still be reachable (a hook's saved slot, a native's recompiled(), a jump into the
        # middle): tools/co1_reach.py, an error at configure time.
        set(PS2X_REACH_TOOL "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/co1_reach.py")
        find_program(PS2X_PYTHON3 python3)
        if(PS2X_DEAD_GENERATED GREATER 0 AND PS2X_PYTHON3 AND EXISTS "${PS2X_REACH_TOOL}")
            foreach(runner_dir IN LISTS PS2X_RUNNER_DIRS)
                if(EXISTS "${runner_dir}/register_functions.cpp")
                    execute_process(COMMAND "${PS2X_PYTHON3}" "${PS2X_REACH_TOOL}" --runner "${runner_dir}"
                                    RESULT_VARIABLE PS2X_REACH_RESULT OUTPUT_VARIABLE PS2X_REACH_TEXT)
                    message(STATUS "Runner: ${PS2X_REACH_TEXT}")
                    if(NOT PS2X_REACH_RESULT EQUAL 0)
                        message(FATAL_ERROR "game/runner_dead.txt leaves out bodies that are still reachable (tools/co1_reach.py): rerun tools/co1_twins.py and tools/x1_dead_generated.py")
                    endif()
                endif()
            endforeach()
        endif()
        if(PS2X_DEAD_GENERATED GREATER 0)
            list(REMOVE_ITEM RUNNER_SRC_FILES ${PS2X_DEAD_PATHS})
            set(PS2X_DEAD_STUB_FILE "${CMAKE_CURRENT_BINARY_DIR}/ps2x_dead_generated.cpp")
            set(PS2X_DEAD_STUB_TEXT "// Generated by CMake from ${PS2X_RUNNER_DEAD_LIST} (rounds X1, CO1): the generated bodies left out of the build, every\n// one the same function (game/overrides/sotc_decomp.cpp: the lifted copy of the function at pc, or a stop).\n#include <cstdint>\n#include <ps2_recompiled_functions.h>\n\nvoid ps2xDeadGenerated(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\nextern \"C\" void ps2xDeadBody(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2xDeadGenerated(rdram, ctx, runtime); }\n#if defined(__ELF__)\n#define DEAD(name) void name(uint8_t *, R5900Context *, PS2Runtime *) __attribute__((alias(\"ps2xDeadBody\")));\n#else\n#define DEAD(name) void name(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { ps2xDeadGenerated(rdram, ctx, runtime); }\n#endif\n\n${PS2X_DEAD_STUBS}")
            set(PS2X_DEAD_STUB_OLD "")
            if(EXISTS "${PS2X_DEAD_STUB_FILE}")
                file(READ "${PS2X_DEAD_STUB_FILE}" PS2X_DEAD_STUB_OLD)
            endif()
            if(NOT PS2X_DEAD_STUB_OLD STREQUAL PS2X_DEAD_STUB_TEXT)
                file(WRITE "${PS2X_DEAD_STUB_FILE}" "${PS2X_DEAD_STUB_TEXT}")
            endif()
            list(APPEND RUNNER_SRC_FILES "${PS2X_DEAD_STUB_FILE}")
            set_source_files_properties("${PS2X_DEAD_STUB_FILE}" PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
        endif()
        message(STATUS "Runner: ${PS2X_DEAD_GENERATED} generated bodies left out (${PS2X_RUNNER_DEAD_LIST})")
    else()
        message(STATUS "Runner: the dead-body list not applied (no lifted batches or overrides in the build)")
    endif()
endif()

# Round SZ2 (docs/sz2_size.md): the Vita's function table as data. The runner's register_functions.cpp fills it in one
# constructor of 56 673 stores (448 KB of code, 113 346 MOVW / MOVT relocations); tools/sz2_regtable.py writes the same
# table as a const list of the 9 076 functions and a byte stream of the slots (112 KB of .rodata) with a fill loop, into
# the build directory, at the same place in the source list (the same unity batch and constructor order). The runner's
# file is not changed (the tools that read it still do). PS2X_VITA_PACKED_FUNCTION_TABLE=OFF: the runner's file as it is.
option(PS2X_VITA_PACKED_FUNCTION_TABLE "Vita: the function table's initialiser as data (tools/sz2_regtable.py)" ON)
if(PS2X_IS_VITA AND PS2X_VITA_PACKED_FUNCTION_TABLE)
    find_program(PS2X_PYTHON3 python3)
    set(PS2X_REGTABLE_TOOL "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/sz2_regtable.py")
    foreach(runner_dir IN LISTS PS2X_RUNNER_DIRS)
        set(PS2X_REGTABLE_IN "${runner_dir}/register_functions.cpp")
        list(FIND RUNNER_SRC_FILES "${PS2X_REGTABLE_IN}" PS2X_REGTABLE_AT)
        if(PS2X_REGTABLE_AT GREATER_EQUAL 0 AND PS2X_PYTHON3 AND EXISTS "${PS2X_REGTABLE_TOOL}")
            set(PS2X_REGTABLE_OUT "${CMAKE_CURRENT_BINARY_DIR}/register_functions_packed.cpp")
            execute_process(COMMAND "${PS2X_PYTHON3}" "${PS2X_REGTABLE_TOOL}" "${PS2X_REGTABLE_IN}" "${PS2X_REGTABLE_OUT}"
                            RESULT_VARIABLE PS2X_REGTABLE_RESULT OUTPUT_VARIABLE PS2X_REGTABLE_TEXT ERROR_VARIABLE PS2X_REGTABLE_ERR)
            if(NOT PS2X_REGTABLE_RESULT EQUAL 0)
                message(FATAL_ERROR "tools/sz2_regtable.py failed on ${PS2X_REGTABLE_IN}: ${PS2X_REGTABLE_ERR}")
            endif()
            message(STATUS "Runner: ${PS2X_REGTABLE_TEXT}")
            list(REMOVE_AT RUNNER_SRC_FILES ${PS2X_REGTABLE_AT})
            list(INSERT RUNNER_SRC_FILES ${PS2X_REGTABLE_AT} "${PS2X_REGTABLE_OUT}")
            set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${PS2X_REGTABLE_IN}" "${PS2X_REGTABLE_TOOL}")
        endif()
    endforeach()
endif()

set(RUNNER_MAIN_CPP "${CMAKE_CURRENT_SOURCE_DIR}/src/runner/main.cpp")
set(ROOT_MAIN_CPP "${CMAKE_CURRENT_SOURCE_DIR}/src/main.cpp")

if(EXISTS "${RUNNER_MAIN_CPP}")
    list(APPEND RUNNER_SRC_FILES "${RUNNER_MAIN_CPP}")
elseif(EXISTS "${ROOT_MAIN_CPP}")
    list(APPEND RUNNER_SRC_FILES "${ROOT_MAIN_CPP}")
endif()

if(PS2X_IS_ANDROID)
    add_library(ps2EntryRunner SHARED
        ${RUNNER_SRC_FILES}
    )

    target_link_options(ps2EntryRunner PRIVATE "-Wl,--undefined=ANativeActivity_onCreate")
else()
    add_executable(ps2EntryRunner
        ${RUNNER_SRC_FILES}
    )
    if(PS2X_IS_IOS)
        set_target_properties(ps2EntryRunner PROPERTIES MACOSX_BUNDLE FALSE)
    endif()
endif()

if(PS2X_ENABLE_RUNNER_UNITY_BUILD)
    set_target_properties(ps2EntryRunner PROPERTIES
        UNITY_BUILD ON
        UNITY_BUILD_BATCH_SIZE "${PS2X_RUNNER_UNITY_BUILD_BATCH_SIZE}"
    )
endif()

# Round F1: the Mac build's unity batches collide on main (the same anonymous-namespace names in neighbours: CurveRegs,
# EulerRegs, D3ScaleMatrixOut; round X1 deleted the a*_typed_check.cpp files): those files are translation units of their own
# there by default (-DPS2X_RUNNER_UNITY_SKIP=... overrides the list). The Vita's batches are unchanged.
if(NOT DEFINED PS2X_RUNNER_UNITY_SKIP AND NOT PS2X_IS_VITA)
    set(PS2X_RUNNER_UNITY_SKIP "decomp_gaze.cpp;decomp_hot46h.cpp")
endif()

# Runner sources built as translation units of their own (names without .cpp; empty: none): a few generated bodies put back
# after a build keep the other unity batches as they were, so only they are compiled.
set(PS2X_RUNNER_ALONE "" CACHE STRING "Runner sources kept out of the unity batches")
foreach(PS2X_SOURCE IN LISTS RUNNER_SRC_FILES)
    get_filename_component(PS2X_SOURCE_NAME "${PS2X_SOURCE}" NAME_WE)
    if(PS2X_SOURCE_NAME IN_LIST PS2X_RUNNER_ALONE)
        set_source_files_properties("${PS2X_SOURCE}" PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
    endif()
endforeach()

# Lean copies of hot recompiled functions (game/overrides/lean_*.cpp): they
# rename the functions they hold (lean/renames.inc), so each is a
# translation unit of its own.
foreach(PS2X_SOURCE IN LISTS RUNNER_SRC_FILES)
    if(PS2X_SOURCE MATCHES "/overrides/lean_[^/]*\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
    endif()
    # Decomp D2: the lifted batches (decomp_liftd*_NN.cpp, D4: decomp_liftalt_NN.cpp; tools/lift_d1.py) are large and share namespace lift_d1:
    # each a translation unit of its own (a guest function named like a libm one, D1's fabsf, stays out of the
    # other batches; they build in parallel).
    if(PS2X_SOURCE MATCHES "/overrides/decomp_lift(d[0-9]+|alt)_[0-9]+\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
    endif()
    # Round NB1 (nb_*.cpp, tools/nb_decomp.py): translation units of their own; the game's data is one memory block read through many
    # types, and its integers wrap. Round ZL12 (docs/decomp_zl12.md): -frounding-math, no compile-time folding of an inexact float operation
    # in round to nearest (the recompiled body computes it at run time in the thread's rounding mode).
    if(PS2X_SOURCE MATCHES "/overrides/nb_[^/]*\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON COMPILE_OPTIONS "-fno-strict-aliasing;-fwrapv;-ffp-contract=off;-frounding-math")
        # (GH1, issues #2 / #8: on the Mac, clang refuses the runner's precompiled header, built without -fwrapv, in these
        # sources: "signed integer overflow handling differs in precompiled file". ./celosia's default build has the header on.)
        if(NOT PS2X_IS_VITA)
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_PRECOMPILE_HEADERS ON)
        endif()
    endif()
    # Round A1's recorder (a1_record.cpp, a tool): a translation unit of its own, so the unity batches stay main's.
    if(PS2X_SOURCE MATCHES "/overrides/a1_record\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
    endif()
    # Round T3 (t3_display.cpp, t3_ps2view.cpp): translation units of their own, so the unity batches stay main's.
    if(PS2X_SOURCE MATCHES "/overrides/t3_[^/]*\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
    endif()
    # Round CW1 (cw1_coll.cpp, cw1_entries.cpp): the same.
    if(PS2X_SOURCE MATCHES "/overrides/cw1_[^/]*\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
    endif()
    # PS2X_RUNNER_UNITY_SKIP (empty by default): override file names built as translation units of their own. The Mac
    # build's batches differ from the Vita's (platform-only sources), and some neighbours there collide (round A1).
    foreach(PS2X_SKIP_NAME IN LISTS PS2X_RUNNER_UNITY_SKIP)
        if(PS2X_SOURCE MATCHES "/overrides/${PS2X_SKIP_NAME}$")
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)
        endif()
    endforeach()
    # The second set (lean_part_tN.cpp) defines PS2X_EE_TRUST_FINITE before
    # ps2_runtime_macros.h: not with the precompiled header, which has it 0.
    if(PS2X_SOURCE MATCHES "/overrides/lean_part_t[0-9]+\\.cpp$")
        set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_PRECOMPILE_HEADERS ON)
    endif()
endforeach()

if(PS2X_ENABLE_RUNNER_PCH)
    set(PS2X_RUNNER_PCH_HEADERS
        "${CMAKE_CURRENT_SOURCE_DIR}/include/ps2_runtime_macros.h"
        "${CMAKE_CURRENT_SOURCE_DIR}/include/ps2_runtime.h"
    )

    foreach(PS2X_RUNNER_GENERATED_HEADER IN ITEMS
        "${CMAKE_CURRENT_SOURCE_DIR}/include/ps2_recompiled_functions.h"
        "${CMAKE_CURRENT_SOURCE_DIR}/include/ps2_recompiled_stubs.h")
        if(EXISTS "${PS2X_RUNNER_GENERATED_HEADER}")
            list(APPEND PS2X_RUNNER_PCH_HEADERS "${PS2X_RUNNER_GENERATED_HEADER}")
        endif()
    endforeach()

    list(APPEND PS2X_RUNNER_PCH_HEADERS
        "${CMAKE_CURRENT_SOURCE_DIR}/include/ps2_syscalls.h"
        "${CMAKE_CURRENT_SOURCE_DIR}/include/ps2_stubs.h"
    )

    target_precompile_headers(ps2EntryRunner PRIVATE ${PS2X_RUNNER_PCH_HEADERS})
endif()

if(PS2X_DEFAULT_BOOT_ELF_DEFINE)
    target_compile_definitions(ps2EntryRunner PRIVATE
        PS2X_DEFAULT_BOOT_ELF="${PS2X_DEFAULT_BOOT_ELF_DEFINE}"
    )
endif()

if(MSVC)
    target_compile_options(ps2EntryRunner PRIVATE /FS)
endif()

target_include_directories(ps2_runtime PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/src/lib/Kernel
)

target_link_libraries(ps2_runtime PUBLIC ps2_host_backend ffmpeg ps2_iop)
target_link_libraries(ps2EntryRunner
    PRIVATE
    ps2_runtime
)
target_include_directories(ps2EntryRunner PRIVATE ${PS2X_RUNNER_DIRS})

if(PS2X_ENABLE_DEBUG_UI AND NOT PS2X_IS_VITA AND NOT PS2X_IS_ANDROID AND NOT PS2X_IS_IOS)
    target_sources(ps2EntryRunner PRIVATE
        src/lib/ps2_debug_panel.cpp
    )
    target_link_libraries(ps2EntryRunner PRIVATE rlImGui imgui)
    target_compile_definitions(ps2EntryRunner PRIVATE PS2X_ENABLE_DEBUG_UI=1)
endif()

ps2x_stage_ffmpeg_runtime_dlls(ps2EntryRunner)

if(PS2X_IS_VITA)
    set(VITA_MKSFOEX_FLAGS "${VITA_MKSFOEX_FLAGS} -d PARENTAL_LEVEL=1") 
    set(VITA_MKSFOEX_FLAGS "${VITA_MKSFOEX_FLAGS} -d ATTRIBUTE2=12")

    if(PS2X_VITA_CREATE_PACKAGE)
        set(PS2X_VITA_VPK_FILES "")

        # The shader cache's seed (rounds 19 and X1, ps2_vita_x1.cpp's loadSeed):
        # a vitaGL shader cache ({v,f}/XX/<hash>.gxp, from a Vita3K run's
        # ux0:data/shader_cache/<title id>/v2) packed as app0:shader_cache.
        set(PS2X_VITA_SHADER_SEED "${CMAKE_BINARY_DIR}/../vita-shader-seed" CACHE PATH "vitaGL shader cache to pack into the VPK (missing: none)")
        if(EXISTS "${PS2X_VITA_SHADER_SEED}")
            file(GLOB_RECURSE PS2X_VITA_SEED_FILES RELATIVE "${PS2X_VITA_SHADER_SEED}" "${PS2X_VITA_SHADER_SEED}/*.gxp")
            foreach(PS2X_VITA_SEED_FILE IN LISTS PS2X_VITA_SEED_FILES)
                list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_VITA_SHADER_SEED}/${PS2X_VITA_SEED_FILE}" "shader_cache/${PS2X_VITA_SEED_FILE}")
            endforeach()
            list(LENGTH PS2X_VITA_SEED_FILES PS2X_VITA_SEED_COUNT)
            message(STATUS "VPK: ${PS2X_VITA_SEED_COUNT} seeded shaders from ${PS2X_VITA_SHADER_SEED}")
        endif()
        # Round X1 (docs/x1.md): a package for release needs its seed: without it, or with fewer files than PS2X_VITA_SHADER_SEED_MIN
        # (the different shaders of a boot, round X1's count), the configure step stops. PS2X_VITA_SHADER_SEED_ON: the game uses the seed by
        # default (off until a console has drawn with it; SOTC_X1_SEED=1 / 0 in env.txt either way).
        option(PS2X_VITA_SHADER_SEED_REQUIRED "Vita: stop when the shader seed is missing or short" ${PS2X_VITA_RELEASE})
        option(PS2X_VITA_SHADER_SEED_ON "Vita: use the package's compiled shaders by default" OFF)
        set(PS2X_VITA_SHADER_SEED_MIN "92" CACHE STRING "The least shaders a required seed holds")
        if(PS2X_VITA_SHADER_SEED_REQUIRED AND (NOT PS2X_VITA_SEED_COUNT OR PS2X_VITA_SEED_COUNT LESS PS2X_VITA_SHADER_SEED_MIN))
            message(FATAL_ERROR "The package's shader seed is missing or short (${PS2X_VITA_SEED_COUNT}): needs at least ${PS2X_VITA_SHADER_SEED_MIN} "
                "shaders in ${PS2X_VITA_SHADER_SEED}. Make it with tools/x1kit/seed.sh, or configure with -DPS2X_VITA_SHADER_SEED_REQUIRED=OFF.")
        endif()
        # seed.sh's stamp: the hash of the sources that hold the shaders' text. None: a seed of another time (or not made by seed.sh).
        # Another hash: those files changed since; their shaders may not have, so only a warning: the boot's "[x1] shaders at boot"
        # line with SOTC_X1_SEED=1 and an empty cache tells (0 compiled).
        if(PS2X_VITA_SHADER_SEED_REQUIRED)
            if(NOT EXISTS "${PS2X_VITA_SHADER_SEED}/seed.txt")
                message(FATAL_ERROR "${PS2X_VITA_SHADER_SEED} has no seed.txt: not a seed made by tools/x1kit/seed.sh.")
            endif()
            file(STRINGS "${PS2X_VITA_SHADER_SEED}/seed.txt" PS2X_VITA_SEED_STAMP LIMIT_COUNT 1)
            file(SHA256 "${CMAKE_CURRENT_SOURCE_DIR}/src/lib/native/native_renderer_gl.cpp" PS2X_VITA_SEED_A)
            file(SHA256 "${CMAKE_CURRENT_SOURCE_DIR}/platform/vita/raylib/raylib_vita.cpp" PS2X_VITA_SEED_B)
            if(NOT PS2X_VITA_SEED_STAMP STREQUAL "${PS2X_VITA_SEED_A} ${PS2X_VITA_SEED_B}")
                message(WARNING "The shader seed was made from other versions of native_renderer_gl.cpp / raylib_vita.cpp: check its boot log, or make it again (tools/x1kit/seed.sh).")
            endif()
        endif()
        if(PS2X_VITA_SHADER_SEED_ON)
            target_compile_definitions(ps2x_vita_raylib PRIVATE SOTC_X1_SEED_ON=1)
        endif()

        # Round K1 (docs/decomp_k1.md): the kernel module the game loads itself with taiLoadStartKernelModule
        # (SOTC_K1 / SOTC_K1RAM in env.txt; never through ur0:tai/config.txt), packed as module/celosia_k1.skprx.
        # Built with the SDK's tools directly: vita_create_self is a macro whose CONFIG flags would leak into the
        # eboot's call below.
        set(PS2X_K1_DIR "${CMAKE_CURRENT_SOURCE_DIR}/vita/k1")
        set(PS2X_K1_OUT "${CMAKE_CURRENT_BINARY_DIR}/celosia_k1")
        add_custom_command(OUTPUT "${PS2X_K1_OUT}.skprx"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -nostdlib -fno-builtin -Wl,-q "-I${PS2X_K1_DIR}"
                    "${PS2X_K1_DIR}/celosia_k1.c" -o "${PS2X_K1_OUT}.elf" "-L${PS2X_VITASDK}/arm-vita-eabi/lib"
                    -lSceSysmemForDriver_stub -lSceThreadmgrForDriver_stub -lSceSysclibForDriver_stub -lgcc
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" -e "${PS2X_K1_DIR}/exports.yml" "${PS2X_K1_OUT}.elf" "${PS2X_K1_OUT}.velf"
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c "${PS2X_K1_OUT}.velf" "${PS2X_K1_OUT}.skprx"
            DEPENDS "${PS2X_K1_DIR}/celosia_k1.c" "${PS2X_K1_DIR}/celosia_k1.h" "${PS2X_K1_DIR}/exports.yml"
            COMMENT "Building the K1 kernel module celosia_k1.skprx"
            VERBATIM)
        list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_K1_OUT}.skprx" "module/celosia_k1.skprx")

        # Round K2 (docs/decomp_k2.md): the resident kernel module (syscall library CelosiaK2) and its user bridge, both
        # loaded by the game itself (SOTC_K2 / SOTC_K2REMAP in env.txt), packed as module/celosia_k2.skprx / celosia_k2u.suprx.
        set(PS2X_K2_DIR "${CMAKE_CURRENT_SOURCE_DIR}/vita/k2")
        set(PS2X_K2_OUT "${CMAKE_CURRENT_BINARY_DIR}/celosia_k2")
        add_custom_command(OUTPUT "${PS2X_K2_OUT}.skprx"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -nostdlib -fno-builtin -Wl,-q "-I${PS2X_K2_DIR}"
                    "${PS2X_K2_DIR}/celosia_k2.c" -o "${PS2X_K2_OUT}.elf" "-L${PS2X_VITASDK}/arm-vita-eabi/lib"
                    -lSceSysmemForDriver_stub -lSceThreadmgrForDriver_stub -lSceSysclibForDriver_stub -lSceProcEventForDriver_stub
                    -ltaihenForKernel_stub -ltaihenModuleUtils_stub -lSceIntrmgrForDriver_stub -lScePowerForDriver_stub -lgcc
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" -e "${PS2X_K2_DIR}/exports.yml" "${PS2X_K2_OUT}.elf" "${PS2X_K2_OUT}.velf"
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c "${PS2X_K2_OUT}.velf" "${PS2X_K2_OUT}.skprx"
            DEPENDS "${PS2X_K2_DIR}/celosia_k2.c" "${PS2X_K2_DIR}/celosia_k2.h" "${PS2X_K2_DIR}/celosia_p2.c" "${PS2X_K2_DIR}/celosia_p2.h" "${PS2X_K2_DIR}/celosia_a3.c" "${PS2X_K2_DIR}/exports.yml"
            COMMENT "Building the K2 kernel module celosia_k2.skprx"
            VERBATIM)
        add_custom_command(OUTPUT "${PS2X_K2_OUT}u.suprx"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -nostdlib -fno-builtin -Wl,-q "-I${PS2X_K2_DIR}"
                    "${PS2X_K2_DIR}/celosia_k2u.c" "${PS2X_K2_DIR}/k2u_stubs.S" -o "${PS2X_K2_OUT}u.elf"
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" -e "${PS2X_K2_DIR}/k2u_exports.yml" "${PS2X_K2_OUT}u.elf" "${PS2X_K2_OUT}u.velf"
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c "${PS2X_K2_OUT}u.velf" "${PS2X_K2_OUT}u.suprx"
            DEPENDS "${PS2X_K2_DIR}/celosia_k2u.c" "${PS2X_K2_DIR}/k2u_stubs.S" "${PS2X_K2_DIR}/celosia_k2.h" "${PS2X_K2_DIR}/k2u_exports.yml"
            COMMENT "Building the K2 bridge celosia_k2u.suprx"
            VERBATIM)
        list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_K2_OUT}.skprx" "module/celosia_k2.skprx" FILE "${PS2X_K2_OUT}u.suprx" "module/celosia_k2u.suprx")
        # Round C1 (docs/decomp_c1.md): the bridge to K2's second library CelosiaK2C1 (the core-3 hook), loaded by the game only
        # with SOTC_C1CORE3 in env.txt, packed as module/celosia_c1u.suprx.
        set(PS2X_C1_OUT "${CMAKE_CURRENT_BINARY_DIR}/celosia_c1u")
        add_custom_command(OUTPUT "${PS2X_C1_OUT}.suprx"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -nostdlib -fno-builtin -Wl,-q "-I${PS2X_K2_DIR}"
                    "${PS2X_K2_DIR}/celosia_c1u.c" "${PS2X_K2_DIR}/c1u_stubs.S" -o "${PS2X_C1_OUT}.elf"
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" -e "${PS2X_K2_DIR}/c1u_exports.yml" "${PS2X_C1_OUT}.elf" "${PS2X_C1_OUT}.velf"
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c "${PS2X_C1_OUT}.velf" "${PS2X_C1_OUT}.suprx"
            DEPENDS "${PS2X_K2_DIR}/celosia_c1u.c" "${PS2X_K2_DIR}/c1u_stubs.S" "${PS2X_K2_DIR}/celosia_k2.h" "${PS2X_K2_DIR}/c1u_exports.yml"
            COMMENT "Building the C1 bridge celosia_c1u.suprx"
            VERBATIM)
        list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_C1_OUT}.suprx" "module/celosia_c1u.suprx")
        # Round P2 (docs/decomp_p2.md): the bridge to K2's library CelosiaK2P2 (PMU overflow sampling), loaded by the game only
        # with SOTC_P2PMUSAMPLE in env.txt, packed as module/celosia_p2u.suprx.
        set(PS2X_P2_OUT "${CMAKE_CURRENT_BINARY_DIR}/celosia_p2u")
        add_custom_command(OUTPUT "${PS2X_P2_OUT}.suprx"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -nostdlib -fno-builtin -Wl,-q "-I${PS2X_K2_DIR}"
                    "${PS2X_K2_DIR}/celosia_p2u.c" "${PS2X_K2_DIR}/p2u_stubs.S" -o "${PS2X_P2_OUT}.elf"
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" -e "${PS2X_K2_DIR}/p2u_exports.yml" "${PS2X_P2_OUT}.elf" "${PS2X_P2_OUT}.velf"
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c "${PS2X_P2_OUT}.velf" "${PS2X_P2_OUT}.suprx"
            DEPENDS "${PS2X_K2_DIR}/celosia_p2u.c" "${PS2X_K2_DIR}/p2u_stubs.S" "${PS2X_K2_DIR}/celosia_k2.h" "${PS2X_K2_DIR}/celosia_p2.h" "${PS2X_K2_DIR}/p2u_exports.yml"
            COMMENT "Building the P2 bridge celosia_p2u.suprx"
            VERBATIM)
        list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_P2_OUT}.suprx" "module/celosia_p2u.suprx")
        # Round A3 (docs/decomp_a3cpu.md): the bridge to K2's library CelosiaK2A3 (the ARM at 500 MHz), loaded by the game only
        # when the System tab's "CPU at 500 MHz" (or SOTC_CPU500=1 in env.txt) asks for it, packed as module/celosia_a3u.suprx.
        set(PS2X_A3_OUT "${CMAKE_CURRENT_BINARY_DIR}/celosia_a3u")
        add_custom_command(OUTPUT "${PS2X_A3_OUT}.suprx"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -nostdlib -fno-builtin -Wl,-q "-I${PS2X_K2_DIR}"
                    "${PS2X_K2_DIR}/celosia_a3u.c" "${PS2X_K2_DIR}/a3u_stubs.S" -o "${PS2X_A3_OUT}.elf"
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" -e "${PS2X_K2_DIR}/a3u_exports.yml" "${PS2X_A3_OUT}.elf" "${PS2X_A3_OUT}.velf"
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c "${PS2X_A3_OUT}.velf" "${PS2X_A3_OUT}.suprx"
            DEPENDS "${PS2X_K2_DIR}/celosia_a3u.c" "${PS2X_K2_DIR}/a3u_stubs.S" "${PS2X_K2_DIR}/celosia_k2.h" "${PS2X_K2_DIR}/a3u_exports.yml"
            COMMENT "Building the A3 bridge celosia_a3u.suprx"
            VERBATIM)
        list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_A3_OUT}.suprx" "module/celosia_a3u.suprx")
        # Round CR3 (docs/cr3_flight.md): the bridge to kubridge's exception calls (the kubridge plugin, when the console's own
        # config loads it), loaded by the game at start; without kubridge its load fails and the game has no handler.
        set(PS2X_CR3_DIR "${CMAKE_CURRENT_SOURCE_DIR}/vita/cr3")
        set(PS2X_CR3_OUT "${CMAKE_CURRENT_BINARY_DIR}/celosia_cr3u")
        add_custom_command(OUTPUT "${PS2X_CR3_OUT}.suprx"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -nostdlib -fno-builtin -Wl,-q "-I${PS2X_CR3_DIR}"
                    "${PS2X_CR3_DIR}/celosia_cr3u.c" -o "${PS2X_CR3_OUT}.elf" "-L${PS2X_VITASDK}/arm-vita-eabi/lib" -lkubridge_stub
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" -e "${PS2X_CR3_DIR}/cr3u_exports.yml" "${PS2X_CR3_OUT}.elf" "${PS2X_CR3_OUT}.velf"
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c "${PS2X_CR3_OUT}.velf" "${PS2X_CR3_OUT}.suprx"
            DEPENDS "${PS2X_CR3_DIR}/celosia_cr3u.c" "${PS2X_CR3_DIR}/celosia_cr3.h" "${PS2X_CR3_DIR}/cr3u_exports.yml"
            COMMENT "Building the CR3 bridge celosia_cr3u.suprx"
            VERBATIM)
        list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_CR3_OUT}.suprx" "module/celosia_cr3u.suprx")

        # Round UP1 (docs/decomp_up1.md): the LiveArea's pictures (vita/art_local when it has been made, git-ignored: the
        # game's pictures; else vita/sce_sys, text only: tools/make_vita_livearea.py), the boot splash's font, the update
        # check's certificates, and updater.bin, the program that installs a downloaded release (not a "safe" self:
        # only unsafe homebrew may write to ux0:app).
        set(PS2X_UP1 "${CMAKE_CURRENT_SOURCE_DIR}/vita")
        set(PS2X_UP1_ART "${PS2X_UP1}/sce_sys")
        if(EXISTS "${PS2X_UP1}/art_local/sce_sys/icon0.png")
            set(PS2X_UP1_ART "${PS2X_UP1}/art_local/sce_sys")
        endif()
        message(STATUS "VPK: LiveArea pictures from ${PS2X_UP1_ART}")
        list(APPEND PS2X_VITA_VPK_FILES
            FILE "${PS2X_UP1}/sce_sys/livearea/contents/template.xml" sce_sys/livearea/contents/template.xml
            FILE "${PS2X_UP1}/fonts/boot.font" font/boot.font
            FILE "${PS2X_UP1}/fonts/OFL.txt" font/Oswald-OFL.txt
            FILE "${PS2X_UP1}/notes/whatsnew.txt" notes/whatsnew.txt # round AS1: the notes screen's "what's new"
            FILE "${PS2X_UP1}/updater/cacert.pem" cacert.pem
            FILE "${CMAKE_CURRENT_BINARY_DIR}/updater.bin" updater.bin)
        # Round L1 (docs/l1.md): the game's text in other languages: lang/<code>.bin (tools/l1_render.swift from
        # lang/<code>.txt), where the pieces sit (regions.txt) and the fonts' license (the pictures are drawn with Noto).
        # The .bin are made here from the committed .txt (tools/l1_build_langs.sh: a Mac, swiftc; the Noto fonts fetched once
        # into the build dir); a language whose .txt did not change keeps its .bin. Elsewhere: prebuilt ones in vita/lang/.
        set(PS2X_L1_OUT "${CMAKE_CURRENT_BINARY_DIR}/lang")
        set(PS2X_L1_TOOL "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/l1_build_langs.sh")
        # Round L2 (docs/l2.md): PS2X_L2_SPLIT ON (the default): the VPK carries lang/en.bin and lang/offer/<code>.bin (each
        # language's own words for the download prompts, small); the other languages' packs go to <build>/lang-assets/ as
        # lang-<code>.bin with lang-md5.txt, the release's assets (downloaded by the game into ux0:data/celosia/lang/).
        # OFF: every pack in the VPK's lang/ as before L2.
        option(PS2X_L2_SPLIT "Vita: only English in the VPK, the other languages as release assets (round L2)" ON)
        if(CMAKE_HOST_APPLE AND EXISTS "${PS2X_L1_TOOL}")
            execute_process(COMMAND ${CMAKE_COMMAND} -E env "OUT=${PS2X_L1_OUT}" "FONTS=${CMAKE_CURRENT_BINARY_DIR}/lang-fonts"
                                    "BIN=${CMAKE_CURRENT_BINARY_DIR}/l1_render" "L2_VERSION=${PS2X_PORT_VERSION}" bash "${PS2X_L1_TOOL}"
                            RESULT_VARIABLE PS2X_L1_RC OUTPUT_VARIABLE PS2X_L1_LOG ERROR_VARIABLE PS2X_L1_LOG)
            if(NOT PS2X_L1_RC EQUAL 0)
                message(WARNING "VPK: the game text's languages could not be built (${PS2X_L1_RC}): ${PS2X_L1_LOG}")
            endif()
            file(GLOB PS2X_L1_LANGS "${PS2X_L1_OUT}/*.bin")
        else()
            file(GLOB PS2X_L1_LANGS "${PS2X_UP1}/lang/*.bin")
        endif()
        list(LENGTH PS2X_L1_LANGS PS2X_L1_COUNT)
        message(STATUS "VPK: ${PS2X_L1_COUNT} game text languages (round L1)")
        set(PS2X_L2_ASSETS "${CMAKE_CURRENT_BINARY_DIR}/lang-assets")
        file(REMOVE_RECURSE "${PS2X_L2_ASSETS}")
        set(PS2X_L2_MD5 "")
        foreach(PS2X_L1_FILE IN LISTS PS2X_L1_LANGS)
            get_filename_component(PS2X_L1_NAME "${PS2X_L1_FILE}" NAME)
            if(PS2X_L2_SPLIT AND NOT PS2X_L1_NAME STREQUAL "en.bin")
                configure_file("${PS2X_L1_FILE}" "${PS2X_L2_ASSETS}/lang-${PS2X_L1_NAME}" COPYONLY)
                file(MD5 "${PS2X_L1_FILE}" PS2X_L2_SUM)
                string(APPEND PS2X_L2_MD5 "${PS2X_L2_SUM}  lang-${PS2X_L1_NAME}\n")
                if(EXISTS "${PS2X_L1_OUT}/offer/${PS2X_L1_NAME}")
                    list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_L1_OUT}/offer/${PS2X_L1_NAME}" "lang/offer/${PS2X_L1_NAME}")
                endif()
            else()
                list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_L1_FILE}" "lang/${PS2X_L1_NAME}")
            endif()
        endforeach()
        if(PS2X_L2_SPLIT AND PS2X_L1_LANGS)
            file(WRITE "${PS2X_L2_ASSETS}/lang-md5.txt" "${PS2X_L2_MD5}")
            message(STATUS "VPK: English only; the other languages' packs in ${PS2X_L2_ASSETS} (round L2, the release's assets)")
        endif()
        if(PS2X_L1_LANGS)
            list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_UP1}/lang/regions.txt" lang/regions.txt FILE "${PS2X_UP1}/lang/OFL.txt" lang/OFL.txt)
        endif()
        # Round M3 (docs/m3.md): the options pages' own art (the Vita's drawing for CONTROL MAPPING, the controls' glyphs, the
        # restart marker), drawn at configure by tools/m3_menu_art.swift (a Mac, swiftc); without it the pages name the controls.
        set(PS2X_M3_ART_TOOL "${CMAKE_CURRENT_SOURCE_DIR}/../../tools/m3_menu_art.swift")
        set(PS2X_M3_ART "${CMAKE_CURRENT_BINARY_DIR}/art/menu_art.bin")
        if(CMAKE_HOST_APPLE AND EXISTS "${PS2X_M3_ART_TOOL}")
            file(MAKE_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/art")
            if(NOT EXISTS "${PS2X_M3_ART}" OR "${PS2X_M3_ART_TOOL}" IS_NEWER_THAN "${PS2X_M3_ART}")
                execute_process(COMMAND swiftc -O -o "${CMAKE_CURRENT_BINARY_DIR}/art/m3_menu_art" "${PS2X_M3_ART_TOOL}"
                                RESULT_VARIABLE PS2X_M3_RC OUTPUT_QUIET ERROR_VARIABLE PS2X_M3_LOG)
                if(PS2X_M3_RC EQUAL 0)
                    execute_process(COMMAND "${CMAKE_CURRENT_BINARY_DIR}/art/m3_menu_art" "${PS2X_M3_ART}" RESULT_VARIABLE PS2X_M3_RC OUTPUT_QUIET)
                endif()
                if(NOT PS2X_M3_RC EQUAL 0)
                    message(WARNING "VPK: the options pages' art could not be made (${PS2X_M3_RC}): ${PS2X_M3_LOG}")
                endif()
            endif()
        endif()
        if(EXISTS "${PS2X_M3_ART}")
            list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_M3_ART}" art/menu_art.bin)
            message(STATUS "VPK: the options pages' art (round M3)")
        endif()
        foreach(PS2X_UP1_PIC IN ITEMS icon0.png pic0.png livearea/contents/bg.png livearea/contents/startup.png)
            list(APPEND PS2X_VITA_VPK_FILES FILE "${PS2X_UP1_ART}/${PS2X_UP1_PIC}" "sce_sys/${PS2X_UP1_PIC}")
        endforeach()
        # Round AS1 (docs/decomp_as1.md): the animated boot splash's pictures (tools/make_vita_splash.py, git-ignored as
        # the rest of art_local); without them the still pic0.png fades in and out.
        if(EXISTS "${PS2X_UP1}/art_local/splash/bg.png" AND EXISTS "${PS2X_UP1}/art_local/splash/logo.png")
            message(STATUS "VPK: animated boot splash from ${PS2X_UP1}/art_local/splash")
            list(APPEND PS2X_VITA_VPK_FILES
                FILE "${PS2X_UP1}/art_local/splash/bg.png" splash/bg.png
                FILE "${PS2X_UP1}/art_local/splash/logo.png" splash/logo.png)
        else()
            message(STATUS "VPK: no art_local/splash: the boot splash is the still pic0.png, faded in and out")
        endif()
        add_custom_command(OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/updater.bin"
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-gcc" -O2 -Wall -mcpu=cortex-a9 -mfpu=neon -mfloat-abi=hard -mthumb -Wl,-q
                    "${PS2X_UP1}/updater/updater.c" "${PS2X_UP1}/updater/debugScreen.c" -o updater.elf -lpng -lz -lm
                    -lSceDisplay_stub -lSceCtrl_stub -lSceAppMgr_stub -lScePower_stub
            COMMAND "${PS2X_VITASDK}/bin/arm-vita-eabi-strip" -g updater.elf
            COMMAND "${PS2X_VITASDK}/bin/vita-elf-create" updater.elf updater.velf
            COMMAND "${PS2X_VITASDK}/bin/vita-make-fself" -c updater.velf updater.bin
            DEPENDS "${PS2X_UP1}/updater/updater.c" "${PS2X_UP1}/updater/debugScreen.c" "${PS2X_UP1}/updater/debugScreenFont.c"
                    "${PS2X_UP1}/updater/debugScreen.h" "${PS2X_UP1}/updater/debugScreen_custom.h"
            WORKING_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}"
            COMMENT "Building updater.bin"
            VERBATIM)
        # The check and the download (plain C, its own library), and the splash. Round SZ2: HTTPS through vita_https.c on
        # Mbed TLS 3.6.5 (the files it needs, platform/vita/update/mbedtls, configured by celosia_mbedtls_config.h) in
        # place of curl + OpenSSL + zstd (1.9 MB of code; the Vita's SceHttp / SceSsl cannot reach GitHub without a TLS
        # plugin: docs/sz2_size.md).
        set(PS2X_MBEDTLS "${CMAKE_CURRENT_SOURCE_DIR}/platform/vita/update/mbedtls")
        set(PS2X_MBEDTLS_FILES aes asn1parse asn1write base64 bignum bignum_core chacha20 chachapoly cipher cipher_wrap
            constant_time ctr_drbg ecdh ecdsa ecp ecp_curves entropy gcm md oid pem pk pk_ecc pk_wrap pkparse platform
            platform_util poly1305 rsa rsa_alt_helpers sha1 sha256 sha512 ssl_ciphersuites ssl_client ssl_msg ssl_tls
            ssl_tls12_client x509 x509_crt)
        list(TRANSFORM PS2X_MBEDTLS_FILES PREPEND "${PS2X_MBEDTLS}/library/")
        list(TRANSFORM PS2X_MBEDTLS_FILES APPEND ".c")
        add_library(celosia_update STATIC platform/vita/update/vita_update.c platform/vita/update/vita_https.c ${PS2X_MBEDTLS_FILES})
        target_compile_options(celosia_update PRIVATE -O2 -Wall -mcpu=cortex-a9 -mfpu=neon -mfloat-abi=hard -mthumb)
        target_compile_definitions(celosia_update PRIVATE CELOSIA_PORT_VERSION="${PS2X_PORT_VERSION}" SOTC_RELEASE=$<BOOL:${PS2X_VITA_RELEASE}>
            MBEDTLS_CONFIG_FILE="celosia_mbedtls_config.h")
        target_include_directories(celosia_update PRIVATE "${PS2X_MBEDTLS}" "${PS2X_MBEDTLS}/include" "${PS2X_MBEDTLS}/library")
        target_link_libraries(celosia_update PUBLIC SceNet_stub SceNetCtl_stub SceSysmodule_stub SceAppMgr_stub SceLibKernel_stub)
        target_sources(ps2x_vita_raylib PRIVATE platform/vita/update/boot_splash.cpp)
        target_link_libraries(ps2x_vita_raylib PUBLIC celosia_update png z SceAppUtil_stub)
        target_link_libraries(ps2_runtime PUBLIC celosia_update)
        # 16 KB left at the end of the code for vita-elf-create's SCE data (the "segment 1 overlaps" failure). (Round SZ2:
        # OpenSSL's rwlock wraps and curl's inet_pton wrap went with them.)
        target_link_options(ps2EntryRunner PRIVATE "-Wl,--defsym=__sce_headroom=0x4000")

        # Round SZ2 (docs/sz2_size.md): the eboot's relocations packed by psp2rela (Sony's compact formats 2-9 in place of
        # vita-elf-create's 12-byte entries; the code positions are kept, -fetch_base). The SDK's psp2rela refuses this game
        # (its type-4 offset is 23 bits but was checked against 28: entries 8 MB+ apart in the 26 MB code lost bit 23, and
        # its own checksum saw it); tools/psp2rela is its source (MIT) with that check fixed and type 3 kept to 22-bit
        # symbol offsets (what Vita3K reads), built with the host's compiler. tools/sz2_relcheck.py proves the result:
        # the loaded images are byte-equal to vita-elf-create's. PS2X_VITA_RELA=OFF: the SDK's path, unpacked.
        # Round M10 (docs/decomp_m10.md): OFF by default. The packed eboot runs in Vita3K but crashes at boot on the console
        # (prefetch abort in the main thread at pc 0x80ffb014, below the code base, before err.txt / flight.txt are opened):
        # the Sony loader does not read some entry the way Vita3K (and sz2_relcheck.py, which models Vita3K) does.
        option(PS2X_VITA_RELA "Vita: pack the eboot's relocations (tools/psp2rela; crashes on the console, round M10)" OFF)
        set(PS2X_VITA_HOST_CC "cc" CACHE STRING "Vita: the host's C compiler (builds tools/psp2rela)")
        if(PS2X_VITA_RELA)
            set(PS2X_RELA_DIR "${CMAKE_SOURCE_DIR}/../tools/psp2rela/src")
            set(PS2X_RELA_SRCS "${PS2X_RELA_DIR}/main.c" "${PS2X_RELA_DIR}/debug.c" "${PS2X_RELA_DIR}/module_loader.c"
                "${PS2X_RELA_DIR}/module_relocation.c" "${PS2X_RELA_DIR}/rela/convert.c" "${PS2X_RELA_DIR}/rela/core.c"
                "${PS2X_RELA_DIR}/rela/register.c" "${PS2X_RELA_DIR}/rela/data_register.c")
            add_custom_command(OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/psp2rela-sz2"
                COMMAND ${PS2X_VITA_HOST_CC} -O2 -std=gnu99 -w ${PS2X_RELA_SRCS} -lz -o "${CMAKE_CURRENT_BINARY_DIR}/psp2rela-sz2"
                DEPENDS ${PS2X_RELA_SRCS}
                COMMENT "Building psp2rela (tools/psp2rela) for the host"
                VERBATIM)
            add_custom_command(OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/eboot.bin.out"
                COMMAND ${VITA_ELF_CREATE} "${CMAKE_CURRENT_BINARY_DIR}/ps2EntryRunner" "${CMAKE_CURRENT_BINARY_DIR}/ps2EntryRunner.velf"
                COMMAND "${CMAKE_CURRENT_BINARY_DIR}/psp2rela-sz2" "-src=${CMAKE_CURRENT_BINARY_DIR}/ps2EntryRunner.velf"
                        "-dst=${CMAKE_CURRENT_BINARY_DIR}/ps2EntryRunner.rela.velf" -fetch_base
                COMMAND ${VITA_MAKE_FSELF} -c "${CMAKE_CURRENT_BINARY_DIR}/ps2EntryRunner.rela.velf" "${CMAKE_CURRENT_BINARY_DIR}/eboot.bin.out"
                DEPENDS ps2EntryRunner "${CMAKE_CURRENT_BINARY_DIR}/psp2rela-sz2"
                COMMENT "Creating SELF eboot.bin (relocations packed)"
                VERBATIM)
            add_custom_target(eboot.bin-self ALL
                DEPENDS "${CMAKE_CURRENT_BINARY_DIR}/eboot.bin.out"
                COMMAND ${CMAKE_COMMAND} -E copy "${CMAKE_CURRENT_BINARY_DIR}/eboot.bin.out" "${CMAKE_CURRENT_BINARY_DIR}/eboot.bin"
                BYPRODUCTS "${CMAKE_CURRENT_BINARY_DIR}/eboot.bin")
            add_dependencies(eboot.bin-self ps2EntryRunner)
        else()
            vita_create_self(eboot.bin ps2EntryRunner UNSAFE)
        endif()
        vita_create_vpk(ps2EntryRunner.vpk ${PS2X_VITA_TITLEID} eboot.bin
            VERSION ${PS2X_VITA_VERSION}
            NAME ${PS2X_VITA_APP_NAME}
            ${PS2X_VITA_VPK_FILES}
        )
    endif()
endif()

if(CMAKE_BUILD_TYPE STREQUAL "Release" OR CMAKE_BUILD_TYPE STREQUAL "RelWithDebInfo")
    EnableFastReleaseMode(ps2_runtime)
    EnableFastReleaseMode(ps2EntryRunner)

    if(WIN32 AND NOT PS2X_SHOW_WINDOWS_CONSOLE)
        if(MSVC)
            target_link_options(ps2EntryRunner PRIVATE
                $<$<OR:$<CONFIG:Release>,$<CONFIG:RelWithDebInfo>>:/SUBSYSTEM:WINDOWS>
                $<$<OR:$<CONFIG:Release>,$<CONFIG:RelWithDebInfo>>:/ENTRY:mainCRTStartup>
            )
        elseif(MINGW)
            target_link_options(ps2EntryRunner PRIVATE
                $<$<OR:$<CONFIG:Release>,$<CONFIG:RelWithDebInfo>>:-mwindows>
            )
        endif()
    endif()
endif()

# Work around WinAPI vs raylib symbol clash for CloseWindow on x64
if(MSVC)
    target_link_options(ps2EntryRunner PRIVATE "/FORCE:MULTIPLE")
endif()

# Generated/native VU1 code trusts the FPU mode instead of normalising every
# Round N1: the generated code's guest accesses in base form (READ32_B(base, off): one range test per base value,
# ps2_runtime_macros.h). OFF: the _B forms expand to the old per-access test (the same code as before N1).
option(PS2X_N1_BASEMEM "Generated code: guest loads / stores tested on the base register (round N1)" ON)
if(NOT PS2X_N1_BASEMEM)
    target_compile_definitions(ps2EntryRunner PRIVATE PS2X_N1_BASEMEM=0)
endif()

# Round N3: native float for the generated code (PS2X_EE_TRUST_FINITE, ps2_runtime_macros.h). Level 1 leaves out the
# clamps that only act on an Inf / NaN pattern (the VU0 macro ops' operand clamps, the FPU results' clamp): the same
# bits for finite operands (docs/native_n3.md: a check build counted 0 such cases on the routes). Level 2 also drops the
# PS2 adder's operand alignment (plain host adds, one unit in the last place apart at times: not exact; a test switch).
# PS2X_GEN_TRUST applies to the lifted batches (decomp_liftd*_NN.cpp, tools/lift_d1.py); PS2X_GEN_TRUST_RECOMPILED to
# the recompiled functions in the runner dirs (*_0x<addr>.cpp; off until a build of them is checked: the whole runner
# recompiles). PS2X_GEN_TRUST_CHECK: the check build (counts where a clamp would have acted; SOTC_N3_TRUST_LOG=1 logs).
# Not through the precompiled header (it has PS2X_EE_TRUST_FINITE at 0).
set(PS2X_GEN_TRUST "0" CACHE STRING "Generated code's float level: 0 the PS2 clamps, 1 finite trusted (exact), 2 plain host adds (round N3)")
option(PS2X_GEN_TRUST_RECOMPILED "PS2X_GEN_TRUST for the recompiled functions too (round N3)" OFF)
option(PS2X_GEN_TRUST_CHECK "Check build: count where PS2X_GEN_TRUST's dropped clamps would act (round N3)" OFF)
if(NOT PS2X_GEN_TRUST STREQUAL "0")
    foreach(PS2X_SOURCE IN LISTS RUNNER_SRC_FILES)
        set(PS2X_TRUST_THIS OFF)
        if(PS2X_SOURCE MATCHES "/overrides/decomp_liftd[0-9]+_[0-9]+\\.cpp$")
            set(PS2X_TRUST_THIS ON)
        elseif(PS2X_GEN_TRUST_RECOMPILED AND PS2X_SOURCE MATCHES "_0x[0-9a-f]+\\.cpp$" AND NOT PS2X_SOURCE MATCHES "/overrides/")
            set(PS2X_TRUST_THIS ON)
        endif()
        if(PS2X_TRUST_THIS)
            set_property(SOURCE ${PS2X_SOURCE} APPEND PROPERTY COMPILE_DEFINITIONS PS2X_EE_TRUST_FINITE=${PS2X_GEN_TRUST})
            if(PS2X_GEN_TRUST_CHECK)
                set_property(SOURCE ${PS2X_SOURCE} APPEND PROPERTY COMPILE_DEFINITIONS PS2X_EE_TRUST_CHECK=1)
            endif()
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES SKIP_PRECOMPILE_HEADERS ON)
        endif()
    endforeach()
endif()

# float in software (see vu1rec::norm).
option(PS2X_VU1_TRUST_FPU "VU1 native/generated code: no software float normalisation" ON)
if(PS2X_VU1_TRUST_FPU)
    target_compile_definitions(ps2EntryRunner PRIVATE PS2X_VU1_TRUST_FPU=1)
endif()

# Vita: Work around for GCC 10's LTO plugin
if(PS2X_IS_VITA)
    # Cortex-A9: Thumb-2 and NEON. The runtime is speed-optimized; the
    # recompiled game (tens of MB of code) by PS2X_VITA_GAME_OPT.
    set(PS2X_VITA_GAME_OPT "-O2" CACHE STRING "Optimization level of the recompiled game code on the Vita (-O2 or -Os)")
    foreach(PS2X_VITA_TARGET IN ITEMS ps2_runtime ps2EntryRunner ps2_iop)
        if(TARGET ${PS2X_VITA_TARGET})
            target_compile_options(${PS2X_VITA_TARGET} PRIVATE -mcpu=cortex-a9 -mfpu=neon -mfloat-abi=hard -mthumb)
        endif()
    endforeach()
    # The runtime and the game overrides at -O3 (throttled Vita3K, 2026-10-21:
    # the render thread 57.5 -> 52.8 ms at the shrine altar, the attract demo
    # 30.1 -> 29.5 ms; LTO on the two gave nothing).
    target_compile_options(ps2_runtime PRIVATE -O3)
    target_compile_options(ps2EntryRunner PRIVATE ${PS2X_VITA_GAME_OPT})
    # Except the hot few: recompiled VU1 microcode and native replacements
    # (game overrides) run every vertex.
    # Round 121: profile-guided optimisation (GCC PGO) of the natives (the game overrides, ~75% of the game thread),
    # the runtime and the recompiled game. PS2X_VITA_PGO=gen: instrumented build (PS2X_VITA_PGO_GAME=ON: the
    # recompiled game too); its .gcda files are written to ux0:data/celosia/pgo at SOTC_GCOV_DUMP_FRAME=<n>
    # (sotc_native.cpp gcovDump). PS2X_VITA_PGO=<dir or .tar.xz>: compiled with those profiles (tools/pgo_fix.py's
    # output; the default is game/pgo/vita-pgo.tar.xz when it exists). The .gcda names are the objects' paths below
    # the build directory (-fprofile-prefix-path); the overrides' carry their tree's path as @ROOT@, replaced here.
    # Functions changed since the training lose their profile (GCC's per-function checksums: -Wno-coverage-mismatch)
    # and are compiled as without PGO (-fprofile-partial-training). OFF / empty: no PGO.
    get_filename_component(PS2X_PGO_TREE "${CMAKE_SOURCE_DIR}/.." ABSOLUTE)
    set(PS2X_PGO_DEFAULT "")
    if(EXISTS "${PS2X_PGO_TREE}/game/pgo/vita-pgo.tar.xz")
        set(PS2X_PGO_DEFAULT "${PS2X_PGO_TREE}/game/pgo/vita-pgo.tar.xz")
    endif()
    set(PS2X_VITA_PGO "${PS2X_PGO_DEFAULT}" CACHE STRING "Vita: PGO: gen, a profile directory / .tar.xz, or OFF")
    option(PS2X_VITA_PGO_GAME "Vita: PGO of the recompiled game too (gen: instrumented; with a profile: applied)" OFF)
    set(PS2X_VITA_PGO_ELF_ROOM "65536" CACHE STRING "Vita: sotc_vita_elf_room's size in the instrumented build")
    set(PS2X_VITA_PGO_FLAGS "")
    set(PS2X_VITA_PGO_GAME_FLAGS "")
    if(PS2X_VITA_PGO STREQUAL "gen")
        set(PS2X_VITA_PGO_FLAGS -fprofile-generate=ux0:data/celosia/pgo -fprofile-prefix-path=${CMAKE_BINARY_DIR}
            -fprofile-update=single -fno-profile-values -fno-profile-reorder-functions -fprofile-info-section=gcov_info)
        target_link_options(ps2EntryRunner PRIVATE -fprofile-generate -Wl,--undefined=__gcov_info_to_gcda)
        if(PS2X_VITA_PGO_GAME)
            set(PS2X_VITA_PGO_GAME_FLAGS ${PS2X_VITA_PGO_FLAGS})
        endif()
    elseif(PS2X_VITA_PGO AND EXISTS "${PS2X_VITA_PGO}")
        set(PS2X_PGO_SRC "${PS2X_VITA_PGO}")
        if(PS2X_VITA_PGO MATCHES "\\.tar\\.xz$")
            file(SHA1 "${PS2X_VITA_PGO}" PS2X_PGO_SUM)
            string(SUBSTRING "${PS2X_PGO_SUM}" 0 12 PS2X_PGO_SUM)
            set(PS2X_PGO_SRC "${CMAKE_BINARY_DIR}/pgo-src-${PS2X_PGO_SUM}")
            if(NOT EXISTS "${PS2X_PGO_SRC}")
                file(ARCHIVE_EXTRACT INPUT "${PS2X_VITA_PGO}" DESTINATION "${PS2X_PGO_SRC}")
            endif()
        endif()
        string(REGEX REPLACE "^/" "" PS2X_PGO_ROOT "${PS2X_PGO_TREE}")
        string(REPLACE "/" "#" PS2X_PGO_ROOT "${PS2X_PGO_ROOT}")
        # The build directory's copy is named by the profiles' contents: a new profile changes the flags, so
        # ninja rebuilds what it covers. Round I1: and by the tree's path, which the overrides' file names carry
        # (@ROOT@ above): a build directory copied to another worktree kept the first tree's names, so GCC found
        # none of the overrides' profiles there (-Wno-missing-profile is silent) and built the natives without PGO.
        file(GLOB PS2X_PGO_FILES RELATIVE "${PS2X_PGO_SRC}" "${PS2X_PGO_SRC}/*.gcda")
        set(PS2X_PGO_SUM "")
        foreach(PS2X_PGO_FILE IN LISTS PS2X_PGO_FILES)
            file(SHA1 "${PS2X_PGO_SRC}/${PS2X_PGO_FILE}" PS2X_PGO_ONE)
            string(APPEND PS2X_PGO_SUM "${PS2X_PGO_ONE}")
        endforeach()
        string(SHA1 PS2X_PGO_SUM "${PS2X_PGO_SUM}|${PS2X_PGO_ROOT}")
        string(SUBSTRING "${PS2X_PGO_SUM}" 0 12 PS2X_PGO_SUM)
        set(PS2X_PGO_DIR "${CMAKE_BINARY_DIR}/pgo-use-${PS2X_PGO_SUM}")
        if(NOT EXISTS "${PS2X_PGO_DIR}")
            file(MAKE_DIRECTORY "${PS2X_PGO_DIR}")
            foreach(PS2X_PGO_FILE IN LISTS PS2X_PGO_FILES)
                string(REPLACE "@ROOT@" "${PS2X_PGO_ROOT}" PS2X_PGO_NAME "${PS2X_PGO_FILE}")
                configure_file("${PS2X_PGO_SRC}/${PS2X_PGO_FILE}" "${PS2X_PGO_DIR}/${PS2X_PGO_NAME}" COPYONLY)
            endforeach()
        endif()
        file(GLOB PS2X_PGO_MINE RELATIVE "${PS2X_PGO_DIR}" "${PS2X_PGO_DIR}/*${PS2X_PGO_ROOT}#*.gcda")
        list(LENGTH PS2X_PGO_MINE PS2X_PGO_MINE_N)
        message(STATUS "Vita: PGO profiles in ${PS2X_PGO_DIR}: ${PS2X_PGO_MINE_N} for this tree's overrides")
        set(PS2X_VITA_PGO_FLAGS -fprofile-use=${PS2X_PGO_DIR} -fprofile-prefix-path=${CMAKE_BINARY_DIR}
            -fprofile-partial-training -fprofile-correction -fno-profile-values -fno-profile-reorder-functions -fno-vpt
            -Wno-missing-profile -Wno-coverage-mismatch)
        # The recompiled game's unity batches (PS2X_VITA_PGO_GAME; the profile has them): off by default, round 121
        # measured 0..-1% of the game thread in Vita3K for +2.5 MB of text (the natives' and runtime's: -3..-5%).
        if(PS2X_VITA_PGO_GAME AND PS2X_PGO_FILES MATCHES "Unity#unity_")
            set(PS2X_VITA_PGO_GAME_FLAGS ${PS2X_VITA_PGO_FLAGS})
        endif()
    endif()
    if(PS2X_VITA_PGO_FLAGS)
        if(PS2X_VITA_PGO_GAME_FLAGS)
            message(STATUS "Vita: PGO ${PS2X_VITA_PGO} (overrides, runtime, recompiled game)")
        else()
            message(STATUS "Vita: PGO ${PS2X_VITA_PGO} (overrides, runtime)")
        endif()
        target_compile_options(ps2_runtime PRIVATE ${PS2X_VITA_PGO_FLAGS})
        if(PS2X_VITA_PGO_GAME_FLAGS)
            target_compile_options(ps2EntryRunner PRIVATE ${PS2X_VITA_PGO_GAME_FLAGS})
        endif()
    endif()
    # Round I1: PS2X_VITA_PGO_OVERRIDES=OFF builds the overrides without the profile (the runtime keeps it): what every
    # build made in a copied build directory shipped before the fix above (the console A/B's "old" package).
    option(PS2X_VITA_PGO_OVERRIDES "Vita: apply the PGO profile to the game overrides too" ON)
    if(PS2X_VITA_PGO_OVERRIDES)
        set(PS2X_VITA_OVERRIDE_OPTS -O3 ${PS2X_VITA_PGO_FLAGS})
    else()
        message(STATUS "Vita: overrides without PGO (PS2X_VITA_PGO_OVERRIDES=OFF)")
        set(PS2X_VITA_OVERRIDE_OPTS -O3)
    endif()
    # Round 130: PS2X_VITA_RELEASE (below, with the --wrap lines): the runtime, the sound side and the game
    # overrides with SOTC_RELEASE=1 (not the recompiled game: it reads no switch).
    option(PS2X_VITA_RELEASE "Vita: release build (diagnostics compiled out)" OFF)
    if(PS2X_VITA_RELEASE)
        message(STATUS "Vita: release build (SOTC_RELEASE=1)")
        list(APPEND PS2X_VITA_OVERRIDE_OPTS -DSOTC_RELEASE=1)
        foreach(PS2X_VITA_TARGET IN ITEMS ps2_runtime ps2_iop ps2x_vita_raylib) # (F1: the vitaGL glue too)
            if(TARGET ${PS2X_VITA_TARGET})
                target_compile_definitions(${PS2X_VITA_TARGET} PRIVATE SOTC_RELEASE=1)
            endif()
        endforeach()
    endif()
    # Round I1: the lifted D files (decomp_liftd*.cpp, tools/lift_d1.py: guest functions on host locals, long
    # straight-line bodies with the call protocol inline at every call) hold ~10 of the game thread's ~15 MB of
    # sampled code for ~18% of its time: the console's game thread waits ~8 ms a frame for instructions. Extra
    # options for them only (after the overrides' -O3, so -Os wins); empty: built like the other overrides.
    set(PS2X_VITA_LIFTED_OPT "" CACHE STRING "Vita: extra options for game/overrides/decomp_liftd*.cpp (e.g. -Os); empty: as the other overrides")
    if(PS2X_VITA_LIFTED_OPT)
        message(STATUS "Vita: lifted D files with ${PS2X_VITA_LIFTED_OPT}")
    endif()
    # Round I2: the lifted D files' call protocol (~25 inline instructions per guest call, ~21 000 sites) out of line
    # into shared helpers (game/overrides/lift_outline.h, force-included into decomp_liftd*.cpp only). Exact; costs one
    # call level per guest call. Off by default: the console's counters decide (docs/decomp_i2.md).
    option(PS2X_VITA_LIFTED_OUTLINE "Vita: lifted D files' guest calls through shared out-of-line helpers (lift_outline.h)" OFF)
    set(PS2X_VITA_LIFTED_OPTS ${PS2X_VITA_LIFTED_OPT})
    if(PS2X_VITA_LIFTED_OUTLINE)
        message(STATUS "Vita: lifted D files' guest calls out of line (lift_outline.h)")
    endif()
    get_target_property(PS2X_RUNNER_SOURCES ps2EntryRunner SOURCES)
    foreach(PS2X_SOURCE IN LISTS PS2X_RUNNER_SOURCES)
        if(PS2X_SOURCE MATCHES "/overrides/lean_part[^/]*\\.cpp$")
            # Recompiled code like the rest of it.
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS "${PS2X_VITA_GAME_OPT}")
        elseif(PS2X_SOURCE MATCHES "/overrides/sotc_native\\.cpp$" AND PS2X_VITA_PGO STREQUAL "gen")
            # The instrumented build's text ends elsewhere: its own room for vita-elf-create (sotc_native.cpp).
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS
                "${PS2X_VITA_OVERRIDE_OPTS};-DSOTC_VITA_ELF_ROOM=${PS2X_VITA_PGO_ELF_ROOM}")
        elseif(PS2X_SOURCE MATCHES "/overrides/decomp_liftd[^/]*\\.cpp$" AND (PS2X_VITA_LIFTED_OPT OR PS2X_VITA_LIFTED_OUTLINE))
            set(PS2X_LIFTED_SOURCE_OPTS ${PS2X_VITA_OVERRIDE_OPTS} ${PS2X_VITA_LIFTED_OPTS})
            if(PS2X_VITA_LIFTED_OUTLINE)
                get_filename_component(PS2X_LIFTED_DIR "${PS2X_SOURCE}" DIRECTORY)
                list(APPEND PS2X_LIFTED_SOURCE_OPTS -include "${PS2X_LIFTED_DIR}/lift_outline.h")
            endif()
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS "${PS2X_LIFTED_SOURCE_OPTS}")
        elseif(PS2X_SOURCE MATCHES "/overrides/nb_[^/]*\\.cpp$")
            # round NB3: the natives keep NB1's flags (the game's memory is one block read through many types, its integers wrap)
            # (round ZL12: and -frounding-math)
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS "${PS2X_VITA_OVERRIDE_OPTS};-fno-strict-aliasing;-fwrapv;-ffp-contract=off;-frounding-math")
        elseif(PS2X_SOURCE MATCHES "/overrides/[^/]*\\.cpp$")
            set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS "${PS2X_VITA_OVERRIDE_OPTS}")
        elseif(PS2X_SOURCE MATCHES "vu1rec_[^/]*\\.cpp$")
            # Not instrumented (PS2X_VITA_PGO_GAME): one huge generated microcode function then fails to assemble
            # (Thumb conditional branches out of range).
            if(PS2X_VITA_PGO STREQUAL "gen")
                set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS "-O2;-fno-profile-arcs")
            else()
                set_source_files_properties(${PS2X_SOURCE} PROPERTIES COMPILE_OPTIONS "-O2")
            endif()
        endif()
    endforeach()
    # Round 66: the hot code together at the start of .text. Every function
    # in a section of its own, and the linker places the ones Vita3K
    # profiles sampled (vita_hot_order.ld in a runner directory, written by
    # tools/vita_hot_order.py; hottest first) before the rest: ~11 MB of the
    # ~36 MB of code, 90% of the samples in its first ~2 MB, instead of
    # spread over all of it (fewer pages / TLB entries / L2 sets for the
    # console's Cortex-A9; Vita3K's JIT does not see the layout).
    option(PS2X_VITA_FUNCTION_SECTIONS "Vita: -ffunction-sections and the hot-code order file" ON)
    set(PS2X_VITA_HOT_ORDER "" CACHE FILEPATH "Vita: ld section-ordering file (empty: vita_hot_order.ld of a runner directory)")
    if(PS2X_VITA_FUNCTION_SECTIONS)
        foreach(PS2X_VITA_TARGET IN ITEMS ps2_runtime ps2EntryRunner ps2_iop)
            if(TARGET ${PS2X_VITA_TARGET})
                target_compile_options(${PS2X_VITA_TARGET} PRIVATE -ffunction-sections)
            endif()
        endforeach()
        set(PS2X_VITA_HOT_ORDER_FILE "${PS2X_VITA_HOT_ORDER}")
        if(NOT PS2X_VITA_HOT_ORDER_FILE)
            foreach(PS2X_RUNNER_DIR IN LISTS PS2X_RUNNER_DIRS)
                if(EXISTS "${PS2X_RUNNER_DIR}/vita_hot_order.ld")
                    set(PS2X_VITA_HOT_ORDER_FILE "${PS2X_RUNNER_DIR}/vita_hot_order.ld")
                endif()
            endforeach()
        endif()
        if(PS2X_VITA_HOT_ORDER_FILE AND EXISTS "${PS2X_VITA_HOT_ORDER_FILE}")
            message(STATUS "Vita: hot-code order from ${PS2X_VITA_HOT_ORDER_FILE}")
            target_link_options(ps2EntryRunner PRIVATE "-Wl,--section-ordering-file=${PS2X_VITA_HOT_ORDER_FILE}")
            set_property(TARGET ps2EntryRunner APPEND PROPERTY LINK_DEPENDS "${PS2X_VITA_HOT_ORDER_FILE}")
        endif()
        # Round SZ1 (docs/sz1_size.md): the linker drops the function sections nothing references (no call, no address taken
        # by any kept section: the function table, the registrars' static objects and every slot keep theirs). The objects
        # are the same as without it (no -fdata-sections: it would turn off GCC's section anchors and change the code);
        # the hot order file still places the hot functions first. Roots: the symbols vita-elf-create reads by name (the
        # main thread's stack, the libc heap) and the text-end pads (sotc_vita_elf_room and the files' *_elf_pad / room),
        # which no code references. Not in the instrumented PGO build (its gcov_info section is found by __start_ / __stop_).
        option(PS2X_VITA_GC_SECTIONS "Vita: --gc-sections (drop unreferenced functions at link)" ON)
        if(PS2X_VITA_GC_SECTIONS AND NOT PS2X_VITA_PGO STREQUAL "gen")
            message(STATUS "Vita: --gc-sections")
            target_link_options(ps2EntryRunner PRIVATE "-Wl,--gc-sections"
                "-Wl,--undefined=sceUserMainThreadStackSize,--undefined=sceLibcHeapSize,--undefined=_newlib_heap_size_user"
                "-Wl,--undefined=sotc_vita_elf_room,--undefined=sotc_w1_elf_pad,--undefined=sotc_t1_elf_pad,--undefined=sotc_replay_elf_room")
        endif()
    endif()
    # Round SZ1: the link map (ps2EntryRunner.map in the build directory: every kept and discarded input section), for the
    # size census (tools/sz1_size.py) and the --gc-sections check (tools/sz1_gccheck.py).
    option(PS2X_VITA_LINK_MAP "Vita: write ps2EntryRunner.map" OFF)
    if(PS2X_VITA_LINK_MAP)
        target_link_options(ps2EntryRunner PRIVATE "-Wl,-Map=${CMAKE_CURRENT_BINARY_DIR}/ps2EntryRunner.map")
    endif()
    target_link_options(ps2EntryRunner PRIVATE "-Wl,--allow-multiple-definition")
    # Round mem99: malloc & co. through ps2_vita_runtime.cpp (SOTC_HEAP_PROF).
    target_link_options(ps2EntryRunner PRIVATE "-Wl,--wrap=malloc,--wrap=free,--wrap=realloc,--wrap=calloc,--wrap=memalign")
    # Round M1: crt0's heap set-up through ps2_vita_runtime.cpp (SOTC_M1RAM: the guest RAM's own block, taken first).
    target_link_options(ps2EntryRunner PRIVATE "-Wl,--wrap=_init_vita_heap")
    # Round PF3: glDrawArrays through raylib_vita.cpp (SOTC_PF3_FFPLOG: the draws with no program bound, by caller).
    target_link_options(ps2EntryRunner PRIVATE "-Wl,--wrap=glDrawArrays")
    # Round 130: PS2X_VITA_RELEASE=ON: the build the player plays. SOTC_RELEASE=1 (runtime/ps2_diag.h): the
    # diagnostics' switches (checks, verifies, per-subsystem logs and stats, the A/B rotation, the
    # profilers) read as off at compile time and their paths dropped; no per-call timers. The frame summary
    # (SOTC_FRAME_LOG=1) still works. OFF (default): the dev build, every switch from env.txt as before.
    # (the option and its definitions: above, with the overrides' options)
    # Round 130 (measuring only): PS2X_VITA_DIAGCOUNT=ON counts the diagnostics' library calls by caller
    # (src/lib/ps2_vita_diagcount.cpp, "[diag130]" lines every 10 s). Never for a shipped VPK.
    option(PS2X_VITA_DIAGCOUNT "Vita: count clock reads / getenv / formatting calls by caller (measuring build)" OFF)
    if(PS2X_VITA_DIAGCOUNT)
        target_sources(ps2EntryRunner PRIVATE src/lib/ps2_vita_diagcount.cpp)
        set_source_files_properties(src/lib/ps2_vita_diagcount.cpp PROPERTIES SKIP_UNITY_BUILD_INCLUSION TRUE COMPILE_OPTIONS "-fno-lto")
        target_link_options(ps2EntryRunner PRIVATE
            "-Wl,--wrap=sceKernelGetProcessTimeWide,--wrap=sceKernelGetProcessTimeLow,--wrap=getenv,--wrap=sceKernelGetThreadInfo,--wrap=vsnprintf,--wrap=snprintf,--wrap=fprintf,--wrap=sceKernelSignalSema,--wrap=sceKernelLibcGettimeofday,--wrap=memcpy,--wrap=memmove,--wrap=memset,--wrap=malloc,--wrap=free")
    endif()
    # Round RENDER1 (measuring only): PS2X_VITA_RENDER1DIAG=ON times the render thread by pass and counts its GL calls
    # (src/lib/native/render1_diag.cpp, "[r1]" lines every 600 frames). Never for a shipped VPK.
    option(PS2X_VITA_RENDER1DIAG "Vita: the render thread's time and GL calls by pass (measuring build)" OFF)
    if(PS2X_VITA_RENDER1DIAG)
        target_sources(ps2EntryRunner PRIVATE src/lib/native/render1_diag.cpp)
        set_source_files_properties(src/lib/native/render1_diag.cpp PROPERTIES SKIP_UNITY_BUILD_INCLUSION TRUE COMPILE_OPTIONS "-fno-lto")
        set_property(SOURCE src/lib/native/native_renderer_gl.cpp APPEND PROPERTY COMPILE_OPTIONS "-g") # (line numbers for the sampler)
        foreach(PS2X_VITA_TARGET IN ITEMS ps2_runtime ps2x_vita_raylib)
            if(TARGET ${PS2X_VITA_TARGET})
                target_compile_definitions(${PS2X_VITA_TARGET} PRIVATE SOTC_RENDER1_DIAG=1)
            endif()
        endforeach()
        target_link_options(ps2EntryRunner PRIVATE
            "-Wl,--wrap=glDrawElements,--wrap=glBindTexture,--wrap=glUseProgram,--wrap=glUniform4fv,--wrap=glUniform1f,--wrap=glUniform1i,--wrap=glEnable,--wrap=glDisable"
            "-Wl,--wrap=glBlendFunc,--wrap=glBlendFuncSeparate,--wrap=glBlendEquation,--wrap=glBlendEquationSeparate,--wrap=glDepthFunc,--wrap=glDepthMask,--wrap=glStencilFunc,--wrap=glStencilOp"
            "-Wl,--wrap=glStencilFuncSeparate,--wrap=glStencilOpSeparate,--wrap=glStencilMask,--wrap=glColorMask,--wrap=glViewport,--wrap=glScissor,--wrap=glActiveTexture"
            "-Wl,--wrap=glBindFramebuffer,--wrap=glBindBuffer,--wrap=glVertexAttribPointer,--wrap=glEnableVertexAttribArray,--wrap=glDisableVertexAttribArray,--wrap=glClear")
    endif()
    # Round X1 (docs/x1.md): the shaders compiled at run time counted and logged (src/lib/ps2_vita_x1.cpp).
    target_sources(ps2EntryRunner PRIVATE src/lib/ps2_vita_x1.cpp)
    set_source_files_properties(src/lib/ps2_vita_x1.cpp PROPERTIES SKIP_UNITY_BUILD_INCLUSION TRUE COMPILE_OPTIONS "-fno-lto")
    target_link_options(ps2EntryRunner PRIVATE "-Wl,--wrap=shark_compile_shader_extended,--wrap=glShaderSource,--wrap=glCompileShader")
    # Round X1 (measuring only): PS2X_VITA_X1DIAG=ON: the render thread's time a draw by pass, the scenes, sceGxmDraw's waits, the
    # partial renders, the program variants made in play and SceRazorHud's counters (src/lib/native/x1_diag.cpp). Never for a shipped VPK.
    option(PS2X_VITA_X1DIAG "Vita: per-draw CPU time by pass, partial renders, GPU counters (measuring build)" OFF)
    if(PS2X_VITA_X1DIAG)
        if(PS2X_VITA_RENDER1DIAG OR PS2X_VITA_RELEASE)
            message(FATAL_ERROR "PS2X_VITA_X1DIAG: not with PS2X_VITA_RENDER1DIAG or PS2X_VITA_RELEASE")
        endif()
        target_sources(ps2EntryRunner PRIVATE src/lib/native/x1_diag.cpp)
        set_source_files_properties(src/lib/native/x1_diag.cpp PROPERTIES SKIP_UNITY_BUILD_INCLUSION TRUE COMPILE_OPTIONS "-fno-lto")
        foreach(PS2X_VITA_TARGET IN ITEMS ps2_runtime ps2x_vita_raylib)
            if(TARGET ${PS2X_VITA_TARGET})
                target_compile_definitions(${PS2X_VITA_TARGET} PRIVATE SOTC_RENDER1_DIAG=1 SOTC_X1_DIAG=1)
            endif()
        endforeach()
        target_link_options(ps2EntryRunner PRIVATE
            "-Wl,--wrap=glDrawElements,--wrap=sceGxmDraw,--wrap=sceGxmBeginScene,--wrap=sceGxmShaderPatcherCreateVertexProgram,--wrap=sceGxmShaderPatcherCreateFragmentProgram")
        target_link_libraries(ps2EntryRunner PRIVATE SceRazorHud_stub_weak)
    endif()
    # Round HW1: the hang watchdog (runtime/ps2_hang.h): the storage and GPU calls that can wait, the threads and the light mutexes
    # made by any code linked in (newlib, SDL, vitaGL too) go past it.
    target_link_options(ps2EntryRunner PRIVATE
        "-Wl,--wrap=sceIoOpen,--wrap=sceIoClose,--wrap=sceIoRead,--wrap=sceIoWrite,--wrap=sceIoPread,--wrap=sceIoPwrite,--wrap=sceIoGetstat,--wrap=sceIoDopen,--wrap=sceIoMkdir,--wrap=sceIoRemove,--wrap=sceIoSyncByFd"
        "-Wl,--wrap=sceGxmFinish,--wrap=sceGxmNotificationWait,--wrap=sceGxmDisplayQueueAddEntry,--wrap=sceGxmDisplayQueueFinish,--wrap=sceGxmCreateRenderTarget,--wrap=sceGxmDestroyRenderTarget,--wrap=sceGxmEndScene"
        "-Wl,--wrap=sceKernelCreateThread,--wrap=sceKernelCreateLwMutex,--wrap=sceKernelDeleteLwMutex")
    target_sources(ps2EntryRunner PRIVATE src/lib/ps2_vita_runtime.cpp src/lib/ps2_vita_p2.cpp src/lib/ps2_vita_hang.cpp src/lib/ps2_vita_flight.cpp) # P2: the PMU sampler's game side; CR3: the flight recorder's files
    # Round CR3: abort() writes the flight recorder's file first (ps2_vita_flight.cpp).
    target_link_options(ps2EntryRunner PRIVATE "-Wl,--wrap=abort")
    set_source_files_properties(src/lib/ps2_vita_runtime.cpp src/lib/ps2_vita_p2.cpp src/lib/ps2_vita_hang.cpp src/lib/ps2_vita_flight.cpp PROPERTIES
        SKIP_UNITY_BUILD_INCLUSION TRUE
        COMPILE_OPTIONS "-fno-lto"
    )
endif()

if(PS2X_IS_ANDROID)
    target_sources(ps2EntryRunner PRIVATE src/lib/ps2_android_runtime.cpp)
endif()

install(TARGETS ps2_runtime ps2EntryRunner
    RUNTIME DESTINATION bin
    BUNDLE DESTINATION bin
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
)

if(WIN32 AND PS2X_ENABLE_FFMPEG)
    install(DIRECTORY "${FFMPEG_BIN_DIR}/"
        DESTINATION bin
        FILES_MATCHING
        PATTERN "*.dll"
    )
endif()

install(DIRECTORY include/
    DESTINATION include
)
