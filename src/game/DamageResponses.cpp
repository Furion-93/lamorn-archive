// The choice of damage responses: see include/game/DamageComponent.h. The original was built for size here
// (gnu::cold): the blocks at the ends are shared.
#include "game/DamageComponent.h"

// profile: _ZL7FindSetPK19DamageResponsePropsPKj
[[gnu::always_inline]] static inline s32 FindSet(const DamageResponseProps* props, const u32* id) {  // hot 100
    s32 count = props->mNumSets;
#pragma nounroll
    for (s32 i = 0; i < count; i++)
        if (props->mSets[i].mId == *id)  // count 200
            return i;                    // count 60
    return -1;                           // count 40
}

// M: the original shares one more block of the end
// 0x71007389CC
[[gnu::cold]] bool DamageResponses::Use(const u32* id) {
    const DamageResponseProps* props = mProps;
    s32 count = props->mNumSets;
#pragma nounroll
    for (s32 i = 0; i < count; i++) {
        if (props->mSets[i].mId == *id) {
            mCurrent = i;
            return true;
        }
    }
    return false;
}

// 0x7100F171C8
[[gnu::cold]] void DamageResponses::SetDefault(const u32* id) {
    mDefault = FindSet(mProps, id);
}

// 0x710057A6E0
[[gnu::cold]] void DamageResponses::SetAndUseDefault(const u32* id) {
    s32 index = FindSet(mProps, id);
    mDefault = index;
    mCurrent = index;
}
