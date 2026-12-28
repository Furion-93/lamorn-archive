// Looks up the entity of one type that a parameter set names and passes it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn_7100244F00(EntityBase* e, EntityWorld* world) __asm__("Fn_7100244F00");

void Get244DF8(Owner* self, EntityWorld* world) __asm__("_Z9Get244DF8P9Obj244DF8m");

// 0x7100244DF8
void Get244DF8(Owner* self, EntityWorld* world) {  // hot
    if (!At<u8>(self, 0x5B9)) {
        asm("");  // count 1001
        return;  // count 1001
    }
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x647EFCCA), 0x647EFCCA);  // inline GetCounted
    if (e)
        Fn_7100244F00(e, world);
}
