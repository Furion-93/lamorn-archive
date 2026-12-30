// The live entity that a live entity's parameter set (+0x20) names under kTypeCollider, null when
// either is missing or dead. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
EntityBase* LinkedEntity(EntityWorld* world, u64 handle)
    __asm__("_Z18LinkedEntity9B0710P11EntityWorldm");  // 0x71009B0710
// 0x71009B0710
EntityBase* LinkedEntity(EntityWorld* world, u64 handle) {  // hot
    EntityEntry* entries = world->mEntries;
    EntityBase* e = LiveAt(entries, handle);
    if (!e)
        return nullptr;
    const ParamSet* params = e->mParams;
    if (!params)
        return nullptr;
    u64 h = params->GetCounted(kTypeCollider);  // inline GetCounted
    if ((u32)h == kNullHandle)
        return nullptr;
    EntityBase* l = EntityAt(entries, h);
    if (!IsAliveAs(l, (u32)h)) {
        asm volatile("" : "+r"(l));  // count 300
        l = nullptr;
    }
    return l;
}
