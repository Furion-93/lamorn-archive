// Looks up the entity of one type that a parameter set names and returns a value of it,
// -1 without one. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

s32 Fn_71006D86B0(EntityWorld* world, const ParamSet* params) __asm__("Fn_71006D86B0");

// 0x71006D86B0
s32 Fn_71006D86B0(EntityWorld* world, const ParamSet* params) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x2095A979), 0x2095A979);  // inline GetCounted
    if (e)
        return At<s32>(e, 0x120);
    return -1;
}
