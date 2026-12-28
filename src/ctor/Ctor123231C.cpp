// Looks up the entity of one type that a parameter set names and sets its state to 5. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn0123231C(Owner* self, EntityWorld* world) __asm__("Fn_710123231C");

// 0x710123231C
void Fn0123231C(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x3FFFCCB4), 0x3FFFCCB4);  // inline GetCounted
    if (e)
        At<u32>(e, 0x594) = 5;
}
