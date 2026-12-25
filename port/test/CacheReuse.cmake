# ctest mp4port_cache_reuse_*: the shader caches across starts. mp4port_gl_test (every scene checks its picture) runs
# as separate processes on one cache folder:
#   cold     links and translates everything
#   warm     links nothing, translates nothing
#   changed  a translator that makes other GLSL (MP4_SHADER_UINT_REGS, part of TranslatorBuildId): no translation of
#            the old one is used, and the programs whose GLSL differs are linked again
#   back     the first translator again: translated anew (its files were replaced), but the GLSL is the old one, so
#            nothing is linked (a rebuilt translator with the same output costs no links)
#   library  MP4_SHADER_FULL_LIBRARY changes the GLSL too
# PART picks the runs: cold, warm, changed (changed, then back), library; clean removes the folders. Every part after
# cold works on its own copy of cold's cache, so they can run at the same time.
#   cmake -DPART=<part> -DGL_TEST=<exe> -DDIR=<scratch dir> -P CacheReuse.cmake
if(PART STREQUAL "clean")
    file(REMOVE_RECURSE "${DIR}")
    return()
elseif(PART STREQUAL "cold")
    file(REMOVE_RECURSE "${DIR}")
elseif(EXISTS "${DIR}/translations.txt")
    file(READ "${DIR}/translations.txt" all)  # shaders cold translated
    file(REMOVE_RECURSE "${DIR}/${PART}")
    file(COPY "${DIR}/cold/" DESTINATION "${DIR}/${PART}")
else()
    message(STATUS "${PART}: cold was skipped")
    return()
endif()
set(ENV{MP4_TEST_CACHE_DIR} "${DIR}/${PART}")

macro(run name)  # sets linked, cached, made
    execute_process(COMMAND "${GL_TEST}" RESULT_VARIABLE rc OUTPUT_VARIABLE out ERROR_VARIABLE err)
    if(NOT rc EQUAL 0)
        message(FATAL_ERROR "${name}: gl test failed (${rc})\n${err}")
    endif()
    if(out MATCHES "no OpenGL 4.5 context|0 binary formats")
        message(STATUS "no OpenGL context or no program binaries: skipped")
        return()
    endif()
    if(NOT out MATCHES "shader caches: programs ([0-9]+) linked ([0-9]+) cached, translations ([0-9]+) made")
        message(FATAL_ERROR "${name}: no cache counts\n${out}")
    endif()
    set(linked ${CMAKE_MATCH_1})
    set(cached ${CMAKE_MATCH_2})
    set(made ${CMAKE_MATCH_3})
    message(STATUS "${name}: ${linked} programs linked, ${cached} from the cache, ${made} shaders translated")
endmacro()
macro(expect name)
    if(NOT (${ARGN}))
        message(FATAL_ERROR "${name}: unexpected counts (${ARGN})")
    endif()
endmacro()

if(PART STREQUAL "cold")
    run(cold)
    expect(cold linked GREATER 0 AND made GREATER 0)
    file(WRITE "${DIR}/translations.txt" "${made}")
elseif(PART STREQUAL "warm")
    run(warm)
    expect(warm linked EQUAL 0 AND cached GREATER 0 AND made EQUAL 0)
elseif(PART STREQUAL "changed")
    set(ENV{MP4_SHADER_UINT_REGS} 1)
    run(changed)
    unset(ENV{MP4_SHADER_UINT_REGS})
    expect(changed linked GREATER 0 AND made EQUAL all)
    run(back)
    expect(back linked EQUAL 0 AND made EQUAL all)
elseif(PART STREQUAL "library")
    set(ENV{MP4_SHADER_FULL_LIBRARY} 1)
    run(library)
    expect(library linked GREATER 0 AND made EQUAL all)
else()
    message(FATAL_ERROR "unknown PART '${PART}'")
endif()
