// Whether the live entity of a handle has an owner (+0x20) of kind 0xD8. Names are guesses.
#include "game/EntityWorld.h"

struct Owner {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
};

struct Entity {
    u8 _00[0x20];
    Owner* mOwner;  // 0x20
};

bool OwnerIsKindD8(EntityWorld* world, u32 handle) __asm__("_Z20OwnerIsKindD8_5D2B20P11EntityWorldj");  // 0x71005D2B20

// 0x71005D2B20
bool OwnerIsKindD8(EntityWorld* world, u32 handle) {  // hot
    if (handle == 0xFFFFFFFF)
        return false;  // cold
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return false;  // cold
    Owner* owner = ((Entity*)e)->mOwner;
    if (!owner)
        return false;  // cold
    return (owner->mKind & 0xF8) == 0xD8;
}
