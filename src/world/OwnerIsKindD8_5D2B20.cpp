// Whether the live entity of a handle has an owner (+0x20) that is active. Names are guesses.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"

struct Owner {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
};

struct Entity {
    u8 _00[0x20];
    Owner* mOwner;  // 0x20
};

bool OwnerIsActive(EntityWorld* world, u32 handle) __asm__("_Z20OwnerIsKindD8_5D2B20P11EntityWorldj");  // 0x71005D2B20

// 0x71005D2B20
bool OwnerIsActive(EntityWorld* world, u32 handle) {  // hot
    if (handle == kNullHandle)
        return false;  // cold
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e))
        return false;  // cold
    Owner* owner = ((Entity*)e)->mOwner;
    if (!owner)
        return false;  // cold
    return IsActiveState(owner->mFlags);
}
