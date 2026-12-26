// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kTwoPi[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 kMinLengthSq[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 kNegPi[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 kNegTwoPi[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 kAngleUnit[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 kInvTwoPi[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
f32 Fn_710022F59C(u64, void*) __asm__("Fn_710022F59C");

struct Obj1D2A60;

struct Arg1_1D2A60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

struct Arg2_1D2A60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

struct Arg3_1D2A60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

Floats4f Fn_71001D2A60(Obj1D2A60* self, Arg1_1D2A60* a1, Arg2_1D2A60* a2, Arg3_1D2A60* a3) __asm__("Fn_71001D2A60");

// 0x71001D2A60
Floats4f Fn_71001D2A60(Obj1D2A60* self, Arg1_1D2A60* a1, Arg2_1D2A60* a2, Arg3_1D2A60* a3) {
    u8* t0 = (u8*)((u64)(self) + 0x6F0298ull);
    u64 v0 = At<u64>(t0, 0);
    f32 r0 = Fn_710022F59C(v0, self);
    u8* v1 = At<u8*>(v0, 0x10);
    f32 t1 = r0 * 0.5f;
    f32 v2 = At<f32>(v1, 0x98);
    f32 v3 = At<f32>(kAngleUnit, 0);
    f32 t2 = __builtin_fabsf(t1);
    f32 m0;
    if (t2 <= v3) {
        m0 = t1;
    } else {
        f32 v4 = At<f32>(kInvTwoPi, 0);
        f32 v5 = At<f32>(kNegTwoPi, 0);
        f32 v6 = At<f32>(kTwoPi, 0);
        f32 v7 = At<f32>(kNegPi, 0);
        f32 t3 = t1 * v4;
        f32 t4 = __builtin_bit_cast(f32, (u32)(t3 != t3 ? 0 : t3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t3));
        f32 t5 = (f32)__builtin_bit_cast(s32, t4);
        f32 t6 = __builtin_elementwise_fma(t5, v5, t1);
        f32 t7 = t6 + v7;
        f32 t8 = v7 - t6;
        f32 t9 = t6 + v6;
        f32 t10 = t6 + v5;
        f32 t11 = (t8 >= 0.0f) ? t9 : t6;
        f32 t12 = (t7 >= 0.0f) ? t10 : t11;
        m0 = t12;
    }
    f32 t13 = m0 * m0;
    f32 v8 = At<f32>(kNegTwoPi, 0x8);
    f32 v9 = At<f32>(G_71013BEF78, 0x4);
    f32 t14 = m0 * v8;
    f32 t15 = m0 * t13;
    f32 t16 = __builtin_elementwise_fma(t15, v9, t14);
    f32 t17 = t13 * t15;
    f32 v10 = At<f32>(G_71013BE8FC, 0);
    f32 t18 = __builtin_elementwise_fma(t17, v10, t16);
    f32 t19 = t13 * t17;
    f32 v11 = At<f32>(G_71013BE9B4, 0);
    f32 t20 = __builtin_elementwise_fma(t19, v11, t18);
    f32 t21 = v2 * t20;
    f32 m1;
    if (t2 <= v3) {
        m1 = t1;
    } else {
        f32 v12 = At<f32>(kInvTwoPi, 0);
        f32 v13 = At<f32>(kNegTwoPi, 0);
        f32 t22 = t1 * v12;
        f32 t23 = __builtin_bit_cast(f32, (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22));
        f32 t24 = (f32)__builtin_bit_cast(s32, t23);
        f32 t25 = __builtin_elementwise_fma(t24, v13, t1);
        f32 t26 = t25 + v13;
        f32 v14 = At<f32>(kTwoPi, 0);
        f32 v15 = At<f32>(kNegPi, 0);
        f32 t27 = t25 + v14;
        f32 t28 = t25 + v15;
        f32 t29 = v15 - t25;
        f32 t30 = (t29 >= 0.0f) ? t27 : t25;
        f32 t31 = (t28 >= 0.0f) ? t26 : t30;
        m1 = t31;
    }
    f32 t32 = m1 * m1;
    f32 v16 = At<f32>(G_71013BE5A4, 0);
    f32 v17 = At<f32>(G_71013BE69C, 0);
    f32 v18 = a1->mUnk00;
    f32 v19 = a1->mUnk04;
    f32 t33 = __builtin_elementwise_fma(t32, v16, 1.0f);
    f32 t34 = t32 * t32;
    f32 t35 = __builtin_elementwise_fma(t34, v17, t33);
    f32 t36 = t32 * t34;
    f32 v20 = At<f32>(G_71013BE6E4, 0);
    f32 t37 = __builtin_elementwise_fma(t36, v20, t35);
    f32 t38 = t32 * t36;
    f32 v21 = At<f32>(G_71013BEF78, 0);
    f32 t39 = __builtin_elementwise_fma(t38, v21, t37);
    f32 v22 = a2->mUnk00;
    f32 v23 = a2->mUnk04;
    f32 t40 = -v22;
    f32 t41 = t40 - v18;
    f32 t42 = (t41 >= 0.0f) ? t40 : v18;
    f32 t43 = t42 - v22;
    f32 t44 = (t43 >= 0.0f) ? v22 : t42;
    f32 t45 = -v23;
    f32 t46 = t45 - v19;
    f32 t47 = (t46 >= 0.0f) ? t45 : v19;
    f32 t48 = t47 - v23;
    f32 t49 = (t48 >= 0.0f) ? v23 : t47;
    f32 v24 = a3->mUnk00;
    f32 t50 = t44 * v24;
    f32 v25 = a3->mUnk04;
    f32 v26 = a3->mUnk08;
    f32 t51 = t39 * v26;
    f32 t52 = t49 * v25;
    f32 t53 = t21 * t50;
    f32 t54 = t20 * t52;
    f32 t55 = t51 - t53;
    f32 t56 = t55 + t54;
    u32 t57 = __builtin_bit_cast(u32, t56);
    v4f m25;
    f32 m26;
    f32 m28;
    v4f m29;
    if ((u32)(0x7F800000u & (u32)~t57) == 0) {
        m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // cold
        m26 = 0.0f;  // cold
        m28 = 0.0f;  // cold
        m29 = vsetq_lane_f32(t56, vdupq_n_f32(0), 0);  // cold
    } else {
        f32 v27 = a3->mUnk10;
        f32 t58 = t44 * v27;
        f32 t59 = t21 * t58;
        f32 v28 = a3->mUnk14;
        f32 v29 = a3->mUnk18;
        f32 t60 = t39 * v29;
        f32 t61 = t60 - t59;
        f32 t62 = t49 * v28;
        f32 t63 = t20 * t62;
        f32 t64 = t61 + t63;
        u32 t65 = __builtin_bit_cast(u32, t64);
        v4f m15;
        f32 m16;
        f32 m19;
        v4f m20;
        if ((u32)(0x7F800000u & (u32)~t65) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // cold
            m16 = 0.0f;  // cold
            m19 = 0.0f;  // cold
            m20 = vsetq_lane_f32(t56, vdupq_n_f32(0), 0);  // cold
        } else {
            f32 v30 = a3->mUnk24;
            f32 v31 = a3->mUnk28;
            f32 t66 = t39 * v31;
            f32 v32 = a3->mUnk20;
            f32 t67 = t44 * v32;
            f32 t68 = t21 * t67;
            f32 t69 = t66 - t68;
            f32 t70 = t49 * v30;
            f32 t71 = t20 * t70;
            f32 t72 = t69 + t71;
            u32 t73 = __builtin_bit_cast(u32, t72);
            v4f m10;
            f32 m11;
            f32 m12;
            v4f m13;
            if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));  // cold
                m11 = 0.0f;  // cold
                m12 = 0.0f;  // cold
                m13 = vsetq_lane_f32(t56, vdupq_n_f32(0), 0);  // cold
            } else {
                f32 t74 = t64 * t64;
                f32 t75 = __builtin_elementwise_fma(t56, t56, t74);
                f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
                f32 v33 = At<f32>(kMinLengthSq, 0);
                v4f m6;
                f32 m7;
                f32 m8;
                v4f m9;
                if (!(t76 >= v33)) {
                    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                    m7 = 0.0f;
                    m8 = 0.0f;
                    m9 = vsetq_lane_f32(t56, vdupq_n_f32(0), 0);
                } else {
                    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 1);
                    f64 t78 = __builtin_bit_cast(f64, (u64)t73);
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t77), 1));
                    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vmulxq_laneq_f32(t80, t90, 0);
                    f32 t92 = vgetq_lane_f32(t91, 2);
                    f32 t93 = vgetq_lane_f32(t91, 1);
                    m6 = t91;
                    m7 = t93;
                    m8 = t92;
                    m9 = t88;
                }
                m10 = m6;
                m11 = m7;
                m12 = m8;
                m13 = m9;
            }
            m15 = m10;
            m16 = m11;
            m19 = m12;
            m20 = m13;
        }
        m25 = m15;
        m26 = m16;
        m28 = m19;
        m29 = m20;
    }
    return {vgetq_lane_f32(m25, 0), m26, m28, vgetq_lane_f32(m29, 0)};
}
