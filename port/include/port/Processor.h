#pragma once
// The game's code is compiled for x86-64-v3 (config/x86_flags.txt): an older processor would end it with "illegal instruction".
// Everything around it is not, so the launchers and the program's start can say so.
#include <cstdlib>

namespace port {
inline bool ProcessorFits() {
#if defined(__x86_64__)
    if (std::getenv("MP4X_OLD_PROCESSOR")) return false;  // tests
    __builtin_cpu_init();  // for static constructors
    return __builtin_cpu_supports("avx2") && __builtin_cpu_supports("fma") && __builtin_cpu_supports("bmi") && __builtin_cpu_supports("bmi2");  // also asks whether the system allows AVX
#else
    return true;
#endif
}
}  // namespace port
