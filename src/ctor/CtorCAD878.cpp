// Looks up the entity of one type that a parameter set names once and passes it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn_7100192660(EntityBase* e, EntityWorld* world) __asm__("Fn_7100192660");

void Fn_7100CAD878(Owner* self, EntityWorld* world) __asm__("Fn_7100CAD878");

// 0x7100CAD878
void Fn_7100CAD878(Owner* self, EntityWorld* world) {  // hot
    if (!At<u8>(self, 0x3AB)) {
        EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x23766EB1), 0x23766EB1);  // inline GetCounted
        if (e)
            Fn_7100192660(e, world);
    } else {
        asm("");  // count 1001
    }
    At<u8>(self, 0x3AB) = 1;
}
