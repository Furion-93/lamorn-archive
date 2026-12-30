// Remaining span of a range object clamped to a limit (work3). Names are guesses.
#include "math/MinMax.h"
#include "types.h"

struct Range {
    u8 unk00[0x58];
    s32 mMode;  // 0x58
    u8 unk5C[0x78 - 0x5C];
    s32 mPosA;  // 0x78
    s32 mPosB;  // 0x7C
    s32 mEndA;  // 0x80
    u8 unk84[8];
    s32 mEnd;   // 0x8C
    s32 mEndB;  // 0x90
    u8 unk94;
    u8 mHasB;   // 0x95
};

s32 ClampRange(const Range* r, s32 limit) __asm__("_Z16ClampRangeFB58F4PK11RangeFB58F4i");  // 0x7100FB58F4

// 0x7100FB58F4
s32 ClampRange(const Range* r, s32 limit) {
    s32 mode = r->mMode;
    s32 endA0 = r->mEndA;
    s32 end = r->mEnd;
    s32 endA = mode == -1 ? endA0 : end;
    s32 left;
    if (r->mHasB) {
        s32 endB0 = r->mEndB;
        s32 endB = mode == -1 ? endB0 : end;
        s32 b = endB - r->mPosB;
        s32 a = endA - r->mPosA;
        left = SmallerOf(b, a);
    } else {
        left = endA - r->mPosA;  // cold
    }
    return SmallerOf(left, limit);
}
