// The float at +0x768 of the live entity of type 0xD77368BB that the owner's parameter set names,
// else 0. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct Owner6E2AC8 {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
};

f32 LinkedValue11FB950(const Owner6E2AC8* self, EntityWorld* world) __asm__("_Z10Get11FB950P10Obj11FB950m");

// 0x71011FB950
f32 LinkedValue11FB950(const Owner6E2AC8* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0xD77368BB), 0xD77368BB);  // inline GetCounted
    if (e)
        return *(const f32*)((const u8*)e + 0x768);
    return 0.0f;
}
