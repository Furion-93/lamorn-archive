// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct Obj6336F8 {
    u8 mPad00[0xBC];
    u32 mUnkBC;  // 0xBC
};

struct Arg2_6336F8 {
    u64 mUnk00;  // 0x00
};

Floats4f Fn_71006336F8(Obj6336F8* self, u64 a1, Arg2_6336F8* a2) __asm__("Fn_71006336F8");

// 0x71006336F8
Floats4f Fn_71006336F8(Obj6336F8* self, u64 a1, Arg2_6336F8* a2) {
    u64 v0 = a2->mUnk00;
    f32 m1;
    if (v0 == 0) {
        m1 = 1.0f;  // cold
    } else {
        m1 = At<u32>(v0, 0x8) != 0xF4E73F72u ? 1.0f : At<f32>(v0, 0xC);
    }
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnkBC & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v4 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v4, 0x10))(v4);
    f32 t3 = At<f32>(v4, 0x2FC) * At<f32>(v4, 0x334);
    f32 v11 = At<f32>(v4, 0x33C);
    f32 t4 = At<f32>(v4, 0x300) * At<f32>(v4, 0x338);
    f32 t6 = At<f32>(v4, 0x304) * v11;
    f32 t8 = __builtin_elementwise_fma(t6, t6, __builtin_elementwise_fma(t4, t4, t3 * t3));
    f32 m2;
    v4f m3;
    v4f m4;
    v4f m5;
    if (!(t8 > 0.0f)) {
        m2 = 0.0f;
        m3 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
        m4 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
        m5 = vsetq_lane_f32(v11, vdupq_n_f32(0), 0);
    } else {
        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v13 = G_71013BF2E0;
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        m2 = t8 * vgetq_lane_f32(t18, 0);
        m3 = t18;
        m4 = t15;
        m5 = t16;
    }
    return {m1 * m2, vgetq_lane_f32(m3, 0), vgetq_lane_f32(m4, 0), vgetq_lane_f32(m5, 0)};
}
