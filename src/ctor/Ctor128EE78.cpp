// Looks up the entity of one type that a parameter set names and resets a part of it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn_71004EA830(EntityBase* e, EntityWorld* world) __asm__("Fn_71004EA830");

void Fn0128EE78(Owner* self, EntityWorld* world) __asm__("Fn_710128EE78");

// 0x710128EE78
void Fn0128EE78(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x5148C30E), 0x5148C30E);  // inline GetCounted
    if (e) {
        u64 part = At<u64>(e, 0x350);
        ((void (*)(u64))VtableEntry(part, 0x10))(part);
        At<u64>(e, 0x358) = 0;
        Fn_71004EA830(e, world);
    }
}
