// A check on two linked world objects (0xA10BAA67 and 0x400BC147) and the owner's state. Names are
// guesses.
#include "world/ObjectTable.h"

namespace {

struct ActiveInfo {
    u8 unk0[8];
    u8 mActive;  // 0x8
};

struct ObjectA10B {
    u8 unk00[0x30];
    ActiveInfo* mInfo;  // 0x30
    u8 unk38[0x92 - 0x38];
    u8 mForced;  // 0x92
};

struct Object400B {
    u8 unk00[0x88];
    s32 mMode;   // 0x88
    u8 unk8C[4];
    u8 mHasMode;  // 0x90
};

}  // namespace

struct LinkedStateOwner {
    u8 unk00[0xC0];
    u32 mFirst;   // 0xC0
    u8 unkC4[4];
    u32 mSecond;  // 0xC8
    u8 unkCC[0xE8 - 0xCC];
    u32 mState;   // 0xE8

    bool IsLinkedActive(ObjectTable* world) const;  // 0x7100233620
};

// 0x7100233620
bool LinkedStateOwner::IsLinkedActive(ObjectTable* world) const {  // hot
    u32 first = mFirst;
    WorldObject* a;
    if (first != 0xFFFFFFFF && (a = world->mSlots[first & 0x1FFFF].mObject) && a->mId == first &&
        (a->mFlags & 6) == 2 && a->GetTypeHash() == 0xA10BAA67 &&
        (((ObjectA10B*)a)->mInfo->mActive | ((ObjectA10B*)a)->mForced))
        return true;
    u32 second = mSecond;
    WorldObject* b;
    if (second == 0xFFFFFFFF || !(b = world->mSlots[second & 0x1FFFF].mObject) || b->mId != second ||
        (b->mFlags & 6) != 2 || b->GetTypeHash() != 0x400BC147)
        return false;
    u32 state = mState;
    if (state == 7 || state == 9) {
        if (((Object400B*)b)->mHasMode && ((Object400B*)b)->mMode == 4)
            return false;
        return true;
    }
    return state < 7 || state == 10;
}
