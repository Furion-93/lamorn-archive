// Allocation from a bitmap of 32-bit words: searches the words after the cursor (wrapping, the cursor
// word last) for a free bit, marks the lowest one and returns base + its index; -1 when full. Names are
// guesses.
#include "types.h"

static constexpr u32 kAllTaken = 0xFFFFFFFF;  // every bit of a word

struct BitAlloc {
    u32 mBase;      // 0x00
    u32 mBitCount;  // 0x04
    u32 mCursor;    // 0x08, word index of the last allocation
    u8 pad0C[0xC];
    u32* mWords;    // 0x18
    u32 mUsed;      // 0x20

    s32 Alloc() __asm__("_ZN14BitAlloc0BC4105AllocEv");  // 0x71000BC410
};

// M: the search loop keeps the index in other registers and the cursor-word check is placed inline.
// 0x71000BC410
s32 BitAlloc::Alloc() {
    u32 wordCount = mBitCount >> 5;
    u32* words = mWords;
    u32 i = mCursor;
    u32 w;
    for (;;) {
        i = (i + 1) % wordCount;
        if (i == mCursor) {
            w = words[mCursor];  // warm 10
            if (w == kAllTaken)  // warm 10
                return -1;
            i = mCursor;  // warm 10
            break;  // warm 10
        }
        w = words[i];
        if (w != kAllTaken)
            break;
    }
    u32 v = w;
    u32 n = 0;
    if ((v & 0xFFFF) == 0xFFFF) {
        v >>= 16;
        n = 16;
    }
    if ((v & 0xFF) == 0xFF) {
        v >>= 8;
        n += 8;
    }
    if ((v & 0xF) == 0xF) {
        v >>= 4;  // warm 10
        n += 4;  // warm 10
    }
    if ((v & 3) == 3) {
        v >>= 2;  // warm 10
        n += 2;  // warm 10
    }
    n += v & 1;
    words[i] = (1u << n) | w;
    mCursor = i;
    mUsed++;
    return mBase + i * 32 + n;
}
