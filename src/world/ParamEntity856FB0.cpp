// The entity named by parameter kTypeAttachment of a ParamSet when it is alive and of that type (the
// lookup of shapes/ParamTypedEntity.h, with the empty handle as the likely case). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"

EntityBase* ParamEntity(const ParamSet* params, EntityWorld* world)
    __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");  // 0x7100856FB0

// 0x7100856FB0
EntityBase* ParamEntity(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(kTypeAttachment);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = EntityAt(world, handle)) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x5453C979u)  // warm 1
        e = nullptr;  // warm 1
    return e;
}
