// Removes one id from an inline id list, then makes another slot current: the slot remembers the
// previous current index, and a pending index equal to the new one is cleared. Names are guesses.
#include "types.h"

struct Slot {
    u8 unk000[0x200];
    u8 mPrevious;  // 0x200
    u8 unk201[7];
};
static_assert(sizeof(Slot) == 0x208);

struct IdList {
    s32 mCount;
    s32 mItems[65];  // 0x04

    s32* Erase(s32* it) {
        s64 i = it - mItems;
        for (s32* src = it + 1; src != mItems + mCount; ++src)
            mItems[i++] = *src;
        mCount = i;
        return it;
    }
};

struct Switcher {
    s32 mCurrent;  // 0x0000
    u8 unk0004[0xC];
    Slot mSlots[64];  // 0x0010
    IdList mIds;  // 0x8210
    s32 mPending;       // 0x8318

    s32* SwitchTo(s32* id, s32 index) __asm__("_ZN14Switcher27C8588SwitchToEPii");  // 0x710027C858
};

// M: the original addresses the list through x0 + 0x8210 / 0x8214 kept in registers, stores by index
// and puts the pending-index reset after the ret.
// 0x710027C858
s32* Switcher::SwitchTo(s32* id, s32 index) {
    mIds.Erase(id);
    s32 prev = mCurrent;
    mCurrent = index;
    mSlots[index].mPrevious = prev;
    if (mPending == index)
        mPending = -1;  // cold
    return id;
}
