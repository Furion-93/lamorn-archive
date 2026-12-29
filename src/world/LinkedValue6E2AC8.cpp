// A float of the live component of type kTypeGrappleLatch that the owner's parameter set names,
// else 0. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

static constexpr u32 kLatch = kTypeGrappleLatch;

// a component of that type
struct ValueComponent {
    u8 _000[0x124];
    f32 mValueA;  // 0x124
    u8 _128[0x254 - 0x128];
    f32 mValueB;  // 0x254
};

struct Owner {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
};

f32 LinkedValue(const Owner* self, EntityWorld* world) __asm__("Fn_71006E2AC8");

// 0x71006E2AC8
f32 LinkedValue(const Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(kLatch), kLatch);  // inline GetCounted
    if (e)
        return ((const ValueComponent*)e)->mValueA;
    return 0.0f;
}

f32 LinkedValue6E2E70(const Owner* self, EntityWorld* world) __asm__("Fn_71006E2E70");

// the same for another float
// 0x71006E2E70
f32 LinkedValue6E2E70(const Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(kLatch), kLatch);  // inline GetCounted
    if (e)
        return ((const ValueComponent*)e)->mValueB;
    return 0.0f;
}
