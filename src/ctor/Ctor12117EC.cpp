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

u32 Fn012117EC(Owner* self, EntityWorld* world) __asm__("Fn_71012117EC");

// 0x71012117EC
u32 Fn012117EC(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x953DCBCF), 0x953DCBCF);  // inline GetCounted
    u32 has;
    u32 flag;
    if (e) {
        flag = At<u8>(e, 0xD2) != 0;
        has = 1;
    } else {
        has = 0;
    }
    asm("" : "+r"(has));
    return has & flag;
}
