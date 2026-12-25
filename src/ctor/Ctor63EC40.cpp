// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_710063EEE0(u64, u64, void*, f32, f32, f32, f32, f32) __asm__("Fn_710063EEE0");
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj63EC40 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Init63EC40(Obj63EC40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x710063EC40
Floats3f Init63EC40(Obj63EC40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x7C];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 v4 = At<f32>(a6, 0x0);
    f32 v5 = At<f32>(a6, 0x4);
    f32 v6 = At<f32>(a6, 0x8);
    f32 t0 = v3 - v1;
    f32 v7 = At<f32>(a1, 0x8);
    f32 t1 = v2 - v0;
    f32 v8 = self->mUnk08;
    u32 t2 = __builtin_bit_cast(u32, t1);
    f32 t3 = v8 - v7;
    u32 t4 = (u32)(0x7F800000u & ~ t2);
    u32 t5 = __builtin_bit_cast(u32, t0);
    u32 t6 = (u32)(0x7F800000u & ~ t5);
    u32 t7 = __builtin_bit_cast(u32, t3);
    u32 t8 = (u32)(0x7F800000u & ~ t7);
    f32 m8;
    v4f m7;
    f32 m13;
    if (((t4 != 0x0u) ? t6 != 0x0u : 0) ? t8 == 0x0u : 1) {
        m8 = v5;
        m7 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
        m13 = v6;
    } else {
        f32 t9 = t0 * t0;
        f32 t10 = __builtin_elementwise_fma(t1, t1, t9);
        f32 v9 = At<f32>(G_71013BE960, 0);
        f32 t11 = __builtin_elementwise_fma(t3, t3, t10);
        f32 m1;
        v4f m0;
        f32 m6;
        if (!(t11 >= v9)) {
            m1 = v5;
            m0 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
            m6 = v6;
        } else {
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
            f64 t13 = __builtin_bit_cast(f64, (u64)t7);
            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t12), 1));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
            f32 t27 = vgetq_lane_f32(t26, 2);
            f32 t28 = vgetq_lane_f32(t26, 1);
            m1 = t28;
            m0 = t26;
            m6 = t27;
        }
        m8 = m1;
        m7 = m0;
        m13 = m6;
    }
    u64 t29 = (u64)((u64)a4 >> 32);
    u32 t30 = (u32)((u32)a3 & 0x1u);
    At<u32>(a7, 0x4) = (u32)t29;
    At<u32>(a7, 0x8) = (u32)a5;
    f32 t31 = __builtin_bit_cast(f32, (u32)t29);
    f32 v10 = At<f32>(G_71013BE4D4, 0);
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, m8);
    At<u64>(loc0, 0x8) = 0x0;
    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m7), 0);
    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m7), 1);
    f32 t32 = t31 * v10;
    At<u32>(a7, 0x0) = (u32)a4;
    f32 t33 = t32 + -360.0f;
    f32 v11 = At<f32>(a7, 0x14);
    f32 t34 = v11 + f3;
    f32 v12 = At<f32>(G_71013BEEAC, 0);
    f32 t35 = __builtin_fabsf(t33);
    f32 t36 = (t35 < v12) ? t34 : 0.0f;
    At<f32>(a7, 0x14) = t36;
    f32 r0 = Fn_710063EEE0(a2, (u64)t30, a7, f0, f1, f2, t36, t35);
    u64 v13 = At<u64>(loc0, 0x10);
    u64 v14 = At<u64>(loc0, 0x18);
    At<f32>(a7, 0xC) = r0;
    u32 t37 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v13));
    f32 m26;
    if ((u32)(0x7F800000u & (u32)~t37) == 0) {
        m26 = 0.0f;
    } else {
        u64 v15 = At<u64>(loc0, 0x0);
        u64 v16 = At<u64>(loc0, 0x8);
        u32 t38 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v15));
        f32 m22;
        if ((u32)(0x7F800000u & (u32)~t38) == 0) {
            m22 = 0.0f;
        } else {
            u32 t39 = __builtin_bit_cast(u32, m13);
            f32 m19;
            if ((u32)(0x7F800000u & (u32)~t39) == 0) {
                m19 = 0.0f;
            } else {
                f32 t40 = __builtin_bit_cast(f32, (u32)v15) * __builtin_bit_cast(f32, (u32)v15);
                f32 t41 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v13), __builtin_bit_cast(f32, (u32)v13), t40);
                f32 v17 = At<f32>(G_71013BE960, 0);
                f32 t42 = __builtin_elementwise_fma(m13, m13, t41);
                f32 m16;
                if (!(t42 >= v17)) {
                    m16 = 0.0f;
                } else {
                    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 1);
                    f64 t44 = __builtin_bit_cast(f64, (u64)t39);
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
                    f32 t58 = vgetq_lane_f32(t57, 1);
                    m16 = t58;
                }
                m19 = m16;
            }
            m22 = m19;
        }
        m26 = m22;
    }
    f32 t59 = -(m26);
    f32 t60 = m26 + -1.0f;
    f32 t61 = (t60 >= 0.0f) ? -1.0f : t59;
    f32 t62 = t61 + -1.0f;
    f32 t63 = (t62 >= 0.0f) ? 1.0f : t61;
    f32 r1 = Fn_asinf(t63);
    f32 v18 = At<f32>(G_71013BE8F4, 0);
    f32 t64 = v18 - r1;
    f32 v19 = At<f32>(G_71013BE9B0, 0);
    u32 v20 = At<u32>(a7, 0xC);
    f32 t65 = (t64 >= 0.0f) ? v18 : r1;
    At<u32>(loc24, 0x34) = v20;
    At<u32>(loc24, 0x38) = 0x0;
    f32 t66 = t65 + v18;
    f32 t67 = (t66 >= 0.0f) ? v19 : t65;
    At<f32>(loc24, 0x30) = t67;
    new ((loc24 + 0x0)) Result(Fn_71001F3570((loc24 + 0x30), G_71013BFA7C));
    f32 v21 = At<f32>(loc24, 0x8);
    f32 v22 = At<f32>(loc24, 0x18);
    f32 v23 = At<f32>(loc24, 0x28);
    return {v21, v22, v23};
}
