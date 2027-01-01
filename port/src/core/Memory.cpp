#include "port/Memory.h"

#include <SDL.h>

#include <cstdio>
#include <cstdlib>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#define PSAPI_VERSION 2  // in kernel32
#include <psapi.h>
#else
#include <unistd.h>
#endif

namespace port::memory {

int Mib() {
    static const int mib = [] {
        const char* v = std::getenv("MP4_MEMORY_MIB");
        return v && *v ? std::atoi(v) : SDL_GetSystemRAM();
    }();
    return mib;
}
bool Little() { return IsLittle(Mib()); }

Use Now() {
    Use u;
#ifdef _WIN32
    MEMORYSTATUSEX m{};
    m.dwLength = sizeof(m);
    if (GlobalMemoryStatusEx(&m)) u.total = m.ullTotalPhys, u.free = m.ullAvailPhys;
    PROCESS_MEMORY_COUNTERS p{};
    if (GetProcessMemoryInfo(GetCurrentProcess(), &p, sizeof(p))) u.process = p.WorkingSetSize;
#else
    if (std::FILE* f = std::fopen("/proc/meminfo", "r")) {
        char line[128];
        unsigned long long kib;
        while (std::fgets(line, sizeof(line), f)) {
            if (std::sscanf(line, "MemTotal: %llu", &kib) == 1) u.total = kib << 10;
            if (std::sscanf(line, "MemAvailable: %llu", &kib) == 1) u.free = kib << 10;
        }
        std::fclose(f);
    }
    if (std::FILE* f = std::fopen("/proc/self/statm", "r")) {
        unsigned long long size, resident;
        if (std::fscanf(f, "%llu %llu", &size, &resident) == 2) u.process = resident * (unsigned long long)sysconf(_SC_PAGESIZE);
        std::fclose(f);
    }
#endif
    return u;
}

}  // namespace port::memory
