// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002DB3D0(void*, void*) __asm__("Fn_71002DB3D0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
f32 Fn_7100909508(u64, void*) __asm__("Fn_7100909508");
u64 Fn_71012D8F68(u64) __asm__("Fn_71012D8F68");
u64 Fn_71012E66A4(void*, void*) __asm__("Fn_71012E66A4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");

struct Obj12E7E2C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
};

Floats3f Fn_71012E7E2C(Obj12E7E2C* self, u8* a1, f32 f0) __asm__("Fn_71012E7E2C");

// 0x71012E7E2C
Floats3f Fn_71012E7E2C(Obj12E7E2C* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 r0 = Fn_71012E66A4(self, a1);
    u32 v0 = self->mUnk1C;
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r2 = Fn_71007C0AA8(r1);
    Fn_LinkedValueOwner_UpdateLinkedValue(r2, a1);
    f32 r4 = Fn_7100909508(r2, a1);
    u64 v1 = At<u64>((void*)r0, 0x38);
    f32 t0 = r4 * f0;
    f32 v2 = At<f32>((void*)v1, 0x8);
    f32 v3 = At<f32>((void*)v1, 0x18);
    f32 v4 = At<f32>((void*)v1, 0x28);
    f32 t1 = t0 * v2;
    f32 t2 = t0 * v3;
    f32 t3 = t0 * v4;
    f32 v5 = At<f32>((void*)v1, 0x3C);
    f32 v6 = At<f32>((void*)v1, 0x40);
    f32 t4 = t1 + v5;
    f32 v7 = At<f32>((void*)v1, 0x44);
    f32 t5 = t2 + v6;
    f32 t6 = t3 + v7;
    At<f32>(loc4, 0x0) = t4;
    At<f32>(loc4, 0x4) = t5;
    At<f32>(loc4, 0x8) = t6;
    Fn_71002DB3D0(a1, (loc4 + 0x0));
    f32 v8 = At<f32>(loc4, 0x4);
    u32 v9 = self->mUnk20;
    f32 t7 = v8 + -5.0f;
    At<f32>(loc4, 0x4) = t7;
    u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v9);
    u64 r7 = Fn_71012D8F68(r6);
    u64 v10 = self->mUnk08;
    f32 v11 = At<f32>((void*)v10, 0x94);
    f32 m0;
    if (!(v11 > 0.0f)) {
        m0 = 1.0f;
    } else {
        f32 v12 = At<f32>((void*)r7, 0x9C);
        f32 t8 = v12 / v11;
        f32 t9 = 0.0f - t8;
        f32 t10 = (t9 >= 0.0f) ? 0.0f : t8;
        f32 t11 = t10 + -1.0f;
        f32 t12 = (t11 >= 0.0f) ? 1.0f : t10;
        m0 = t12;
    }
    f32 v13 = At<f32>((void*)v10, 0x8C);
    self->mUnk2C = t6;
    f32 v14 = At<f32>(loc4, 0x4);
    asm volatile("" ::: "memory");
    f32 t13 = v14 - v13;
    u32 v15 = (u32)self->mUnk30;
    f32 t14 = __builtin_elementwise_fma(t13, m0, v13);
    self->mUnk24 = t4;
    self->mUnk28 = t14;
    if (!(v15 != 0)) {
        self->mUnk30 = 0x1;
    }
    return {t14, v13, t13};
}
