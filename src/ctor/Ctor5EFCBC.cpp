// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_Init2DD124(void*, void*) __asm__("_Z10Init2DD124P9Obj2DD124Ph") NOCAPTURE;
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj5EFCBC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mUnk68;  // 0x68
};

Floats4f Fn_71005EFCBC(Obj5EFCBC* self, u8* a1, u64 a2) __asm__("Fn_71005EFCBC");

// 0x71005EFCBC
Floats4f Fn_71005EFCBC(Obj5EFCBC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a2 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>(a1, 0x38);
    u64 v5 = At<u64>((void*)v1, 0x20);
    f32 v6 = At<f32>((void*)v4, 0x8);
    u64 v7 = At<u64>((void*)v5, 0x38);
    u32 t3 = __builtin_bit_cast(u32, v6);
    f32 m14;
    f32 m15;
    v4f m17;
    if ((u32)(0x7F800000u & (u32)~t3) == 0) {
        m14 = 0.0f;
        m15 = 0.0f;
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        f32 v8 = At<f32>((void*)v4, 0x28);
        u32 t4 = __builtin_bit_cast(u32, v8);
        f32 m8;
        f32 m9;
        v4f m11;
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
            m8 = 0.0f;
            m9 = 0.0f;
            m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            f32 t5 = __builtin_elementwise_fma(v6, v6, 0.0f);
            f32 v9 = G_71013BE960;
            f32 t6 = __builtin_elementwise_fma(v8, v8, t5);
            f32 m2;
            f32 m3;
            v4f m5;
            if (!(t6 >= v9)) {
                m2 = 0.0f;
                m3 = 0.0f;
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t8 = __builtin_bit_cast(f64, (u64)t4);
                v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
                f32 t22 = vgetq_lane_f32(t21, 2);
                f32 t23 = vgetq_lane_f32(t21, 1);
                m2 = t23;
                m3 = t22;
                m5 = t21;
            }
            m8 = m2;
            m9 = m3;
            m11 = m5;
        }
        m14 = m8;
        m15 = m9;
        m17 = m11;
    }
    f32 v10 = At<f32>((void*)v7, 0x3C);
    f32 v11 = At<f32>((void*)v4, 0x3C);
    f32 v12 = At<f32>((void*)v7, 0x44);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 1);
    f32 v13 = At<f32>((void*)v4, 0x44);
    u32 v14 = self->mUnk40;
    v4f m32;
    f32 m33;
    f32 m30;
    if (v14 == 0) {
        m32 = m17;
        m33 = m14;
        m30 = m15;
    } else {
        u64 v15 = self->mUnk58;
        At<void*>(frame, 0x10) = (u8*)self + 0x40;
        At<u64>(frame, 0x18) = 0x0;
        At<void*>(frame, 0x20) = (u8*)self + 0x40;
        At<u64>(frame, 0x28) = v15;
        u64 r1 = Fn_Init2DD124((frame + 0x10), (frame + 0x20));
        u64 v16 = self->mUnk48;
        u64 v17 = self->mUnk50;
        f32 v18 = At<f32>((void*)v15, 0x0);
        f32 v19 = At<f32>((void*)v15, 0x4);
        f32 v20 = At<f32>((void*)v15, 0x8);
        u64 t24 = (u64)(v17 + v16 * 0xCull);
        u64 t25 = (u64)(0x1ull - v16);
        u64 t26 = (u64)(t24 - v15);
        u64 t27 = (u64)(((s64)t26 <= (s64)0xCull) ? t25 : 0x0ull + 1);
        u64 t28 = (u64)(v15 + t27 * 0xCull);
        u64 v21 = self->mUnk60;
        f32 m27;
        f32 m26;
        f32 m25;
        if (t28 == v21) {
            m27 = v18;
            m26 = v19;
            m25 = v20;
        } else {
            f32 m21;
            f32 m20;
            f32 m19;
            f32 l0 = v20;
            f32 l1 = v19;
            f32 l2 = v18;
            u64 l3 = t28;
            for (;;) {
                f32 v22 = At<f32>((void*)l3, 0x0);
                f32 v23 = At<f32>((void*)l3, 0x4);
                f32 t29 = l1 + v23;
                f32 t30 = l2 + v22;
                f32 v24 = At<f32>((void*)l3, 0x8);
                u64 t31 = (u64)(((u64)((u64)l3 + 0xC) == t24) ? v17 : (u64)((u64)l3 + 0xC));
                f32 t32 = l0 + v24;
                if ((t31 != v21) ? t31 != 0x0ull : 0) {
                    f32 nl0 = t32;
                    f32 nl1 = t29;
                    f32 nl2 = t30;
                    u64 nl3 = t31;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m21 = t30;
                    m20 = t29;
                    m19 = t32;
                    break;
                }
            }
            m27 = m21;
            m26 = m20;
            m25 = m19;
        }
        f32 t33 = (f32)(s64)r1;
        f32 t34 = 1.0f / t33;
        f32 t35 = t34 * m27;
        f32 t36 = t34 * m26;
        f32 t37 = t34 * m25;
        m32 = vsetq_lane_f32(t35, vdupq_n_f32(0), 0);
        m33 = t36;
        m30 = t37;
    }
    u32 t38 = __builtin_bit_cast(u32, vgetq_lane_f32(m32, 0));
    v4f m55;
    f32 m54;
    f32 m56;
    if ((u32)(0x7F800000u & (u32)~t38) == 0) {
        m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m54 = 0.0f;
        m56 = 0.0f;
    } else {
        u32 t39 = __builtin_bit_cast(u32, m33);
        v4f m49;
        f32 m48;
        f32 m50;
        if ((u32)(0x7F800000u & (u32)~t39) == 0) {
            m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m48 = 0.0f;
            m50 = 0.0f;
        } else {
            u32 t40 = __builtin_bit_cast(u32, m30);
            v4f m45;
            f32 m44;
            f32 m46;
            if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m44 = 0.0f;
                m46 = 0.0f;
            } else {
                [[gnu::nodebug]] f32 t41 = m33 * m33;
                [[gnu::nodebug]] f32 t42 = __builtin_elementwise_fma(vgetq_lane_f32(m32, 0), vgetq_lane_f32(m32, 0), t41);
                f32 v25 = G_71013BE960;
                f32 t43 = __builtin_elementwise_fma(m30, m30, t42);
                v4f m41;
                f32 m40;
                f32 m42;
                if (!(t43 >= v25)) {
                    m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m40 = 0.0f;
                    m42 = 0.0f;
                } else {
                    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m33, vdupq_n_f32(0), 0), 0), m32, 1);
                    f64 t45 = __builtin_bit_cast(f64, (u64)t40);
                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t44), 1));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t46)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vmulxq_laneq_f32(t47, t57, 0);
                    f32 t59 = vgetq_lane_f32(t58, 2);
                    f32 t60 = vgetq_lane_f32(t58, 1);
                    m41 = t58;
                    m40 = t60;
                    m42 = t59;
                }
                m45 = m41;
                m44 = m40;
                m46 = m42;
            }
            m49 = m45;
            m48 = m44;
            m50 = m46;
        }
        m55 = m49;
        m54 = m48;
        m56 = m50;
    }
    f32 m66;
    f32 m68;
    v4f m67;
    if (!(vgetq_lane_f32(m55, 0) == 0.0f)) {
        m66 = m54;
        m68 = m56;
        m67 = m55;
    } else {
        f32 m63;
        f32 m65;
        v4f m64;
        if (!(m54 == 0.0f)) {
            m63 = m54;
            m65 = m56;
            m64 = m55;
        } else {
            f32 m60;
            f32 m62;
            v4f m61;
            if (m56 == 0.0f) {
                u64 v26 = At<u64>(frame, 0x0);
                u64 v27 = At<u64>(frame, 0x8);
                m60 = m14;
                m62 = m15;
                m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
            } else {
                m60 = m54;
                m62 = m56;
                m61 = m55;
            }
            m63 = m60;
            m65 = m62;
            m64 = m61;
        }
        m66 = m63;
        m68 = m65;
        m67 = m64;
    }
    f32 t61 = m66 * -0.0f;
    f32 t62 = m68 + t61;
    u32 t63 = __builtin_bit_cast(u32, t62);
    v4f m91;
    f32 m87;
    f32 m88;
    if ((u32)(0x7F800000u & (u32)~t63) == 0) {
        m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m87 = 0.0f;
        m88 = 0.0f;
    } else {
        f32 t64 = m68 * -0.0f;
        f32 t65 = __builtin_elementwise_fma(vgetq_lane_f32(m67, 0), 0.0f, t64);
        u32 t66 = __builtin_bit_cast(u32, t65);
        v4f m84;
        f32 m80;
        f32 m81;
        if ((u32)(0x7F800000u & (u32)~t66) == 0) {
            m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m80 = 0.0f;
            m81 = 0.0f;
        } else {
            f32 t67 = __builtin_elementwise_fma(m66, 0.0f, -(vgetq_lane_f32(m67, 0)));
            u32 t68 = __builtin_bit_cast(u32, t67);
            v4f m79;
            f32 m75;
            f32 m76;
            if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m75 = 0.0f;
                m76 = 0.0f;
            } else {
                f32 t69 = t65 * t65;
                f32 t70 = __builtin_elementwise_fma(t62, t62, t69);
                f32 v28 = G_71013BE960;
                f32 t71 = __builtin_elementwise_fma(t67, t67, t70);
                v4f m73;
                f32 m69;
                f32 m70;
                if (!(t71 >= v28)) {
                    m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m69 = 0.0f;
                    m70 = 0.0f;
                } else {
                    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
                    f64 t73 = __builtin_bit_cast(f64, (u64)t68);
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t75 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t72), 1));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vget_low_f32(vaddq_f32(t76, t74)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vrsqrte_f32(vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vmulxq_laneq_f32(t75, t85, 0);
                    f32 t87 = vgetq_lane_f32(t86, 2);
                    f32 t88 = vgetq_lane_f32(t86, 1);
                    m73 = t86;
                    m69 = t88;
                    m70 = t87;
                }
                m79 = m73;
                m75 = m69;
                m76 = m70;
            }
            m84 = m79;
            m80 = m75;
            m81 = m76;
        }
        m91 = m84;
        m87 = m80;
        m88 = m81;
    }
    u32 v29 = (u32)self->mUnk68;
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m91), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m91), 1);
    u64 m103;
    f32 m102;
    if (v29 == 0) {
        u64 v30 = self->mUnk08;
        f32 v31 = At<f32>((void*)v30, 0x98);
        m103 = v30;
        m102 = v31;
    } else {
        f32 t89 = v10 - v11;
        f32 t90 = v12 - v13;
        f32 t91 = t89 * t89;
        f32 t92 = __builtin_elementwise_fma(t90, t90, t91);
        f32 m97;
        if (!(t92 > 0.0f)) {
            m97 = 15.0f;
        } else {
            v4f t93 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v32 = G_71013BF2E0;
            v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t93, 0);
            v4f t95 = vcombine_f32(vget_low_f32(vmaxq_f32(t94, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t96 = vcombine_f32(vrsqrte_f32(vget_low_f32(t95)), vdup_n_f32(0));
            v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
            v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
            v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
            v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t100)), vdup_n_f32(0));
            v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
            f32 t103 = t92 * vgetq_lane_f32(t102, 0);
            f32 t104 = t103 + 15.0f;
            m97 = t104;
        }
        u64 v33 = self->mUnk08;
        m103 = v33;
        m102 = m97;
    }
    f32 v34 = At<f32>((void*)m103, 0xAC);
    f32 t105 = m66 * m102;
    f32 v35 = G_71013BEF24;
    f32 t106 = vgetq_lane_f32(m67, 0) * m102;
    f32 t107 = m68 * m102;
    f32 t108 = v34 * v35;
    f32 r2 = Fn_cosf(t108);
    f32 t109 = t106 * r2;
    f32 t110 = t105 * r2;
    f32 t111 = t107 * r2;
    u64 v36 = At<u64>(frame, 0x0);
    u64 v37 = At<u64>(frame, 0x8);
    f32 t112 = m87 * m102;
    f32 t113 = __builtin_bit_cast(f32, (u32)v36) * m102;
    f32 t114 = m88 * m102;
    f32 r3 = Fn_sinf(t108);
    u64 v38 = At<u64>(a1, 0x38);
    f32 t115 = t113 * r3;
    f32 t116 = t112 * r3;
    f32 t117 = t114 * r3;
    f32 v39 = At<f32>((void*)v38, 0x44);
    f32 t118 = t111 + v39;
    f32 v40 = At<f32>((void*)v38, 0x3C);
    f32 v41 = At<f32>((void*)v38, 0x40);
    f32 t119 = t109 + v40;
    f32 t120 = t110 + v41;
    u64 v42 = At<u64>((void*)v5, 0x38);
    f32 v43 = At<f32>((void*)v42, 0x44);
    f32 t121 = t116 + t120;
    f32 t122 = t120 - t116;
    f32 t123 = t115 + t119;
    f32 t124 = t117 + t118;
    f32 t125 = t119 - t115;
    f32 t126 = t118 - t117;
    f32 v44 = At<f32>((void*)v42, 0x3C);
    f32 v45 = At<f32>((void*)v42, 0x40);
    f32 t127 = t121 - v45;
    f32 t128 = t122 - v45;
    f32 t129 = t123 - v44;
    f32 t130 = t125 - v44;
    f32 t131 = t124 - v43;
    f32 t132 = t126 - v43;
    f32 t133 = t127 * t127;
    f32 t134 = t128 * t128;
    f32 t135 = __builtin_elementwise_fma(t129, t129, t133);
    f32 t136 = __builtin_elementwise_fma(t130, t130, t134);
    f32 t137 = __builtin_elementwise_fma(t131, t131, t135);
    f32 t138 = __builtin_elementwise_fma(t132, t132, t136);
    f32 t139 = (t137 <= t138) ? t123 : t125;
    f32 t140 = (t137 <= t138) ? t121 : t122;
    f32 t141 = (t137 <= t138) ? t124 : t126;
    return {t139, t140, t141, t126};
}
