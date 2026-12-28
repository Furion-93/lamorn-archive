// Looks up the entity of one type that a parameter set names and takes over a flag of it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn012118FC(Owner* self, EntityWorld* world) __asm__("Fn_71012118FC");

// 0x71012118FC
void Fn012118FC(Owner* self, EntityWorld* world) {  // hot
    At<u64>(self, 0x1A8) = 0;
    At<u8>(self, 0x1A4) = 1;
    At<u32>(self, 0x198) = 0;
    At<u32>(self, 0x1A0) = 0;
    At<u8>(self, 0x22D) = 0;
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x48DC4314), 0x48DC4314);  // inline GetCounted
    if (e) {
        u8 on;  // warm 1
        if (At<u8>(e, 0x3D7))  // warm 1
            on = 0;  // warm 1
        else  // warm 1
            on = At<u8>(e, 0x3D6) == 0;  // warm 1
        At<u8>(self, 0x1A4) = on;  // warm 1
    }
}
