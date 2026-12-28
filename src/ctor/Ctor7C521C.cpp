// Looks up the entity of one type that a parameter set names and compares a value of it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

extern const f32 G_71013BE964 __asm__("g_71013BE964");

bool Get7C521C(Owner* self, EntityWorld* world) __asm__("_Z9Get7C521CP9Obj7C521Cm");

// 0x71007C521C
bool Get7C521C(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x97EE0FEA), 0x97EE0FEA);  // inline GetCounted
    if (e)
        return At<f32>(e, 0x6DC) < G_71013BE964;
    return false;
}
