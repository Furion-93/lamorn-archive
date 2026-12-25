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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct Obj2A878C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

u64 Fn_71002A878C(Obj2A878C* self, u64 a1, u8* a2) __asm__("Fn_71002A878C");

// 0x71002A878C
u64 Fn_71002A878C(Obj2A878C* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x44];
    u32 v0 = (u32)self->mUnk14;
    u64 m231;
    if (v0 == 0) {
        m231 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk10;
        u64 m223;
        if (v1 != 0x1u) {
            if (!(v1 != 0)) {
                u64 v2 = At<u64>(self, 0x0);
                u64 v3 = At<u64>(self, 0x8);
                At<u64>(a2, 0x50) = v2;
                At<u64>(a2, 0x58) = v3;
                At<u8>(a2, 0x88) = 0x1;
            }
            m223 = (u64)(u64)self;
        } else {
            f32 v4 = At<f32>(a2, 0x50);
            f32 v5 = At<f32>(a2, 0x54);
            f32 v6 = At<f32>(a2, 0x58);
            f32 v7 = At<f32>(a2, 0x5C);
            f32 t0 = v5 + v5;
            f32 t1 = v7 + v7;
            f32 t2 = v4 * t1;
            f32 t3 = t0 * v6;
            f32 t4 = t3 - t2;
            u32 t5 = __builtin_bit_cast(u32, t4);
            f32 m21;
            f32 m20;
            v4f m19;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m21 = 0.0f;
                m20 = 0.0f;
                m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t6 = v5 * t0;
                f32 t7 = v7 * t1;
                f32 t8 = 1.0f - t6;
                f32 t9 = t8 - t7;
                u32 t10 = __builtin_bit_cast(u32, t9);
                f32 m15;
                f32 m14;
                v4f m13;
                if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                    m15 = 0.0f;
                    m14 = 0.0f;
                    m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f32 t11 = v4 * t0;
                    f32 t12 = t1 * v6;
                    f32 t13 = t11 + t12;
                    u32 t14 = __builtin_bit_cast(u32, t13);
                    f32 m10;
                    f32 m9;
                    v4f m8;
                    if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                        m10 = 0.0f;
                        m9 = 0.0f;
                        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        f32 t15 = t9 * t9;
                        f32 t16 = __builtin_elementwise_fma(t4, t4, t15);
                        f32 v8 = G_71013BE960;
                        f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                        f32 m6;
                        f32 m5;
                        v4f m4;
                        if (!(t17 >= v8)) {
                            m6 = 0.0f;
                            m5 = 0.0f;
                            m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        } else {
                            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
                            f64 t19 = __builtin_bit_cast(f64, (u64)t14);
                            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t18), 1));
                            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t20)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vmulxq_laneq_f32(t21, t31, 0);
                            f32 t33 = vgetq_lane_f32(t32, 2);
                            f32 t34 = vgetq_lane_f32(t32, 1);
                            m6 = t33;
                            m5 = t34;
                            m4 = t32;
                        }
                        m10 = m6;
                        m9 = m5;
                        m8 = m4;
                    }
                    m15 = m10;
                    m14 = m9;
                    m13 = m8;
                }
                m21 = m15;
                m20 = m14;
                m19 = m13;
            }
            f32 t35 = v5 * v5;
            f32 t36 = __builtin_elementwise_fma(v4, v4, t35);
            f32 t37 = __builtin_elementwise_fma(-(v7), v7, t36);
            f32 t38 = __builtin_elementwise_fma(-(v6), v6, t37);
            u32 t39 = __builtin_bit_cast(u32, t38);
            f32 m50;
            f32 m46;
            v4f m51;
            if ((u32)(0x7F800000u & (u32)~t39) == 0) {
                m50 = 0.0f;
                m46 = 0.0f;
                m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t40 = v6 + v6;
                f32 t41 = v5 * t40;
                f32 t42 = t2 + t41;
                u32 t43 = __builtin_bit_cast(u32, t42);
                f32 m41;
                f32 m38;
                v4f m42;
                if ((u32)(0x7F800000u & (u32)~t43) == 0) {
                    m41 = 0.0f;
                    m38 = 0.0f;
                    m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f32 t44 = v4 * t40;
                    f32 t45 = v5 * t1;
                    f32 t46 = t45 - t44;
                    u32 t47 = __builtin_bit_cast(u32, t46);
                    f32 m34;
                    f32 m31;
                    v4f m35;
                    if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                        m34 = 0.0f;
                        m31 = 0.0f;
                        m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        f32 t48 = t42 * t42;
                        f32 t49 = __builtin_elementwise_fma(t38, t38, t48);
                        f32 v9 = G_71013BE960;
                        f32 t50 = __builtin_elementwise_fma(t46, t46, t49);
                        f32 m27;
                        f32 m24;
                        v4f m28;
                        if (!(t50 >= v9)) {
                            m27 = 0.0f;
                            m24 = 0.0f;
                            m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        } else {
                            v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 1);
                            f64 t52 = __builtin_bit_cast(f64, (u64)t47);
                            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                            v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t51), 1));
                            v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
                            v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                            v4f t58 = vcombine_f32(vrsqrte_f32(vget_low_f32(t57)), vdup_n_f32(0));
                            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                            v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                            v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t62)), vdup_n_f32(0));
                            v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                            v4f t65 = vmulxq_laneq_f32(t54, t64, 0);
                            f32 t66 = vgetq_lane_f32(t65, 2);
                            f32 t67 = vgetq_lane_f32(t65, 1);
                            m27 = t67;
                            m24 = t66;
                            m28 = t65;
                        }
                        m34 = m27;
                        m31 = m24;
                        m35 = m28;
                    }
                    m41 = m34;
                    m38 = m31;
                    m42 = m35;
                }
                m50 = m41;
                m46 = m38;
                m51 = m42;
            }
            f32 v10 = At<f32>(self, 0x0);
            f32 v11 = At<f32>(self, 0x4);
            f32 v12 = At<f32>(self, 0x8);
            u32 t68 = (u32)((!(v10 == 0.0f)) ? 1 : 0);
            u32 t69 = (u32)((v11 == 0.0f) ? t68 : 0x0u + 1);
            u32 t70 = (u32)((v12 == 0.0f) ? t69 : 0x0u + 1);
            v4f m154;
            v4f m151;
            f32 m150;
            f32 m152;
            if (t70 != 0x1u) {
                m154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m151 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m150 = 0.0f;
                m152 = 0.0f;
            } else {
                f32 t71 = -(v11 * m21);
                f32 t72 = __builtin_elementwise_fma(m20, v12, t71);
                u32 t73 = __builtin_bit_cast(u32, t72);
                v4f m88;
                f32 m89;
                f32 m94;
                f32 m86;
                f32 m87;
                if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                    f32 t74 = -(m50 * v12);
                    f32 t75 = __builtin_elementwise_fma(v11, m46, t74);
                    f32 t76 = -(m46 * v10);
                    f32 t77 = __builtin_elementwise_fma(v12, vgetq_lane_f32(m51, 0), t76);
                    f32 t78 = -(vgetq_lane_f32(m51, 0) * v11);
                    f32 t79 = __builtin_elementwise_fma(v10, m50, t78);
                    f32 t80 = -(v11);
                    f32 t81 = -(v12);
                    f32 t82 = -(v10);
                    f32 t83 = t79 * t80;
                    f32 t84 = __builtin_elementwise_fma(t77, v12, t83);
                    f32 t85 = t75 * t81;
                    f32 t86 = __builtin_elementwise_fma(t79, v10, t85);
                    f32 t87 = t77 * t82;
                    f32 t88 = __builtin_elementwise_fma(t75, v11, t87);
                    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
                    m88 = t89;
                    m89 = t88;
                    m94 = t75;
                    m86 = t77;
                    m87 = t79;
                } else {
                    f32 t90 = -(v12 * vgetq_lane_f32(m19, 0));
                    f32 t91 = __builtin_elementwise_fma(m21, v10, t90);
                    u32 t92 = __builtin_bit_cast(u32, t91);
                    v4f m76;
                    f32 m77;
                    f32 m82;
                    f32 m74;
                    f32 m75;
                    if ((u32)(0x7F800000u & (u32)~t92) == 0) {
                        f32 t93 = -(m50 * v12);
                        f32 t94 = __builtin_elementwise_fma(v11, m46, t93);
                        f32 t95 = -(m46 * v10);
                        f32 t96 = __builtin_elementwise_fma(v12, vgetq_lane_f32(m51, 0), t95);
                        f32 t97 = -(vgetq_lane_f32(m51, 0) * v11);
                        f32 t98 = __builtin_elementwise_fma(v10, m50, t97);
                        f32 t99 = -(v11);
                        f32 t100 = -(v12);
                        f32 t101 = -(v10);
                        f32 t102 = t98 * t99;
                        f32 t103 = __builtin_elementwise_fma(t96, v12, t102);
                        f32 t104 = t94 * t100;
                        f32 t105 = __builtin_elementwise_fma(t98, v10, t104);
                        f32 t106 = t96 * t101;
                        f32 t107 = __builtin_elementwise_fma(t94, v11, t106);
                        v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 1);
                        m76 = t108;
                        m77 = t107;
                        m82 = t94;
                        m74 = t96;
                        m75 = t98;
                    } else {
                        f32 t109 = -(v10 * m20);
                        f32 t110 = __builtin_elementwise_fma(vgetq_lane_f32(m19, 0), v11, t109);
                        u32 t111 = __builtin_bit_cast(u32, t110);
                        v4f m66;
                        f32 m67;
                        f32 m72;
                        f32 m64;
                        f32 m65;
                        if ((u32)(0x7F800000u & (u32)~t111) == 0) {
                            f32 t112 = -(m50 * v12);
                            f32 t113 = __builtin_elementwise_fma(v11, m46, t112);
                            f32 t114 = -(m46 * v10);
                            f32 t115 = __builtin_elementwise_fma(v12, vgetq_lane_f32(m51, 0), t114);
                            f32 t116 = -(vgetq_lane_f32(m51, 0) * v11);
                            f32 t117 = __builtin_elementwise_fma(v10, m50, t116);
                            f32 t118 = -(v11);
                            f32 t119 = -(v12);
                            f32 t120 = -(v10);
                            f32 t121 = t117 * t118;
                            f32 t122 = __builtin_elementwise_fma(t115, v12, t121);
                            f32 t123 = t113 * t119;
                            f32 t124 = __builtin_elementwise_fma(t117, v10, t123);
                            f32 t125 = t115 * t120;
                            f32 t126 = __builtin_elementwise_fma(t113, v11, t125);
                            v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 1);
                            m66 = t127;
                            m67 = t126;
                            m72 = t113;
                            m64 = t115;
                            m65 = t117;
                        } else {
                            f32 t128 = t91 * t91;
                            f32 t129 = __builtin_elementwise_fma(t72, t72, t128);
                            f32 v13 = G_71013BE960;
                            f32 t130 = __builtin_elementwise_fma(t110, t110, t129);
                            v4f m56;
                            f32 m57;
                            f32 m62;
                            f32 m54;
                            f32 m55;
                            if (!(t130 >= v13)) {
                                f32 t131 = -(m50 * v12);
                                f32 t132 = __builtin_elementwise_fma(v11, m46, t131);
                                f32 t133 = -(m46 * v10);
                                f32 t134 = __builtin_elementwise_fma(v12, vgetq_lane_f32(m51, 0), t133);
                                f32 t135 = -(vgetq_lane_f32(m51, 0) * v11);
                                f32 t136 = __builtin_elementwise_fma(v10, m50, t135);
                                f32 t137 = -(v11);
                                f32 t138 = -(v12);
                                f32 t139 = -(v10);
                                f32 t140 = t136 * t137;
                                f32 t141 = __builtin_elementwise_fma(t134, v12, t140);
                                f32 t142 = t132 * t138;
                                f32 t143 = __builtin_elementwise_fma(t136, v10, t142);
                                f32 t144 = t134 * t139;
                                f32 t145 = __builtin_elementwise_fma(t132, v11, t144);
                                v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 1);
                                m56 = t146;
                                m57 = t145;
                                m62 = t132;
                                m54 = t134;
                                m55 = t136;
                            } else {
                                f32 t147 = -(t91 * v12);
                                f32 t148 = __builtin_elementwise_fma(v11, t110, t147);
                                f32 t149 = -(t110 * v10);
                                f32 t150 = __builtin_elementwise_fma(v12, t72, t149);
                                f32 t151 = -(t72 * v11);
                                f32 t152 = __builtin_elementwise_fma(v10, t91, t151);
                                v4f t153 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 1);
                                m56 = t153;
                                m57 = t110;
                                m62 = t148;
                                m54 = t150;
                                m55 = t152;
                            }
                            m66 = m56;
                            m67 = m57;
                            m72 = m62;
                            m64 = m54;
                            m65 = m55;
                        }
                        m76 = m66;
                        m77 = m67;
                        m82 = m72;
                        m74 = m64;
                        m75 = m65;
                    }
                    m88 = m76;
                    m89 = m77;
                    m94 = m82;
                    m86 = m74;
                    m87 = m75;
                }
                u32 t154 = __builtin_bit_cast(u32, vgetq_lane_f32(m88, 0));
                v4f m115;
                f32 m114;
                if ((u32)(0x7F800000u & (u32)~t154) == 0) {
                    m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m114 = 0.0f;
                } else {
                    f32 t155 = vgetq_lane_f32(m88, 1);
                    u32 t156 = __builtin_bit_cast(u32, t155);
                    v4f m109;
                    f32 m108;
                    if ((u32)(0x7F800000u & (u32)~t156) == 0) {
                        m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m108 = 0.0f;
                    } else {
                        u32 t157 = __builtin_bit_cast(u32, m89);
                        v4f m105;
                        f32 m104;
                        if ((u32)(0x7F800000u & (u32)~t157) == 0) {
                            m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m104 = 0.0f;
                        } else {
                            f32 t158 = t155 * t155;
                            f32 t159 = __builtin_elementwise_fma(vgetq_lane_f32(m88, 0), vgetq_lane_f32(m88, 0), t158);
                            f32 v14 = G_71013BE960;
                            f32 t160 = __builtin_elementwise_fma(m89, m89, t159);
                            v4f m101;
                            f32 m100;
                            if (!(t160 >= v14)) {
                                m101 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m100 = 0.0f;
                            } else {
                                f64 t161 = __builtin_bit_cast(f64, (u64)t157);
                                v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(m88), vget_low_f32(m88)), vdup_n_f32(0));
                                v4f t163 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m88), 1));
                                v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t165 = vcombine_f32(vget_low_f32(vaddq_f32(t164, t162)), vdup_n_f32(0));
                                v4f t166 = vcombine_f32(vpadd_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
                                v4f t167 = vcombine_f32(vrsqrte_f32(vget_low_f32(t166)), vdup_n_f32(0));
                                v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                                v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
                                v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                                v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
                                v4f t172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t171)), vdup_n_f32(0));
                                v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
                                v4f t174 = vmulxq_laneq_f32(t163, t173, 0);
                                f32 t175 = vgetq_lane_f32(t174, 2);
                                m101 = t174;
                                m100 = t175;
                            }
                            m105 = m101;
                            m104 = m100;
                        }
                        m109 = m105;
                        m108 = m104;
                    }
                    m115 = m109;
                    m114 = m108;
                }
                u32 t176 = __builtin_bit_cast(u32, m94);
                v4f m141;
                f32 m140;
                if ((u32)(0x7F800000u & (u32)~t176) == 0) {
                    m141 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m140 = 0.0f;
                } else {
                    u32 t177 = __builtin_bit_cast(u32, m86);
                    v4f m133;
                    f32 m132;
                    if ((u32)(0x7F800000u & (u32)~t177) == 0) {
                        m133 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m132 = 0.0f;
                    } else {
                        u32 t178 = __builtin_bit_cast(u32, m87);
                        v4f m126;
                        f32 m125;
                        if ((u32)(0x7F800000u & (u32)~t178) == 0) {
                            m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m125 = 0.0f;
                        } else {
                            f32 t179 = m86 * m86;
                            f32 t180 = __builtin_elementwise_fma(m94, m94, t179);
                            f32 v15 = G_71013BE960;
                            f32 t181 = __builtin_elementwise_fma(m87, m87, t180);
                            v4f m119;
                            f32 m118;
                            if (!(t181 >= v15)) {
                                m119 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m118 = 0.0f;
                            } else {
                                v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m86, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m94, vdupq_n_f32(0), 0), 1);
                                f64 t183 = __builtin_bit_cast(f64, (u64)t178);
                                v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
                                v4f t185 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t183, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t182), 1));
                                v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t183, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t183, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t187 = vcombine_f32(vget_low_f32(vaddq_f32(t186, t184)), vdup_n_f32(0));
                                v4f t188 = vcombine_f32(vpadd_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
                                v4f t189 = vcombine_f32(vrsqrte_f32(vget_low_f32(t188)), vdup_n_f32(0));
                                v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t189)), vdup_n_f32(0));
                                v4f t191 = vcombine_f32(vrsqrts_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
                                v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t191)), vdup_n_f32(0));
                                v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t192)), vdup_n_f32(0));
                                v4f t194 = vcombine_f32(vrsqrts_f32(vget_low_f32(t188), vget_low_f32(t193)), vdup_n_f32(0));
                                v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t194)), vdup_n_f32(0));
                                v4f t196 = vmulxq_laneq_f32(t185, t195, 0);
                                f32 t197 = vgetq_lane_f32(t196, 2);
                                m119 = t196;
                                m118 = t197;
                            }
                            m126 = m119;
                            m125 = m118;
                        }
                        m133 = m126;
                        m132 = m125;
                    }
                    m141 = m133;
                    m140 = m132;
                }
                m154 = m115;
                m151 = m141;
                m150 = m140;
                m152 = m114;
            }
            f32 t198 = vgetq_lane_f32(m154, 1);
            u64 m216;
            if (!(vgetq_lane_f32(m154, 0) == 0.0f)) {
                f32 t199 = vgetq_lane_f32(m151, 1);
                u64 m167;
                if (((m150 == 0.0f) ? t199 == 0.0f : 0) ? vgetq_lane_f32(m151, 0) == 0.0f : 0) {
                    m167 = (u64)(u64)self;
                } else {
                    u32 t200 = (u32)(t70 ^ 0x1u);
                    u64 m160;
                    if (((t200 >> 0) & 1) != 0) {
                        m160 = (u64)(u64)self;
                    } else {
                        At<f32>(locC, 0x0) = vgetq_lane_f32(m154, 0);
                        At<f32>(locC, 0x4) = vgetq_lane_f32(m151, 0);
                        At<f32>(locC, 0x8) = v10;
                        At<f32>(locC, 0xC) = t198;
                        At<f32>(locC, 0x10) = t199;
                        At<f32>(locC, 0x14) = v11;
                        At<f32>(locC, 0x18) = m152;
                        At<f32>(locC, 0x1C) = m150;
                        At<f32>(locC, 0x20) = v12;
                        Floats4f r0 = Fn_RotationToQuat113A7C((locC + 0x0));
                        u64 xj0_0 = JUNK_X(0);
                        At<f32>(a2, 0x50) = r0.f0;
                        At<f32>(a2, 0x54) = r0.f1;
                        At<f32>(a2, 0x58) = r0.f2;
                        At<f32>(a2, 0x5C) = r0.f3;
                        At<u8>(a2, 0x88) = 0x1;
                        m160 = xj0_0;
                    }
                    m167 = m160;
                }
                m216 = m167;
            } else {
                u64 m209;
                if (!(t198 == 0.0f)) {
                    f32 t201 = vgetq_lane_f32(m151, 1);
                    u64 m181;
                    if (((m150 == 0.0f) ? t201 == 0.0f : 0) ? vgetq_lane_f32(m151, 0) == 0.0f : 0) {
                        m181 = (u64)(u64)self;
                    } else {
                        u32 t202 = (u32)(t70 ^ 0x1u);
                        u64 m174;
                        if (((t202 >> 0) & 1) != 0) {
                            m174 = (u64)(u64)self;
                        } else {
                            At<f32>(locC, 0x0) = vgetq_lane_f32(m154, 0);
                            At<f32>(locC, 0x4) = vgetq_lane_f32(m151, 0);
                            At<f32>(locC, 0x8) = v10;
                            At<f32>(locC, 0xC) = t198;
                            At<f32>(locC, 0x10) = t201;
                            At<f32>(locC, 0x14) = v11;
                            At<f32>(locC, 0x18) = m152;
                            At<f32>(locC, 0x1C) = m150;
                            At<f32>(locC, 0x20) = v12;
                            Floats4f r1 = Fn_RotationToQuat113A7C((locC + 0x0));
                            u64 xj1_0 = JUNK_X(0);
                            At<f32>(a2, 0x50) = r1.f0;
                            At<f32>(a2, 0x54) = r1.f1;
                            At<f32>(a2, 0x58) = r1.f2;
                            At<f32>(a2, 0x5C) = r1.f3;
                            At<u8>(a2, 0x88) = 0x1;
                            m174 = xj1_0;
                        }
                        m181 = m174;
                    }
                    m209 = m181;
                } else {
                    u64 m202;
                    if (m152 == 0.0f) {
                        m202 = (u64)(u64)self;
                    } else {
                        f32 t203 = vgetq_lane_f32(m151, 1);
                        u64 m195;
                        if (((m150 == 0.0f) ? t203 == 0.0f : 0) ? vgetq_lane_f32(m151, 0) == 0.0f : 0) {
                            m195 = (u64)(u64)self;
                        } else {
                            u32 t204 = (u32)(t70 ^ 0x1u);
                            u64 m188;
                            if (((t204 >> 0) & 1) != 0) {
                                m188 = (u64)(u64)self;
                            } else {
                                At<f32>(locC, 0x0) = vgetq_lane_f32(m154, 0);
                                At<f32>(locC, 0x4) = vgetq_lane_f32(m151, 0);
                                At<f32>(locC, 0x8) = v10;
                                At<f32>(locC, 0xC) = t198;
                                At<f32>(locC, 0x10) = t203;
                                At<f32>(locC, 0x14) = v11;
                                At<f32>(locC, 0x18) = m152;
                                At<f32>(locC, 0x1C) = m150;
                                At<f32>(locC, 0x20) = v12;
                                Floats4f r2 = Fn_RotationToQuat113A7C((locC + 0x0));
                                u64 xj2_0 = JUNK_X(0);
                                At<f32>(a2, 0x50) = r2.f0;
                                At<f32>(a2, 0x54) = r2.f1;
                                At<f32>(a2, 0x58) = r2.f2;
                                At<f32>(a2, 0x5C) = r2.f3;
                                At<u8>(a2, 0x88) = 0x1;
                                m188 = xj2_0;
                            }
                            m195 = m188;
                        }
                        m202 = m195;
                    }
                    m209 = m202;
                }
                m216 = m209;
            }
            m223 = m216;
        }
        m231 = m223;
    }
    return m231;
}
