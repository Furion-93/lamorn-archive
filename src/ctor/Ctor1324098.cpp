// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100153C30(u64, u64, u32, u64, f32) __asm__("Fn_7100153C30");
u64 Fn_7100B44BD0(void*, u64) __asm__("Fn_7100B44BD0");
f32 Fn_7100F82E68(u64) __asm__("Fn_7100F82E68");
u64 GetEntityFieldF80EA0(u64, u64) __asm__("_Z20GetEntityFieldF80EA0PK17HandleOwnerF80EA0P11EntityWorld");
void Target6FB030_SetScale(u64, u64, f32) __asm__("_ZN12Target6FB0308SetScaleEfP11EntityWorld");

struct Obj1324098 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

u64 Fn_7101324098(Obj1324098* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7101324098");

// 0x7101324098
u64 Fn_7101324098(Obj1324098* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnk18;
    u64 m28;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, Opaque(0x228A335Du));
    if (!ent0) {
        m21 = 0;  // cold
    } else {
        u64 m14 = (u64)ent0;
        m21 = m14;
    }
    m28 = m21;
    u8* t5 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk18 & 0x1FFFFull));
    u64 t6 = (u64)(t5) + 0x570160ull;
    u64 v7 = At<u64>(t6, 0);
    ((void (*)(u64))VtableEntry(v7, 0x10))(v7);
    u64 r2 = GetEntityFieldF80EA0(v7, a1);
    if ((u32)a2 == 1) {
        u64 r3 = Fn_7100B44BD0(self, a1);  // warm 300
        f32 v11 = At<f32>(self->mUnk08, 0xE8);  // warm 300
        f32 r4 = Fn_7100F82E68(m28);  // warm 300
        Target6FB030_SetScale(r3, a1, v11 * r4);  // warm 300
    } else {
        if ((u32)a2 == 0) {  // count 400
            self->mUnk28 = At<f32>(m28, 0x444);  // warm 10
            f32 v13 = At<f32>(m28, 0x428);  // warm 10
            At<u64>(self, 0x1C) = At<u64>(m28, 0x420);  // warm 10
            self->mUnk24 = v13;  // warm 10
            At<f32>(At<u64>(r2, 0), 0x4D0) = __builtin_fabsf(At<f32>(m28, 0x444));  // warm 10
        }
    }
    return Fn_7100153C30(r2, a1, (u64)(u32)a2, a3, f0);
}
