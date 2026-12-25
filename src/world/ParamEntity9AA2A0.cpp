// The entity a parameter set names under 0xF0240D23 when it is alive and of that type. Names are
// guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* ParamEntity9AA2A0(const ParamSet* params, EntityWorld* world);  // 0x71009AA2A0

// 0x71009AA2A0
EntityBase* ParamEntity9AA2A0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xF0240D23);  // inline GetCounted
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||  // count 10
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0xF0240D23)  // count 10
        e = nullptr;
    return e;
}
