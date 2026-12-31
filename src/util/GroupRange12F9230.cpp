// Group i of a grouped u32 table as a small vector: the group's elements run from its start offset to
// the next group's (the last group ends at the total at +0x278). Names are guesses.
#include "types.h"
#include "util/SpillArray.h"

struct SmallVecU32_1261030 : SpillArray<u32, 16> {
    SmallVecU32_1261030() { Init(); }
    SmallVecU32_1261030(const SmallVecU32_1261030& other);  // 0x7101261030
};

void InsertRange(SmallVecU32_1261030* v, u32* pos, const u32* first, const u32* last)
    __asm__("Fn_71012610F8");  // 0x71012610F8

struct Groups {
    u8 _000[0x278];
    s32 mTotal;          // 0x278
    u8 _27C[0x2D8 - 0x27C];
    u32* mValues;        // 0x2D8
    s32 mGroupCount;     // 0x2E0
    u8 _2E4[4];
    s32* mStarts;        // 0x2E8

    SmallVecU32_1261030 Group(s32 i) const __asm__("_ZNK13Groups12F92305GroupEi");  // 0x71012F9230
};

// M: registers only: the group count and the total's address swap w11 / x12 vs w13 / x12
// 0x71012F9230
SmallVecU32_1261030 Groups::Group(s32 i) const {
    SmallVecU32_1261030 r;
    const s32* start = &mStarts[i];
    const s32* end = i < mGroupCount - 1 ? start + 1 : &mTotal;
    InsertRange(&r, r.mData, mValues + *start, mValues + *end);
    return r;
}
