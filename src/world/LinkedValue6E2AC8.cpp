// The float at +0x124 of the live entity of type 0xAD5E5963 that the owner's parameter set names,
// else 0. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct Owner6E2AC8 {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
};

f32 LinkedValue6E2AC8(const Owner6E2AC8* self, EntityWorld* world) __asm__("Fn_71006E2AC8");

// 0x71006E2AC8
f32 LinkedValue6E2AC8(const Owner6E2AC8* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0xAD5E5963), 0xAD5E5963);  // inline GetCounted
    if (e)
        return *(const f32*)((const u8*)e + 0x124);
    return 0.0f;
}

f32 LinkedValue6E2E70(const Owner6E2AC8* self, EntityWorld* world) __asm__("Fn_71006E2E70");

// the same for the float at +0x254
// 0x71006E2E70
f32 LinkedValue6E2E70(const Owner6E2AC8* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0xAD5E5963), 0xAD5E5963);  // inline GetCounted
    if (e)
        return *(const f32*)((const u8*)e + 0x254);
    return 0.0f;
}
