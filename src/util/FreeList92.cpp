// Makes a set of hit conditions empty (game/HitConditions.h): all slots are free, the list has no nodes. The buckets
// are not touched. Names are guesses.
#include "game/HitConditions.h"

// 0x710044F880
void InitSlots(HitConditionNames* names) {
    names->mCount = 0;
#pragma clang loop unroll(full)
    for (int i = 0; i < 91; i++)
        names->mSlotMemory[i].mNextFree = &names->mSlotMemory[i + 1];
    names->mSlotMemory[91].mNextFree = nullptr;
    names->mFree = names->mSlotMemory;
    names->mSlots = names->mSlotMemory;
    names->mFirst = names->Sentinel();
    names->mEnd = names->Sentinel();
    names->mSentinel[0] = names->Sentinel();
    names->mSentinel[1] = names->Sentinel();
}
