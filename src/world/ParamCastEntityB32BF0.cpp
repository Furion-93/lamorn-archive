// The entity named by parameter 0x70D79F90 of a ParamSet, cast to that type (the lookup of
// shapes/ParamCastEntity.h, with the empty handle as the likely case). Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* AsType70D79F90(EntityBase* e) __asm__("Fn_7100B32CAC");

EntityBase* FindType70D79F90(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21ParamCastEntityB32BF0PK8ParamSetP11EntityWorld");  // 0x7100B32BF0

// 0x7100B32BF0
EntityBase* FindType70D79F90(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x70D79F90);  // inline GetCounted
    if (handle == kNullHandle)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;  // count 10
    if (!e || e->mHandle != handle || !IsAlive(e))  // count 10
        return AsType70D79F90(nullptr);  // cold
    return AsType70D79F90(e);  // count 10
}
