cmake_minimum_required(VERSION 3.16)
project(mp4port CXX)

# Host replacement for the Switch SDK parts the game uses: NVN graphics (+ nn::vi / nn::oe display),
# nn::audio, nn::hid, nn::fs, nn::os, nn::mem, nn::nfp and the small services (account, time, err, ...).
# Separate from the matching build (tools/build.py).

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Checks while the tests run: MP4PORT_SANITIZE=address (memory errors, leaks at the end; with undefined behaviour) or
# =thread (data races). GCC or clang; an own build folder for each (docs/claude/port.md, "Sanitizers")
set(MP4PORT_SANITIZE "" CACHE STRING "address or thread: build library and tests with this sanitizer")
if(MP4PORT_SANITIZE STREQUAL "address")
    add_compile_options(-fsanitize=address,undefined -fno-sanitize-recover=undefined -fno-omit-frame-pointer -g1)
    add_link_options(-fsanitize=address,undefined)
elseif(MP4PORT_SANITIZE STREQUAL "thread")
    add_compile_options(-fsanitize=thread -fno-omit-frame-pointer -g1)
    add_link_options(-fsanitize=thread)
elseif(MP4PORT_SANITIZE)
    message(FATAL_ERROR "MP4PORT_SANITIZE is address or thread, not ${MP4PORT_SANITIZE}")
endif()

find_package(SDL2 REQUIRED)

add_library(mp4port STATIC
    src/core/Memory.cpp
    src/core/Port.cpp
    src/core/SaveHistory.cpp
    src/os/Os.cpp
    src/applet/Applet.cpp
    src/fs/Fs.cpp
    src/fs/SafeWrite.cpp
    src/hid/Devices.cpp
    src/hid/Hid.cpp
    src/hid/Vibration.cpp
    src/hid/Nfp.cpp
    src/movie/FilmRest.cpp
    src/movie/Movie.cpp
    src/mem/StandardAllocator.cpp
    src/audio/Audio.cpp src/audio/AudioDsp.cpp src/audio/AudioOut.cpp src/audio/AudioDump.cpp src/audio/BikeRadio.cpp
    src/nvn/NvnObjects.cpp
    src/nvn/IntegerUse.cpp
    src/nvn/ShaderCacheFiles.cpp
    src/nvn/NvnCommands.cpp
    src/nvn/NvnState.cpp src/nvn/Ramps.cpp
    src/nvn/NvnGl.cpp src/nvn/TextureLayout.cpp src/nvn/Astc.cpp src/nvn/BcPack.cpp
    src/nvn/Vi.cpp
    src/nvn/NvGraphics.cpp
    src/nvn/Capture.cpp
    src/nvn/Hitch.cpp src/nvn/FrameLimit.cpp src/nvn/ReadBack.cpp src/nvn/SpareBytes.cpp src/nvn/ShaderEdits.cpp src/nvn/CopyThreads.cpp src/nvn/FeedbackLayout.cpp
    src/shader/Decoder.cpp
    src/shader/Translate.cpp
    src/pcmenu/Scene.cpp src/pcmenu/Texts.cpp src/pcmenu/Pages.cpp src/pcmenu/Build.cpp src/pcmenu/Overlay.cpp src/pcmenu/Mods.cpp src/pcmenu/Looks.cpp src/pcmenu/Crystals.cpp src/pcmenu/TabBar.cpp src/pcmenu/Gallery.cpp src/pcmenu/Films.cpp src/pcmenu/PagePaths.cpp src/pcmenu/Restart.cpp src/pcmenu/ChipScenes.cpp src/pcmenu/CampDrone.cpp src/pcmenu/Pirates.cpp src/pcmenu/LiveEnding.cpp src/pcmenu/LiveOutside.cpp src/pcmenu/LiveScenes.cpp src/pcmenu/FreeGame.cpp
    src/pcmenu/Settings.cpp src/pcmenu/Profiles.cpp src/pcmenu/Quick.cpp src/pcmenu/Advice.cpp src/pcmenu/Input.cpp src/core/Screenshot.cpp src/core/Pause.cpp src/core/Photo.cpp src/core/Weather.cpp src/core/Journey.cpp src/core/DayTime.cpp src/core/Zones.cpp src/core/TitleRide.cpp src/core/DustTrail.cpp src/core/TitleFilm.cpp src/core/BikeTune.cpp src/core/Challenges.cpp src/core/Achievements.cpp src/core/RecompLauncher.cpp src/pcmenu/Font.cpp src/pcmenu/Symbols.cpp src/pcmenu/Messages.cpp
)
target_include_directories(mp4port PUBLIC include PRIVATE src/nvn "${CMAKE_CURRENT_BINARY_DIR}/generated")
# what makes the GLSL: a change of one of these files makes the translations on disk void
set(TRANSLATOR_SOURCES src/shader/Decoder.cpp src/shader/Decoder.h src/shader/Sph.h src/shader/Translate.cpp
                       include/port/MaxwellShader.h)
list(TRANSFORM TRANSLATOR_SOURCES PREPEND "${CMAKE_CURRENT_SOURCE_DIR}/")
list(JOIN TRANSLATOR_SOURCES "|" TRANSLATOR_SOURCES_ARG)
file(MAKE_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/generated")
add_custom_command(OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/generated/TranslatorId.h"
    COMMAND "${CMAKE_COMMAND}" "-DOUT=${CMAKE_CURRENT_BINARY_DIR}/generated/TranslatorId.h"
            "-DSOURCES=${TRANSLATOR_SOURCES_ARG}" -P "${CMAKE_CURRENT_SOURCE_DIR}/cmake/TranslatorId.cmake"
    DEPENDS ${TRANSLATOR_SOURCES} cmake/TranslatorId.cmake VERBATIM)
target_sources(mp4port PRIVATE "${CMAKE_CURRENT_BINARY_DIR}/generated/TranslatorId.h")
if(TARGET SDL2::SDL2)
    target_link_libraries(mp4port PUBLIC SDL2::SDL2)
else()
    target_include_directories(mp4port PUBLIC ${SDL2_INCLUDE_DIRS})
    target_link_libraries(mp4port PUBLIC ${SDL2_LIBRARIES})
endif()
find_package(Threads REQUIRED)
target_link_libraries(mp4port PUBLIC Threads::Threads)
# frame captures (src/nvn/Capture.cpp) are zlib-compressed when it is there; x86link.py links -lz on Linux
find_package(ZLIB QUIET)
if(ZLIB_FOUND AND NOT WIN32)
    target_compile_definitions(mp4port PRIVATE MP4PORT_HAVE_ZLIB)
    target_link_libraries(mp4port PRIVATE ZLIB::ZLIB)
endif()

# the Vulkan renderer (src/vk, MP4_GPU=vulkan) needs the Vulkan headers and glslang: tools/fetch_vulkan.py puts both
# into toolchains/vulkan. The Vulkan loader itself is opened when the program runs
option(MP4PORT_VULKAN "Build the Vulkan renderer" ON)
set(MP4PORT_VULKAN_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../toolchains/vulkan" CACHE PATH "Folder made by tools/fetch_vulkan.py")
if(WIN32)
    set(GLSLANG_DIR "${MP4PORT_VULKAN_DIR}/windows")
else()
    set(GLSLANG_DIR "${MP4PORT_VULKAN_DIR}/linux")
endif()
set(MP4PORT_GLSLANG_LIBS "")
if(MP4PORT_VULKAN AND EXISTS "${GLSLANG_DIR}/lib/libglslang.a" AND EXISTS "${MP4PORT_VULKAN_DIR}/headers/include/vulkan/vulkan.h")
    target_sources(mp4port PRIVATE src/vk/VkDevice.cpp src/vk/VkDraw.cpp src/vk/VkFormats.cpp src/vk/VkGl.cpp
                                   src/vk/VkObjects.cpp src/vk/VkShader.cpp src/vk/VkSwap.cpp src/vk/Awake.cpp src/vk/Busy.cpp)
    target_include_directories(mp4port SYSTEM PRIVATE "${MP4PORT_VULKAN_DIR}/headers/include" "${GLSLANG_DIR}/include")
    foreach(name glslang glslang-default-resource-limits MachineIndependent GenericCodeGen OSDependent SPIRV glslang MachineIndependent)
        if(EXISTS "${GLSLANG_DIR}/lib/lib${name}.a")
            list(APPEND MP4PORT_GLSLANG_LIBS "${GLSLANG_DIR}/lib/lib${name}.a")
        endif()
    endforeach()
    target_link_libraries(mp4port PRIVATE ${MP4PORT_GLSLANG_LIBS})
else()
    message(STATUS "No Vulkan renderer: run tools/fetch_vulkan.py for the headers and glslang")
    target_sources(mp4port PRIVATE src/vk/VkNone.cpp)
endif()
list(JOIN MP4PORT_GLSLANG_LIBS "\n" GLSLANG_LINES)
file(WRITE "${CMAKE_CURRENT_BINARY_DIR}/vulkan_libs.txt" "${GLSLANG_LINES}")  # tools/x86link.py links them

# movie:: (subsdk0's video player) decodes through FFmpeg when it is found (pkg-config, or an unpacked shared
# build named by MP4PORT_FFMPEG_DIR); without it every file is one black picture
option(MP4PORT_FFMPEG "Decode movie:: videos with FFmpeg (libavformat, libavcodec, libswscale)" ON)
set(MP4PORT_FFMPEG_DIR "" CACHE PATH "Folder of a shared FFmpeg build (include, lib, bin), used instead of pkg-config")
set(MP4PORT_HAVE_FFMPEG OFF)
if(MP4PORT_FFMPEG AND MP4PORT_FFMPEG_DIR)
    set(MP4PORT_HAVE_FFMPEG ON)
    target_sources(mp4port PRIVATE src/movie/Ffmpeg.cpp src/movie/MusicFile.cpp)
    target_include_directories(mp4port SYSTEM PRIVATE "${MP4PORT_FFMPEG_DIR}/include")
    foreach(name avformat avcodec swscale avutil)
        unset(FFMPEG_LIB CACHE)
        find_library(FFMPEG_LIB ${name} PATHS "${MP4PORT_FFMPEG_DIR}/lib" NO_DEFAULT_PATH NO_CMAKE_FIND_ROOT_PATH REQUIRED)
        target_link_libraries(mp4port PRIVATE "${FFMPEG_LIB}")
    endforeach()
    unset(FFMPEG_LIB CACHE)
elseif(MP4PORT_FFMPEG)
    find_package(PkgConfig QUIET)
    if(PKG_CONFIG_FOUND)
        pkg_check_modules(FFMPEG IMPORTED_TARGET libavformat libavcodec libavutil libswscale)
    endif()
    if(FFMPEG_FOUND)
        set(MP4PORT_HAVE_FFMPEG ON)
        target_sources(mp4port PRIVATE src/movie/Ffmpeg.cpp src/movie/MusicFile.cpp)
        target_link_libraries(mp4port PRIVATE PkgConfig::FFMPEG)
    else()
        message(STATUS "FFmpeg not found: movie:: builds without a video decoder")
    endif()
endif()
if(NOT MP4PORT_HAVE_FFMPEG)
    target_sources(mp4port PRIVATE src/movie/NoBackend.cpp)
endif()
if(MINGW)  # SDL.h asks for an older Windows than <mutex> needs
    target_compile_definitions(mp4port PUBLIC _WIN32_WINNT=0x0A00)
endif()
if(MSVC)
    target_compile_options(mp4port PRIVATE /W4 /bigobj)
else()
    target_compile_options(mp4port PRIVATE -Wall -Wextra -Wno-unused-parameter -Wno-missing-field-initializers)
endif()

# the library for tools/x86link.py: the game's side of every call uses the System V registers
# (port/GameAbi.h); its tests would need the same on their callbacks
option(MP4PORT_GAME_ABI "Windows: entry points and callbacks for the game's calling convention" OFF)
if(MP4PORT_GAME_ABI)
    target_compile_definitions(mp4port PUBLIC MP4PORT_GAME_ABI=1)
    set(MP4PORT_TESTS OFF)
endif()

option(MP4PORT_TESTS "Build the port smoke test" ON)
if(MP4PORT_TESTS)
    if(MINGW)  # SDL's package asks for -mwindows (no console); the tests have a plain main
        add_link_options(-mconsole)
    endif()
    add_executable(mp4port_test test/PortTest.cpp)
    target_link_libraries(mp4port_test PRIVATE mp4port)
    enable_testing()
    add_test(NAME mp4port_test COMMAND mp4port_test)
    set_tests_properties(mp4port_test PROPERTIES ENVIRONMENT "SDL_VIDEODRIVER=dummy;SDL_AUDIODRIVER=dummy")

    # port/symbols.txt (what tools/port_imports.py compares the game's imports with) must match the library
    find_package(Python3 COMPONENTS Interpreter)
    find_program(NM_PROGRAM NAMES llvm-nm nm)
    if(Python3_Interpreter_FOUND AND NM_PROGRAM AND NOT MSVC)
        add_test(NAME mp4port_symbols_current
                 COMMAND ${Python3_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/../tools/port_imports.py
                         --check-symbols $<TARGET_FILE:mp4port>)
    endif()
    if(Python3_Interpreter_FOUND)
        # tools/saveinfo.py on files made by the test
        add_test(NAME mp4port_saveinfo_test
                 COMMAND ${Python3_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/test/saveinfo_test.py)
        # recomplauncher.json against the menu's settings and the launchers
        add_test(NAME mp4port_recomplauncher_files_test
                 COMMAND ${Python3_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/test/recomplauncher_test.py)
        # the launchers' texts in every language
        add_test(NAME mp4port_launcher_texts_test
                 COMMAND ${Python3_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/test/launcher_texts_test.py)
    endif()

    # compat/arm_neon.h (NEON on x86 for the native build of src/) against the real instructions
    if(NOT CMAKE_SYSTEM_PROCESSOR MATCHES "aarch64|arm64|ARM64")
        add_executable(mp4port_neon_test test/NeonTest.cpp)
        add_test(NAME mp4port_neon_test COMMAND mp4port_neon_test)
    endif()

    add_executable(mp4port_os_test test/OsTest.cpp)
    target_link_libraries(mp4port_os_test PRIVATE mp4port)
    add_test(NAME mp4port_os_test COMMAND mp4port_os_test)

    # the launcher's loader of the game's data (tools/x86link.py links the launcher itself)
    add_executable(mp4port_module_test test/ModuleTest.cpp launcher/Module.cpp)
    add_test(NAME mp4port_module_test COMMAND mp4port_module_test)
    # what the launchers for players do with files (port/setup, built by tools/package.py)
    add_executable(mp4port_install_test test/InstallTest.cpp setup/Install.cpp setup/Nup.cpp setup/Session.cpp setup/Report.cpp setup/Places.cpp src/pcmenu/Scene.cpp)
    target_link_libraries(mp4port_install_test PRIVATE Threads::Threads)
    add_test(NAME mp4port_install_test COMMAND mp4port_install_test)
    # how the launchers renew themselves
    add_executable(mp4port_update_test test/UpdateTest.cpp setup/Update.cpp setup/Install.cpp setup/Nup.cpp setup/Session.cpp setup/Places.cpp src/pcmenu/Scene.cpp)
    target_compile_definitions(mp4port_update_test PRIVATE MP4_VERSION="0.4.0")
    target_link_libraries(mp4port_update_test PRIVATE Threads::Threads)
    add_test(NAME mp4port_update_test COMMAND mp4port_update_test)
    # the randomizer's list, made by the launchers from the installed game
    add_executable(mp4port_places_test test/PlacesTest.cpp setup/Install.cpp setup/Nup.cpp setup/Session.cpp setup/Places.cpp src/pcmenu/Scene.cpp)
    target_link_libraries(mp4port_places_test PRIVATE Threads::Threads)
    add_test(NAME mp4port_places_test COMMAND mp4port_places_test)

    # the watch over slow images names functions
    add_executable(mp4port_stall_test test/StallTest.cpp)
    target_include_directories(mp4port_stall_test PRIVATE include)
    target_link_libraries(mp4port_stall_test PRIVATE Threads::Threads)
    add_test(NAME mp4port_stall_test COMMAND mp4port_stall_test)

    # bit audit of the shader translator over dumped game shaders (no GL needed; docs/claude/port.md)
    add_executable(mp4port_shaderbits tools/shaderbits/ShaderBits.cpp)
    target_include_directories(mp4port_shaderbits PRIVATE src/shader)
    target_link_libraries(mp4port_shaderbits PRIVATE mp4port)

    foreach(part Audio Copies Hid Fs Mem Movie PcMenu Ui Randomizer FreeGame StoryStart AfterFinish BossRush SaveSlots Looks ChipScenes CampDrone Pirates LiveEnding LiveOutside LiveScenes Mods BikeRadio RecompLauncher Approach EndingParts TitleRide DustTrail TitleFilm)
        string(TOLOWER ${part} name)
        add_executable(mp4port_${name}_test test/${part}Test.cpp)
        target_link_libraries(mp4port_${name}_test PRIVATE mp4port)
        add_test(NAME mp4port_${name}_test COMMAND mp4port_${name}_test)
        set_tests_properties(mp4port_${name}_test PROPERTIES
                             ENVIRONMENT "SDL_VIDEODRIVER=dummy;SDL_AUDIODRIVER=dummy")
    endforeach()
    target_sources(mp4port_endingparts_test PRIVATE launcher/LiveEnding.cpp launcher/LiveShots.cpp)
    target_sources(mp4port_freegame_test PRIVATE launcher/BikeRadio.cpp launcher/BikeLog.cpp launcher/BikeTune.cpp launcher/Weather.cpp launcher/Encounters.cpp)
    add_test(NAME mp4port_looks_models_test COMMAND mp4port_looks_test models)
    add_test(NAME mp4port_looks_crystals_test COMMAND mp4port_looks_test crystals)
    set_tests_properties(mp4port_audio_test PROPERTIES RUN_SERIAL TRUE)  # real time: beside other tests the mixer comes too late
    target_sources(mp4port_pcmenu_test PRIVATE setup/Session.cpp setup/Install.cpp setup/Nup.cpp setup/Places.cpp)  # the launchers' settings against the menu's
    if(MP4PORT_HAVE_FFMPEG)
        target_compile_definitions(mp4port_bikeradio_test PRIVATE MP4_TEST_MUSIC)
    endif()
    if(ZLIB_FOUND AND NOT WIN32)  # reads the screenshots back
        target_compile_definitions(mp4port_ui_test PRIVATE MP4PORT_HAVE_ZLIB)
        target_link_libraries(mp4port_ui_test PRIVATE ZLIB::ZLIB)
    endif()
    target_include_directories(mp4port_audio_test PRIVATE src/audio)  # AudioDsp.h: resampler and biquad
    target_include_directories(mp4port_movie_test PRIVATE src/movie)  # Backend.h: FrameToRgb32
    find_program(FFMPEG_PROGRAM ffmpeg HINTS "${MP4PORT_FFMPEG_DIR}/bin")
    if(MP4PORT_HAVE_FFMPEG AND FFMPEG_PROGRAM)  # makes its clips with the ffmpeg program
        target_compile_definitions(mp4port_movie_test PRIVATE MP4_TEST_FFMPEG="${FFMPEG_PROGRAM}")
    endif()

    # Tests that need OpenGL 4.5 and no window: EGL surfaceless with Mesa llvmpipe where it exists, else a
    # hidden SDL window on the PC's driver (test/GlContext.h).
    find_library(EGL_LIBRARY EGL)
    find_library(GL_LIBRARY GL)
    find_path(EGL_INCLUDE_DIR EGL/egl.h)
    if(EGL_LIBRARY AND GL_LIBRARY AND EGL_INCLUDE_DIR AND NOT WIN32)
        set(gl_test_egl ON)
    endif()
    if(gl_test_egl OR WIN32)
        # shader: the translated GLSL; gl: NVN command buffers drawn with translated shaders;
        # texture: block linear layout (sizes from tegra_swizzle) and the ASTC decoder against the driver's;
        # thread: loading threads make and free textures and programs while another one draws
        foreach(part Shader Gl Texture Thread)
            string(TOLOWER ${part} name)
            add_executable(mp4port_${name}_test test/${part}Test.cpp)
            target_include_directories(mp4port_${name}_test PRIVATE src src/shader src/nvn)
            target_link_libraries(mp4port_${name}_test PRIVATE mp4port)
            if(gl_test_egl)
                target_compile_definitions(mp4port_${name}_test PRIVATE MP4_TEST_EGL)
                target_include_directories(mp4port_${name}_test PRIVATE ${EGL_INCLUDE_DIR})
                target_link_libraries(mp4port_${name}_test PRIVATE ${EGL_LIBRARY} ${GL_LIBRARY})
            endif()
            add_test(NAME mp4port_${name}_test COMMAND mp4port_${name}_test)
            set_tests_properties(mp4port_${name}_test PROPERTIES
                                 ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy")
        endforeach()
        if(MP4PORT_GLSLANG_LIBS)
            target_compile_definitions(mp4port_gl_test PRIVATE MP4PORT_HAS_VULKAN)
        endif()
        # frame capture and replay (src/nvn/Capture.cpp): the replay maps the capture's memory at its addresses, so
        # the capturing test is not position independent and the replay tool is
        if(gl_test_egl)
            add_executable(mp4port_replay tools/replay/Replay.cpp)
            add_executable(mp4port_capture_test test/CaptureTest.cpp)
            foreach(t mp4port_replay mp4port_capture_test)
                target_include_directories(${t} PRIVATE src test ${EGL_INCLUDE_DIR})
                target_compile_definitions(${t} PRIVATE MP4_TEST_EGL)
                target_link_libraries(${t} PRIVATE mp4port ${EGL_LIBRARY} ${GL_LIBRARY})
            endforeach()
            # differential test of the shader translator against Ryujinx's (tools/shaderdiff, needs a Ryujinx checkout)
            add_executable(mp4port_shaderdiff tools/shaderdiff/ShaderDiff.cpp)
            target_include_directories(mp4port_shaderdiff PRIVATE src test ${EGL_INCLUDE_DIR})
            target_compile_definitions(mp4port_shaderdiff PRIVATE MP4_TEST_EGL)
            target_link_libraries(mp4port_shaderdiff PRIVATE mp4port ${EGL_LIBRARY} ${GL_LIBRARY})
            target_compile_options(mp4port_replay PRIVATE -fPIE)
            target_link_options(mp4port_replay PRIVATE -pie)
            target_link_options(mp4port_capture_test PRIVATE -no-pie)
            add_test(NAME mp4port_capture_replay
                     COMMAND ${CMAKE_COMMAND} -DCAPTURE_TEST=$<TARGET_FILE:mp4port_capture_test>
                             -DREPLAY=$<TARGET_FILE:mp4port_replay> -DDIR=${CMAKE_CURRENT_BINARY_DIR}/capture_replay
                             -DPYTHON=${Python3_EXECUTABLE} -DREFMATCH_TEST=${CMAKE_CURRENT_SOURCE_DIR}/test/refmatch_test.py
                             -P ${CMAKE_CURRENT_SOURCE_DIR}/test/CaptureReplay.cmake)
            set_tests_properties(mp4port_capture_replay PROPERTIES
                                 ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MP4_GLCACHE=0;MP4_GLSLCACHE=0")
            if(MP4PORT_SANITIZE STREQUAL "address")  # a capture copies all of the program's memory, also the guard zones
                set_tests_properties(mp4port_capture_replay PROPERTIES DISABLED TRUE)
            endif()
        endif()
        # the same with the Vulkan renderer in OpenGL's place (needs a Vulkan driver, such as Mesa's lavapipe); every
        # message of the validation layer, if it is installed, is a failure; VK_LAYER_ENABLES: also of its check of barriers
        if(MP4PORT_GLSLANG_LIBS)
            foreach(name gl texture thread shader)
                add_test(NAME mp4port_vk_${name}_test COMMAND mp4port_${name}_test)
                set_tests_properties(mp4port_vk_${name}_test PROPERTIES FAIL_REGULAR_EXPRESSION "Validation Error"
                                     ENVIRONMENT "MP4_TEST_GPU=vulkan;MP4_VKVALIDATE=1;MP4_VKPUSH=128;VK_LAYER_ENABLES=VK_VALIDATION_FEATURE_ENABLE_SYNCHRONIZATION_VALIDATION_EXT;SDL_AUDIODRIVER=dummy;MP4_VKLIBRARY=1")
            endforeach()
            # TestGeometry has a geometry shader that emits nothing: lavapipe (Mesa 25.2) then reads a list of lengths it never filled,
            # and what the time stamps leave on its stack is not 0. So no time stamps there; GlTest checks them
            set_property(TEST mp4port_vk_shader_test APPEND PROPERTY ENVIRONMENT "MP4_VKTIMES=0")
            add_test(NAME mp4port_vk_gl_test_link_thread COMMAND mp4port_gl_test)
            set_tests_properties(mp4port_vk_gl_test_link_thread PROPERTIES FAIL_REGULAR_EXPRESSION "Validation Error"
                                 ENVIRONMENT "MP4_TEST_GPU=vulkan;MP4_VKVALIDATE=1;VK_LAYER_ENABLES=VK_VALIDATION_FEATURE_ENABLE_SYNCHRONIZATION_VALIDATION_EXT;SDL_AUDIODRIVER=dummy;MP4_TEST_LINK_THREAD=1;MP4_VK_KEEP=256;MP4_VK_RESERVE=0;MP4_VKSIDEQUEUE=1;MP4_ASTC=gpu")
            if(gl_test_egl AND NOT MP4PORT_SANITIZE STREQUAL "address")
                add_test(NAME mp4port_vk_capture_replay
                         COMMAND ${CMAKE_COMMAND} -DCAPTURE_TEST=$<TARGET_FILE:mp4port_capture_test>
                                 -DREPLAY=$<TARGET_FILE:mp4port_replay> -DDIR=${CMAKE_CURRENT_BINARY_DIR}/capture_replay_vk
                                 -DPYTHON=${Python3_EXECUTABLE} -DREFMATCH_TEST=${CMAKE_CURRENT_SOURCE_DIR}/test/refmatch_test.py
                                 -P ${CMAKE_CURRENT_SOURCE_DIR}/test/CaptureReplay.cmake)
                set_tests_properties(mp4port_vk_capture_replay PROPERTIES
                                     ENVIRONMENT "MP4_TEST_GPU=vulkan;SDL_AUDIODRIVER=dummy;MP4_GLCACHE=0;MP4_GLSLCACHE=0")
            endif()
        endif()
        add_test(NAME mp4port_gl_test_astc_decode COMMAND mp4port_gl_test)  # ASTC through the CPU decoder
        set_tests_properties(mp4port_gl_test_astc_decode PROPERTIES
                             ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MP4_ASTC=decode")
        add_test(NAME mp4port_gl_test_astc_gpu COMMAND mp4port_gl_test)  # ASTC through the compute shader
        set_tests_properties(mp4port_gl_test_astc_gpu PROPERTIES
                             ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MP4_ASTC=gpu")
        add_test(NAME mp4port_gl_test_astc_flat COMMAND mp4port_gl_test)  # the driver reads ASTC, but not in volumes (Intel)
        set_tests_properties(mp4port_gl_test_astc_flat PROPERTIES
                             ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MP4_ASTC=flat")
        add_test(NAME mp4port_gl_test_link_thread COMMAND mp4port_gl_test)  # programs linked by the thread of Linker.inc
        set_tests_properties(mp4port_gl_test_link_thread PROPERTIES
                             ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MP4_TEST_LINK_THREAD=1")
        # a ring buffer smaller than some copies: it wraps and grows all the time, the pictures stay the same
        foreach(mode map subdata)
            add_test(NAME mp4port_gl_test_small_ring_${mode} COMMAND mp4port_gl_test)
            set_tests_properties(mp4port_gl_test_small_ring_${mode} PROPERTIES
                                 ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MP4_GLRING_KB=256;MP4_GLRING=${mode}")
        endforeach()
        # hardly room for the large storage buffers: it has to grow
        add_test(NAME mp4port_gl_test_small_arena COMMAND mp4port_gl_test)
        set_tests_properties(mp4port_gl_test_small_arena PROPERTIES
                             ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MP4_GL_ARENA_MB=10")
        if(MP4PORT_GLSLANG_LIBS)
            add_test(NAME mp4port_vk_gl_test_small_arena COMMAND mp4port_gl_test)
            set_tests_properties(mp4port_vk_gl_test_small_arena PROPERTIES FAIL_REGULAR_EXPRESSION "Validation Error"
                                 ENVIRONMENT "MP4_TEST_GPU=vulkan;MP4_VKVALIDATE=1;VK_LAYER_ENABLES=VK_VALIDATION_FEATURE_ENABLE_SYNCHRONIZATION_VALIDATION_EXT;SDL_AUDIODRIVER=dummy;MP4_GL_ARENA_MB=10;MP4_VKCLAMPPIPELINE=1;MP4_VKALLCACHED=1;MP4_VKQUICKMS=0")  # drivers without the dynamic state; cached pipelines from threads (States.inc)
        endif()
        # shader caches across starts: reused by the next process, not after a change of the translator
        # (cold fills the folder, the others start from copies of it, so ctest -j runs them side by side)
        foreach(part cold warm changed library clean)
            add_test(NAME mp4port_cache_reuse_${part}
                     COMMAND ${CMAKE_COMMAND} -DPART=${part} -DGL_TEST=$<TARGET_FILE:mp4port_gl_test>
                             -DDIR=${CMAKE_CURRENT_BINARY_DIR}/cache_reuse -P ${CMAKE_CURRENT_SOURCE_DIR}/test/CacheReuse.cmake)
            set_tests_properties(mp4port_cache_reuse_${part} PROPERTIES
                                 ENVIRONMENT "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy" FIXTURES_REQUIRED shader_cache)
        endforeach()
        # COST: started early under -j, everything else of the group waits for it
        set_tests_properties(mp4port_cache_reuse_cold PROPERTIES FIXTURES_REQUIRED "" FIXTURES_SETUP shader_cache COST 1000)
        set_tests_properties(mp4port_cache_reuse_changed PROPERTIES COST 900)
        set_tests_properties(mp4port_cache_reuse_clean PROPERTIES FIXTURES_REQUIRED "" FIXTURES_CLEANUP shader_cache)
        # warp ops without host subgroups (Mesa: extensions switched off; other drivers ignore the variable)
        add_test(NAME mp4port_shader_test_no_subgroup COMMAND mp4port_shader_test)
        set_tests_properties(mp4port_shader_test_no_subgroup PROPERTIES ENVIRONMENT
            "LIBGL_ALWAYS_SOFTWARE=1;SDL_AUDIODRIVER=dummy;MESA_EXTENSION_OVERRIDE=-GL_ARB_shader_ballot -GL_ARB_shader_group_vote -GL_KHR_shader_subgroup -GL_NV_shader_thread_shuffle")
    endif()
endif()
