// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100153C30(u64, u64, u32, u64, f32) __asm__("Fn_7100153C30");
u64 Fn_7100B44BD0(void*, u64) __asm__("Fn_7100B44BD0");
f32 Fn_7100F82E68(u64) __asm__("Fn_7100F82E68");
u64 Fn_GetEntityFieldF80EA0(u64, u64) __asm__("_Z20GetEntityFieldF80EA0PK17HandleOwnerF80EA0P11EntityWorld");
void Fn_Target6FB030_SetScale(u64, u64, f32) __asm__("_ZN12Target6FB0308SetScaleEfP11EntityWorld");

struct Obj1324098 {
    u8 mPad0[0x8];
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
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x228A335Du);
    if (!ent0) {
        m21 = 0x0;  // cold
    } else {
        u64 m14;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m14 = m7;
        m21 = m14;
    }
    m28 = m21;
    u32 v6 = self->mUnk18;
    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
    u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
    u64 v7 = At<u64>((void*)t6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x10);
    ((void (*)(u64))v9)(v7);
    u64 r2 = Fn_GetEntityFieldF80EA0(v7, a1);
    if ((u32)a2 == 0x1u) {
        u64 r3 = Fn_7100B44BD0(self, a1);  // warm 300
        u64 v10 = self->mUnk08;  // warm 300
        f32 v11 = At<f32>((void*)v10, 0xE8);  // warm 300
        f32 r4 = Fn_7100F82E68(m28);  // warm 300
        f32 t7 = v11 * r4;  // warm 300
        Fn_Target6FB030_SetScale(r3, a1, t7);  // warm 300
    } else {
        if (!((u32)a2 != 0)) {  // count 400
            f32 v12 = At<f32>((void*)m28, 0x444);  // warm 10
            self->mUnk28 = v12;  // warm 10
            f32 v13 = At<f32>((void*)m28, 0x428);  // warm 10
            u64 v14 = At<u64>((void*)m28, 0x420);  // warm 10
            At<u64>(self, 0x1C) = v14;  // warm 10
            self->mUnk24 = v13;  // warm 10
            f32 v15 = At<f32>((void*)m28, 0x444);  // warm 10
            u64 v16 = At<u64>((void*)r2, 0x0);  // warm 10
            f32 t8 = __builtin_fabsf(v15);  // warm 10
            At<f32>((void*)v16, 0x4D0) = t8;  // warm 10
        }
    }
    return Fn_7100153C30(r2, a1, (u64)(u32)a2, a3, f0);
}
