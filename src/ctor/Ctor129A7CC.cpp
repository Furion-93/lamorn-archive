// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710129A938(void*, void*, void*, f32) __asm__("Fn_710129A938");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj129A7CC {
    u8 mPad0[0x80];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
};

Floats4f Init129A7CC(Obj129A7CC* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0);

// 0x710129A7CC
Floats4f Init129A7CC(Obj129A7CC* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnk88;
    f32 v1 = self->mUnk80;
    void* m4;
    f32 m2;
    if (!(v0 > 0.0f)) {
        m4 = a3;
        m2 = v1;
    } else {
        f32 v2 = At<f32>(a2, 0x0);
        f32 v4 = At<f32>(a2, 0xC);
        f32 v3 = At<f32>(a2, 0x8);
        f32 t0 = v4 - v2;
        f32 v5 = At<f32>(a2, 0x14);
        f32 t1 = v5 - v3;
        f32 t2 = t0 - t1;
        f32 t3 = (t2 >= 0.0f) ? t0 : t1;
        f32 t4 = t3 * 0.5f;
        f32 t5 = t4 + f0;
        f32 v6 = At<f32>(a3, 0x0);
        f32 v7 = At<f32>(a3, 0x4);
        f32 t6 = t5 - v0;
        f32 t7 = (t6 >= 0.0f) ? t6 : 0.0f;
        f32 t8 = t7 * 0.0f;
        f32 t9 = v6 + t7;
        f32 t10 = v7 + t8;
        f32 v8 = At<f32>(a3, 0x8);
        At<f32>(loc4, 0x0) = t9;
        At<f32>(loc4, 0x4) = t10;
        f32 t11 = v8 + t8;
        At<f32>(loc4, 0x8) = t11;
        f32 r0 = Fn_710129A938(a2, a3, (loc4 + 0x0), f0);
        f32 m0;
        if (!(r0 > 0.0f)) {
            m0 = v1;
        } else {
            f32 r1 = Fn_710129A938(a2, a3, a4, f0);
            f32 t12 = 0.0f - r1;
            f32 t13 = (t12 >= 0.0f) ? 0.0f : r1;
            f32 t14 = t13 - r0;
            f32 t15 = (t14 >= 0.0f) ? r0 : t13;
            f32 v10 = self->mUnk84;
            f32 v9 = self->mUnk80;
            f32 t16 = v9 - v10;
            f32 t17 = t15 / r0;
            f32 t18 = __builtin_elementwise_fma(t16, t17, v10);
            m0 = t18;
        }
        m4 = a3;
        m2 = m0;
    }
    f32 v11 = At<f32>((void*)m4, 0x0);
    At<u32>(loc4, 0x4) = 0x0;
    f32 v12 = At<f32>(a4, 0x0);
    f32 v13 = At<f32>((void*)m4, 0x8);
    f32 v14 = At<f32>(a4, 0x8);
    f32 t19 = v11 - v12;
    At<f32>(loc4, 0x0) = t19;
    f32 t20 = v13 - v14;
    At<f32>(loc4, 0x8) = t20;
    Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));
    f32 t21 = m2 * r2.f0;
    f32 v15 = At<f32>(a1, 0x0);
    f32 v16 = At<f32>(a1, 0x4);
    f32 t22 = m2 * r2.f1;
    f32 t23 = m2 * r2.f2;
    f32 t24 = v15 + t21;
    f32 v17 = At<f32>(a1, 0x8);
    f32 t25 = v16 + t22;
    f32 t26 = t23 + v17;
    return {t24, t25, t26, v17};
}
