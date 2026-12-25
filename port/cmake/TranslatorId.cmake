# Writes OUT, a header with a hash of the shader translator's source files (SOURCES, separated by |): the translation
# cache (shadercache/glsl) keys on it. With the time of the build in its place every new version of the port started
# with an empty cache, also when the translator was the same: seconds on the first loading screen.
#   cmake -DOUT=<file> -DSOURCES=<a|b> -P TranslatorId.cmake
string(REPLACE "|" ";" SOURCES "${SOURCES}")
set(all "")
foreach(file ${SOURCES})
    file(READ "${file}" text)  # as text: the same for both kinds of line ends
    string(REPLACE "\r" "" text "${text}")
    string(SHA256 hash "${text}")
    string(APPEND all "${hash}")
endforeach()
string(SHA256 all "${all}")
string(SUBSTRING "${all}" 0 32 all)
file(WRITE "${OUT}.new" "#define MP4PORT_TRANSLATOR_ID \"${all}\"\n")
execute_process(COMMAND "${CMAKE_COMMAND}" -E copy_if_different "${OUT}.new" "${OUT}")
file(REMOVE "${OUT}.new")
