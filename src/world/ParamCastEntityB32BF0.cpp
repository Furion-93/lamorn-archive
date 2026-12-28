// The entity named by parameter 0x70D79F90 of a ParamSet, cast to that type (the lookup of
// shapes/ParamCastEntity.h, with the empty handle as the likely case). Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* CastEntity(EntityBase* e) __asm__("Fn_7100B32CAC");

EntityBase* ParamCastEntityB32BF0(const ParamSet* params, EntityWorld* world);  // 0x7100B32BF0

// 0x7100B32BF0
EntityBase* ParamCastEntityB32BF0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x70D79F90);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntity(nullptr);  // cold
    return CastEntity(e);  // count 10
}
