// Looks up the entity of one type that a parameter set names and returns the parameter set of another one.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

const ParamSet* Fn012A70C4(EntityWorld* world, EntityBase* entity) __asm__("Fn_71012A70C4");

// 0x71012A70C4
const ParamSet* Fn012A70C4(EntityWorld* world, EntityBase* entity) {  // hot
    const ParamSet* params = At<const ParamSet*>(entity, 0x20);
    EntityEntry* table = world->mEntries;
    u32 handle = params->GetCounted(0xF29B7124);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = table[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xF29B7124 ||
        e->GetTypeId() != 0xF29B7124)
        return nullptr;
    EntityBase* other;
    u32 owner = At<u32>(e, 0x178);
    if (owner == 0xFFFFFFFF || !(other = table[owner & 0x1FFFF].mEntity) || other->mHandle != owner ||
        (other->mFlags & 6) != 2)
        return nullptr;
    return At<const ParamSet*>(other, 0x20);
}
