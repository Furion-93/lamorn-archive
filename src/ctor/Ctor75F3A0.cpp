// Looks up the entity of one type that a parameter set names of another entity. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

EntityBase* Get75F3A0(EntityWorld* world, u32 handle) __asm__("_Z9Get75F3A0P9Obj75F3A0m");

// 0x710075F3A0
EntityBase* Get75F3A0(EntityWorld* world, u32 handle) {  // hot
    EntityEntry* table = world->mEntries;
    EntityBase* owner;
    if (handle == 0xFFFFFFFF || !(owner = table[handle & 0x1FFFF].mEntity) || owner->mHandle != handle ||
        (owner->mFlags & 6) != 2)
        return nullptr;
    const ParamSet* params = At<const ParamSet*>(owner, 0x20);
    if (!params)
        return nullptr;
    u32 found = params->GetCounted(0xB207AB0E);  // inline GetCounted
    return FindTypedEntityOnceIn(table, found, 0xB207AB0E);
}
