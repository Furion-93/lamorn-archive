// The entity named by parameter 0x7BC4824B of the world's current parameter set (world + 0x6F0268,
// its +0x20) when it is alive and of that type (asked twice, as shapes/ParamTypedEntityTwice.h).
// Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* GlobalParamEntity835948(EntityWorld* world);  // 0x7100835948

// 0x7100835948
EntityBase* GlobalParamEntity835948(EntityWorld* world) {  // hot
    const ParamSet* params = *(const ParamSet**)(*(u8**)((u8*)world + 0x6F0268) + 0x20);
    if (!params)
        return nullptr;
    return FindTypedEntityTwiceOnce(world, params->GetCounted(0x7BC4824B), 0x7BC4824B);  // inline GetCounted
}
