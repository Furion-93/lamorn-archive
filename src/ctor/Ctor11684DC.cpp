// Looks up the entity of one type that a parameter set names and tests it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

bool Fn011684DC(void* self, EntityWorld* world, u64 source) __asm__("_Z10Get11684DCP10Obj11684DCmPh");

// 0x71011684DC
bool Fn011684DC(void* self, EntityWorld* world, u64 source) {
    u64 owner = ((u64 (*)(u64))VtableEntry(source, 0x18))(source);
    if (!owner)
        return false;
    const ParamSet* params = At<const ParamSet*>(owner, 0);
    if (!params)
        return false;
    EntityBase* e;
    u32 id = params->GetCounted(0xA60A6693);  // inline GetCounted
    if (id == 0xFFFFFFFF || !(e = world->mEntries[id & 0x1FFFF].mEntity) || e->mHandle != id || (e->mFlags & 6) != 2 ||
        e->GetTypeId() != 0xA60A6693 || e->GetTypeId() != 0xA60A6693) {
            asm volatile("" : : : "memory");
        return false;
    }
    u8* data = (u8*)At<u64>(self, 8);
    if (data[0x14]) {
        u32 bit = At<u16>(e, 0xD8);
        return (At<u16>(self, 0x18) >> bit) & 1;
    }
    return At<u32>(e, 0xD8) == At<u32>(data, 0x10);  // cold
}
