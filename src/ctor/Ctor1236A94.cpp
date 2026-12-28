// Looks up the entity of one type that a parameter set names and passes it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};
void Fn_7100CC0668(EntityBase* e, EntityWorld* world, u64 arg, f32 value) __asm__("Fn_7100CC0668");
void Fn_71006DF78C(Owner* self, EntityWorld* world, u32 kind) __asm__("Fn_71006DF78C");

void Fn01236A94(Owner* self, EntityWorld* world, u64 arg, f32 value) __asm__("_Z10Get1236A94P10Obj1236A94mmf");

// 0x7101236A94
void Fn01236A94(Owner* self, EntityWorld* world, u64 arg, f32 value) {
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x9007569F), 0x9007569F);  // inline GetCounted
    if (e)
        Fn_7100CC0668(e, world, arg, value);
    if (At<f32>(self, 0xCF0) <= 0.0f)
        Fn_71006DF78C(self, world, 5);  // warm 1
}
