// Looks up the entity of one type that a parameter set names and says whether its link is ready.
// Names are guesses.
// build-flags: -falign-loops=16
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"
bool IsLinkReady92F90(EntityBase* e, EntityWorld* world) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

bool Fn_7100092E60(EntityWorld* world) __asm__("Fn_7100092E60");

// 0x7100092E60
bool Fn_7100092E60(EntityWorld* world) {  // hot
    const ParamSet* params = At<const ParamSet*>(At<u64>(world, 0x6F0268), 0x20);
    if (!params)
        return false;
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x97EE0FEA), 0x97EE0FEA);  // inline GetCounted
    if (e && IsLinkReady92F90(e, world))
        return true;
    return false;
}
