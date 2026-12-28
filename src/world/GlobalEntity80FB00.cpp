// The kTypePlayer entity that the world's global parameter set links by handle. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindGlobalEntity(EntityWorld* world) __asm__("_Z22FindGlobalEntity80FB00P11EntityWorld");  // 0x710080FB00

// M: ParamSet::Get key search: the original jumps from the search loop straight to the default
// 0x710080FB00
EntityBase* FindGlobalEntity(EntityWorld* world) {  // hot
    const ParamSet* globals = world->mPlayer->mParams;
    if (!globals)
        return nullptr;
    return FindTypedEntityOnce(world, globals->Lookup(kTypePlayer), kTypePlayer);
}
