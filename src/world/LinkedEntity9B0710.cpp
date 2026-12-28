// The live entity that a live entity's parameter set (+0x20) names under kTypeCollider, null when
// either is missing or dead. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
EntityBase* LinkedEntity(EntityWorld* world, u64 handle)
    __asm__("_Z18LinkedEntity9B0710P11EntityWorldm");  // 0x71009B0710
// M: the early null returns get their own mov x0, xzr block instead of sharing the last one
// 0x71009B0710
EntityBase* LinkedEntity(EntityWorld* world, u64 handle) {  // hot
    EntityEntry* entries = world->mEntries;
    if ((u32)handle == kNullHandle)
        return nullptr;
    EntityBase* e = entries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != (u32)handle || !IsAlive(e))
        return nullptr;
    const ParamSet* params = e->mParams;
    if (!params)
        return nullptr;
    u64 h = params->GetCounted(kTypeCollider);  // inline GetCounted
    if ((u32)h == kNullHandle)
        return nullptr;
    EntityBase* l = entries[SlotOf(h)].mEntity;
    if (!l || l->mHandle != (u32)h || !IsAlive(l)) {
        asm("");
        l = nullptr;
    }
    return l;
}
