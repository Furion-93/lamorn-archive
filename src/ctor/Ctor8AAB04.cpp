// Looks up the entity of one type that a parameter set names and returns its id,
// the empty id without one. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

extern const u8 G_71013CB294[] __asm__("g_71013CB294");
const void* Fn_71006DE388(EntityBase* e, EntityWorld* world) __asm__("Fn_71006DE388");

const void* Get8AAB04(Owner* self, EntityWorld* world) __asm__("_Z9Get8AAB04P9Obj8AAB04m");

// 0x71008AAB04
const void* Get8AAB04(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0x3449A5DF), 0x3449A5DF);  // inline GetCounted
    if (e)
        return Fn_71006DE388(e, world);
    return G_71013CB294;
}
