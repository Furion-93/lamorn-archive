// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj11FB70C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x3A0];
    f32 mUnk494;  // 0x494
    u8 mPad498[0x1C];
    f32 mUnk4B4;  // 0x4B4
    u8 mPad4B8[0x258];
    u8 mUnk710;  // 0x710
};

struct Ret11FB70C {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret11FB70C Init11FB70C(Obj11FB70C* self, u64 a1);

// 0x71011FB70C
Ret11FB70C Init11FB70C(Obj11FB70C* self, u64 a1) {
    Ret11FB70C ret;
    ret.mUnk0C = 0x0;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m206;
    if ((u32)(v6 + 0x1u) == 0) {
        f32 v7 = self->mUnk494;
        u32 t8 = __builtin_bit_cast(u32, v7);
        v4f m26;
        f32 m24;
        f32 m27;
        if ((u32)(0x7F800000u & (u32)~t8) == 0) {
            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m24 = 0.0f;  // cold
            m27 = 0.0f;  // cold
        } else {
            f32 v8 = self->mUnk4B4;
            u32 t9 = __builtin_bit_cast(u32, v8);
            v4f m21;
            f32 m19;
            f32 m22;
            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m19 = 0.0f;
                m22 = 0.0f;
            } else {
                [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(v7, v7, 0.0f);
                f32 v9 = At<f32>(G_71013BE960, 0);
                f32 t11 = __builtin_elementwise_fma(v8, v8, t10);
                v4f m17;
                f32 m15;
                f32 m18;
                if (!(t11 >= v9)) {
                    m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m15 = 0.0f;
                    m18 = 0.0f;
                } else {
                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t13 = __builtin_bit_cast(f64, (u64)t9);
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
                    m17 = t26;
                    m15 = t28;
                    m18 = t27;
                }
                m21 = m17;
                m19 = m15;
                m22 = m18;
            }
            m26 = m21;
            m24 = m19;
            m27 = m22;
        }
        At<f32>(&ret, 0x0) = vgetq_lane_f32(m26, 0);
        At<f32>(&ret, 0x4) = m24;
        At<f32>(&ret, 0x8) = m27;
        ret.mUnk0C = 0x1;
        m206 = (u64)(u64)self;
    } else {
        u64 t29 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t30 = (u64)((Stride<16>*)(u64)a1 + t29);
        u64 t31 = (u64)((u8*)t30) + 0x570160ull;
        u64 v10 = At<u64>((void*)t31, 0x0);
        u64 m199;
        if (v10 == 0) {
            f32 v11 = self->mUnk494;
            u32 t32 = __builtin_bit_cast(u32, v11);
            v4f m42;
            f32 m40;
            f32 m43;
            if ((u32)(0x7F800000u & (u32)~t32) == 0) {
                m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m40 = 0.0f;  // cold
                m43 = 0.0f;  // cold
            } else {
                f32 v12 = self->mUnk4B4;
                u32 t33 = __builtin_bit_cast(u32, v12);
                v4f m37;
                f32 m35;
                f32 m38;
                if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                    m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m35 = 0.0f;
                    m38 = 0.0f;
                } else {
                    [[gnu::nodebug]] f32 t34 = __builtin_elementwise_fma(v11, v11, 0.0f);
                    f32 v13 = At<f32>(G_71013BE960, 0);
                    f32 t35 = __builtin_elementwise_fma(v12, v12, t34);
                    v4f m33;
                    f32 m31;
                    f32 m34;
                    if (!(t35 >= v13)) {
                        m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m31 = 0.0f;
                        m34 = 0.0f;
                    } else {
                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t37 = __builtin_bit_cast(f64, (u64)t33);
                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t36), 1));
                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t38)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vmulxq_laneq_f32(t39, t49, 0);
                        f32 t51 = vgetq_lane_f32(t50, 2);
                        f32 t52 = vgetq_lane_f32(t50, 1);
                        m33 = t50;
                        m31 = t52;
                        m34 = t51;
                    }
                    m37 = m33;
                    m35 = m31;
                    m38 = m34;
                }
                m42 = m37;
                m40 = m35;
                m43 = m38;
            }
            At<f32>(&ret, 0x0) = vgetq_lane_f32(m42, 0);
            At<f32>(&ret, 0x4) = m40;
            At<f32>(&ret, 0x8) = m43;
            ret.mUnk0C = 0x1;
            m199 = (u64)(u64)self;
        } else {
            u32 v14 = At<u32>((void*)v10, 0x18);
            u64 m192;
            if (v14 != v6) {
                f32 v15 = self->mUnk494;
                u32 t53 = __builtin_bit_cast(u32, v15);
                v4f m58;
                f32 m56;
                f32 m59;
                if ((u32)(0x7F800000u & (u32)~t53) == 0) {
                    m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m56 = 0.0f;  // cold
                    m59 = 0.0f;  // cold
                } else {
                    f32 v16 = self->mUnk4B4;
                    u32 t54 = __builtin_bit_cast(u32, v16);
                    v4f m53;
                    f32 m51;
                    f32 m54;
                    if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                        m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m51 = 0.0f;
                        m54 = 0.0f;
                    } else {
                        [[gnu::nodebug]] f32 t55 = __builtin_elementwise_fma(v15, v15, 0.0f);
                        f32 v17 = At<f32>(G_71013BE960, 0);
                        f32 t56 = __builtin_elementwise_fma(v16, v16, t55);
                        v4f m49;
                        f32 m47;
                        f32 m50;
                        if (!(t56 >= v17)) {
                            m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m47 = 0.0f;
                            m50 = 0.0f;
                        } else {
                            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t58 = __builtin_bit_cast(f64, (u64)t54);
                            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                            v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t57), 1));
                            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t61, t59)), vdup_n_f32(0));
                            v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                            v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                            v4f t71 = vmulxq_laneq_f32(t60, t70, 0);
                            f32 t72 = vgetq_lane_f32(t71, 2);
                            f32 t73 = vgetq_lane_f32(t71, 1);
                            m49 = t71;
                            m47 = t73;
                            m50 = t72;
                        }
                        m53 = m49;
                        m51 = m47;
                        m54 = m50;
                    }
                    m58 = m53;
                    m56 = m51;
                    m59 = m54;
                }
                At<f32>(&ret, 0x0) = vgetq_lane_f32(m58, 0);
                At<f32>(&ret, 0x4) = m56;
                At<f32>(&ret, 0x8) = m59;
                ret.mUnk0C = 0x1;
                m192 = (u64)(u64)self;
            } else {
                u32 v18 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t74 = (u32)(v18 & 0x6u);
                u64 m185;
                if (t74 != 0x2u) {
                    f32 v19 = self->mUnk494;
                    u32 t75 = __builtin_bit_cast(u32, v19);
                    v4f m74;
                    f32 m72;
                    f32 m75;
                    if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                        m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        m72 = 0.0f;  // cold
                        m75 = 0.0f;  // cold
                    } else {
                        f32 v20 = self->mUnk4B4;
                        u32 t76 = __builtin_bit_cast(u32, v20);
                        v4f m69;
                        f32 m67;
                        f32 m70;
                        if ((u32)(0x7F800000u & (u32)~t76) == 0) {
                            m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m67 = 0.0f;
                            m70 = 0.0f;
                        } else {
                            [[gnu::nodebug]] f32 t77 = __builtin_elementwise_fma(v19, v19, 0.0f);
                            f32 v21 = At<f32>(G_71013BE960, 0);
                            f32 t78 = __builtin_elementwise_fma(v20, v20, t77);
                            v4f m65;
                            f32 m63;
                            f32 m66;
                            if (!(t78 >= v21)) {
                                m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m63 = 0.0f;
                                m66 = 0.0f;
                            } else {
                                v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f64 t80 = __builtin_bit_cast(f64, (u64)t76);
                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                                v4f t82 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t79), 1));
                                v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t84 = vcombine_f32(vget_low_f32(vaddq_f32(t83, t81)), vdup_n_f32(0));
                                v4f t85 = vcombine_f32(vpadd_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                                v4f t86 = vcombine_f32(vrsqrte_f32(vget_low_f32(t85)), vdup_n_f32(0));
                                v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                                v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                                v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                                v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                                v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t90)), vdup_n_f32(0));
                                v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
                                v4f t93 = vmulxq_laneq_f32(t82, t92, 0);
                                f32 t94 = vgetq_lane_f32(t93, 2);
                                f32 t95 = vgetq_lane_f32(t93, 1);
                                m65 = t93;
                                m63 = t95;
                                m66 = t94;
                            }
                            m69 = m65;
                            m67 = m63;
                            m70 = m66;
                        }
                        m74 = m69;
                        m72 = m67;
                        m75 = m70;
                    }
                    At<f32>(&ret, 0x0) = vgetq_lane_f32(m74, 0);
                    At<f32>(&ret, 0x4) = m72;
                    At<f32>(&ret, 0x8) = m75;
                    ret.mUnk0C = 0x1;
                    m185 = (u64)(u64)self;
                } else {
                    u64 v22 = At<u64>((void*)v10, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    u64 r0 = ((u64 (*)(u64))v23)(v10);
                    u64 m178;
                    if ((u32)r0 != 0x9007569Fu) {
                        f32 v24 = self->mUnk494;
                        u32 t96 = __builtin_bit_cast(u32, v24);
                        v4f m90;
                        f32 m88;
                        f32 m91;
                        if ((u32)(0x7F800000u & (u32)~t96) == 0) {
                            m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m88 = 0.0f;  // cold
                            m91 = 0.0f;  // cold
                        } else {
                            f32 v25 = self->mUnk4B4;
                            u32 t97 = __builtin_bit_cast(u32, v25);
                            v4f m85;
                            f32 m83;
                            f32 m86;
                            if ((u32)(0x7F800000u & (u32)~t97) == 0) {
                                m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m83 = 0.0f;
                                m86 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 t98 = __builtin_elementwise_fma(v24, v24, 0.0f);
                                f32 v26 = At<f32>(G_71013BE960, 0);
                                f32 t99 = __builtin_elementwise_fma(v25, v25, t98);
                                v4f m81;
                                f32 m79;
                                f32 m82;
                                if (!(t99 >= v26)) {
                                    m81 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m79 = 0.0f;
                                    m82 = 0.0f;
                                } else {
                                    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f64 t101 = __builtin_bit_cast(f64, (u64)t97);
                                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
                                    v4f t103 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t100), 1));
                                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t104, t102)), vdup_n_f32(0));
                                    v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                                    v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
                                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                                    v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                                    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                                    v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                                    v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
                                    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                                    v4f t114 = vmulxq_laneq_f32(t103, t113, 0);
                                    f32 t115 = vgetq_lane_f32(t114, 2);
                                    f32 t116 = vgetq_lane_f32(t114, 1);
                                    m81 = t114;
                                    m79 = t116;
                                    m82 = t115;
                                }
                                m85 = m81;
                                m83 = m79;
                                m86 = m82;
                            }
                            m90 = m85;
                            m88 = m83;
                            m91 = m86;
                        }
                        At<f32>(&ret, 0x0) = vgetq_lane_f32(m90, 0);
                        At<f32>(&ret, 0x4) = m88;
                        At<f32>(&ret, 0x8) = m91;
                        ret.mUnk0C = 0x1;
                        m178 = r0;
                    } else {
                        u64 v27 = At<u64>((void*)v10, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x10);
                        u64 r1 = ((u64 (*)(u64))v28)(v10);
                        if ((u32)r1 != 0x9007569Fu) {
                            f32 v29 = self->mUnk494;
                            u32 t117 = __builtin_bit_cast(u32, v29);
                            v4f m105;
                            f32 m103;
                            f32 m106;
                            if ((u32)(0x7F800000u & (u32)~t117) == 0) {
                                m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m103 = 0.0f;  // cold
                                m106 = 0.0f;  // cold
                            } else {
                                f32 v30 = self->mUnk4B4;
                                u32 t118 = __builtin_bit_cast(u32, v30);
                                v4f m100;
                                f32 m98;
                                f32 m101;
                                if ((u32)(0x7F800000u & (u32)~t118) == 0) {
                                    m100 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m98 = 0.0f;
                                    m101 = 0.0f;
                                } else {
                                    [[gnu::nodebug]] f32 t119 = __builtin_elementwise_fma(v29, v29, 0.0f);
                                    f32 v31 = At<f32>(G_71013BE960, 0);
                                    f32 t120 = __builtin_elementwise_fma(v30, v30, t119);
                                    v4f m96;
                                    f32 m94;
                                    f32 m97;
                                    if (!(t120 >= v31)) {
                                        m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m94 = 0.0f;
                                        m97 = 0.0f;
                                    } else {
                                        v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v29, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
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
                                        m96 = t135;
                                        m94 = t137;
                                        m97 = t136;
                                    }
                                    m100 = m96;
                                    m98 = m94;
                                    m101 = m97;
                                }
                                m105 = m100;
                                m103 = m98;
                                m106 = m101;
                            }
                            At<f32>(&ret, 0x0) = vgetq_lane_f32(m105, 0);
                            At<f32>(&ret, 0x4) = m103;
                            At<f32>(&ret, 0x8) = m106;
                            ret.mUnk0C = 0x1;
                        } else {
                            u64 t138 = (u64)((u8*)v10) + 0x266Cull;
                            u32 v32 = (u32)At<u8>((void*)t138, 0x0);
                            if (v32 == 0) {
                                f32 v33 = self->mUnk494;
                                u32 t139 = __builtin_bit_cast(u32, v33);
                                v4f m120;
                                f32 m118;
                                f32 m121;
                                if ((u32)(0x7F800000u & (u32)~t139) == 0) {
                                    m120 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                    m118 = 0.0f;  // cold
                                    m121 = 0.0f;  // cold
                                } else {
                                    f32 v34 = self->mUnk4B4;
                                    u32 t140 = __builtin_bit_cast(u32, v34);
                                    v4f m115;
                                    f32 m113;
                                    f32 m116;
                                    if ((u32)(0x7F800000u & (u32)~t140) == 0) {
                                        m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m113 = 0.0f;
                                        m116 = 0.0f;
                                    } else {
                                        [[gnu::nodebug]] f32 t141 = __builtin_elementwise_fma(v33, v33, 0.0f);
                                        f32 v35 = At<f32>(G_71013BE960, 0);
                                        f32 t142 = __builtin_elementwise_fma(v34, v34, t141);
                                        v4f m111;
                                        f32 m109;
                                        f32 m112;
                                        if (!(t142 >= v35)) {
                                            m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m109 = 0.0f;
                                            m112 = 0.0f;
                                        } else {
                                            v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f64 t144 = __builtin_bit_cast(f64, (u64)t140);
                                            v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                                            v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t143), 1));
                                            v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t148 = vcombine_f32(vget_low_f32(vaddq_f32(t147, t145)), vdup_n_f32(0));
                                            v4f t149 = vcombine_f32(vpadd_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                                            v4f t150 = vcombine_f32(vrsqrte_f32(vget_low_f32(t149)), vdup_n_f32(0));
                                            v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
                                            v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
                                            v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
                                            v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
                                            v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t154)), vdup_n_f32(0));
                                            v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
                                            v4f t157 = vmulxq_laneq_f32(t146, t156, 0);
                                            f32 t158 = vgetq_lane_f32(t157, 2);
                                            f32 t159 = vgetq_lane_f32(t157, 1);
                                            m111 = t157;
                                            m109 = t159;
                                            m112 = t158;
                                        }
                                        m115 = m111;
                                        m113 = m109;
                                        m116 = m112;
                                    }
                                    m120 = m115;
                                    m118 = m113;
                                    m121 = m116;
                                }
                                At<f32>(&ret, 0x0) = vgetq_lane_f32(m120, 0);
                                At<f32>(&ret, 0x4) = m118;
                                At<f32>(&ret, 0x8) = m121;
                                ret.mUnk0C = 0x1;
                            } else {
                                u32 v36 = At<u32>((void*)v10, 0xF50);
                                u32 t160 = (u32)(v36 - 0x1u);
                                if (t160 <= 0x1u) {
                                    u32 v37 = (u32)self->mUnk710;  // cold
                                    if (!(v37 == 0)) {  // cold
                                        u32 v38 = self->mUnkE8;  // cold
                                        if (!((u32)(0x7F800000u & (u32)~v38) == 0)) {  // cold
                                            u32 v39 = self->mUnkEC;  // cold
                                            if (!((u32)(0x7F800000u & (u32)~v39) == 0)) {  // cold
                                                u32 v40 = self->mUnkF0;  // cold
                                                u32 t161 = (u32)(v40 & 0x7F800000u);  // cold
                                                if (!(t161 == 0x7F800000u)) {  // cold
                                                    f32 t162 = __builtin_bit_cast(f32, v38);  // cold
                                                    f32 t163 = __builtin_bit_cast(f32, v39);  // cold
                                                    [[gnu::nodebug]] f32 t164 = t163 * t163;  // cold
                                                    f32 t165 = __builtin_bit_cast(f32, v40);  // cold
                                                    f32 t166 = __builtin_elementwise_fma(t162, t162, t164);  // cold
                                                    f32 v41 = At<f32>(G_71013BE960, 0);  // cold
                                                    f32 t167 = __builtin_elementwise_fma(t165, t165, t166);  // cold
                                                    if (!(!(t167 >= v41))) {  // cold
                                                        At<u32>(&ret, 0x0) = v38;  // cold
                                                        At<u32>(&ret, 0x4) = v39;  // cold
                                                        At<u32>(&ret, 0x8) = v40;  // cold
                                                        ret.mUnk0C = 0x1;  // cold
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    f32 v42 = self->mUnk494;
                                    u32 t168 = __builtin_bit_cast(u32, v42);
                                    v4f m155;
                                    f32 m153;
                                    f32 m156;
                                    if ((u32)(0x7F800000u & (u32)~t168) == 0) {
                                        m155 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                        m153 = 0.0f;  // cold
                                        m156 = 0.0f;  // cold
                                    } else {
                                        f32 v43 = self->mUnk4B4;
                                        u32 t169 = __builtin_bit_cast(u32, v43);
                                        v4f m150;
                                        f32 m148;
                                        f32 m151;
                                        if ((u32)(0x7F800000u & (u32)~t169) == 0) {
                                            m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m148 = 0.0f;
                                            m151 = 0.0f;
                                        } else {
                                            [[gnu::nodebug]] f32 t170 = __builtin_elementwise_fma(v42, v42, 0.0f);
                                            f32 v44 = At<f32>(G_71013BE960, 0);
                                            f32 t171 = __builtin_elementwise_fma(v43, v43, t170);
                                            v4f m146;
                                            f32 m144;
                                            f32 m147;
                                            if (!(t171 >= v44)) {
                                                m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m144 = 0.0f;
                                                m147 = 0.0f;
                                            } else {
                                                v4f t172 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v42, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                f64 t173 = __builtin_bit_cast(f64, (u64)t169);
                                                v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
                                                v4f t175 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t172), 1));
                                                v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t177 = vcombine_f32(vget_low_f32(vaddq_f32(t176, t174)), vdup_n_f32(0));
                                                v4f t178 = vcombine_f32(vpadd_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
                                                v4f t179 = vcombine_f32(vrsqrte_f32(vget_low_f32(t178)), vdup_n_f32(0));
                                                v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
                                                v4f t181 = vcombine_f32(vrsqrts_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
                                                v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
                                                v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
                                                v4f t184 = vcombine_f32(vrsqrts_f32(vget_low_f32(t178), vget_low_f32(t183)), vdup_n_f32(0));
                                                v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t184)), vdup_n_f32(0));
                                                v4f t186 = vmulxq_laneq_f32(t175, t185, 0);
                                                f32 t187 = vgetq_lane_f32(t186, 2);
                                                f32 t188 = vgetq_lane_f32(t186, 1);
                                                m146 = t186;
                                                m144 = t188;
                                                m147 = t187;
                                            }
                                            m150 = m146;
                                            m148 = m144;
                                            m151 = m147;
                                        }
                                        m155 = m150;
                                        m153 = m148;
                                        m156 = m151;
                                    }
                                    At<f32>(&ret, 0x0) = vgetq_lane_f32(m155, 0);
                                    At<f32>(&ret, 0x4) = m153;
                                    At<f32>(&ret, 0x8) = m156;
                                    ret.mUnk0C = 0x1;
                                }
                            }
                        }
                        m178 = r1;
                    }
                    m185 = m178;
                }
                m192 = m185;
            }
            m199 = m192;
        }
        m206 = m199;
    }
    return ret;
}
