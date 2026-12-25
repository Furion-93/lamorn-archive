// Parameters of the live object behind the handle of the last entry in a list. Names are guesses.
#include "world/ObjectTable.h"

struct HandleEntry125B0C4 {
    u8 _00[0xc];
    u32 mHandle;    // 0x0c
    u8 _10[0x1c];
};

struct LiveObject125B0C4 {
    virtual void Unk00();
    u8 unk08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C, bits 1-2 = state (2 = alive)
    const ParamSet* mParams;  // 0x20
};

struct HandleList125B0C4 {
    u8 _00[0x138];
    s32 mCount;                    // 0x138
    u8 _13C[0x6d8 - 0x13c];
    HandleEntry125B0C4* mEntries;  // 0x6d8

    const ParamSet* LastParams(ObjectTable* world);  // 0x710125B0C4
};

// 0x710125B0C4
const ParamSet* HandleList125B0C4::LastParams(ObjectTable* world) { // hot
    if (mCount == 0)
        return nullptr;  // hot
    u32 handle = mEntries[(s32)((u32)mCount - 1)].mHandle;  // warm 10
    if (handle == 0xFFFFFFFF)  // warm 10
        return nullptr;  // warm 10
    LiveObject125B0C4* obj = (LiveObject125B0C4*)world->mSlots[handle & 0x1FFFF].mObject;  // warm 10
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)  // warm 10
        return nullptr;  // warm 10
    return obj->mParams;  // warm 10
}
