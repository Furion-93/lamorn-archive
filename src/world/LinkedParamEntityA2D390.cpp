// Follows a handle to a living entity, then parameter kTypeFollowerValueForwarder of that entity's ParamSet (+0x20) to
// a second living entity; null when any step is missing. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* LinkedParamEntity(EntityWorld* world, u64 handle)
    __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");  // 0x7100A2D390

static inline EntityBase* AliveEntity(EntityEntry* entries, u64 handle) {
    EntityBase* e;
    if ((u32)handle == kNullHandle || !(e = entries[SlotOf(handle)].mEntity) || e->mHandle != (u32)handle ||
        !IsAlive(e))
        return nullptr;  // cold
    return e;
}

// M: the table address is computed in a different order, and the last state test becomes a csel
// instead of a branch to the shared null block
// 0x7100A2D390
EntityBase* LinkedParamEntity(EntityWorld* world, u64 handle) {  // hot
    EntityEntry* entries = world->mEntries;
    asm("" : "+r"(entries));  // the table address is computed once
    EntityBase* e = AliveEntity(entries, handle);  // inline AliveEntity
    if (!e)
        return nullptr;
    const ParamSet* params = ((const ParamUser*)e)->mParams;
    if (!params)
        return nullptr;
    return AliveEntity(entries, params->GetCounted(kTypeFollowerValueForwarder));  // inline GetCounted AliveEntity
}
