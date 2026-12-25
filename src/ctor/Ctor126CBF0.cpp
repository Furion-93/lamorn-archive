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

extern const f32 G_71013BE678 __asm__("g_71013BE678");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_7100216650(u64, u64, void*, u32, u32, u64) __asm__("Fn_7100216650");
void Fn_7100570620(void*, u64) __asm__("Fn_7100570620");
Floats3f Fn_7100B61368(u64, u64, void*) __asm__("Fn_7100B61368");
void Fn_MotionOwner534408_ResetTargetMotion(u64, u64) __asm__("_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");
f32 Fn_expf(f32) __asm__("expf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj126CBF0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x294];
    f32 mUnk2CC;  // 0x2CC
    u8 mPad2D0[0xC];
    f32 mUnk2DC;  // 0x2DC
    u8 mPad2E0[0xC];
    f32 mUnk2EC;  // 0x2EC
    u8 mPad2F0[0x48];
    f32 mUnk338;  // 0x338
    f32 mUnk33C;  // 0x33C
    f32 mUnk340;  // 0x340
    u8 mPad344[0xBC];
    u64 mUnk400;  // 0x400
    u8 mPad408[0x3C];
    u32 mUnk444;  // 0x444
    u8 mPad448[0x2C];
    u8 mUnk474;  // 0x474
};

void Init126CBF0(Obj126CBF0* self, u64 a1, u64 a2, u8* a3);

// 0x710126CBF0
void Init126CBF0(Obj126CBF0* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 loc40[0x90];
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 m126;
    if (v1 == (u32)a2) {
        m126 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>(a3, 0x50);
        u64 m120;
        if (v2 != 0) {
            m120 = (u64)(u64)self;
        } else {
            u64 v3 = At<u64>((void*)v0, 0x38);
            f32 v4 = At<f32>(a3, 0x4);
            f32 v5 = At<f32>((void*)v3, 0x3C);
            f32 v6 = At<f32>((void*)v3, 0x44);
            f32 t0 = v4 - v5;
            u32 t1 = __builtin_bit_cast(u32, t0);
            v4f m12;
            f32 m13;
            f32 m10;
            if ((u32)(0x7F800000u & (u32)~t1) == 0) {
                m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m13 = 0.0f;
                m10 = 0.0f;
            } else {
                f32 v7 = At<f32>(a3, 0xC);
                f32 t2 = v7 - v6;
                u32 t3 = __builtin_bit_cast(u32, t2);
                v4f m7;
                f32 m8;
                f32 m5;
                if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                    m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m8 = 0.0f;
                    m5 = 0.0f;
                } else {
                    f32 t4 = __builtin_elementwise_fma(t0, t0, 0.0f);
                    f32 v8 = G_71013BE960;
                    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
                    v4f m2;
                    f32 m3;
                    f32 m0;
                    if (!(t5 >= v8)) {
                        m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m3 = 0.0f;
                        m0 = 0.0f;
                    } else {
                        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t7 = __builtin_bit_cast(f64, (u64)t3);
                        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
                        v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
                        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
                        f32 t21 = vgetq_lane_f32(t20, 2);
                        f32 t22 = vgetq_lane_f32(t20, 1);
                        m2 = t20;
                        m3 = t21;
                        m0 = t22;
                    }
                    m7 = m2;
                    m8 = m3;
                    m5 = m0;
                }
                m12 = m7;
                m13 = m8;
                m10 = m5;
            }
            f32 v9 = At<f32>(a3, 0x38);
            f32 t23 = vgetq_lane_f32(m12, 0) * v9;
            f32 t24 = m13 * v9;
            f32 v10 = self->mUnk338;
            f32 v11 = self->mUnk340;
            f32 t25 = v5 + t23;
            f32 t26 = v6 + t24;
            f32 t27 = t25 - v10;
            f32 t28 = t26 - v11;
            f32 t29 = __builtin_elementwise_fma(t27, t27, 0.0f);
            f32 v12 = G_71013BE678;
            f32 t30 = __builtin_elementwise_fma(t28, t28, t29);
            u64 m114;
            if (!(t30 >= v12)) {
                m114 = (u64)(u64)self;
            } else {
                f32 t31 = t25 - v5;
                f32 v13 = self->mUnk33C;
                f32 t32 = m10 * v9;
                u32 t33 = __builtin_bit_cast(u32, t31);
                f32 t34 = v13 + t32;
                f32 m32;
                v4f m30;
                f32 m31;
                if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                    m32 = 0.0f;
                    m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m31 = 0.0f;
                } else {
                    f32 t35 = t34 - v13;
                    u32 t36 = __builtin_bit_cast(u32, t35);
                    f32 m26;
                    v4f m24;
                    f32 m25;
                    if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                        m26 = 0.0f;
                        m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m25 = 0.0f;
                    } else {
                        f32 t37 = t26 - v6;
                        u32 t38 = __builtin_bit_cast(u32, t37);
                        f32 m22;
                        v4f m20;
                        f32 m21;
                        if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                            m22 = 0.0f;
                            m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m21 = 0.0f;
                        } else {
                            f32 t39 = t35 * t35;
                            f32 t40 = __builtin_elementwise_fma(t31, t31, t39);
                            f32 v14 = G_71013BE960;
                            f32 t41 = __builtin_elementwise_fma(t37, t37, t40);
                            f32 m18;
                            v4f m16;
                            f32 m17;
                            if (!(t41 >= v14)) {
                                m18 = 0.0f;
                                m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m17 = 0.0f;
                            } else {
                                v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
                                f64 t43 = __builtin_bit_cast(f64, (u64)t38);
                                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t42), 1));
                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
                                v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                                v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                                f32 t57 = vgetq_lane_f32(t56, 2);
                                f32 t58 = vgetq_lane_f32(t56, 1);
                                m18 = t58;
                                m16 = t56;
                                m17 = t57;
                            }
                            m22 = m18;
                            m20 = m16;
                            m21 = m17;
                        }
                        m26 = m22;
                        m24 = m20;
                        m25 = m21;
                    }
                    m32 = m26;
                    m30 = m24;
                    m31 = m25;
                }
                f32 t59 = v11 - t26;
                f32 t60 = m32 * m32;
                f32 t61 = __builtin_elementwise_fma(vgetq_lane_f32(m30, 0), vgetq_lane_f32(m30, 0), t60);
                f32 t62 = v10 - t25;
                f32 t63 = v13 - t34;
                f32 t64 = __builtin_elementwise_fma(m31, m31, t61);
                u32 t65 = __builtin_bit_cast(u32, t64);
                f32 m39;
                f32 m41;
                f32 m40;
                if ((u32)(t65 & 0x7F800000u) == 0) {
                    f32 m36;
                    f32 m38;
                    f32 m37;
                    if ((u32)(t65 & 0x7FFFFFu) != 0) {
                        f32 t66 = t63 * m32;
                        f32 t67 = __builtin_elementwise_fma(t62, vgetq_lane_f32(m30, 0), t66);
                        f32 t68 = __builtin_elementwise_fma(t59, m31, t67);
                        f32 t69 = t68 / t64;
                        f32 t70 = vgetq_lane_f32(m30, 0) * t69;
                        f32 t71 = m32 * t69;
                        f32 t72 = m31 * t69;
                        m36 = t70;
                        m38 = t71;
                        m37 = t72;
                    } else {
                        m36 = 0.0f;
                        m38 = 0.0f;
                        m37 = 0.0f;
                    }
                    m39 = m36;
                    m41 = m38;
                    m40 = m37;
                } else {
                    f32 t73 = t63 * m32;
                    f32 t74 = __builtin_elementwise_fma(t62, vgetq_lane_f32(m30, 0), t73);
                    f32 t75 = __builtin_elementwise_fma(t59, m31, t74);
                    f32 t76 = t75 / t64;
                    f32 t77 = vgetq_lane_f32(m30, 0) * t76;
                    f32 t78 = m32 * t76;
                    f32 t79 = m31 * t76;
                    m39 = t77;
                    m41 = t78;
                    m40 = t79;
                }
                f32 t80 = t62 - m39;
                f32 t81 = t63 - m41;
                f32 t82 = t59 - m40;
                f32 t83 = t80 * t80;
                f32 t84 = __builtin_elementwise_fma(t81, t81, t83);
                f32 t85 = __builtin_elementwise_fma(t82, t82, t84);
                v4f t86 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 m42;
                if (!(t85 > 0.0f)) {
                    m42 = 0.0f;
                } else {
                    f64 v15 = G_71013BF2E0;
                    v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t86, 0);
                    v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t87, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vrsqrte_f32(vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t93)), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                    f32 t96 = t85 * vgetq_lane_f32(t95, 0);
                    m42 = t96;
                }
                f32 t97 = m42 * m42;
                f32 t98 = v12 - t97;
                f32 m43;
                if (!(t98 > 0.0f)) {
                    m43 = 0.0f;
                } else {
                    f64 v16 = G_71013BF2E0;
                    v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t86, 0);
                    v4f t100 = vcombine_f32(vget_low_f32(vmaxq_f32(t99, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vrsqrte_f32(vget_low_f32(t100)), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                    f32 t108 = t98 * vgetq_lane_f32(t107, 0);
                    m43 = t108;
                }
                f32 t109 = t25 + m39;
                f32 t110 = vgetq_lane_f32(m30, 0) * m43;
                f32 t111 = t26 + m40;
                f32 t112 = m31 * m43;
                f32 t113 = t109 + t110;
                f32 t114 = t111 + t112;
                f32 t115 = t113 - t25;
                f32 t116 = t114 - t26;
                u32 t117 = __builtin_bit_cast(u32, t115);
                v4f m55;
                f32 m54;
                f32 m56;
                if ((u32)(0x7F800000u & (u32)~t117) == 0) {
                    m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m54 = 0.0f;
                    m56 = 0.0f;
                } else {
                    u32 t118 = __builtin_bit_cast(u32, t116);
                    v4f m51;
                    f32 m50;
                    f32 m52;
                    if ((u32)(0x7F800000u & (u32)~t118) == 0) {
                        m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m50 = 0.0f;
                        m52 = 0.0f;
                    } else {
                        f32 t119 = __builtin_elementwise_fma(t115, t115, 0.0f);
                        f32 v17 = G_71013BE960;
                        f32 t120 = __builtin_elementwise_fma(t116, t116, t119);
                        v4f m47;
                        f32 m46;
                        f32 m48;
                        if (!(t120 >= v17)) {
                            m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m46 = 0.0f;
                            m48 = 0.0f;
                        } else {
                            v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t122 = __builtin_bit_cast(f64, (u64)t118);
                            v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
                            v4f t124 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t122, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t121), 1));
                            v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t122, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t122, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t126 = vcombine_f32(vget_low_f32(vaddq_f32(t125, t123)), vdup_n_f32(0));
                            v4f t127 = vcombine_f32(vpadd_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                            v4f t128 = vcombine_f32(vrsqrte_f32(vget_low_f32(t127)), vdup_n_f32(0));
                            v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
                            v4f t130 = vcombine_f32(vrsqrts_f32(vget_low_f32(t127), vget_low_f32(t129)), vdup_n_f32(0));
                            v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
                            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t127), vget_low_f32(t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vmulxq_laneq_f32(t124, t134, 0);
                            f32 t136 = vgetq_lane_f32(t135, 2);
                            f32 t137 = vgetq_lane_f32(t135, 1);
                            m47 = t135;
                            m46 = t137;
                            m48 = t136;
                        }
                        m51 = m47;
                        m50 = m46;
                        m52 = m48;
                    }
                    m55 = m51;
                    m54 = m50;
                    m56 = m52;
                }
                f32 t138 = t115 * t115;
                f32 t139 = __builtin_elementwise_fma(t116, t116, t138);
                f32 m59;
                v4f m61;
                v4f m62;
                if (!(t139 > 0.0f)) {
                    m59 = 0.0f;
                    m61 = vsetq_lane_f32(t115, vdupq_n_f32(0), 0);
                    m62 = t86;
                } else {
                    v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), t86, 0);
                    f64 v18 = G_71013BF2E0;
                    v4f t141 = vcombine_f32(vget_low_f32(vmaxq_f32(t140, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t142 = vcombine_f32(vrsqrte_f32(vget_low_f32(t141)), vdup_n_f32(0));
                    v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
                    v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
                    v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
                    v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
                    v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t146)), vdup_n_f32(0));
                    v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
                    f32 t149 = t139 * vgetq_lane_f32(t148, 0);
                    m59 = t149;
                    m61 = t146;
                    m62 = t140;
                }
                f32 v19 = At<f32>(a3, 0x3C);
                u32 v20 = self->mUnk444;
                u64 t150 = (u64)((u64)v20 & 0x1FFFFull);
                f32 t151 = m59 + v19;
                u64 t152 = (u64)((Stride<16>*)(u64)a1 + t150);
                u64 t153 = (u64)((u8*)t152) + 0x570160ull;
                u64 v21 = At<u64>((void*)t153, 0x0);
                f32 t154 = vgetq_lane_f32(m55, 0) * t151;
                f32 t155 = m54 * t151;
                f32 t156 = m56 * t151;
                f32 t157 = v5 + t154;
                f32 t158 = v13 + t155;
                f32 t159 = v6 + t156;
                At<f32>(loc40, 0x84) = t157;
                At<f32>(loc40, 0x88) = t158;
                At<f32>(loc40, 0x8C) = t159;
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x10);
                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v23)(v21, t159, t157, t156, t158, t154, t155, vgetq_lane_f32(m61, 0), vgetq_lane_f32(m62, 0));
                Floats3f r1 = Fn_7100B61368(v21, a1, (loc40 + 0x84));
                u64 v24 = self->mUnk30;
                f32 v25 = At<f32>((void*)v24, 0x58);
                u64 v26 = self->mUnk20;
                u64 v27 = At<u64>((void*)v26, 0x38);
                f32 t160 = v25 * 0.0f;
                f32 t161 = r1.f1 + v25;
                f32 t162 = r1.f0 + t160;
                f32 t163 = r1.f2 + t160;
                Fn_memcpy((loc40 + 0x54), v27, 0x2C);
                At<f32>(loc40, 0x60) = t162;
                At<f32>(loc40, 0x70) = t161;
                At<f32>(loc40, 0x80) = t163;
                Fn_7100216650(v21, a1, (loc40 + 0x54), 0x0, 0x1, 0x0);
                Fn_MotionOwner534408_ResetTargetMotion(v21, a1);
                u32 v28 = (u32)self->mUnk474;
                if (!(((v28 >> 1) & 1) == 0)) {
                    u64 v29 = self->mUnk30;
                    f32 v30 = self->mUnk2CC;
                    f32 v31 = self->mUnk2DC;
                    f32 v32 = self->mUnk2EC;
                    f32 v33 = At<f32>((void*)v29, 0x60);
                    f32 t164 = v33 * -0.0f;
                    f32 r5 = Fn_expf(t164);
                    f32 t165 = v30 * r5;
                    f32 t166 = v31 * r5;
                    f32 t167 = v32 * r5;
                    f32 t168 = t165 + 0.0f;
                    f32 t169 = t166 + 0.0f;
                    f32 t170 = t167 + 0.0f;
                    self->mUnk2CC = t168;
                    self->mUnk2DC = t169;
                    self->mUnk2EC = t170;
                }
                Fn_7100570620(self, a1);
                At<u32>(loc8, 0x8) = 0x0;
                u64 v34 = At<u64>(G_71013CB294, 0);
                u64 v35 = At<u64>(G_71013CB294, 0x8);
                u32 v36 = At<u32>(G_71013CB294, 0x10);
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0xC) = v34;
                At<u64>(loc8, 0x20) = v34;
                At<u64>(loc8, 0x28) = v35;
                At<u32>(loc8, 0x1C) = v36;
                At<u32>(loc8, 0x30) = v36;
                At<u64>(loc8, 0x14) = v35;
                At<u32>(loc40, 0x0) = 0x17;
                u64 r7 = Fn_memcpy((loc40 + 0x4), (u64)(u64)(loc8 + 0x0), 0x34);
                u64 v37 = self->mUnk400;
                At<u64>(loc40, 0x48) = 0x0;
                At<u64>(loc40, 0x38) = 0x0;
                At<u64>(loc40, 0x40) = 0xFFFFFFFFFFFFFFFF;
                At<u32>(loc40, 0x50) = 0x1;
                u64 m108;
                if (v37 == 0) {
                    m108 = r7;
                } else {
                    u64 v38 = self->mUnk20;
                    u64 v39 = At<u64>((void*)v37, 0x18);
                    u32 v40 = At<u32>((void*)v38, 0x18);
                    u64 v41 = At<u64>((void*)v37, 0x8);
                    u64 v42 = At<u64>((void*)v37, 0x10);
                    u64 m102;
                    if (v41 != 0) {
                        u64 t171 = (u64)(v39 & 0x1ull);
                        u64 t172 = (u64)(v41 + (u64)((s64)v39 >> 1));
                        u64 m72;
                        if (t171 == 0) {
                            m72 = v42;
                        } else {
                            u64 v43 = At<u64>((void*)t172, 0x0);
                            u64 t173 = (u64)((u8*)v43) + v42;
                            u64 v44 = At<u64>((void*)t173, 0x0);
                            m72 = v44;
                        }
                        u64 r8 = ((u64 (*)(u64, u64, u64, void*))m72)(t172, a1, (u64)v40, (loc40 + 0x0));
                        m102 = r8;
                    } else {
                        u64 t174 = (u64)(v39 & 0x1ull);
                        u64 t175 = (u64)(t174 | v42);
                        u32 t176 = (u32)(((v39 != 0x0ull) ? t175 == 0x0ull : 1) ? 1 : 0);
                        u64 m96;
                        if (v42 != 0) {
                            u64 t177 = (u64)(v41 + (u64)((s64)v39 >> 1));
                            u64 m74;
                            if (t174 == 0) {
                                m74 = v42;
                            } else {
                                u64 v45 = At<u64>((void*)t177, 0x0);
                                u64 t178 = (u64)((u8*)v45) + v42;
                                u64 v46 = At<u64>((void*)t178, 0x0);
                                m74 = v46;
                            }
                            u64 r9 = ((u64 (*)(u64, u64, u64, void*))m74)(t177, a1, (u64)v40, (loc40 + 0x0));
                            m96 = r9;
                        } else {
                            u64 m90;
                            if (t176 == 0) {
                                u64 t179 = (u64)(v41 + (u64)((s64)v39 >> 1));
                                u64 m76;
                                if (t174 == 0) {
                                    m76 = v42;
                                } else {
                                    u64 v47 = At<u64>((void*)t179, 0x0);
                                    u64 t180 = (u64)((u8*)v47) + v42;
                                    u64 v48 = At<u64>((void*)t180, 0x0);
                                    m76 = v48;
                                }
                                u64 r10 = ((u64 (*)(u64, u64, u32, void*))m76)(t179, a1, (u64)v40, (loc40 + 0x0));
                                m90 = r10;
                            } else {
                                u64 v49 = At<u64>((void*)v37, 0x20);
                                u64 m84;
                                if (v49 != 0) {
                                    u64 t181 = (u64)(v41 + (u64)((s64)v39 >> 1));
                                    u64 m78;
                                    if (t174 == 0) {
                                        m78 = v42;
                                    } else {
                                        u64 v50 = At<u64>((void*)t181, 0x0);
                                        u64 t182 = (u64)((u8*)v50) + v42;
                                        u64 v51 = At<u64>((void*)t182, 0x0);
                                        m78 = v51;
                                    }
                                    u64 r11 = ((u64 (*)(u64, u64, u64, void*))m78)(t181, a1, (u64)v40, (loc40 + 0x0));
                                    m84 = r11;
                                } else {
                                    m84 = r7;
                                }
                                m90 = m84;
                            }
                            m96 = m90;
                        }
                        m102 = m96;
                    }
                    m108 = m102;
                }
                m114 = m108;
            }
            m120 = m114;
        }
        m126 = m120;
    }

}
