// Looks up the entity of one type that a parameter set names and says whether its handle is set.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

u32 Get7B2250(EntityWorld* world, const ParamSet* params) __asm__("_Z9Get7B2250P9Obj7B2250Ph");

// 0x71007B2250
u32 Get7B2250(EntityWorld* world, const ParamSet* params) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x9007569F), 0x9007569F);  // inline GetCounted
    u32 has;
    u32 flag;
    if (e) {
        flag = At<u32>(e, 0xFD8) != 0xFFFFFFFF;
        has = 1;
    } else {
        has = 0;
    }
    asm("" : "+r"(has));
    return has & flag;
}
