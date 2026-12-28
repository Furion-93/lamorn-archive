// Looks up the entity of one type that a parameter set names and returns a value of it,
// -1 without one. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

s32 Fn_71006E29C8(Owner* self, EntityWorld* world) __asm__("Fn_71006E29C8");

// 0x71006E29C8
s32 Fn_71006E29C8(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0xAD5E5963), 0xAD5E5963);  // inline GetCounted
    if (e)
        return At<s32>(e, 0x258);
    return -1;
}
