// The 0x3FFFCCB4 entity that the world's global parameter set links by handle. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct WorldGlobals {
    u8 unk000000[0x6F0268];
    const ParamUser* mGlobal;  // 0x6F0268
};

EntityBase* FindGlobalEntity(EntityWorld* world) __asm__("_Z22FindGlobalEntity80FB00P11EntityWorld");  // 0x710080FB00

// M: ParamSet::Get key search: the original jumps from the search loop straight to the default
// 0x710080FB00
EntityBase* FindGlobalEntity(EntityWorld* world) {  // hot
    const ParamSet* globals = ((const WorldGlobals*)world)->mGlobal->mParams;
    if (!globals)
        return nullptr;
    return FindTypedEntityOnce(world, globals->Lookup(0x3FFFCCB4), 0x3FFFCCB4);
}
