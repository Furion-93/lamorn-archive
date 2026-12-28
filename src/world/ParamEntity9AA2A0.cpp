// The entity a parameter set names under kTypeSplinePath when it is alive and of that type. Names are
// guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* ParamEntity(const ParamSet* params, EntityWorld* world)
    __asm__("_Z17ParamEntity9AA2A0PK8ParamSetP11EntityWorld");  // 0x71009AA2A0

// 0x71009AA2A0
EntityBase* ParamEntity(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(kTypeSplinePath);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != kTypeSplinePath)                                                   // count 10
        e = nullptr;
    return e;
}
