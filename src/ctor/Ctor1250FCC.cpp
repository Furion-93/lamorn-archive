// Looks up the entity of one type that a parameter set names and compares its id. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

bool Fn01250FCC(void* self, EntityWorld* world) __asm__("Fn_7101250FCC");

// 0x7101250FCC
bool Fn01250FCC(void* self, EntityWorld* world) {  // hot
    const ParamSet* params = At<const ParamSet*>(At<u64>(world, 0x6F0268), 0x20);
    if (!params)
        return false;
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x4F1C9890), 0x4F1C9890);  // inline GetCounted
    if (!e)
        return false;
    return At<u32>(e, 0xEC) == At<u32>(self, 0x50);
}
