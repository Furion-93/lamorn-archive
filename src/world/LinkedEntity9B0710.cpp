// The live entity that a live entity's parameter set (+0x20) names under 0x97E65DDD, null when
// either is missing or dead. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
EntityBase* LinkedEntity(EntityWorld* world, u64 handle)
    __asm__("_Z18LinkedEntity9B0710P11EntityWorldm");  // 0x71009B0710
// M: the early null returns get their own mov x0, xzr block instead of sharing the last one
// 0x71009B0710
EntityBase* LinkedEntity(EntityWorld* world, u64 handle) {  // hot
    EntityEntry* entries = world->mEntries;
    if ((u32)handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != (u32)handle || (e->mFlags & 6) != 2)
        return nullptr;
    const ParamSet* params = e->mParams;
    if (!params)
        return nullptr;
    u64 h = params->GetCounted(0x97E65DDD);  // inline GetCounted
    if ((u32)h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* l = entries[h & 0x1FFFF].mEntity;
    if (!l || l->mHandle != (u32)h || (l->mFlags & 6) != 2) {
        asm("");
        l = nullptr;
    }
    return l;
}
