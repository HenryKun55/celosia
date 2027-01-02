cmake_minimum_required(VERSION 3.21)

project(ps2xIOP LANGUAGES CXX)

option(PS2X_IOP_BUILD_TESTS "Build ps2xIOP emulator smoke tests" OFF)

# Round HX1: the Vita has no IOP processor: no IOP code runs there (the IRXs are only recorded, round N5), the sound is the
# native SG2 driver and mixer. The emulator (processor, kernel, IRX loader, imports, emulated RPC servers, SPU2 core) is
# the Mac build's only; src/emulator/iop_vita.cpp is the Vita's IOP side.
# Round RT2: on the Vita only the sound is left of it: the native SG2 driver, its mixer and the game's sound blocks
# (include/ps2x/iop/sound_system.h), called by the runtime directly. The IOP subsystem (module records, RPC routes, the
# dbcman / libsd / mcserv services, the 2 MB of IOP RAM, iop_vita.cpp's IopEmulator) is the Mac build's only.
add_library(ps2_iop STATIC
    src/ps2_path.cpp
    src/emulator/services/iop_sg2.cpp
    src/native/sound_mixer.cpp
)
if(VITA OR PS2X_IS_IOS)
    target_sources(ps2_iop PRIVATE src/native/sound_staging.cpp src/native/sound_system.cpp)
    target_compile_definitions(ps2_iop PUBLIC PS2X_NATIVE_ONLY=1)
else()
    target_sources(ps2_iop PRIVATE
        src/iop_module_manager.cpp
        src/iop_subsystem.cpp
        src/emulator/core/iop_memory.cpp
        src/modules/dbcman.cpp
        src/modules/libsd.cpp
        src/modules/mcserv.cpp
        src/emulator/iop_emulator.cpp
        src/emulator/core/iop_cpu.cpp
        src/emulator/core/iop_kernel.cpp
        src/emulator/core/iop_spu2.cpp
        src/emulator/services/iop_module_loader.cpp
        src/emulator/services/iop_rpc.cpp
        src/emulator/imports/iop_cdvd.cpp
        src/emulator/imports/iop_heaplib.cpp
        src/emulator/imports/iop_imports.cpp
        src/emulator/imports/iop_intrman.cpp
        src/emulator/imports/iop_ioman.cpp
        src/emulator/imports/iop_loadcore.cpp
        src/emulator/imports/iop_stdio.cpp
        src/emulator/imports/iop_sysclib.cpp
        src/emulator/imports/iop_sysmem.cpp
        src/emulator/imports/iop_timrman.cpp
        src/emulator/imports/iop_vblank.cpp
    )
endif()

target_compile_features(ps2_iop PUBLIC cxx_std_20)

target_include_directories(ps2_iop
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_library(ps2x::iop ALIAS ps2_iop)

if(PS2X_IOP_BUILD_TESTS)
    enable_testing()
    add_executable(ps2_iop_emulator_tests tests/iop_emulator_tests.cpp)
    target_link_libraries(ps2_iop_emulator_tests PRIVATE ps2_iop)
    add_test(NAME ps2_iop_emulator_tests COMMAND ps2_iop_emulator_tests)

    add_executable(ps2_iop_import_tests tests/iop_import_tests.cpp)
    target_link_libraries(ps2_iop_import_tests PRIVATE ps2_iop)
    target_include_directories(ps2_iop_import_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src)
    add_test(NAME ps2_iop_import_tests COMMAND ps2_iop_import_tests)

    add_executable(ps2_iop_compatibility_tests tests/iop_compatibility_tests.cpp)
    target_link_libraries(ps2_iop_compatibility_tests PRIVATE ps2_iop)
    add_test(NAME ps2_iop_compatibility_tests COMMAND ps2_iop_compatibility_tests)

    add_executable(ps2_iop_import_version_tests tests/iop_import_version_tests.cpp)
    target_link_libraries(ps2_iop_import_version_tests PRIVATE ps2_iop)
    target_include_directories(ps2_iop_import_version_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src)
    add_test(NAME ps2_iop_import_version_tests COMMAND ps2_iop_import_version_tests)

endif()

install(TARGETS ps2_iop
    ARCHIVE DESTINATION lib
    LIBRARY DESTINATION lib
    RUNTIME DESTINATION bin
)

install(DIRECTORY include/
    DESTINATION include
)
