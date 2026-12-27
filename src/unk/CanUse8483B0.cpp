// Whether an entry (level, flags) qualifies for a slot: the slot and level must be set, the entry's level
// below the requested one, and the flags at +1 set without bit 2. Names are guesses.
#include "types.h"

union Mode8483B0 {
    u8 mRaw;
    struct {
        u8 mExclusive : 1;
        u8 mRest : 7;
    };
};

struct Info8483B0 {
    s8 mLevel;  // 0x00
    u8 mFlags;  // 0x01
    u8 _02;
    u8 mAny;    // 0x03
};

bool CanUse8483B0(s8 slot, const Info8483B0* info, s8 level, Mode8483B0 mode);  // 0x71008483B0

// m: the zero test of the mode is `and x9, x3, #0xff` + cbz here, tst + b.eq in the original
// 0x71008483B0
bool CanUse8483B0(s8 slot, const Info8483B0* info, s8 level, Mode8483B0 mode) {
    if (slot == -1)
        return false;
    s8 cur = info->mLevel;
    if (cur >= level)
        return false;
    asm volatile("" : "+r"(mode));
    if (level == -1 || mode.mRaw == 0 || mode.mExclusive)
        return false;
    if (cur == -1 && !info->mAny)
        return false;
    if (!info->mFlags)
        return false;
    return !(info->mFlags & 4);
}
