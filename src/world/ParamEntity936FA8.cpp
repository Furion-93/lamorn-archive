// The entity a parameter set names under 0x9E73EB5D when it is alive and of that type. Names are
// guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* ParamEntity(const ParamSet* params, EntityWorld* world)
    __asm__("_Z17ParamEntity936FA8PK8ParamSetP11EntityWorld");  // 0x7100936FA8

// 0x7100936FA8
EntityBase* ParamEntity(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x9E73EB5D);  // inline GetCounted
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||  // count 10
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0x9E73EB5D)  // count 10
        e = nullptr;
    return e;
}
