// Follows a handle to a living entity, then parameter 0xD898656D of that entity's ParamSet (+0x20) to
// a second living entity; null when any step is missing. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* LinkedParamEntityA2D390(EntityWorld* world, u64 handle);  // 0x7100A2D390

static inline EntityBase* AliveEntityA2D390(EntityEntry* entries, u64 handle) {
    EntityBase* e;
    if ((u32)handle == 0xFFFFFFFF || !(e = entries[handle & 0x1FFFF].mEntity) || e->mHandle != (u32)handle ||
        (e->mFlags & 6) != 2)
        return nullptr;  // cold
    return e;
}

// M: the table address is computed in a different order, and the last state test becomes a csel
// instead of a branch to the shared null block
// 0x7100A2D390
EntityBase* LinkedParamEntityA2D390(EntityWorld* world, u64 handle) {  // hot
    EntityEntry* entries = world->mEntries;
    asm("" : "+r"(entries));  // the table address is computed once
    EntityBase* e = AliveEntityA2D390(entries, handle);  // inline AliveEntityA2D390
    if (!e)
        return nullptr;
    const ParamSet* params = ((const ParamUser*)e)->mParams;
    if (!params)
        return nullptr;
    return AliveEntityA2D390(entries, params->GetCounted(0xD898656D));  // inline GetCounted AliveEntityA2D390
}
