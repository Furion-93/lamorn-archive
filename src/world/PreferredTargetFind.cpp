// Picks a 0x7AA90231 object: the one linked from the caller's 0x4FE57689 object if there is one,
// otherwise the first in the world's list whose state (vtable +0xC0) is below 2. Names are guesses.
#include "types.h"

class TargetWorld;

class TargetObject {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeHash();      // +0x10
    virtual u32 GetKindHash();      // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual u32 GetState(TargetWorld* world);  // +0xC0

    u8 unk08[0x10];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C, bits 1-2 = state (2 = alive)
    u8 unk1D[0x3C - 0x1D];
    u32 mLink;    // 0x3C
};

struct TargetSlot {
    TargetObject* mObject;
    u64 unk08;
};

struct TargetHandleList {
    u8 unk00[0x10];
    s32 mCount;    // 0x10
    u8 unk14[4];
    u32* mHandles;  // 0x18
};

struct TargetListOwner {
    u8 unk00[8];
    TargetHandleList* mList;  // 0x08
};

class TargetWorld {
public:
    u8 unk000000[0x570160];
    TargetSlot mSlots[0x18000];  // 0x570160, indexed by handle & 0x1FFFF
    u8 unk6F0160[0x6F0298 - 0x6F0160];
    TargetListOwner* mTargets;   // 0x6F0298

    TargetObject* Live(u32 handle) {
        if (handle == 0xFFFFFFFF)
            return nullptr;
        TargetObject* obj = mSlots[handle & 0x1FFFF].mObject;
        if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
            return nullptr;
        return obj;
    }
};

struct TargetSeeker {
    u8 unk000[0x1C0];
    u32 mSource;  // 0x1C0, handle of a 0x4FE57689 object
};

TargetObject* FindPreferredTarget(const TargetSeeker* seeker, TargetWorld* world);  // 0x7100225FE8

// 0x7100225FE8
TargetObject* FindPreferredTarget(const TargetSeeker* seeker, TargetWorld* world) {
    TargetHandleList* list = world->mTargets->mList;
    TargetObject* source = world->Live(seeker->mSource);
    if (source && source->GetTypeHash() == 0x4FE57689) {
        TargetObject* linked = world->Live(source->mLink);
        if (linked && linked->GetKindHash() == 0x7AA90231)
            return linked;
    }
    if (list->mCount != 0) {
        for (u32* it = list->mHandles; it != list->mHandles + list->mCount; ++it) {
            TargetObject* obj = world->Live(*it);
            if (obj && obj->GetKindHash() == 0x7AA90231 && obj->GetState(world) < 2)
                return obj;
        }
    }
    return nullptr;
}
