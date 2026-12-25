// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));

struct Obj9D4E0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void* Init9D4E0(Obj9D4E0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5);

// 0x710009D4E0
void* Init9D4E0(Obj9D4E0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a2, 0x8);
    f32 v5 = At<f32>(a1, 0x8);
    f32 t1 = v0 - v2;
    f32 t2 = v4 - v5;
    u32 t3 = __builtin_bit_cast(u32, t1);
    u32 t4 = (u32)(0x7F800000u & ~ t3);
    u32 t5 = __builtin_bit_cast(u32, t0);
    u32 t6 = (u32)(0x7F800000u & ~ t5);
    u32 t7 = __builtin_bit_cast(u32, t2);
    u32 t8 = (u32)(0x7F800000u & ~ t7);
    v4f m92;
    v4f m97;
    f32 m93;
    void* m102;
    v4f m96;
    if (((t4 != 0x0u) ? t6 != 0x0u : 0) ? t8 == 0x0u : 1) {
        u64 v6 = At<u64>(G_71013BFD50, 0);  // cold
        u32 v7 = At<u32>(G_71013BFD50, 0x8);  // cold
        At<u64>(a4, 0x0) = v6;  // cold
        At<u32>(a4, 0x8) = v7;  // cold
        m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));  // cold
        m97 = vsetq_lane_f32(-0.0f, vdupq_n_f32(0), 0);  // cold
        m93 = -1.0f;  // cold
        m102 = self;  // cold
        m96 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);  // cold
    } else {
        f32 t9 = t0 * t0;
        f32 t10 = __builtin_elementwise_fma(t1, t1, t9);
        f32 v8 = At<f32>(G_71013BE960, 0);
        f32 t11 = __builtin_elementwise_fma(t2, t2, t10);
        v4f m76;
        v4f m83;
        f32 m77;
        void* m88;
        v4f m81;
        if (!(t11 >= v8)) {
            u64 v9 = At<u64>(G_71013BFD50, 0);  // cold
            u32 v10 = At<u32>(G_71013BFD50, 0x8);  // cold
            At<u64>(a4, 0x0) = v9;  // cold
            At<u32>(a4, 0x8) = v10;  // cold
            m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));  // cold
            m83 = vsetq_lane_f32(-0.0f, vdupq_n_f32(0), 0);  // cold
            m77 = -1.0f;  // cold
            m88 = self;  // cold
            m81 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);  // cold
        } else {
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
            f32 v11 = self->mUnk00;
            f32 t13 = v11 - v2;
            u32 t14 = __builtin_bit_cast(u32, t13);
            f32 m10;
            v4f m13;
            if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                m10 = 1.0f;  // cold
                m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            } else {
                f32 v12 = self->mUnk04;
                f32 t15 = v12 - v3;
                u32 t16 = __builtin_bit_cast(u32, t15);
                f32 m5;
                v4f m7;
                if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                    m5 = 1.0f;  // cold
                    m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                } else {
                    f32 v13 = self->mUnk08;
                    f32 t17 = v13 - v5;
                    u32 t18 = __builtin_bit_cast(u32, t17);
                    f32 m2;
                    v4f m4;
                    if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                        m2 = 1.0f;  // cold
                        m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    } else {
                        f32 t19 = t15 * t15;
                        f32 t20 = __builtin_elementwise_fma(t13, t13, t19);
                        f32 t21 = __builtin_elementwise_fma(t17, t17, t20);
                        f32 m0;
                        v4f m1;
                        if (!(t21 >= v8)) {
                            m0 = 1.0f;  // cold
                            m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        } else {
                            v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 1);
                            m0 = t17;
                            m1 = t22;
                        }
                        m2 = m0;
                        m4 = m1;
                    }
                    m5 = m2;
                    m7 = m4;
                }
                m10 = m5;
                m13 = m7;
            }
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0), vreinterpretq_u64_f32(t12), 1));
            v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(m13), vget_low_f32(m13)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0), vreinterpretq_u64_f32(m13), 1));
            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t37)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vmulxq_laneq_f32(t26, t35, 0);
            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t51 = vmulxq_laneq_f32(t39, t50, 0);
            v4f t52 = vsubq_f32(t49, t51);
            u32 t53 = __builtin_bit_cast(u32, vgetq_lane_f32(t52, 0));
            v4f m31;
            f32 m35;
            if ((u32)(0x7F800000u & (u32)~t53) == 0) {
                m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m35 = 1.0f;
            } else {
                f32 t54 = vgetq_lane_f32(t52, 1);
                u32 t55 = __builtin_bit_cast(u32, t54);
                v4f m25;
                f32 m29;
                if ((u32)(0x7F800000u & (u32)~t55) == 0) {
                    m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m29 = 1.0f;
                } else {
                    f32 t56 = vgetq_lane_f32(t52, 2);
                    u32 t57 = __builtin_bit_cast(u32, t56);
                    v4f m20;
                    f32 m24;
                    if ((u32)(0x7F800000u & (u32)~t57) == 0) {
                        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m24 = 1.0f;
                    } else {
                        f32 t58 = t54 * t54;
                        f32 t59 = __builtin_elementwise_fma(vgetq_lane_f32(t52, 0), vgetq_lane_f32(t52, 0), t58);
                        f32 t60 = __builtin_elementwise_fma(t56, t56, t59);
                        v4f m16;
                        f32 m19;
                        if (!(t60 >= v8)) {
                            m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m19 = 1.0f;
                        } else {
                            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                            v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0), vreinterpretq_u64_f32(t52), 1));
                            v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t64, t61)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                            v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
                            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                            v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
                            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t74 = vmulxq_laneq_f32(t63, t73, 0);
                            f32 t75 = vgetq_lane_f32(t74, 2);
                            m16 = t74;
                            m19 = t75;
                        }
                        m20 = m16;
                        m24 = m19;
                    }
                    m25 = m20;
                    m29 = m24;
                }
                m31 = m25;
                m35 = m29;
            }
            f32 v14 = At<f32>(a3, 0x0);
            f32 t76 = v14 - v0;
            u32 t77 = __builtin_bit_cast(u32, t76);
            f32 m48;
            v4f m49;
            if ((u32)(0x7F800000u & (u32)~t77) == 0) {
                m48 = 1.0f;  // cold
                m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            } else {
                f32 v15 = At<f32>(a3, 0x4);
                f32 t78 = v15 - v1;
                u32 t79 = __builtin_bit_cast(u32, t78);
                f32 m43;
                v4f m44;
                if ((u32)(0x7F800000u & (u32)~t79) == 0) {
                    m43 = 1.0f;  // cold
                    m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                } else {
                    f32 v16 = At<f32>(a3, 0x8);
                    f32 t80 = v16 - v4;
                    u32 t81 = __builtin_bit_cast(u32, t80);
                    f32 m40;
                    v4f m41;
                    if ((u32)(0x7F800000u & (u32)~t81) == 0) {
                        m40 = 1.0f;  // cold
                        m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    } else {
                        f32 t82 = t78 * t78;
                        f32 t83 = __builtin_elementwise_fma(t76, t76, t82);
                        f32 t84 = __builtin_elementwise_fma(t80, t80, t83);
                        f32 m37;
                        v4f m38;
                        if (!(t84 >= v8)) {
                            m37 = 1.0f;  // cold
                            m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        } else {
                            v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 1);
                            m37 = t80;
                            m38 = t85;
                        }
                        m40 = m37;
                        m41 = m38;
                    }
                    m43 = m40;
                    m44 = m41;
                }
                m48 = m43;
                m49 = m44;
            }
            v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m48, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(m49), vget_low_f32(m49)), vdup_n_f32(0));
            v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0), vreinterpretq_u64_f32(m49), 1));
            v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
            v4f t90 = vcombine_f32(vget_low_f32(vaddq_f32(t89, t87)), vdup_n_f32(0));
            v4f t91 = vcombine_f32(vpadd_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
            v4f t92 = vcombine_f32(vrsqrte_f32(vget_low_f32(t91)), vdup_n_f32(0));
            v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
            v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
            v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
            v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
            v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t96)), vdup_n_f32(0));
            v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
            v4f t99 = vmulxq_laneq_f32(t88, t98, 0);
            v4f t100 = vaddq_f32(t49, t99);
            u32 t101 = __builtin_bit_cast(u32, vgetq_lane_f32(t100, 0));
            f32 m71;
            v4f m70;
            if ((u32)(0x7F800000u & (u32)~t101) == 0) {
                m71 = 1.0f;
                m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t102 = vgetq_lane_f32(t100, 1);
                u32 t103 = __builtin_bit_cast(u32, t102);
                f32 m63;
                v4f m62;
                if ((u32)(0x7F800000u & (u32)~t103) == 0) {
                    m63 = 1.0f;
                    m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f32 t104 = vgetq_lane_f32(t100, 2);
                    u32 t105 = __builtin_bit_cast(u32, t104);
                    f32 m58;
                    v4f m57;
                    if ((u32)(0x7F800000u & (u32)~t105) == 0) {
                        m58 = 1.0f;
                        m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        f32 t106 = t102 * t102;
                        f32 t107 = __builtin_elementwise_fma(vgetq_lane_f32(t100, 0), vgetq_lane_f32(t100, 0), t106);
                        f32 t108 = __builtin_elementwise_fma(t104, t104, t107);
                        f32 m53;
                        v4f m52;
                        if (!(t108 >= v8)) {
                            m53 = 1.0f;
                            m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        } else {
                            v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
                            v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t110), 0), vreinterpretq_u64_f32(t100), 1));
                            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                            v4f t113 = vcombine_f32(vget_low_f32(vaddq_f32(t112, t109)), vdup_n_f32(0));
                            v4f t114 = vcombine_f32(vpadd_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                            v4f t115 = vcombine_f32(vrsqrte_f32(vget_low_f32(t114)), vdup_n_f32(0));
                            v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
                            v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
                            v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
                            v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
                            v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t119)), vdup_n_f32(0));
                            v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                            v4f t122 = vmulxq_laneq_f32(t111, t121, 0);
                            f32 t123 = vgetq_lane_f32(t122, 2);
                            m53 = t123;
                            m52 = t122;
                        }
                        m58 = m53;
                        m57 = m52;
                    }
                    m63 = m58;
                    m62 = m57;
                }
                m71 = m63;
                m70 = m62;
            }
            v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(m31)), vdup_n_f32(0));
            v4f t125 = vcombine_f32(vget_low_f32(vmulq_laneq_f32(t38, m31, 1)), vdup_n_f32(0));
            f32 t126 = vgetq_lane_f32(t38, 0) * m35;
            v4f t127 = vcombine_f32(vzip1_f32(vget_low_f32(t124), vget_low_f32(t125)), vdup_n_f32(0));
            f32 t128 = vgetq_lane_f32(t38, 0) * m71;
            At<f32>(a4, 0x8) = t126;
            At<f64>(a4, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t127), 0);
            v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(m70)), vdup_n_f32(0));
            v4f t130 = vcombine_f32(vget_low_f32(vmulq_laneq_f32(t38, m70, 1)), vdup_n_f32(0));
            m76 = t129;
            m83 = t130;
            m77 = t128;
            m88 = self;
            m81 = t38;
        }
        m92 = m76;
        m97 = m83;
        m93 = m77;
        m102 = m88;
        m96 = m81;
    }
    At<f32>(a5, 0x0) = vgetq_lane_f32(m92, 0);
    At<f32>(a5, 0x4) = vgetq_lane_f32(m97, 0);
    At<f32>(a5, 0x8) = m93;
    return m102;
}
