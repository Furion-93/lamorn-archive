// Looks up the entity of one type that a parameter set names and moves its state on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn01232224(Owner* self, EntityWorld* world) __asm__("Fn_7101232224");

// 0x7101232224
void Fn01232224(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x3FFFCCB4), 0x3FFFCCB4);  // inline GetCounted
    if (e) {
        s32 v = At<s32>(e, 0x594);
        s32 w = v > 4 ? v : 4;
        At<s32>(e, 0x594) = v > 5 ? 4 : w;
    }
}
