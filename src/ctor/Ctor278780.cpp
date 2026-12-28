// Looks up the entity of one type that a parameter set names of another entity. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

u8* Get278780(EntityWorld* world, u32 handle) __asm__("_Z9Get278780P9Obj278780j");

// 0x7100278780
u8* Get278780(EntityWorld* world, u32 handle) {  // hot
    EntityEntry* table = world->mEntries;
    EntityBase* owner;
    if (handle == 0xFFFFFFFF || !(owner = table[handle & 0x1FFFF].mEntity) || owner->mHandle != handle ||
        (owner->mFlags & 6) != 2)
        return nullptr;
    const ParamSet* params = At<const ParamSet*>(owner, 0x20);
    if (!params)
        return nullptr;
    u32 found = params->GetCounted(0xBCA078F7);  // inline GetCounted
    EntityBase* e;
    if (found == 0xFFFFFFFF || !(e = table[found & 0x1FFFF].mEntity) || e->mHandle != found || (e->mFlags & 6) != 2 ||
        e->GetTypeId() != 0xBCA078F7 || e->GetTypeId() != 0xBCA078F7)
        return nullptr;
    return (u8*)At<u64>(At<u64>(At<u64>(e, 0x2E8), 0), 0x18) + 0x3F8;
}
