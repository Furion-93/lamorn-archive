// A 0x84-byte pool of 0x20 slots: cleared, reset (0x710081F6A4), then the free list of its first
// 0x1F slots linked (slot i -> i + 1, the last one -> 0x20, the end). Names are guesses.
#include "types.h"
#include "util/Bytes.h"

struct Pool {
    u8 _00[0x40];
    u16 mNext[0x21];  // 0x40
    u16 mCount;       // 0x82

    void Init() __asm__("_ZN10Pool81F6404InitEv");  // 0x710081F640
};

void Reset(Pool* pool, int mode) __asm__("Fn_710081F6A4");

// M: the original sets up the memset size before the fill value (the asm trick of
// TinyBatch016368.cpp costs a register here)
// 0x710081F640
void Pool::Init() {
    u16* next = mNext;
    FillBytes(this, 0, sizeof(*this));
    Reset(this, 0);
    mCount = 0x1F;
    u64 i = 0;
    do {
        next[i] = i + 1;
        i++;
    } while (i < mCount);
    next[mCount] = 0x20;
}
