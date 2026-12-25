// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE4C __asm__("g_71013BEE4C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj1827E0 {
    u8 mData[1];
};

Floats4f Fn_71001827E0(Obj1827E0* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) __asm__("Fn_71001827E0");

// 0x71001827E0
Floats4f Fn_71001827E0(Obj1827E0* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(16) u8 frame[0x80];
    f32 t0 = f0 * f0;
    f32 t1 = __builtin_elementwise_fma(f1, f1, t0);
    f32 m56;
    f32 m48;
    v4f m44;
    v4f m57;
    u64 m62;
    if (!(t1 > 0.0f)) {
        m44 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        goto tail0;
    }
    {
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v0 = G_71013BF2E0;
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t2, 0);
        v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(t3, vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrsqrte_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        f32 t12 = t1 * vgetq_lane_f32(t11, 0);
        if (t12 <= f2) {
            m44 = t11;
            goto tail0;
        }
        f32 m22;
        f32 m16;
        v4f m23;
        u64 m28;
        if (t12 <= 0.0f) {
            m22 = 0.0f;
            m16 = 0.0f;
            m23 = t11;
            m28 = (u64)(u64)self;
        } else {
            f32 t13 = 1.0f / t12;
            f32 t14 = f0 * t13;
            f32 t15 = f1 * t13;
            f32 t16 = -1.0f - t14;
            At<f32>(frame, 0x6C) = t14;
            f32 t17 = (t16 >= 0.0f) ? -1.0f : t14;
            f32 t18 = t17 + -1.0f;
            f32 t19 = (t18 >= 0.0f) ? 1.0f : t17;
            f32 r0 = Fn_acosf(t19);
            u64 xj0_0 = JUNK_X(0);
            f32 v1 = G_71013BE478;
            f32 v2 = G_71013BEE04;
            f32 t20 = v1 - r0;
            f32 t21 = (t15 < 0.0f) ? t20 : r0;
            f32 t22 = t21 * v2;
            f32 t23 = __builtin_bit_cast(f32, (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22));
            f32 t24 = (f32)__builtin_bit_cast(s32, t23);
            f32 t25 = __builtin_elementwise_fma(-(t24), v1, t21);
            f32 t26 = t25 + v1;
            f32 t27 = (t25 < 0.0f) ? t26 : t25;
            f32 v3 = G_71013BEEAC;
            f32 t28 = __builtin_fabsf(f5);
            At<f32>(frame, 0x68) = v3;
            f32 m5;
            f32 m2;
            u64 m6;
            if (t28 < v3) {
                m5 = t27;
                m2 = t15;
                m6 = xj0_0;
            } else {
                f32 t29 = t27 - f6;
                At<f32>(frame, 0xC) = t27;
                f32 v4 = G_71013BE8F4;
                f32 t30 = t29 * v2;
                f32 t31 = __builtin_bit_cast(f32, (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30));
                f32 t32 = (f32)__builtin_bit_cast(s32, t31);
                f32 t33 = __builtin_elementwise_fma(-(t32), v1, t29);
                f32 t34 = t33 + v1;
                f32 t35 = (t33 < 0.0f) ? t34 : t33;
                f32 v5 = G_71013BEE4C;
                f32 t36 = t35 * v5;
                f32 t37 = __builtin_bit_cast(f32, (u32)(t36 != t36 ? 0 : t36 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t36 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t36));
                f32 t38 = __builtin_floorf(t36);
                f32 t39 = (f32)__builtin_bit_cast(s32, t37);
                f32 t40 = __builtin_elementwise_fma(t39, v4, t35);
                f32 t41 = 0.0f - t40;
                f32 t42 = (t41 >= 0.0f) ? 0.0f : t40;
                f32 t43 = t42 + v4;
                f32 v6 = G_71013BE9B0;
                f32 t44 = (t43 >= 0.0f) ? v6 : t42;
                f32 t45 = __builtin_elementwise_fma(f5, -2.0f, v6);
                f32 t46 = t44 * v2;
                f32 t47 = __builtin_bit_cast(f32, (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46));
                f32 t48 = (f32)__builtin_bit_cast(s32, t47);
                f32 t49 = __builtin_elementwise_fma(-(t48), v1, t44);
                f32 t50 = t49 + v1;
                f32 t51 = (t49 < 0.0f) ? t50 : t49;
                f32 t52 = t51 - f5;
                f32 t53 = t52 / t45;
                f32 t54 = 0.0f - t53;
                f32 t55 = (t54 >= 0.0f) ? 0.0f : t53;
                f32 t56 = t55 + -1.0f;
                f32 t57 = (t56 >= 0.0f) ? 1.0f : t55;
                f32 t58 = t38 + t57;
                f32 t59 = t58 * v6;
                f32 t60 = t59 * v2;
                f32 t61 = __builtin_bit_cast(f32, (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60));
                f32 t62 = (f32)__builtin_bit_cast(s32, t61);
                f32 t63 = __builtin_elementwise_fma(-(t62), v1, t59);
                f32 t64 = t63 + v1;
                f32 t65 = (t63 < 0.0f) ? t64 : t63;
                f32 r1 = Fn_cosf(t65);
                At<f32>(frame, 0x6C) = r1;
                f32 r2 = Fn_sinf(t65);
                u64 xj2_0 = JUNK_X(0);
                f32 v7 = At<f32>(frame, 0xC);
                m5 = v7;
                m2 = r2;
                m6 = xj2_0;
            }
            f32 t66 = __builtin_fabsf(f3 - f4);
            f32 v8 = At<f32>(frame, 0x68);
            f32 m11;
            f32 m13;
            if (!(t66 < v8)) {
                f32 v9 = G_71013BEE4C;  // cold
                f32 t67 = f3 - f4;  // cold
                f32 t68 = m5 * v9;  // cold
                f32 v10 = G_71013BE8F4;  // cold
                f32 t69 = __builtin_bit_cast(f32, (u32)(t68 != t68 ? 0 : t68 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t68 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t68));  // cold
                f32 t70 = (f32)__builtin_bit_cast(s32, t69);  // cold
                f32 t71 = __builtin_elementwise_fma(t70, v10, m5);  // cold
                f32 t72 = 0.0f - t71;  // cold
                f32 t73 = (t72 >= 0.0f) ? 0.0f : t71;  // cold
                f32 t74 = t73 + v10;  // cold
                f32 v11 = G_71013BE9B0;  // cold
                f32 t75 = (t74 >= 0.0f) ? v11 : t73;  // cold
                f32 t76 = __builtin_elementwise_fma(f5, -2.0f, v11);  // cold
                f32 t77 = t75 * v2;  // cold
                f32 t78 = __builtin_bit_cast(f32, (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77));  // cold
                f32 t79 = (f32)__builtin_bit_cast(s32, t78);  // cold
                f32 t80 = __builtin_elementwise_fma(-(t79), v1, t75);  // cold
                f32 t81 = t80 + v1;  // cold
                f32 t82 = (t80 < 0.0f) ? t81 : t80;  // cold
                f32 t83 = t82 - f5;  // cold
                f32 t84 = t83 / t76;  // cold
                f32 t85 = 0.0f - t84;  // cold
                f32 t86 = (t85 >= 0.0f) ? 0.0f : t84;  // cold
                f32 t87 = t86 + -1.0f;  // cold
                f32 t88 = 0.5f - t86;  // cold
                f32 t89 = (t87 >= 0.0f) ? -0.5f : t88;  // cold
                f32 t90 = __builtin_fabsf(t89);  // cold
                f32 t91 = t90 + t90;  // cold
                f32 t92 = __builtin_elementwise_fma(t67, t91, f4);  // cold
                m11 = t92;  // cold
                m13 = 0.5f;  // cold
            } else {
                m11 = f3;
                m13 = m5;
            }
            f32 t93 = m11 - f2;
            f32 t94 = t12 - f2;
            f32 t95 = t94 / t93;
            f32 t96 = 0.0f - t95;
            f32 t97 = (t96 >= 0.0f) ? 0.0f : t95;
            f32 t98 = t97 + -1.0f;
            f32 v12 = At<f32>(frame, 0x6C);
            f32 t99 = (t98 >= 0.0f) ? 1.0f : t97;
            f32 t100 = v12 * t99;
            f32 t101 = m2 * t99;
            m22 = t100;
            m16 = t101;
            m23 = vsetq_lane_f32(m13, vdupq_n_f32(0), 0);
            m28 = m6;
        }
        m56 = m22;
        m48 = m16;
        m57 = m23;
        m62 = m28;
        goto tail1;
    }
    tail0:;
    {
        m56 = 0.0f;
        m48 = 0.0f;
        m57 = m44;
        m62 = (u64)(u64)self;
    }
    tail1:;
    return {m56, m48, m56, vgetq_lane_f32(m57, 0)};
}
