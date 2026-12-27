// Griever_HasSpentTimeInRoleGTE: how long a Griever of the group has had its role, 0 for one that is not in it. Names
// are guesses, except that of the script function.
#include "types.h"

struct GrieverRecord {
    s32 mGriever;
    u8 mUnk04[0x3C];
    f32 mTimeInRole;  // 0x40
    u32 mUnk44;
};
static_assert(sizeof(GrieverRecord) == 0x48);

struct GrieverGroup {
    u8 mUnk00[0x268];
    s32 mCount;  // 0x268
    u8 mUnk26C[0x828 - 0x26C];
    GrieverRecord* mRecords;  // 0x828

    f32 GetTimeInRole(s32 griever) __asm__("_ZN12Owner1263FA89FindValueEi");  // 0x7101263FA8
};

// M: the original computes the end pointer only on the found path (find-then-compare-to-end)
// 0x7101263FA8
f32 GrieverGroup::GetTimeInRole(s32 griever) {
    GrieverRecord* it = mRecords;
    s32 count = mCount;
    for (GrieverRecord* end = it + count; it != end; ++it)
        if (it->mGriever == griever)
            break;
    asm("" : "+r"(it));
    if (it != mRecords + count)
        return it->mTimeInRole;
    return 0.0f;
}
