// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj12E91A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg1_12E91A0 {
    u8 mPad00[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x40];
    u64 mUnk6F02B0;  // 0x6F02B0
};

struct Arg2_12E91A0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Arg3_12E91A0 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

Floats3f Fn_71012E91A0(Obj12E91A0* self, Arg1_12E91A0* a1, Arg2_12E91A0* a2, Arg3_12E91A0* a3, f32 f0, f32 f1,
                       f32 f2) __asm__("Fn_71012E91A0");

// 0x71012E91A0
Floats3f Fn_71012E91A0(Obj12E91A0* self, Arg1_12E91A0* a1, Arg2_12E91A0* a2, Arg3_12E91A0* a3, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x10];
    f32 v0 = a3->mUnk00;
    f32 v1 = a3->mUnk08;
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f32 m0;
    v4f m1;
    v4f m2;
    if (!(t1 > 0.0f)) {
        m0 = 0.0f;
        m1 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
        m2 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
    } else {
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v2 = G_71013BF2E0;
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t2, 0);
        v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(t3, vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrsqrte_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        f32 t12 = t1 * vgetq_lane_f32(t11, 0);
        m0 = t12;
        m1 = t11;
        m2 = t8;
    }
    f32 r0 = EvaluateCurveAt(((u8*)self->mUnk08) + 0x38, 0, m0);
    u64 v4 = a2->mUnk00;
    u64 v5 = a1->mUnk6F02B0;
    At<u64>(frame, 0) = v4;
    At<u32>(frame, 0x8) = a2->mUnk08;
    Fn_71002DB3E0(v5, frame);
    f32 v8 = At<f32>(frame, 0x4);
    f32 v9 = At<f32>(a2, 0x4);
    f32 v10 = At<f32>(self->mUnk08, 0x84);
    f32 m7;
    if ((v8 + v10) < v9) {
        u64 v12 = At<u64>(a1->mUnk6F0268, 0x20);
        f32 m5 = v12 == 0 ? v8 : At<f32>(At<u64>(v12, 0x38), 0x40);
        m7 = m5;
    } else {
        m7 = v8;
    }
    f32 t16 = r0 + (((v8 - m7) >= 0.0f) ? v8 : m7);
    f32 v16 = At<f32>(frame, 0);
    return {v16, t16, At<f32>(frame, 0x8)};
}
