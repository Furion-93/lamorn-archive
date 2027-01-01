// A vector of 8-byte elements whose first buffer may come from a bump arena (when it has room); later
// buffers come from the heap. The arena buffer is never freed. Names are guesses.
#include "util/ArenaPlainReserve.h"

struct ArenaFirstVector : ArenaArray<u64> {
    void Reserve(u64 capacity);  // 0x710045D3CC
};

// 0x710045D3CC
[[gnu::cold]] void ArenaFirstVector::Reserve(u64 capacity) {  // hot
    ReserveArenaPlain(this, capacity);  // inline ReserveArenaPlain
}
