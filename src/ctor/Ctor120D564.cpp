// Looks up the entity of one type that a parameter set names and counts in it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn0120D564(Owner* self, EntityWorld* world) __asm__("Fn_710120D564");

// 0x710120D564
void Fn0120D564(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x0CB5BEFE), 0x0CB5BEFE);  // inline GetCounted
    if (e)
        At<s32>(e, 0x64) += 1;
}
