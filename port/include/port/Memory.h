// The computer's memory. What the port keeps only to be faster is smaller where there is little of it: with 8 GB the game's own 2 GB and
// the system leave so little that Windows would write to the disk instead, and that is slower than any of these caches.
#pragma once

#include <cstddef>
#include <cstdint>

namespace port::memory {

constexpr int kLittleMib = 10000;  // a PC of 8 GB tells 7000 to 8192

constexpr bool IsLittle(int mib) { return mib > 0 && mib < kLittleMib; }  // 0: not known

// Shader programs loaded into memory ahead, from the shader cache, in bytes: the ones used last, some 900 in 128 MiB. The others
// are loaded when the game sets up the room that needs them, 1.6 ms of a thread each
constexpr size_t ProgramsAhead(int mib) {
    const int most = IsLittle(mib) ? 128 : mib / 16 < 512 ? 512 : mib / 16 > 1024 ? 1024 : mib / 16;
    return (size_t)most << 20;
}

struct Use {
    uint64_t process = 0, free = 0, total = 0;  // bytes; free: what programs could still have; 0: not known
};
Use Now();

int Mib();      // of this computer; MP4_MEMORY_MIB=<n>: as if it had that much (tests)
bool Little();  // IsLittle(Mib())

}  // namespace port::memory
