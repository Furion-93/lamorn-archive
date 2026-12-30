// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"

u64 Fn_710065C5E0(u64, u64) __asm__("Fn_710065C5E0");
u64 Fn_710065C67C(u64, u64) __asm__("Fn_710065C67C");

struct Obj65C4C4 {
    u8 mPad00[0x9C];
    u32 mUnk9C;  // 0x9C
};

void Fn_710065C4C4(Obj65C4C4* self, u64 a1, u64 a2) __asm__("Fn_710065C4C4");

// 0x710065C4C4
void Fn_710065C4C4(Obj65C4C4* self, u64 a1, u64 a2) {
    u32 old = self->mUnk9C;
    if (old == (u32)a2)
        return;
    EntityWorld* world = (EntityWorld*)a1;
    EntityBase* before = FindTypedEntityEven(world, old, 0x2E8FBBECu);
    if (before)
        Fn_710065C5E0((u64)before, a1);
    self->mUnk9C = (u32)a2;
    EntityBase* after = FindTypedEntityOnce(world, a2, 0x2E8FBBECu);
    if (after)
        Fn_710065C67C((u64)after, a1);
}
