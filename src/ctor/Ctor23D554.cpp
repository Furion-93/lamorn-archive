// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_710023D7EC(void*, u64, void*) __asm__("Fn_710023D7EC");
u64 Fn_710023D950(void*, u64) __asm__("Fn_710023D950");
void Fn_UpdateRange23DD70(void*, u64, u64) __asm__("_Z17UpdateRange23DD70P14RangeComponentP12StateContextj");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj23D554 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    u8 mPadB4[0x14];
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
};

u64 Get23D554(Obj23D554* self, u64 a1);

// 0x710023D554
u64 Get23D554(Obj23D554* self, u64 a1) {
    u32 v0 = self->mUnk80;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                goto tail0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    goto tail0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0xC04D4753u) {
                        goto tail0;
                    } else {
                        goto tail4;
                    }
                    tail4:;
                    {
                        Fn_710023D7EC(self, a1, (u8*)self + 0x88);
                        Fn_710023D7EC(self, a1, (u8*)self + 0xA8);
                        f32 v6 = self->mUnk88;
                        f32 v7 = self->mUnk8C;
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 v8 = self->mUnk90;
                        f32 t5 = v6 * v6;
                        f32 t6 = __builtin_elementwise_fma(v7, v7, t5);
                        f32 t7 = __builtin_elementwise_fma(v8, v8, t6);
                        f32 m0;
                        if (!(t7 > 0.0f)) {
                            m0 = 0.0f;
                        } else {
                            f64 v9 = G_71013BF2E0;
                            v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t4, 0);
                            v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t10 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t9)), vdup_n_f32(0));
                            v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
                            v4f t12 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t9, t11)), vdup_n_f32(0));
                            v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t12)), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t9, t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
                            f32 t17 = t7 * vgetq_lane_f32(t16, 0);
                            m0 = t17;
                        }
                        f32 v10 = self->mUnkA8;
                        f32 v11 = self->mUnkAC;
                        f32 t18 = v10 * v10;
                        f32 t19 = __builtin_elementwise_fma(v11, v11, t18);
                        f32 v12 = self->mUnkB0;
                        f32 t20 = __builtin_elementwise_fma(v12, v12, t19);
                        f32 m15;
                        if (!(t20 > 0.0f)) {
                            m15 = 0.0f;
                        } else {
                            f32 m8;
                            if (!(m0 > 1.1920928955078125e-07f)) {
                                m8 = 0.0f;
                            } else {
                                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t4, 0);
                                f64 v13 = G_71013BF2E0;
                                v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t22, t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                                v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t22, t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));
                                f32 t30 = t20 * vgetq_lane_f32(t29, 0);
                                f32 m1;
                                if (!(t30 > 1.1920928955078125e-07f)) {
                                    m1 = 0.0f;
                                } else {
                                    f32 t31 = v7 * v11;
                                    f32 t32 = __builtin_elementwise_fma(v6, v10, t31);
                                    f32 t33 = m0 * t30;
                                    f32 t34 = __builtin_elementwise_fma(v8, v12, t32);
                                    f32 t35 = t34 / t33;
                                    f32 t36 = -1.0f - t35;
                                    f32 t37 = (t36 >= 0.0f) ? -1.0f : t35;
                                    f32 t38 = t37 + -1.0f;
                                    f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;
                                    f32 r3 = Fn_acosf(t39);
                                    f32 v14 = G_71013BEE04;
                                    f32 t40 = r3 * v14;
                                    f32 t41 = t40 * 360.0f;
                                    m1 = t41;
                                }
                                m8 = m1;
                            }
                            m15 = m8;
                        }
                        u64 v15 = self->mUnk30;
                        u32 v16 = (u32)At<u8>((void*)v15, 0x2A);
                        f32 m22;
                        if (v16 != 0) {
                            f32 v17 = self->mUnk88;
                            f32 v18 = self->mUnk90;
                            f32 v19 = self->mUnkA8;
                            f32 v20 = self->mUnkB0;
                            f32 t42 = -(v20 * v17);
                            f32 t43 = __builtin_elementwise_fma(v18, v19, t42);
                            f32 t44 = -(m15);
                            f32 t45 = (t43 >= 0.0f) ? m15 : t44;
                            m22 = t45;
                        } else {
                            m22 = m15;
                        }
                        f32 v21 = self->mUnkC8;
                        self->mUnkC8 = m22;
                        self->mUnkCC = v21;
                        Fn_UpdateRange23DD70(self, a1, 0x0);
                        return Fn_710023D950(self, a1);
                    }
                }
            }
        }
    }
    tail0:;
    {
        u32 v22 = self->mUnk84;
        if ((u32)(v22 + 0x1u) == 0) {
            goto tail7;
        } else {
            u64 t46 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t47 = (u64)((Stride<16>*)(u64)a1 + t46);
            u64 t48 = (u64)((u8*)t47) + 0x570160ull;
            u64 v23 = At<u64>((void*)t48, 0x0);
            if (v23 == 0) {
                goto tail7;
            } else {
                u32 v24 = At<u32>((void*)v23, 0x18);
                if (v24 != v22) {
                    goto tail7;
                } else {
                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                    u32 t49 = (u32)(v25 & 0x6u);
                    if (t49 != 0x2u) {
                        goto tail7;
                    } else {
                        u64 v26 = At<u64>((void*)v23, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x10);
                        u64 r6 = ((u64 (*)(u64))v27)(v23);
                        if ((u32)r6 == 0x63DD6841u) {
                            goto tail11;
                        } else {
                            goto tail7;
                        }
                        tail11:;
                        {
                            Fn_710023D7EC(self, a1, (u8*)self + 0x88);
                            Fn_710023D7EC(self, a1, (u8*)self + 0xA8);
                            f32 v28 = self->mUnk88;
                            f32 v29 = self->mUnk8C;
                            v4f t50 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 v30 = self->mUnk90;
                            f32 t51 = v28 * v28;
                            f32 t52 = __builtin_elementwise_fma(v29, v29, t51);
                            f32 t53 = __builtin_elementwise_fma(v30, v30, t52);
                            f32 m33;
                            if (!(t53 > 0.0f)) {
                                m33 = 0.0f;
                            } else {
                                f64 v31 = G_71013BF2E0;
                                v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t50, 0);
                                v4f t55 = vcombine_f32(vget_low_f32(vmaxq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t56 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t55)), vdup_n_f32(0));
                                v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t56)), vdup_n_f32(0));
                                v4f t58 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t57)), vdup_n_f32(0));
                                v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t58)), vdup_n_f32(0));
                                v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t59)), vdup_n_f32(0));
                                v4f t61 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t55, t60)), vdup_n_f32(0));
                                v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t61)), vdup_n_f32(0));
                                f32 t63 = t53 * vgetq_lane_f32(t62, 0);
                                m33 = t63;
                            }
                            f32 v32 = self->mUnkA8;
                            f32 v33 = self->mUnkAC;
                            f32 t64 = v32 * v32;
                            f32 t65 = __builtin_elementwise_fma(v33, v33, t64);
                            f32 v34 = self->mUnkB0;
                            f32 t66 = __builtin_elementwise_fma(v34, v34, t65);
                            f32 m48;
                            if (!(t66 > 0.0f)) {
                                m48 = 0.0f;
                            } else {
                                f32 m41;
                                if (!(m33 > 1.1920928955078125e-07f)) {
                                    m41 = 0.0f;
                                } else {
                                    v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t50, 0);
                                    f64 v35 = G_71013BF2E0;
                                    v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t69 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t68)), vdup_n_f32(0));
                                    v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                                    v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t70)), vdup_n_f32(0));
                                    v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
                                    v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                                    v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t73)), vdup_n_f32(0));
                                    v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                                    f32 t76 = t66 * vgetq_lane_f32(t75, 0);
                                    f32 m34;
                                    if (!(t76 > 1.1920928955078125e-07f)) {
                                        m34 = 0.0f;
                                    } else {
                                        f32 t77 = v29 * v33;
                                        f32 t78 = __builtin_elementwise_fma(v28, v32, t77);
                                        f32 t79 = m33 * t76;
                                        f32 t80 = __builtin_elementwise_fma(v30, v34, t78);
                                        f32 t81 = t80 / t79;
                                        f32 t82 = -1.0f - t81;
                                        f32 t83 = (t82 >= 0.0f) ? -1.0f : t81;
                                        f32 t84 = t83 + -1.0f;
                                        f32 t85 = (t84 >= 0.0f) ? 1.0f : t83;
                                        f32 r9 = Fn_acosf(t85);
                                        f32 v36 = G_71013BEE04;
                                        f32 t86 = r9 * v36;
                                        f32 t87 = t86 * 360.0f;
                                        m34 = t87;
                                    }
                                    m41 = m34;
                                }
                                m48 = m41;
                            }
                            u64 v37 = self->mUnk30;
                            u32 v38 = (u32)At<u8>((void*)v37, 0x2A);
                            f32 m55;
                            if (v38 != 0) {
                                f32 v39 = self->mUnk88;
                                f32 v40 = self->mUnk90;
                                f32 v41 = self->mUnkA8;
                                f32 v42 = self->mUnkB0;
                                f32 t88 = -(v42 * v39);
                                f32 t89 = __builtin_elementwise_fma(v40, v41, t88);
                                f32 t90 = -(m48);
                                f32 t91 = (t89 >= 0.0f) ? m48 : t90;
                                m55 = t91;
                            } else {
                                m55 = m48;
                            }
                            f32 v43 = self->mUnkC8;
                            self->mUnkC8 = m55;
                            self->mUnkCC = v43;
                            Fn_UpdateRange23DD70(self, a1, 0x0);
                            return Fn_710023D950(self, a1);
                        }
                    }
                }
            }
        }
        tail7:;
        {
            u64 v44 = self->mUnk10;
            u32 v45 = At<u32>((void*)v44, 0x30);
            if ((s32)v45 > (s32)0x0u) {
                Fn_710023D7EC(self, a1, (u8*)self + 0x88);
                Fn_710023D7EC(self, a1, (u8*)self + 0xA8);
                f32 v46 = self->mUnk88;
                f32 v47 = self->mUnk8C;
                v4f t92 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v48 = self->mUnk90;
                f32 t93 = v46 * v46;
                f32 t94 = __builtin_elementwise_fma(v47, v47, t93);
                f32 t95 = __builtin_elementwise_fma(v48, v48, t94);
                f32 m66;
                if (!(t95 > 0.0f)) {
                    m66 = 0.0f;
                } else {
                    f64 v49 = G_71013BF2E0;
                    v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t92, 0);
                    v4f t97 = vcombine_f32(vget_low_f32(vmaxq_f32(t96, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vget_low_f32(vmulq_f32(t98, t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t97, t99)), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t98, t100)), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t101, t101)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t97, t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(t101, t103)), vdup_n_f32(0));
                    f32 t105 = t95 * vgetq_lane_f32(t104, 0);
                    m66 = t105;
                }
                f32 v50 = self->mUnkA8;
                f32 v51 = self->mUnkAC;
                f32 t106 = v50 * v50;
                f32 t107 = __builtin_elementwise_fma(v51, v51, t106);
                f32 v52 = self->mUnkB0;
                f32 t108 = __builtin_elementwise_fma(v52, v52, t107);
                f32 m81;
                if (!(t108 > 0.0f)) {
                    m81 = 0.0f;
                } else {
                    f32 m74;
                    if (!(m66 > 1.1920928955078125e-07f)) {
                        m74 = 0.0f;
                    } else {
                        v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), t92, 0);
                        f64 v53 = G_71013BF2E0;
                        v4f t110 = vcombine_f32(vget_low_f32(vmaxq_f32(t109, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t111 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t110)), vdup_n_f32(0));
                        v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t111, t111)), vdup_n_f32(0));
                        v4f t113 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t110, t112)), vdup_n_f32(0));
                        v4f t114 = vcombine_f32(vget_low_f32(vmulq_f32(t111, t113)), vdup_n_f32(0));
                        v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t114)), vdup_n_f32(0));
                        v4f t116 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t110, t115)), vdup_n_f32(0));
                        v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t116)), vdup_n_f32(0));
                        f32 t118 = t108 * vgetq_lane_f32(t117, 0);
                        f32 m67;
                        if (!(t118 > 1.1920928955078125e-07f)) {
                            m67 = 0.0f;
                        } else {
                            f32 t119 = v47 * v51;
                            f32 t120 = __builtin_elementwise_fma(v46, v50, t119);
                            f32 t121 = m66 * t118;
                            f32 t122 = __builtin_elementwise_fma(v48, v52, t120);
                            f32 t123 = t122 / t121;
                            f32 t124 = -1.0f - t123;
                            f32 t125 = (t124 >= 0.0f) ? -1.0f : t123;
                            f32 t126 = t125 + -1.0f;
                            f32 t127 = (t126 >= 0.0f) ? 1.0f : t125;
                            f32 r14 = Fn_acosf(t127);
                            f32 v54 = G_71013BEE04;
                            f32 t128 = r14 * v54;
                            f32 t129 = t128 * 360.0f;
                            m67 = t129;
                        }
                        m74 = m67;
                    }
                    m81 = m74;
                }
                u64 v55 = self->mUnk30;
                u32 v56 = (u32)At<u8>((void*)v55, 0x2A);
                f32 m88;
                if (v56 != 0) {
                    f32 v57 = self->mUnk88;
                    f32 v58 = self->mUnk90;
                    f32 v59 = self->mUnkA8;
                    f32 v60 = self->mUnkB0;
                    f32 t130 = -(v60 * v57);
                    f32 t131 = __builtin_elementwise_fma(v58, v59, t130);
                    f32 t132 = -(m81);
                    f32 t133 = (t131 >= 0.0f) ? m81 : t132;
                    m88 = t133;
                } else {
                    m88 = m81;
                }
                f32 v61 = self->mUnkC8;
                self->mUnkC8 = m88;
                self->mUnkCC = v61;
                Fn_UpdateRange23DD70(self, a1, 0x0);
                return Fn_710023D950(self, a1);
            } else {
                u64 v62 = self->mUnk48;
                if (v62 == 0) {
                    return v62;
                } else {
                    u64 v63 = At<u64>((void*)v62, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x10);
                    return ((u64 (*)(u64, void*, u64, u64))v64)(v62, (u8*)self + 0x40, 0x0, v64);
                }
            }
        }
    }
}
