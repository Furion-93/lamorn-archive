// Parameters of the live object behind the handle of the last entry in a list. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct HandleEntry {
    u8 _00[0xc];
    u32 mHandle;    // 0x0c
    u8 _10[0x1c];
};

struct LiveObject {
    virtual void Unk00();
    u8 unk08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C, bits 1-2 = state (2 = alive)
    const ParamSet* mParams;  // 0x20
};

struct HandleList {
    u8 _00[0x138];
    s32 mCount;             // 0x138
    u8 _13C[0x6d8 - 0x13c];
    HandleEntry* mEntries;  // 0x6d8

    const ParamSet* LastParams(EntityWorld* world)
        __asm__("_ZN17HandleList125B0C410LastParamsEP11ObjectTable");  // 0x710125B0C4
};

// 0x710125B0C4
const ParamSet* HandleList::LastParams(EntityWorld* world) { // hot
    if (mCount == 0)
        return nullptr;  // hot
    u32 handle = mEntries[(s32)((u32)mCount - 1)].mHandle;  // warm 10
    if (handle == kNullHandle)                              // warm 10
        return nullptr;  // warm 10
    LiveObject* obj = (LiveObject*)world->mEntries[SlotOf(handle)].mEntity;  // warm 10
    if (!obj || obj->mId != handle || !IsAlive(obj))        // warm 10
        return nullptr;  // warm 10
    return obj->mParams;  // warm 10
}
