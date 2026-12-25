// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
Floats4f Fn_RotateTowardLimited(void*, void*, u64, f32) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj5919C8 {
    u8 mPad0[0x60];
    f32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x18];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
};

Floats3f Get5919C8(Obj5919C8* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x71005919C8
Floats3f Get5919C8(Obj5919C8* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 v4 = At<f32>(a3, 0x8);
    f32 t0 = v1 * v3;
    f32 t1 = __builtin_elementwise_fma(v0, v2, t0);
    f32 v5 = At<f32>(a2, 0x8);
    f32 t2 = __builtin_elementwise_fma(v5, v4, t1);
    f32 t3 = t2 + -1.0f;
    f32 v6 = At<f32>(G_71013BEEAC, 0);
    f32 t4 = __builtin_fabsf(t3);
    v4f m35;
    f32 m32;
    f32 m33;
    u64 m39;
    if (t4 < v6) {
        m35 = vsetq_lane_f32(v0, vdupq_n_f32(0), 0);
        m32 = v1;
        m33 = v5;
        m39 = (u64)(u64)self;
    } else {
        Floats4f r0 = Fn_RotateTowardLimited(a3, a2, a4, t4);
        f32 v7 = At<f32>(a3, 0x0);
        f32 v8 = At<f32>(a3, 0x4);
        f32 v9 = At<f32>(a3, 0x8);
        f32 t5 = v8 * r0.f2;
        f32 t6 = v8 * r0.f1;
        f32 t7 = __builtin_elementwise_fma(r0.f1, v7, t5);
        f32 t8 = r0.f2 * v9;
        f32 t9 = __builtin_elementwise_fma(r0.f0, v7, t8);
        f32 t10 = v7 * r0.f3;
        f32 t11 = __builtin_elementwise_fma(r0.f0, v8, t10);
        f32 t12 = __builtin_elementwise_fma(r0.f0, v9, t6);
        f32 t13 = __builtin_elementwise_fma(r0.f3, v9, t7);
        f32 t14 = __builtin_elementwise_fma(-(v8), r0.f3, t9);
        f32 t15 = __builtin_elementwise_fma(-(v9), r0.f1, t11);
        f32 t16 = __builtin_elementwise_fma(-(v7), r0.f2, t12);
        f32 t17 = r0.f1 * t13;
        f32 t18 = __builtin_elementwise_fma(t14, r0.f0, t17);
        f32 t19 = __builtin_elementwise_fma(-(t15), r0.f3, t18);
        f32 t20 = __builtin_elementwise_fma(r0.f2, t16, t19);
        u32 t21 = __builtin_bit_cast(u32, t20);
        v4f m26;
        f32 m22;
        f32 m23;
        if ((u32)(0x7F800000u & (u32)~t21) == 0) {
            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m22 = 0.0f;  // cold
            m23 = 0.0f;  // cold
        } else {
            f32 t22 = r0.f2 * t13;
            f32 t23 = __builtin_elementwise_fma(t15, r0.f0, t22);
            f32 t24 = __builtin_elementwise_fma(-(t16), r0.f1, t23);
            f32 t25 = __builtin_elementwise_fma(r0.f3, t14, t24);
            u32 t26 = __builtin_bit_cast(u32, t25);
            v4f m17;
            f32 m13;
            f32 m14;
            if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m13 = 0.0f;  // warm 1
                m14 = 0.0f;  // warm 1
            } else {
                f32 t27 = r0.f3 * t13;
                f32 t28 = __builtin_elementwise_fma(t16, r0.f0, t27);
                f32 t29 = __builtin_elementwise_fma(-(t14), r0.f2, t28);
                f32 t30 = __builtin_elementwise_fma(r0.f1, t15, t29);
                u32 t31 = __builtin_bit_cast(u32, t30);
                v4f m10;
                f32 m7;
                f32 m8;
                if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                    m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
                    m7 = 0.0f;  // warm 2
                    m8 = 0.0f;  // warm 2
                } else {
                    f32 t32 = t25 * t25;
                    f32 t33 = __builtin_elementwise_fma(t20, t20, t32);
                    f32 v10 = At<f32>(G_71013BE960, 0);
                    f32 t34 = __builtin_elementwise_fma(t30, t30, t33);
                    v4f m4;
                    f32 m1;
                    f32 m2;
                    if (!(t34 >= v10)) {
                        m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m1 = 0.0f;
                        m2 = 0.0f;
                    } else {
                        v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 1);
                        f64 t36 = __builtin_bit_cast(f64, (u64)t31);
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t38 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t35), 1));
                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vget_low_f32(vaddq_f32(t39, t37)), vdup_n_f32(0));
                        v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vmulxq_laneq_f32(t38, t48, 0);
                        f32 t50 = vgetq_lane_f32(t49, 2);
                        f32 t51 = vgetq_lane_f32(t49, 1);
                        m4 = t49;
                        m1 = t51;
                        m2 = t50;
                    }
                    m10 = m4;
                    m7 = m1;
                    m8 = m2;
                }
                m17 = m10;
                m13 = m7;
                m14 = m8;
            }
            m26 = m17;
            m22 = m13;
            m23 = m14;
        }
        m35 = m26;
        m32 = m22;
        m33 = m23;
        m39 = 0x0;
    }
    u32 v11 = self->mUnk80;
    v4f m148;
    f32 m142;
    f32 m143;
    u64 m149;
    if ((u32)(v11 + 0x1u) != 0) {
        m148 = vsetq_lane_f32(vgetq_lane_f32(m35, 0), vdupq_n_f32(0), 0);
        m142 = m32;
        m143 = m33;
        m149 = m39;
    } else {
        u32 v12 = self->mUnk84;
        v4f m135;
        f32 m129;
        f32 m130;
        u64 m136;
        if ((u32)(v12 + 0x1u) != 0) {
            m135 = vsetq_lane_f32(vgetq_lane_f32(m35, 0), vdupq_n_f32(0), 0);
            m129 = m32;
            m130 = m33;
            m136 = m39;
        } else {
            u32 v13 = self->mUnk64;
            v4f m122;
            f32 m116;
            f32 m117;
            u64 m123;
            if (v13 == 0x3u) {
                m122 = vsetq_lane_f32(vgetq_lane_f32(m35, 0), vdupq_n_f32(0), 0);
                m116 = m32;
                m117 = m33;
                m123 = m39;
            } else {
                f32 v14 = At<f32>(a1, 0x8);
                u32 t52 = __builtin_bit_cast(u32, v14);
                f32 m50;
                v4f m52;
                f32 m53;
                if ((u32)(0x7F800000u & (u32)~t52) == 0) {
                    m50 = 0.0f;  // warm 3
                    m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 3
                    m53 = 0.0f;  // warm 3
                } else {
                    f32 v15 = At<f32>(a1, 0x28);
                    u32 t53 = __builtin_bit_cast(u32, v15);
                    f32 m46;
                    v4f m48;
                    f32 m49;
                    if ((u32)(0x7F800000u & (u32)~t53) == 0) {
                        m46 = 0.0f;
                        m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m49 = 0.0f;
                    } else {
                        f32 t54 = __builtin_elementwise_fma(v14, v14, 0.0f);
                        f32 v16 = At<f32>(G_71013BE960, 0);
                        f32 t55 = __builtin_elementwise_fma(v15, v15, t54);
                        f32 m42;
                        v4f m44;
                        f32 m45;
                        if (!(t55 >= v16)) {
                            m42 = 0.0f;
                            m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m45 = 0.0f;
                        } else {
                            v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t57 = __builtin_bit_cast(f64, (u64)t53);
                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                            v4f t59 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t56), 1));
                            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t61 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t58)), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vpadd_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                            v4f t63 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
                            v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                            v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t67)), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                            v4f t70 = vmulxq_laneq_f32(t59, t69, 0);
                            f32 t71 = vgetq_lane_f32(t70, 2);
                            f32 t72 = vgetq_lane_f32(t70, 1);
                            m42 = t72;
                            m44 = t70;
                            m45 = t71;
                        }
                        m46 = m42;
                        m48 = m44;
                        m49 = m45;
                    }
                    m50 = m46;
                    m52 = m48;
                    m53 = m49;
                }
                f32 t73 = m32 * m50;
                f32 t74 = __builtin_elementwise_fma(vgetq_lane_f32(m52, 0), vgetq_lane_f32(m35, 0), t73);
                f32 t75 = __builtin_elementwise_fma(m53, m33, t74);
                f32 v17 = self->mUnk60;
                f32 v18 = At<f32>(G_71013BED30, 0);
                f32 t76 = __builtin_fabsf(v17);
                f32 m55;
                if (t76 <= v18) {
                    m55 = v17;
                } else {
                    f32 v19 = At<f32>(G_71013BEE04, 0);
                    f32 v20 = At<f32>(G_71013BEC34, 0);
                    f32 v21 = At<f32>(G_71013BE478, 0);
                    f32 v22 = At<f32>(G_71013BEB2C, 0);
                    f32 t77 = v17 * v19;
                    f32 t78 = __builtin_bit_cast(f32, (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77));
                    f32 t79 = (f32)__builtin_bit_cast(s32, t78);
                    f32 t80 = __builtin_elementwise_fma(t79, v20, v17);
                    f32 t81 = t80 + v22;
                    f32 t82 = v22 - t80;
                    f32 t83 = t80 + v21;
                    f32 t84 = t80 + v20;
                    f32 t85 = (t82 >= 0.0f) ? t83 : t80;
                    f32 t86 = (t81 >= 0.0f) ? t84 : t85;
                    m55 = t86;
                }
                f32 t87 = m55 * m55;
                f32 v23 = At<f32>(G_71013BE5A4, 0);
                f32 v24 = At<f32>(G_71013BE69C, 0);
                f32 t88 = t87 * t87;
                f32 t89 = __builtin_elementwise_fma(t87, v23, 1.0f);
                f32 t90 = __builtin_elementwise_fma(t88, v24, t89);
                f32 t91 = t87 * t88;
                f32 v25 = At<f32>(G_71013BE6E4, 0);
                f32 t92 = __builtin_elementwise_fma(t91, v25, t90);
                f32 t93 = t87 * t91;
                f32 v26 = At<f32>(G_71013BEF78, 0);
                f32 t94 = __builtin_elementwise_fma(t93, v26, t92);
                v4f m110;
                f32 m104;
                f32 m105;
                u64 m111;
                if (t75 < t94) {
                    f32 v27 = At<f32>(a1, 0x0);  // warm 4
                    u32 t95 = __builtin_bit_cast(u32, v27);  // warm 4
                    f32 m71;  // warm 4
                    v4f m72;  // warm 4
                    f32 m68;  // warm 4
                    if ((u32)(0x7F800000u & (u32)~t95) == 0) {  // warm 4
                        m71 = 0.0f;  // warm 4
                        m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 4
                        m68 = 0.0f;  // warm 4
                    } else {
                        f32 v28 = At<f32>(a1, 0x20);  // warm 5
                        u32 t96 = __builtin_bit_cast(u32, v28);  // warm 5
                        f32 m65;  // warm 5
                        v4f m66;  // warm 5
                        f32 m63;  // warm 5
                        if ((u32)(0x7F800000u & (u32)~t96) == 0) {  // warm 5
                            m65 = 0.0f;  // warm 5
                            m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 5
                            m63 = 0.0f;  // warm 5
                        } else {
                            f32 t97 = __builtin_elementwise_fma(v27, v27, 0.0f);  // warm 6
                            f32 v29 = At<f32>(G_71013BE960, 0);  // warm 6
                            f32 t98 = __builtin_elementwise_fma(v28, v28, t97);  // warm 6
                            f32 m60;  // warm 6
                            v4f m61;  // warm 6
                            f32 m58;  // warm 6
                            if (!(t98 >= v29)) {  // warm 6
                                m60 = 0.0f;  // warm 6
                                m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 6
                                m58 = 0.0f;  // warm 6
                            } else {
                                v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 7
                                f64 t100 = __builtin_bit_cast(f64, (u64)t96);  // warm 7
                                v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));  // warm 7
                                v4f t102 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t100, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t99), 1));  // warm 7
                                v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t100, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t100, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 7
                                v4f t104 = vcombine_f32(vget_low_f32(vaddq_f32(t103, t101)), vdup_n_f32(0));  // warm 7
                                v4f t105 = vcombine_f32(vpadd_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));  // warm 7
                                v4f t106 = vcombine_f32(vrsqrte_f32(vget_low_f32(t105)), vdup_n_f32(0));  // warm 7
                                v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));  // warm 7
                                v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));  // warm 7
                                v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));  // warm 7
                                v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));  // warm 7
                                v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t105), vget_low_f32(t110)), vdup_n_f32(0));  // warm 7
                                v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));  // warm 7
                                v4f t113 = vmulxq_laneq_f32(t102, t112, 0);  // warm 7
                                f32 t114 = vgetq_lane_f32(t113, 2);  // warm 7
                                f32 t115 = vgetq_lane_f32(t113, 1);  // warm 7
                                m60 = t115;  // warm 7
                                m61 = t113;  // warm 7
                                m58 = t114;  // warm 7
                            }
                            m65 = m60;  // warm 8
                            m66 = m61;  // warm 8
                            m63 = m58;  // warm 8
                        }
                        m71 = m65;  // warm 9
                        m72 = m66;  // warm 9
                        m68 = m63;  // warm 9
                    }
                    f32 t116 = m32 * m71;  // warm 10
                    f32 t117 = __builtin_elementwise_fma(vgetq_lane_f32(m72, 0), vgetq_lane_f32(m35, 0), t116);  // warm 10
                    f32 t118 = -(v17);  // warm 10
                    f32 t119 = __builtin_elementwise_fma(m68, m33, t117);  // warm 10
                    f32 t120 = (t119 >= 0.0f) ? v17 : t118;  // warm 10
                    f32 t121 = t120 * 0.5f;  // warm 10
                    f32 r1 = Fn_cosf(t121);  // warm 10
                    f32 r2 = Fn_sinf(t121);  // warm 10
                    f32 t122 = r2 + r2;  // warm 10
                    f32 t123 = r2 * 0.0f;  // warm 10
                    f32 t124 = r1 * t122;  // warm 10
                    f32 t125 = r2 * t122;  // warm 10
                    f32 t126 = t123 + t123;  // warm 10
                    f32 t127 = t122 * t123;  // warm 10
                    f32 t128 = r1 * t126;  // warm 10
                    f32 t129 = t123 * t126;  // warm 10
                    f32 t130 = t124 + t129;  // warm 10
                    f32 t131 = 1.0f - t129;  // warm 10
                    f32 t132 = t127 - t128;  // warm 10
                    f32 t133 = t131 - t125;  // warm 10
                    f32 v30 = At<f32>(a1, 0x0);  // warm 10
                    f32 v31 = At<f32>(a1, 0x4);  // warm 10
                    f32 t134 = v31 * t132;  // warm 10
                    f32 v32 = At<f32>(a1, 0x8);  // warm 10
                    f32 t135 = __builtin_elementwise_fma(v30, t130, t134);  // warm 10
                    f32 t136 = __builtin_elementwise_fma(v32, t133, t135);  // warm 10
                    u32 t137 = __builtin_bit_cast(u32, t136);  // warm 10
                    v4f m101;  // warm 10
                    f32 m95;  // warm 10
                    f32 m96;  // warm 10
                    if ((u32)(0x7F800000u & (u32)~t137) == 0) {  // warm 10
                        m101 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 10
                        m95 = 0.0f;  // warm 10
                        m96 = 0.0f;  // warm 10
                    } else {
                        f32 v33 = At<f32>(a1, 0x10);  // warm 11
                        f32 v34 = At<f32>(a1, 0x14);  // warm 11
                        f32 t138 = t132 * v34;  // warm 11
                        f32 t139 = __builtin_elementwise_fma(v33, t130, t138);  // warm 11
                        f32 v35 = At<f32>(a1, 0x18);  // warm 11
                        f32 t140 = __builtin_elementwise_fma(v35, t133, t139);  // warm 11
                        u32 t141 = __builtin_bit_cast(u32, t140);  // warm 11
                        v4f m92;  // warm 11
                        f32 m86;  // warm 11
                        f32 m87;  // warm 11
                        if ((u32)(0x7F800000u & (u32)~t141) == 0) {  // warm 11
                            m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 11
                            m86 = 0.0f;  // warm 11
                            m87 = 0.0f;  // warm 11
                        } else {
                            f32 v36 = At<f32>(a1, 0x20);  // warm 12
                            f32 v37 = At<f32>(a1, 0x24);  // warm 12
                            [[gnu::nodebug]] f32 t142 = t132 * v37;  // warm 12
                            f32 v38 = At<f32>(a1, 0x28);  // warm 12
                            f32 t143 = __builtin_elementwise_fma(v36, t130, t142);  // warm 12
                            f32 t144 = __builtin_elementwise_fma(v38, t133, t143);  // warm 12
                            u32 t145 = __builtin_bit_cast(u32, t144);  // warm 12
                            v4f m84;  // warm 12
                            f32 m80;  // warm 12
                            f32 m81;  // warm 12
                            if ((u32)(0x7F800000u & (u32)~t145) == 0) {  // warm 12
                                m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 12
                                m80 = 0.0f;  // warm 12
                                m81 = 0.0f;  // warm 12
                            } else {
                                f32 t146 = t140 * t140;  // warm 13
                                f32 t147 = __builtin_elementwise_fma(t136, t136, t146);  // warm 13
                                f32 v39 = At<f32>(G_71013BE960, 0);  // warm 13
                                f32 t148 = __builtin_elementwise_fma(t144, t144, t147);  // warm 13
                                v4f m78;  // warm 13
                                f32 m75;  // warm 13
                                f32 m76;  // warm 13
                                if (!(t148 >= v39)) {  // warm 13
                                    m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 13
                                    m75 = 0.0f;  // warm 13
                                    m76 = 0.0f;  // warm 13
                                } else {
                                    v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 1);  // warm 14
                                    f64 t150 = __builtin_bit_cast(f64, (u64)t145);  // warm 14
                                    v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));  // warm 14
                                    v4f t152 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t149), 1));  // warm 14
                                    v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 14
                                    v4f t154 = vcombine_f32(vget_low_f32(vaddq_f32(t153, t151)), vdup_n_f32(0));  // warm 14
                                    v4f t155 = vcombine_f32(vpadd_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));  // warm 14
                                    v4f t156 = vcombine_f32(vrsqrte_f32(vget_low_f32(t155)), vdup_n_f32(0));  // warm 14
                                    v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));  // warm 14
                                    v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t155), vget_low_f32(t157)), vdup_n_f32(0));  // warm 14
                                    v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));  // warm 14
                                    v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));  // warm 14
                                    v4f t161 = vcombine_f32(vrsqrts_f32(vget_low_f32(t155), vget_low_f32(t160)), vdup_n_f32(0));  // warm 14
                                    v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t161)), vdup_n_f32(0));  // warm 14
                                    v4f t163 = vmulxq_laneq_f32(t152, t162, 0);  // warm 14
                                    f32 t164 = vgetq_lane_f32(t163, 2);  // warm 14
                                    f32 t165 = vgetq_lane_f32(t163, 1);  // warm 14
                                    m78 = t163;  // warm 14
                                    m75 = t165;  // warm 14
                                    m76 = t164;  // warm 14
                                }
                                m84 = m78;  // warm 15
                                m80 = m75;  // warm 15
                                m81 = m76;  // warm 15
                            }
                            m92 = m84;  // warm 16
                            m86 = m80;  // warm 16
                            m87 = m81;  // warm 16
                        }
                        m101 = m92;  // warm 17
                        m95 = m86;  // warm 17
                        m96 = m87;  // warm 17
                    }
                    m110 = m101;  // warm 18
                    m104 = m95;  // warm 18
                    m105 = m96;  // warm 18
                    m111 = 0x0;  // warm 18
                } else {
                    m110 = vsetq_lane_f32(vgetq_lane_f32(m35, 0), vdupq_n_f32(0), 0);
                    m104 = m32;
                    m105 = m33;
                    m111 = m39;
                }
                m122 = m110;
                m116 = m104;
                m117 = m105;
                m123 = m111;
            }
            m135 = m122;
            m129 = m116;
            m130 = m117;
            m136 = m123;
        }
        m148 = m135;
        m142 = m129;
        m143 = m130;
        m149 = m136;
    }
    return {vgetq_lane_f32(m148, 0), m142, m143};
}
