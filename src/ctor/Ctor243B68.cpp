// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats3f Fn_71000E3204(void*, u64, u64) __asm__("Fn_71000E3204");
u64 Fn_71000E3314(void*, u64, void*) __asm__("Fn_71000E3314");
f32 Fn_7100243C90(void*) __asm__("Fn_7100243C90");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj243B68 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Init243B68(Obj243B68* self, u64 a1, u64 a2);

// 0x7100243B68
void Init243B68(Obj243B68* self, u64 a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x118);
    Floats3f r0 = Fn_71000E3204((u8*)self + 0x48, a2, (u64)v1);
    u32 t0 = __builtin_bit_cast(u32, r0.f0);
    u32 t1 = (u32)(0x7F800000u & ~ t0);
    u32 t2 = __builtin_bit_cast(u32, r0.f1);
    u32 t3 = (u32)(0x7F800000u & ~ t2);
    u32 t4 = __builtin_bit_cast(u32, r0.f2);
    u32 t5 = (u32)(0x7F800000u & ~ t4);
    u64 m10;
    if (((t1 != 0x0u) ? t3 != 0x0u : 0) ? t5 == 0x0u : 1) {
        m10 = 0x0;
    } else {
        f32 t6 = r0.f1 * r0.f1;
        f32 t7 = __builtin_elementwise_fma(r0.f0, r0.f0, t6);
        f32 v2 = G_71013BE960;
        f32 t8 = __builtin_elementwise_fma(r0.f2, r0.f2, t7);
        u64 m4;
        if (!(t8 >= v2)) {
            m4 = 0x0;
        } else {
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r0.f0, vdupq_n_f32(0), 0), 1);
            f64 t10 = __builtin_bit_cast(f64, (u64)t4);
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
            f32 r1 = Fn_7100243C90((u8*)self + 0xE0);
            f32 v3 = G_71013BEF24;
            f32 t24 = r1 * v3;
            f32 t25 = t24 * 0.5f;
            f32 r2 = Fn_cosf(t25);
            f32 r3 = Fn_sinf(t25);
            u64 v4 = At<u64>(loc0, 0x0);
            u64 v5 = At<u64>(loc0, 0x8);
            f32 t26 = r3 * __builtin_bit_cast(f32, (u32)v4);
            f32 t27 = r3 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
            f32 t28 = r3 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
            At<f32>(loc10, 0x0) = r2;
            At<f32>(loc10, 0x4) = t26;
            At<f32>(loc10, 0x8) = t27;
            At<f32>(loc10, 0xC) = t28;
            u64 r4 = Fn_71000E3314((u8*)self + 0x7C, a2, (loc10 + 0x0));
            m4 = r4;
        }
        m10 = m4;
    }

}
