// Looks up the entity of one type that a parameter set names and passes it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

void Fn_710019275C(EntityBase* e, EntityWorld* world) __asm__("Fn_710019275C");

void Fn_7100CB1C70(EntityWorld* world) __asm__("Fn_7100CB1C70");

// 0x7100CB1C70
void Fn_7100CB1C70(EntityWorld* world) {  // hot
    const ParamSet* params = At<const ParamSet*>(At<u64>(world, 0x6F0268), 0x20);
    if (!params)
        return;
    EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(0x97E16E10), 0x97E16E10);  // inline GetCounted
    if (e)
        Fn_710019275C(e, world);
}
