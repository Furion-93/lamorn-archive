// A 0x84-byte pool of 0x20 slots: cleared, reset (0x710081F6A4), then the free list of its first
// 0x1F slots linked (slot i -> i + 1, the last one -> 0x20, the end). Names are guesses.
#include "types.h"

void FillBytes(void* dst, int value, size_t size) __asm__("memset");

struct Pool81F640 {
    u8 _00[0x40];
    u16 mNext[0x21];  // 0x40
    u16 mCount;       // 0x82

    void Init();  // 0x710081F640
};

void Reset81F6A4(Pool81F640* pool, int mode) __asm__("Fn_710081F6A4");

// M: the original sets up the memset size before the fill value (the asm trick of
// TinyBatch016368.cpp costs a register here)
// 0x710081F640
void Pool81F640::Init() {
    u16* next = mNext;
    FillBytes(this, 0, sizeof(*this));
    Reset81F6A4(this, 0);
    mCount = 0x1F;
    u64 i = 0;
    do {
        next[i] = i + 1;
        i++;
    } while (i < mCount);
    next[mCount] = 0x20;
}
