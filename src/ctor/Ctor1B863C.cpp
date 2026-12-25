// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Floats3f Fn_Placement_GetPosition(void*, void*) __asm__("_ZNK9Placement11GetPositionEPK15PlacementParent");
Floats3f Fn_RotationAxis0E3204(void*, void*, u64) __asm__("_Z18RotationAxis0E3204PK18CachedMatrix0E3204PK14Rotation0E3204a");

struct Obj1B863C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 Fn_71001B863C(Obj1B863C* self, u64 a1, u8* a2) __asm__("Fn_71001B863C");

// 0x71001B863C
f32 Fn_71001B863C(Obj1B863C* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    f32 v0 = At<f32>(a2, 0x58);
    f32 v1 = At<f32>(a2, 0x5C);
    f32 v2 = At<f32>(a2, 0x50);
    f32 v3 = At<f32>(a2, 0x54);
    f32 v4 = At<f32>(a2, 0x70);
    f32 v5 = At<f32>(a2, 0x74);
    f32 t0 = v3 + v3;
    f32 t1 = v0 + v0;
    f32 t2 = v2 * t0;
    f32 t3 = v3 * t0;
    f32 t4 = t0 * v1;
    f32 t5 = v2 * t1;
    f32 t6 = t1 * v1;
    f32 t7 = v0 * t1;
    f32 t8 = t4 + t5;
    f32 v6 = At<f32>(a2, 0x68);
    f32 v7 = At<f32>(a2, 0x6C);
    f32 t9 = v6 * t8;
    f32 t10 = 1.0f - t3;
    f32 t11 = t6 - t2;
    f32 t12 = v6 * t11;
    f32 t13 = t10 - t7;
    f32 t14 = v6 * t13;
    At<f32>(loc10, 0x0) = t9;
    At<f32>(loc10, 0x4) = t12;
    Floats3f r0 = Fn_Placement_GetPosition((u8*)self + 0x74, a2);
    u64 xj0_0 = JUNK_X(0);
    u64 v8 = self->mUnk08;
    f32 t15 = r0.f0 - v7;
    f32 t16 = r0.f1 - v4;
    f32 t17 = r0.f2 - v5;
    u32 v9 = (u32)At<u8>((void*)v8, 0xC9);
    At<f32>(loc0, 0x0) = t15;
    At<f32>(loc0, 0x4) = t16;
    f32 m67;
    f32 m58;
    f32 m68;
    f32 m59;
    f32 m61;
    f32 m60;
    f32 m56;
    u64 m69;
    if (v9 == 0) {
        m67 = t9;
        m58 = t14;
        m68 = t12;
        m59 = t15;
        m61 = t16;
        m60 = t17;
        m56 = r0.f0;
        m69 = xj0_0;
    } else {
        u32 v10 = (u32)At<u8>((void*)v8, 0xC8);
        Floats3f r1 = Fn_RotationAxis0E3204((u8*)self + 0x40, a2, (u64)v10);
        u64 xj1_0 = JUNK_X(0);
        u32 t18 = __builtin_bit_cast(u32, r1.f0);
        f32 m52;
        f32 m43;
        f32 m53;
        f32 m44;
        f32 m46;
        f32 m45;
        f32 m41;
        if ((u32)(0x7F800000u & (u32)~t18) == 0) {
            m52 = t9;
            m43 = t14;
            m53 = t12;
            m44 = t15;
            m46 = t16;
            m45 = t17;
            m41 = r1.f0;
        } else {
            u32 t19 = __builtin_bit_cast(u32, r1.f1);
            f32 m37;
            f32 m28;
            f32 m38;
            f32 m29;
            f32 m31;
            f32 m30;
            f32 m26;
            if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                m37 = t9;
                m28 = t14;
                m38 = t12;
                m29 = t15;
                m31 = t16;
                m30 = t17;
                m26 = r1.f0;
            } else {
                u32 t20 = __builtin_bit_cast(u32, r1.f2);
                f32 m24;
                f32 m15;
                f32 m25;
                f32 m16;
                f32 m18;
                f32 m17;
                f32 m13;
                if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                    m24 = t9;
                    m15 = t14;
                    m25 = t12;
                    m16 = t15;
                    m18 = t16;
                    m17 = t17;
                    m13 = r1.f0;
                } else {
                    f32 t21 = r1.f1 * r1.f1;
                    f32 t22 = __builtin_elementwise_fma(r1.f0, r1.f0, t21);
                    f32 v11 = At<f32>(G_71013BE960, 0);
                    f32 t23 = __builtin_elementwise_fma(r1.f2, r1.f2, t22);
                    f32 m11;
                    f32 m2;
                    f32 m12;
                    f32 m3;
                    f32 m5;
                    f32 m4;
                    f32 m0;
                    if (!(t23 >= v11)) {
                        m11 = t9;
                        m2 = t14;
                        m12 = t12;
                        m3 = t15;
                        m5 = t16;
                        m4 = t17;
                        m0 = r1.f0;
                    } else {
                        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r1.f0, vdupq_n_f32(0), 0), 1);
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                        f64 t26 = __builtin_bit_cast(f64, (u64)t20);
                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t25)), vdup_n_f32(0));
                        v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t24), 1));
                        v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t38 = vmulxq_laneq_f32(t29, t37, 0);
                        f32 t39 = t12 * vgetq_lane_f32(t38, 1);
                        f32 t40 = __builtin_elementwise_fma(t9, vgetq_lane_f32(t38, 0), t39);
                        f32 t41 = t16 * vgetq_lane_f32(t38, 1);
                        f32 t42 = __builtin_elementwise_fma(t15, vgetq_lane_f32(t38, 0), t41);
                        f32 t43 = __builtin_elementwise_fma(t14, vgetq_lane_f32(t38, 2), t40);
                        f32 t44 = __builtin_elementwise_fma(t17, vgetq_lane_f32(t38, 2), t42);
                        f32 t45 = t43 * vgetq_lane_f32(t38, 0);
                        f32 t46 = t43 * vgetq_lane_f32(t38, 1);
                        f32 t47 = t43 * vgetq_lane_f32(t38, 2);
                        f32 t48 = t44 * vgetq_lane_f32(t38, 0);
                        f32 t49 = t44 * vgetq_lane_f32(t38, 1);
                        f32 t50 = t44 * vgetq_lane_f32(t38, 2);
                        f32 t51 = t9 - t45;
                        f32 t52 = t12 - t46;
                        f32 t53 = t14 - t47;
                        f32 t54 = t15 - t48;
                        f32 t55 = t16 - t49;
                        f32 t56 = t17 - t50;
                        At<f32>(loc10, 0x0) = t51;
                        At<f32>(loc10, 0x4) = t52;
                        At<f32>(loc10, 0x8) = t53;
                        At<f32>(loc0, 0x0) = t54;
                        At<f32>(loc0, 0x4) = t55;
                        m11 = t51;
                        m2 = t53;
                        m12 = t52;
                        m3 = t54;
                        m5 = t55;
                        m4 = t56;
                        m0 = t50;
                    }
                    m24 = m11;
                    m15 = m2;
                    m25 = m12;
                    m16 = m3;
                    m18 = m5;
                    m17 = m4;
                    m13 = m0;
                }
                m37 = m24;
                m28 = m15;
                m38 = m25;
                m29 = m16;
                m31 = m18;
                m30 = m17;
                m26 = m13;
            }
            m52 = m37;
            m43 = m28;
            m53 = m38;
            m44 = m29;
            m46 = m31;
            m45 = m30;
            m41 = m26;
        }
        m67 = m52;
        m58 = m43;
        m68 = m53;
        m59 = m44;
        m61 = m46;
        m60 = m45;
        m56 = m41;
        m69 = xj1_0;
    }
    u32 t57 = __builtin_bit_cast(u32, m67);
    u32 t58 = (u32)(0x7F800000u & ~ t57);
    u32 t59 = __builtin_bit_cast(u32, m58);
    u32 t60 = (u32)(t59 & 0x7F800000u);
    u32 t61 = __builtin_bit_cast(u32, m68);
    u32 t62 = (u32)(0x7F800000u & ~ t61);
    f32 m113;
    u64 m125;
    if (((t58 != 0x0u) ? t62 != 0x0u : 0) ? t60 == 0x7F800000u : 1) {
        m113 = m56;
        m125 = m69;
    } else {
        f32 t63 = m68 * m68;
        f32 t64 = __builtin_elementwise_fma(m67, m67, t63);
        f32 v12 = At<f32>(G_71013BE960, 0);
        u32 t65 = __builtin_bit_cast(u32, m59);
        f32 t66 = __builtin_elementwise_fma(m58, m58, t64);
        u32 t67 = __builtin_bit_cast(u32, m61);
        u32 t68 = __builtin_bit_cast(u32, m60);
        u32 t69 = (u32)(t65 & 0x7F800000u);
        u32 t70 = (u32)(t67 & 0x7F800000u);
        u32 t71 = (u32)(t68 & 0x7F800000u);
        f32 m93;
        u64 m105;
        if ((((t66 >= v12) ? t69 != 0x7F800000u : 0) ? t70 != 0x7F800000u : 0) ? t71 == 0x7F800000u : 1) {
            m93 = v12;
            m105 = m69;
        } else {
            f32 t72 = m61 * m61;
            f32 t73 = __builtin_elementwise_fma(m59, m59, t72);
            f32 t74 = __builtin_elementwise_fma(m60, m60, t73);
            f32 m73;
            u64 m85;
            if (!(t74 >= v12)) {
                m73 = v12;
                m85 = m69;
            } else {
                f64 v13 = At<f64>(loc10, 0x0);
                f64 t75 = __builtin_bit_cast(f64, (u64)t59);
                f64 v14 = At<f64>(loc0, 0x0);
                v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t78 = __builtin_bit_cast(f64, (u64)t68);
                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0))), 1));
                v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t76, t77)), vdup_n_f32(0));
                v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t79, t80)), vdup_n_f32(0));
                v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
                v4f t85 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t85)), vdup_n_f32(0));
                v4f t88 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
                v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t89)), vdup_n_f32(0));
                v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t90)), vdup_n_f32(0));
                v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t92)), vdup_n_f32(0));
                v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t94)), vdup_n_f32(0));
                v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t93)), vdup_n_f32(0));
                v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t95)), vdup_n_f32(0));
                v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t97)), vdup_n_f32(0));
                v4f t100 = vmulxq_laneq_f32(t81, t98, 0);
                At<f32>(loc10, 0x8) = vgetq_lane_f32(t100, 2);
                At<f64>(loc10, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t100), 0);
                v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t99)), vdup_n_f32(0));
                v4f t102 = vmulxq_laneq_f32(t84, t101, 0);
                At<f64>(loc0, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t102), 0);
                At<f32>(loc0, 0x8) = vgetq_lane_f32(t102, 2);
                Floats4f r2 = Fn_71001B8A40((loc10 + 0x0), (loc0 + 0x0));
                u64 xj2_0 = JUNK_X(0);
                f32 v15 = At<f32>(a2, 0x58);
                f32 v16 = At<f32>(a2, 0x5C);
                f32 v17 = At<f32>(a2, 0x50);
                f32 v18 = At<f32>(a2, 0x54);
                At<u8>(a2, 0x88) = 0x1;
                f32 t103 = r2.f2 * v15;
                f32 t104 = __builtin_elementwise_fma(r2.f1, v18, t103);
                f32 t105 = v17 * r2.f1;
                f32 t106 = __builtin_elementwise_fma(r2.f0, v18, t105);
                f32 t107 = v17 * r2.f2;
                f32 t108 = __builtin_elementwise_fma(r2.f0, v15, t107);
                f32 t109 = __builtin_elementwise_fma(r2.f3, v16, t104);
                f32 t110 = __builtin_elementwise_fma(r2.f2, v16, t106);
                f32 t111 = __builtin_elementwise_fma(r2.f3, v18, t108);
                f32 t112 = __builtin_elementwise_fma(r2.f0, v17, -(t109));
                f32 t113 = v17 * r2.f3;
                f32 t114 = __builtin_elementwise_fma(r2.f0, v16, t113);
                f32 t115 = __builtin_elementwise_fma(-(v15), r2.f3, t110);
                f32 t116 = __builtin_elementwise_fma(r2.f1, v15, t114);
                f32 t117 = __builtin_elementwise_fma(-(v16), r2.f1, t111);
                f32 t118 = __builtin_elementwise_fma(-(v18), r2.f2, t116);
                At<f32>(a2, 0x50) = t112;
                At<f32>(a2, 0x54) = t115;
                At<f32>(a2, 0x58) = t117;
                At<f32>(a2, 0x5C) = t118;
                m73 = t118;
                m85 = xj2_0;
            }
            m93 = m73;
            m105 = m85;
        }
        m113 = m93;
        m125 = m105;
    }
    return m113;
}

