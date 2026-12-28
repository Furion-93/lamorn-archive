// Looks up the entity of one type that a parameter set names and says whether its flag is set.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

u32 Fn0122C0DC(Owner* self, EntityWorld* world) __asm__("_Z10Get122C0DCP10Obj122C0DCm");

// 0x710122C0DC
u32 Fn0122C0DC(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0xAC126D56), 0xAC126D56);  // inline GetCounted
    u32 has;
    u32 flag;
    if (e) {
        flag = At<u8>(e, 0x13D) != 0;
        has = 1;
    } else {
        has = 0;
    }
    asm("" : "+r"(has));
    return has & flag;
}
