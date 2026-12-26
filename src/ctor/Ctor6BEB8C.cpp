// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj6BEB8C {
    u8 mPad00[0xF8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x340];
    f32 mUnk444;  // 0x444
};

f32 Get6BEB8C(Obj6BEB8C* self, u64 a1, u32 a2, f32 f0);

// 0x71006BEB8C
f32 Get6BEB8C(Obj6BEB8C* self, u64 a1, u32 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk100;
    u64 t1 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v0];
    u64 v2 = At<u64>(t1, 0);
    u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x188))(v2);
    u8* v5 = (u8*)self->mUnkF8;
    u64 t2 = (u64)((u64)((u64)r0 + 0x54));
    if (!((u32)a2 != 1))  // cold
        t2 = (u64)((u64)((u64)r0 + 0x58));  // cold
    u64 v6 = (u64)(s32)self->mUnk100;
    f32 v7 = At<f32>(t2, 0);
    u64 t4 = (u64)&((Elem10*)(v5))[v6];
    u64 v8 = At<u64>(t4, 0);
    f32 r1 = ((f32 (*)(u64, u64))VtableEntry(v8, 0x60))(v8, a1);
    u64 xj1_0 = JUNK_X(0);
    f32 t5 = __builtin_fabsf(r1);
    f32 v11 = G_71013BEEAC;
    f32 m7;
    if (t5 < v11) {
        m7 = 0.0f;  // cold
    } else {
        u64 v12 = (u64)(s32)self->mUnk100;
        u64 t7 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v12];
        u64 v14 = At<u64>(t7, 0);
        Floats3f r2 = ((Floats3f (*)(u64, u64, f32, f32))VtableEntry(v14, 0x60))(v14, a1, t5, v11);
        u64 xj2_0 = JUNK_X(0);
        f32 v17 = self->mUnk444;
        f32 t9 = (r2.f0 - v17) / v7;
        f32 t10 = v7 * 0.5f;
        f32 t11 = t9 * t9;
        f32 t13 = __builtin_elementwise_fma(v17, t9, t10 * t11);
        f32 m0;
        if (t13 >= f0) {
            f32 t16 = __builtin_elementwise_fma(v7 + v7, f0, v17 * v17);
            v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);
            v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t18, vdupq_n_f32(0)))), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t23), vreinterpretq_u32_f32(t20)))), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t25 = t16 * vgetq_lane_f32(t24, 0);
            m0 = (t25 - v17) / v7;
        } else {
            u64 v18 = (u64)(s32)self->mUnk100;
            f32 t28 = f0 - t13;
            u64 t30 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v18];
            u64 v20 = At<u64>(t30, 0);
            u64 v22 = At<u64>(At<u64>(v20, 0), 0x60);
            f32 r3 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v22)(v20, a1, t13, v17, r2.f2, t10, JUNK_S(4), t11);
            u64 xj3_0 = JUNK_X(0);
            m0 = t9 + (t28 / r3);
        }
        m7 = m0;
    }
    return m7;
}
