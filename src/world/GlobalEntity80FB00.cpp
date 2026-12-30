// The kTypePlayer component of the entity of the world's player. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"

EntityBase* FindGlobalEntity(EntityWorld* world) __asm__("_Z22FindGlobalEntity80FB00P11EntityWorld");  // 0x710080FB00

// M: Entity::Get key search: the original jumps from the search loop straight to the default
// 0x710080FB00
EntityBase* FindGlobalEntity(EntityWorld* world) {  // hot
    const Entity* globals = world->mPlayer->mEntity;
    if (!globals)
        return nullptr;
    return FindTypedEntityOnce(world, globals->Lookup(kTypePlayer), kTypePlayer);
}
