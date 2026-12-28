// A check on two linked world objects (0xA10BAA67 and 0x400BC147) and the owner's state. Names are
// guesses.
#include "game/EntityWorld.h"

namespace {

struct ActiveInfo {
    u8 unk0[8];
    u8 mActive;  // 0x8
};

struct ForcedObject {
    u8 unk00[0x30];
    ActiveInfo* mInfo;  // 0x30
    u8 unk38[0x92 - 0x38];
    u8 mForced;  // 0x92
};

struct ModeObject {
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

    bool IsLinkedActive(EntityWorld* world) const
        __asm__("_ZNK16LinkedStateOwner14IsLinkedActiveEP11ObjectTable");  // 0x7100233620
};

// 0x7100233620
bool LinkedStateOwner::IsLinkedActive(EntityWorld* world) const {  // hot
    u32 first = mFirst;
    EntityBase* a;
    if (first != kNullHandle && (a = world->mEntries[SlotOf(first)].mEntity) && a->mHandle == first &&
        IsAlive(a) && a->GetTypeId() == 0xA10BAA67 &&
        (((ForcedObject*)a)->mInfo->mActive | ((ForcedObject*)a)->mForced))
        return true;
    u32 second = mSecond;
    EntityBase* b;
    if (second == kNullHandle || !(b = world->mEntries[SlotOf(second)].mEntity) || b->mHandle != second ||
        !IsAlive(b) || b->GetTypeId() != 0x400BC147)
        return false;
    u32 state = mState;
    if (state == 7 || state == 9) {
        if (((ModeObject*)b)->mHasMode && ((ModeObject*)b)->mMode == 4)
            return false;
        return true;
    }
    return state < 7 || state == 10;
}
