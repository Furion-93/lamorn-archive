// Whether the live component of a handle has an entity that is active. Names are guesses.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"

bool OwnerIsActive(EntityWorld* world, u32 handle) __asm__("_Z20OwnerIsKindD8_5D2B20P11EntityWorldj");  // 0x71005D2B20

// 0x71005D2B20
bool OwnerIsActive(EntityWorld* world, u32 handle) {  // hot
    EntityBase* e = LiveAt(world, handle);
    if (!e)
        return false;  // cold
    Entity* entity = e->mEntity;
    if (!entity)
        return false;  // cold
    return IsActiveState(entity->mFlags);
}
