// Index of the key segment of a curve at time t: keys before the start and the binary search result
// skip forward over keys at (almost) the same time; past the end it is the last key (one less again
// for looping curves, mode 3, without the flag bit). Names are guesses.
#include "types.h"

extern const f32 kKeyEps492D58 __asm__("g_71013BEEAC");  // 1e-5

struct Curve492D58 {
    u8 _00[0x8];
    u8 mFlags;  // 0x08
    u8 _09[0x50 - 0x09];
    s32 mCount;    // 0x50
    u8 _54[4];
    f32* mTimes;   // 0x58
    u8 _60[0xA8 - 0x60];
    f32 mEnd;      // 0xA8
    u8 _AC[4];
    s32 mMode;     // 0xB0
};

static inline s32 SkipEqual492D58(const Curve492D58* c, s32 i) {
    s32 last = c->mCount - 1;
    for (; i < last; i++) {
        if (!(__builtin_fabsf(c->mTimes[i] - c->mTimes[i + 1]) < kKeyEps492D58))
            return i;
    }
    return i;
}

s32 KeyIndex492D58(const Curve492D58* c, f32 t);  // 0x7100492D58

// M: the original computes the skip loop's trip count with a 64-bit max and shares one ret
// 0x7100492D58
[[gnu::cold]] s32 KeyIndex492D58(const Curve492D58* c, f32 t) {  // hot
    if (t <= 0.0f)
        return SkipEqual492D58(c, 0);
    if (c->mEnd <= t) {
        if (c->mMode == 3) {
            s32 i = c->mCount + ((c->mFlags & 1) ? -1 : -2);  // warm 1
            return i < 0 ? 0 : i;  // warm 1
        }
        return c->mCount - 1;
    }
    if (c->mCount == 0)
        return 0;
    s32 lo = 0;
    s32 hi = c->mCount - 1;
    do {
        s32 mid = (lo + hi) >> 1;
        bool after = c->mTimes[mid] > t;
        lo = after ? lo : mid + 1;
        hi = after ? mid - 1 : hi;
    } while (lo <= hi);
    return SkipEqual492D58(c, lo - 1);
}
