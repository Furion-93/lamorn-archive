// Looks up the entity of one type that a parameter set names and compares two values of it.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

extern const f32 G_71013BE964 __asm__("g_71013BE964");

bool Fn01216B38(Owner* self, EntityWorld* world) __asm__("Fn_7101216B38");

// 0x7101216B38
bool Fn01216B38(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x97EE0FEA), 0x97EE0FEA);  // inline GetCounted
    if (e) {
        if (At<f32>(e, 0x6DC) > G_71013BE964)  // warm 10
            goto yes;
        if (At<f32>(e, 0x698) < -2.0f)  // cold
            goto yes;
    }
    return false;
    yes:
    asm("");
    return true;
}
