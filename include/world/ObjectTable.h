#pragma once
// The table of live world objects (16 bytes per slot at +0x570160 of the owner) and the handle that
// looks one up: low 17 bits index the slot, the whole handle must equal the object's id at +0x18.
// Names are guesses.
#include "game/EntityHandle.h"
#include "types.h"
#include "unk/ParamSet.h"

struct WorldObject {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeHash();  // 0x10
    u8 unk08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
};

struct ObjectSlot {
    WorldObject* mObject;
    u64 unk08;
};

struct ObjectTable {
    u8 unk00[0x570160];
    ObjectSlot mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF

    // the live object of that handle, only when it reports the type hash (checked twice, as the
    // original does)
    WorldObject* Find(u32 handle, u32 typeHash) {
        if (handle == kNullHandle)
            return nullptr;  // inline-cold
        WorldObject* obj = mSlots[SlotOf(handle)].mObject;
        if (!obj || obj->mId != handle || !IsAlive(obj))
            return nullptr;  // inline-cold
        if (obj->GetTypeHash() != typeHash || obj->GetTypeHash() != typeHash)
            return nullptr;  // inline-cold
        return obj;
    }
};
