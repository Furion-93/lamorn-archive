// Looks up the entity of one type that a parameter set names and says whether its link is ready. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

u32 IsLinkReady92F90(EntityBase* e, EntityWorld* world) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

u32 Get9BBC50(EntityWorld* world, const ParamSet* params) __asm__("_Z9Get9BBC50P9Obj9BBC50Ph");

// 0x71009BBC50
u32 Get9BBC50(EntityWorld* world, const ParamSet* params) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x97EE0FEA), 0x97EE0FEA);  // inline GetCounted
    u32 ready;
    u32 none;
    if (e) {
        ready = IsLinkReady92F90(e, world);
        none = 0;
    } else {
        none = 1;
        asm("" : "+r"(none));
    }
    return (none | ready) & 1;
}
