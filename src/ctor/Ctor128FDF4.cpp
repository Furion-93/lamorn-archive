// Looks up the entity of one type that a parameter set names and tests a value of it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

u32 Fn0128FDF4(Owner* self, EntityWorld* world) __asm__("Fn_710128FDF4");

// 0x710128FDF4
u32 Fn0128FDF4(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x91E6BDC4), 0x91E6BDC4);  // inline GetCounted
    u32 has;
    u32 flag;
    if (e) {
        u64 part = At<u64>(e, 0x88);
        flag = __builtin_fabsf(((f32 (*)(u64, EntityWorld*))VtableEntry(part, 0x78))(part, world)) < G_71013BEEAC;
        has = 1;
    } else {
        has = 0;
        asm("" : "+r"(has));
    }
    return has & flag;
}
