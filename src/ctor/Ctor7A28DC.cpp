// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj7A28DC {
    u8 mUnk00;  // 0x00
    u8 mPad1[0xF];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

Floats4f Init7A28DC(Obj7A28DC* self, u8* a1, u8* a2);

// 0x71007A28DC
Floats4f Init7A28DC(Obj7A28DC* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)self->mUnk00;
    f32 m0;
    f32 m5;
    f32 m1;
    f32 m4;
    f32 m6;
    f32 m7;
    f32 m2;
    u64 m8;
    if (v0 == 0) {
        f32 v1 = self->mUnk10;  // cold
        f32 v2 = self->mUnk14;  // cold
        f32 v3 = self->mUnk18;  // cold
        f32 v4 = At<f32>(a1, 0x0);  // cold
        f32 v5 = At<f32>(a1, 0x4);  // cold
        f32 t0 = v2 - v5;  // cold
        f32 v6 = At<f32>(a1, 0x8);  // cold
        f32 t1 = v1 - v4;  // cold
        At<f32>(loc4, 0x0) = t1;  // cold
        At<f32>(loc4, 0x4) = t0;  // cold
        f32 t2 = v3 - v6;  // cold
        At<f32>(loc4, 0x8) = t2;  // cold
        Floats3f r0 = Fn_SafeNormalized((loc4 + 0x0));  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        f32 v7 = At<f32>(a2, 0x0);  // cold
        m0 = r0.f0;  // cold
        m5 = v7;  // cold
        m1 = r0.f1;  // cold
        m4 = r0.f2;  // cold
        m6 = v4;  // cold
        m7 = v5;  // cold
        m2 = v6;  // cold
        m8 = xj0_0;  // cold
    } else {
        f32 v8 = self->mUnk10;
        f32 v9 = self->mUnk14;
        f32 v10 = self->mUnk20;
        f32 v11 = self->mUnk24;
        f32 t3 = v9 - v10;
        f32 v12 = self->mUnk18;
        f32 v13 = self->mUnk1C;
        f32 t4 = v8 - v13;
        At<f32>(loc4, 0x0) = t4;
        At<f32>(loc4, 0x4) = t3;
        f32 t5 = v12 - v11;
        At<f32>(loc4, 0x8) = t5;
        Floats3f r1 = Fn_SafeNormalized((loc4 + 0x0));
        f32 v14 = At<f32>(a2, 0x4);
        f32 t6 = r1.f0 * v14;
        f32 t7 = r1.f1 * v14;
        f32 t8 = r1.f2 * v14;
        f32 t9 = v13 + t6;
        f32 v15 = At<f32>(a1, 0x0);
        f32 v16 = At<f32>(a1, 0x4);
        f32 t10 = v10 + t7;
        f32 v17 = At<f32>(a1, 0x8);
        f32 t11 = v11 + t8;
        f32 t12 = t9 - v15;
        f32 t13 = t10 - v16;
        At<f32>(loc4, 0x0) = t12;
        At<f32>(loc4, 0x4) = t13;
        f32 t14 = t11 - v17;
        At<f32>(loc4, 0x8) = t14;
        Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));
        u64 xj2_0 = JUNK_X(0);
        f32 v18 = At<f32>(a2, 0x8);
        m0 = r2.f0;
        m5 = v18;
        m1 = r2.f1;
        m4 = r2.f2;
        m6 = v15;
        m7 = v16;
        m2 = v17;
        m8 = xj2_0;
    }
    f32 t15 = m0 * m5;
    f32 t16 = m1 * m5;
    f32 t17 = m4 * m5;
    f32 t18 = t15 + m6;
    f32 t19 = t16 + m7;
    f32 t20 = t17 + m2;
    return {t18, t19, t20, m5};
}

