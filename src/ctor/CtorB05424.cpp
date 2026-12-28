// Looks up the entity of one type that a parameter set names and passes it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn_71003B48DC(EntityBase* e, EntityWorld* world, u64 arg) __asm__("Fn_71003B48DC");

void Fn_7100B05424(Owner* self, EntityWorld* world, u64 arg) __asm__("Fn_7100B05424");

// 0x7100B05424
void Fn_7100B05424(Owner* self, EntityWorld* world, u64 arg) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x97EE0FEA), 0x97EE0FEA);  // inline GetCounted
    if (e)
        Fn_71003B48DC(e, world, arg);
}
