// The 0x3FFFCCB4 entity that the world's global parameter set links by handle. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct WorldGlobals80FB00 {
    u8 unk000000[0x6F0268];
    const ParamUser* mGlobal;  // 0x6F0268
};

EntityBase* FindGlobalEntity80FB00(EntityWorld* world);  // 0x710080FB00

// M: ParamSet::Get key search: the original jumps from the search loop straight to the default
// 0x710080FB00
EntityBase* FindGlobalEntity80FB00(EntityWorld* world) {  // hot
    const ParamSet* globals = ((const WorldGlobals80FB00*)world)->mGlobal->mParams;
    if (!globals)
        return nullptr;
    return FindTypedEntityOnce(world, globals->Lookup(0x3FFFCCB4), 0x3FFFCCB4);
}
