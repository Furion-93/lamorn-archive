// Returns the entity linked through the handle at 0xE0 of this entity's world object when it is
// alive and of type 0x21C57D2B, else null. Names are guesses.
#include "types.h"

struct Entity5C23D0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Type();  // +0x10

    u8 _08[0x10];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0xE0 - 0x1D];
    u32 mLink;  // 0xE0
};

struct Slot5C23D0 {
    Entity5C23D0* mEntity;
    u64 _08;
};

struct World5C23D0 {
    u8 _00[0x570160];
    Slot5C23D0 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct Self5C23D0 {
    u8 _00[0x18];
    u32 mId;  // 0x18

    Entity5C23D0* Linked(World5C23D0* world) const;  // 0x71005C23D0
};

// 0x71005C23D0
Entity5C23D0* Self5C23D0::Linked(World5C23D0* world) const {
    u32 id = mId;
    Slot5C23D0* slots = world->mSlots;
    Entity5C23D0* e = slots[id & 0x1FFFF].mEntity;
    e->Type();
    u32 handle = e->mLink;
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = slots[handle & 0x1FFFF].mEntity;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->Type() != 0x21C57D2B)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}
