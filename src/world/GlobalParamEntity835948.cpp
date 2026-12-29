// The entity named by parameter kTypeControlBeam of the world's current parameter set (world + 0x6F0268,
// its +0x20) when it is alive and of that type (asked twice, as shapes/ParamTypedEntityTwice.h).
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* GlobalParamEntity(EntityWorld* world) __asm__("_Z23GlobalParamEntity835948P11EntityWorld");  // 0x7100835948

// 0x7100835948
EntityBase* GlobalParamEntity(EntityWorld* world) {  // hot
    const ParamSet* params = world->mPlayer->mParams;
    if (!params)
        return nullptr;
    return FindTypedEntityTwiceOnce(world, params->GetCounted(kTypeControlBeam),  // inline GetCounted
                                    kTypeControlBeam);
}
