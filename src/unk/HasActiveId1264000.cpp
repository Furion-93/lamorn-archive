// Griever_RoleExists: whether one of the Grievers in the group has a role now. Names are guesses, except that of the
// script function.
#include "types.h"

struct GrieverSlot {
    u8 mUnk00[0x14];
    u32 mRole;  // 0x14
    u8 mUnk18[0x1C];
    u8 mIsUsed;  // 0x34
    u8 mUnk35[3];
};
static_assert(sizeof(GrieverSlot) == 0x38);

struct GrieverGroup {
    u8 mUnk00[0x80];
    s32 mCount;  // 0x80
    u8 mUnk84[0x260 - 0x84];
    GrieverSlot* mSlots;  // 0x260

    bool HasRole(const u32& role) __asm__("_ZN12Owner12640009HasActiveERKj");  // 0x7101264000
};

// M: loop induction differs (the original counts the remaining entries down and keeps ~index);
// the asm keeps the found index test like the original
// 0x7101264000
bool GrieverGroup::HasRole(const u32& role) {
    s32 found = -1;
    s32 count = mCount;
    for (s32 i = 0; i < count; i++) {
        if (mSlots[i].mIsUsed && mSlots[i].mRole == role) {
            found = i;
            break;
        }
    }
    asm("" : "+r"(found));
    return found != -1;
}
