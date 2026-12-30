// The key of a curve that comes last before time t. Of several keys at (almost) the same time it is the last one. After
// the end it is the last key, or the one before it for a looping curve (mode 3) without kEndsWithLastKey. Names are
// guesses.
#include "math/MinMax.h"
#include "math/Near.h"
#include "types.h"

extern const f32 kSameTime __asm__("g_71013BEEAC");  // 1e-5

struct Curve {
    static constexpr s32 kLoops = 3;

    u8 _00[0x8];
    enum Flags : u8 { kEndsWithLastKey = 1 << 0 };  // also when it loops
    u8 mFlags;  // 0x08
    u8 _09[0x50 - 0x09];
    s32 mCount;  // 0x50
    u8 _54[4];
    f32* mTimes;  // 0x58
    u8 _60[0xA8 - 0x60];
    f32 mEnd;  // 0xA8
    u8 _AC[4];
    s32 mMode;  // 0xB0
};

static inline s32 SkipSameTime(const Curve* c, s32 i) {
    s32 last = c->mCount - 1;
    for (; i < last; i++) {
        if (!IsNear(c->mTimes[i], c->mTimes[i + 1], kSameTime))
            return i;
    }
    return i;
}

s32 FindKey(const Curve* c, f32 t) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");  // 0x7100492D58

// M: the original computes the skip loop's trip count with a 64-bit max and shares one ret
// 0x7100492D58
[[gnu::cold]] s32 FindKey(const Curve* c, f32 t) {  // hot
    if (t <= 0.0f)
        return SkipSameTime(c, 0);
    if (c->mEnd <= t) {
        if (c->mMode == Curve::kLoops) {
            s32 i = c->mCount + ((c->mFlags & Curve::kEndsWithLastKey) ? -1 : -2);  // warm 1
            return LargerOf(0, i);                             // warm 1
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
    return SkipSameTime(c, lo - 1);
}
