// Reference counts for up to three masks: every mask that overlaps the given bits gets its count
// raised (or lowered, clamped at zero); the active set is rebuilt from the masks still in use and the
// masks that just became used are returned. Names are guesses.
#include "types.h"

struct MaskSet {
    u8 mUnk00[0x08];
    u32 mBase;   // 0x08
    u32 mMaskC;  // 0x0C
    u32 mMaskA;  // 0x10
    u32 mMaskB;  // 0x14
};

struct MaskRefs {
    u32 Update(u32 bits, s32 release) __asm__("_ZN14MaskRefs1C62746UpdateEji");  // 0x71001C6274

    u8 mUnk00[0x30];
    MaskSet* mSet;  // 0x30
    u8 mUnk38[0x330 - 0x38];
    s32 mCount;   // 0x330
    s8 mRefs[3];  // 0x334
    u8 mUnk337;
    u32 mActive;  // 0x338
};

// M: clang puts the release copy of the unswitched loop first and rotates the loops
// 0x71001C6274
u32 MaskRefs::Update(u32 bits, s32 release) {
    MaskSet* set = mSet;
    const u32* masks[3] = {&set->mMaskA, &set->mMaskB, &set->mMaskC};
    mActive = set->mBase;
    s8 delta = release ? -1 : 1;
    u32 added = 0;
    for (s64 i = 0; i != mCount; i++) {
        if (*masks[i] & bits) {
            s8 c = mRefs[i] + delta;
            if (c < 0)
                c = 0;
            mRefs[i] = c;
            if (c > 0) {
                mActive = *masks[i] | mActive;
                if (release == 0 && mRefs[i] == 1)
                    added |= *masks[i];
            }
        }
    }
    return added & bits;
}
