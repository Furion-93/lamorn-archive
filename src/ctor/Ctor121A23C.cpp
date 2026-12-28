// Looks up the entity of one type that a parameter set names and measures it along the own axis.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

f32 Fn0121A23C(Owner* self, EntityWorld* world) __asm__("_Z10Get121A23CP10Obj121A23Cm");

// 0x710121A23C
f32 Fn0121A23C(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x97EE0FEA), 0x97EE0FEA);  // inline GetCounted
    struct {
        f32 x, y, z;
    } v;
    if (e)
        v = At<decltype(v)>(e, 0x6A0);
    else
        v = {0.0f, 0.0f, 0.0f};
    u8* m = At<u8*>((void*)self->mParams, 0x38);
    f32 a = At<f32>(m, 8);
    f32 b = At<f32>(m, 0x18);
    f32 c = At<f32>(m, 0x28);
    return __builtin_fabsf(v.x * a + v.y * b + v.z * c);
}
