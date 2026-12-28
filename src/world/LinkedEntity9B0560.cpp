// The live entity that a live entity's parameter set (+0x20) names under 0xFB5F652A, null when
// either is missing or dead. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* LinkedEntity(EntityWorld* world, u32 handle)
    __asm__("_Z18LinkedEntity9B0560P11EntityWorldj");  // 0x71009B0560

// M: the first index is masked as a word (and w, then lsl) and the last alive check becomes a csel
// (the original branches to a shared null return)
// 0x71009B0560
EntityBase* LinkedEntity(EntityWorld* world, u32 handle) {  // hot
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityEntry* entries = world->mEntries;
    __asm__("" : "+r"(entries));
    u64 index = handle & 0x1FFFF;
    __asm__("" : "+r"(index));
    EntityBase* e = entries[index].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    const ParamSet* params = e->mParams;
    if (!params)
        return nullptr;
    u32 linked = params->GetCounted(0xFB5F652A);  // inline GetCounted
    if (linked == 0xFFFFFFFF)
        return nullptr;
    EntityBase* l = entries[linked & 0x1FFFF].mEntity;
    if (!l || l->mHandle != linked || (l->mFlags & 6) != 2)
        return nullptr;
    return l;
}
