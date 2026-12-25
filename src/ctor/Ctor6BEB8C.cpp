// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj6BEB8C {
    u8 mPad0[0xF8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x340];
    f32 mUnk444;  // 0x444
};

f32 Get6BEB8C(Obj6BEB8C* self, u64 a1, u32 a2, f32 f0);

// 0x71006BEB8C
f32 Get6BEB8C(Obj6BEB8C* self, u64 a1, u32 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk100;
    u64 v1 = self->mUnkF8;
    u64 t1 = (u64)&((Elem10*)((u8*)v1))[v0];
    u64 v2 = At<u64>((void*)t1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x188);
    u64 r0 = ((u64 (*)(u64))v4)(v2);
    u64 v5 = self->mUnkF8;
    u64 t2 = (u64)((u64)((u64)r0 + 0x54));
    if (!(((u32)a2 != 0x1u)))  // cold
        t2 = (u64)((u64)((u64)r0 + 0x58));  // cold
    u64 v6 = (u64)(s32)self->mUnk100;
    f32 v7 = At<f32>((void*)t2, 0x0);
    u64 t4 = (u64)&((Elem10*)((u8*)v5))[v6];
    u64 v8 = At<u64>((void*)t4, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x60);
    f32 r1 = ((f32 (*)(u64, u64))v10)(v8, a1);
    u64 xj1_0 = JUNK_X(0);
    f32 t5 = __builtin_fabsf(r1);
    f32 v11 = G_71013BEEAC;
    f32 m7;
    u64 m13;
    if (t5 < v11) {
        m7 = 0.0f;  // cold
        m13 = xj1_0;  // cold
    } else {
        u64 v12 = (u64)(s32)self->mUnk100;
        u64 v13 = self->mUnkF8;
        u64 t7 = (u64)&((Elem10*)((u8*)v13))[v12];
        u64 v14 = At<u64>((void*)t7, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x60);
        Floats3f r2 = ((Floats3f (*)(u64, u64, f32, f32))v16)(v14, a1, t5, v11);
        u64 xj2_0 = JUNK_X(0);
        f32 v17 = self->mUnk444;
        f32 t8 = r2.f0 - v17;
        f32 t9 = t8 / v7;
        f32 t10 = v7 * 0.5f;
        f32 t11 = t9 * t9;
        f32 t12 = t10 * t11;
        f32 t13 = __builtin_elementwise_fma(v17, t9, t12);
        f32 m0;
        u64 m5;
        if (t13 >= f0) {
            f32 t14 = v7 + v7;
            f32 t15 = v17 * v17;
            f32 t16 = __builtin_elementwise_fma(t14, f0, t15);
            v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);
            v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t18, vdupq_n_f32(0)))), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t23), vreinterpretq_u32_f32(t20)))), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t25 = t16 * vgetq_lane_f32(t24, 0);
            f32 t26 = t25 - v17;
            f32 t27 = t26 / v7;
            m0 = t27;
            m5 = xj2_0;
        } else {
            u64 v18 = (u64)(s32)self->mUnk100;
            f32 t28 = f0 - t13;
            u64 v19 = self->mUnkF8;
            u64 t30 = (u64)&((Elem10*)((u8*)v19))[v18];
            u64 v20 = At<u64>((void*)t30, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x60);
            f32 r3 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v22)(v20, a1, t13, v17, r2.f2, t10, JUNK_S(4), t11);
            u64 xj3_0 = JUNK_X(0);
            f32 t31 = t28 / r3;
            f32 t32 = t9 + t31;
            m0 = t32;
            m5 = xj3_0;
        }
        m7 = m0;
        m13 = m5;
    }
    return m7;
}
