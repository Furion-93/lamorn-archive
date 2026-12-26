// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kMinMove[] __asm__("g_71013BE4C0") __attribute__((aligned(8)));
extern u8 kRatioScale[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 kTurnBase[] __asm__("g_71013BE8F8") __attribute__((aligned(8)));
extern u8 G_71013BEA70[] __asm__("g_71013BEA70") __attribute__((aligned(8)));
extern u8 kBudget[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 kMinRadius[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 atan2f(f32, f32) __asm__("atan2f");
f32 powf(f32, f32) __asm__("powf");

struct ObjD36CA8 {
    u8 mPad00[0x10];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
    u8 mPad28[0x14];
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x8];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    f32 mUnk54;  // 0x54
};

struct Arg1_D36CA8 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
};

struct Arg2_D36CA8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg3_D36CA8 {
    f32 mUnk00;  // 0x00
};

struct Arg4_D36CA8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg5_D36CA8 {
    f32 mUnk00;  // 0x00
};

struct Arg6_D36CA8 {
    f32 mUnk00;  // 0x00
};

struct Arg7_D36CA8 {
    f32 mUnk00;  // 0x00
};

Floats4f Fn_7100D36CA8(f32 f0, ObjD36CA8* self, Arg1_D36CA8* a1, Arg2_D36CA8* a2, Arg3_D36CA8* a3, Arg4_D36CA8* a4,
                       Arg5_D36CA8* a5, Arg6_D36CA8* a6, Arg7_D36CA8* a7) __asm__("Fn_7100D36CA8");

// 0x7100D36CA8
Floats4f Fn_7100D36CA8(f32 f0, ObjD36CA8* self, Arg1_D36CA8* a1, Arg2_D36CA8* a2, Arg3_D36CA8* a3, Arg4_D36CA8* a4,
                       Arg5_D36CA8* a5, Arg6_D36CA8* a6, Arg7_D36CA8* a7) {
    f32 v0 = self->mUnk24;
    u64 v1 = At<u64>(self, 0x1C);
    a1->mUnk00 = v1;
    a1->mUnk08 = v0;
    f32 v2 = self->mUnk10;
    f32 v3 = self->mUnk14;
    f32 v4 = self->mUnk18;
    a4->mUnk04 = v3;
    f32 t0 = v2 * v2;
    f32 t1 = __builtin_elementwise_fma(v3, v3, t0);
    a4->mUnk08 = v4;
    a4->mUnk00 = v2;
    f32 t2 = __builtin_elementwise_fma(v4, v4, t1);
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v5 = At<f64>(kRsqrtMin, 0);
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
    }
    f32 v6 = At<f32>(a1, 0);
    f32 v7 = At<f32>(a1, 0x4);
    f32 v8 = a1->mUnk08;
    f32 t14 = v7 * v7;
    f32 t15 = __builtin_elementwise_fma(v6, v6, t14);
    f32 t16 = __builtin_elementwise_fma(v8, v8, t15);
    f32 v9 = At<f32>(kMinMove, 0);
    f32 m8;
    f32 m6;
    f32 m5;
    f32 m7;
    if (!(t16 < v9)) {
        f32 v10 = a3->mUnk00;
        m8 = v10;
        m6 = v2;
        m5 = v3;
        m7 = v6;
    } else {
        f32 v11 = At<f32>(kRatioScale, 0);
        f32 t17 = f0 / v11;
        f32 v12 = At<f32>(kTurnBase, 0);
        f32 r0 = powf(v12, t17);
        f32 v13 = a3->mUnk00;
        f32 t18 = 1.0f - r0;
        f32 t19 = m0 - v13;
        f32 t20 = __builtin_elementwise_fma(t19, t18, v13);
        a3->mUnk00 = t20;
        f32 v14 = At<f32>(a1, 0);
        f32 v15 = a4->mUnk00;
        f32 v16 = a4->mUnk04;
        m8 = t20;
        m6 = v15;
        m5 = v16;
        m7 = v14;
    }
    f32 t21 = __builtin_fabsf(m0 - m8);
    f32 t22 = __builtin_fabsf(m6);
    f32 v17 = At<f32>(kBudget, 0);
    f32 v18 = At<f32>(kMinRadius, 0);
    f32 v19 = a6->mUnk00;
    f32 t23 = __builtin_fabsf(m5);
    f32 t24 = m7 * 4.0f;
    f32 t25 = 1.0f - t21;
    f32 t26 = __builtin_elementwise_fma(-t22, v18, v17);
    f32 t27 = __builtin_elementwise_fma(-t23, v18, v17);
    [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(t24, f0, v19);
    f32 t29 = 0.0f - t25;
    f32 t30 = 0.0f - t26;
    f32 t31 = 0.0f - t27;
    a6->mUnk00 = t28;
    f32 t32 = (t29 >= 0.0f) ? 0.0f : t25;
    f32 v20 = At<f32>(kMinRadius, 0x4);
    f32 v21 = At<f32>(a1, 0x4);
    f32 t33 = (t30 >= 0.0f) ? 0.0f : t26;
    f32 t34 = t33 + v20;
    f32 t35 = (t34 >= 0.0f) ? v17 : t33;
    f32 t36 = (t31 >= 0.0f) ? 0.0f : t27;
    f32 t37 = t32 * t35;
    f32 t38 = t36 + v20;
    f32 t39 = (t38 >= 0.0f) ? v17 : t36;
    f32 v22 = a7->mUnk00;
    f32 t40 = v21 * -4.0f;
    f32 t41 = __builtin_elementwise_fma(t40, f0, v22);
    a7->mUnk00 = t41;
    f32 v23 = a4->mUnk04;
    f32 v24 = a4->mUnk08;
    f32 t42 = -v24;
    f32 t43 = -v23;
    f32 r1 = atan2f(t43, t42);
    f32 v25 = At<f32>(G_71013BEA70, 0);
    f32 t44 = r1 * v25;
    f32 v26 = a6->mUnk00;
    f32 t45 = t44 - v26;
    f32 m13;
    if (!(t45 > 1.0f)) {
        f32 m11;
        if (!(t45 < -1.0f)) {
            m11 = t44;
        } else {
            f32 t46 = t44 + 2.0f;
            m11 = t46;
        }
        m13 = m11;
    } else {
        f32 t47 = t44 + -2.0f;
        m13 = t47;
    }
    f32 t48 = m13 - v26;
    f32 t49 = __builtin_elementwise_fma(t48, t37, v26);
    a6->mUnk00 = t49;
    if (!(t49 > 1.0f)) {
        if (!(!(t49 < -1.0f))) {
            f32 t50 = t49 + 2.0f;
            a6->mUnk00 = t50;
        }
    } else {
        f32 t51 = t49 + -2.0f;
        a6->mUnk00 = t51;
    }
    f32 v27 = a4->mUnk00;
    f32 t52 = t32 * t39;
    f32 t53 = -v27;
    f32 v28 = a4->mUnk08;
    f32 t54 = -v28;
    f32 r2 = atan2f(t53, t54);
    f32 t55 = r2 * v25;
    f32 v29 = a7->mUnk00;
    f32 t56 = t55 - v29;
    f32 m21;
    if (!(t56 > 1.0f)) {
        f32 m19;
        if (!(t56 < -1.0f)) {
            m19 = t55;
        } else {
            f32 t57 = t55 + 2.0f;
            m19 = t57;
        }
        m21 = m19;
    } else {
        f32 t58 = t55 + -2.0f;
        m21 = t58;
    }
    f32 t59 = m21 - v29;
    f32 t60 = __builtin_elementwise_fma(t59, t52, v29);
    a7->mUnk00 = t60;
    if (!(t60 > 1.0f)) {
        if (!(!(t60 < -1.0f))) {
            f32 t61 = t60 + 2.0f;
            a7->mUnk00 = t61;
        }
    } else {
        f32 t62 = t60 + -2.0f;
        a7->mUnk00 = t62;
    }
    f32 v30 = self->mUnk3C;
    f32 t63 = -v30;
    f32 v31 = self->mUnk48;
    f32 v32 = self->mUnk54;
    f32 t64 = -v31;
    f32 t65 = -v32;
    a2->mUnk00 = t63;
    a2->mUnk04 = t64;
    a2->mUnk08 = t65;
    f32 v33 = a4->mUnk08;
    f32 v34 = a4->mUnk00;
    f32 v35 = a4->mUnk04;
    f32 t66 = v31 + v35;
    f32 t67 = v30 + v34;
    f32 t68 = v32 + v33;
    [[gnu::nodebug]] f32 t69 = -(v31 * t66);
    f32 t70 = __builtin_elementwise_fma(-v30, t67, t69);
    f32 t71 = __builtin_elementwise_fma(-v32, t68, t70);
    a5->mUnk00 = t71;
    return {t71, v31, v32, t67};
}
