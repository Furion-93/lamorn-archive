// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4C4 __asm__("g_71013BE4C4");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE564 __asm__("g_71013BE564");
extern const f32 G_71013BE73C __asm__("g_71013BE73C");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED34 __asm__("g_71013BED34");
extern const f32 G_71013BEE08 __asm__("g_71013BEE08");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF80 __asm__("g_71013BEF80");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2C8 __asm__("g_71013BF2C8");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const f64 G_71013BF490 __asm__("g_71013BF490");
extern const f64 G_71013BF590 __asm__("g_71013BF590");
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
extern u32 G_7101826D70 __asm__("g_7101826D70");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj135DF64 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xA9];
    u8 mUnk135;  // 0x135
    u8 mPad136[0xE];
    f32 mUnk144;  // 0x144
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
};

u64 Init135DF64(Obj135DF64* self, u64 a1, u8* a2, f32 f0);

// 0x710135DF64
u64 Init135DF64(Obj135DF64* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk88;
    u64 m31;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                if (t3 != 0x2u) {
                    m7 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0x228A335Du) {
                        m0 = 0x0;
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    u32 v6 = (u32)self->mUnk135;
    void* m70;
    if (v6 != 0) {
        m70 = a2;
    } else {
        f32 v7 = At<f32>((void*)m31, 0x42C);
        u32 t4 = __builtin_bit_cast(u32, v7);
        v4f m49;
        v4f m45;
        f32 m48;
        f32 m47;
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
            m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m45 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
            m48 = 0.0f;
            m47 = 0.0f;
        } else {
            f32 v8 = At<f32>((void*)m31, 0x434);
            u32 t5 = __builtin_bit_cast(u32, v8);
            v4f m43;
            v4f m39;
            f32 m42;
            f32 m41;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m39 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
                m42 = 0.0f;
                m41 = 0.0f;
            } else {
                f32 t6 = __builtin_elementwise_fma(v7, v7, 0.0f);
                f32 v9 = G_71013BE960;
                f32 t7 = __builtin_elementwise_fma(v8, v8, t6);
                v4f m37;
                v4f m33;
                f32 m36;
                f32 m35;
                if (!(t7 >= v9)) {
                    m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m33 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
                    m36 = 0.0f;
                    m35 = 0.0f;
                } else {
                    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t9 = __builtin_bit_cast(f64, (u64)t5);
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
                    v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t8), 1));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t10)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vmulxq_laneq_f32(t11, t21, 0);
                    f32 t23 = vgetq_lane_f32(t22, 2);
                    f32 t24 = vgetq_lane_f32(t22, 1);
                    m37 = t22;
                    m33 = t21;
                    m36 = t24;
                    m35 = t23;
                }
                m43 = m37;
                m39 = m33;
                m42 = m36;
                m41 = m35;
            }
            m49 = m43;
            m45 = m39;
            m48 = m42;
            m47 = m41;
        }
        u64 v10 = (u64)(s32)At<u32>((void*)m31, 0x100);
        u64 t25 = (u64)(v10 << 4);
        u64 v11 = At<u64>((void*)m31, 0xF8);
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m49), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m49), 1);
        u64 t26 = (u64)((u8*)v11) + t25;
        u64 v12 = At<u64>((void*)t26, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x188);
        u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32))v14)(v12, vgetq_lane_f32(m45, 0), JUNK_S(1), vgetq_lane_f32(m49, 0), JUNK_S(3));
        u32 v15 = (u32)At<u8>((void*)r1, 0x72);
        void* m62;
        if (v15 != 0) {
            f32 v16 = At<f32>(a2, 0x0);
            f32 t27 = m48 * 0.0f;
            u64 v17 = At<u64>(frame, 0x0);
            u64 v18 = At<u64>(frame, 0x8);
            f32 v19 = At<f32>(a2, 0x8);
            f32 t28 = __builtin_elementwise_fma(v16, __builtin_bit_cast(f32, (u32)v17), t27);
            f32 t29 = __builtin_elementwise_fma(v19, m47, t28);
            f32 t30 = __builtin_bit_cast(f32, (u32)v17) * t29;
            f32 t31 = m48 * t29;
            f32 t32 = m47 * t29;
            f32 t33 = v16 - t30;
            f32 t34 = 0.0f - t31;
            f32 t35 = v19 - t32;
            f32 t36 = t33 * t33;
            f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
            f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
            f32 m52;
            if (!(t38 > 0.0f)) {
                m52 = 0.0f;
            } else {
                v4f t39 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v20 = G_71013BF2E0;
                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t39, 0);
                v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                f32 t49 = t38 * vgetq_lane_f32(t48, 0);
                m52 = t49;
            }
            f32 t50 = __builtin_elementwise_fma(-(v19), __builtin_bit_cast(f32, (u32)v17), t27);
            u64 v21 = self->mUnk30;
            f32 t51 = -(m52);
            f32 t52 = __builtin_elementwise_fma(v16, m47, t50);
            f32 t53 = (t52 >= 0.0f) ? m52 : t51;
            f32 v22 = At<f32>((void*)v21, 0xC8);
            f32 v23 = G_71013BEEAC;
            f32 t54 = t53 / v22;
            f32 t55 = -1.0f - t54;
            f32 t56 = (t55 >= 0.0f) ? -1.0f : t54;
            f32 t57 = t56 + -1.0f;
            f32 v24 = At<f32>(self, 0x140);
            f32 t58 = (t57 >= 0.0f) ? 1.0f : t56;
            f32 t59 = __builtin_fabsf(t58 - v24);
            f32 m56;
            if (!(t59 < v23)) {
                f32 t60 = t58 - v24;
                f32 t61 = f0 * 15.0f;
                f32 t62 = __builtin_elementwise_fma(t60, t61, v24);
                m56 = t62;
            } else {
                m56 = t58;
            }
            At<f32>(self, 0x140) = m56;
            m62 = a2;
        } else {
            At<u32>(self, 0x140) = 0x0;
            m62 = a2;
        }
        m70 = m62;
    }
    u32 v25 = At<u32>((void*)m70, 0x0);
    f32 m108;
    if ((u32)(0x7F800000u & (u32)~v25) == 0) {
        m108 = 0.0f;
    } else {
        u32 v26 = At<u32>((void*)m70, 0x4);
        f32 m100;
        if ((u32)(0x7F800000u & (u32)~v26) == 0) {
            m100 = 0.0f;
        } else {
            u32 v27 = At<u32>((void*)m70, 0x8);
            f32 m92;
            if ((u32)(0x7F800000u & (u32)~v27) == 0) {
                m92 = 0.0f;
            } else {
                f32 t63 = __builtin_bit_cast(f32, v25);
                f32 t64 = __builtin_bit_cast(f32, v26);
                [[gnu::nodebug]] f32 t65 = t64 * t64;
                f32 t66 = __builtin_bit_cast(f32, v27);
                f32 t67 = __builtin_elementwise_fma(t63, t63, t65);
                f32 v28 = G_71013BE960;
                f32 t68 = __builtin_elementwise_fma(t66, t66, t67);
                f32 m84;
                if (t68 >= v28) {
                    f64 v29 = At<f64>((void*)m70, 0x0);
                    v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t70 = __builtin_bit_cast(f64, (u64)v27);
                    v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                    v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t69)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vmulxq_laneq_f32(t71, t81, 0);
                    f32 t83 = vgetq_lane_f32(t82, 1);
                    f32 t84 = -1.0f - t83;
                    f32 t85 = (t84 >= 0.0f) ? -1.0f : t83;
                    f32 t86 = t85 + -1.0f;
                    f32 t87 = (t86 >= 0.0f) ? 1.0f : t85;
                    f32 m75;
                    if ((!(t87 < -1.0f)) ? t87 > 1.0f : 1) {
                        m75 = __builtin_bit_cast(f32, 0x7FC00000u);
                    } else {
                        f32 t88 = __builtin_fabsf(t87);
                        f32 v30 = G_71013BE73C;
                        f32 m72;
                        if (!(t88 <= v30)) {
                            f64 t89 = (f64)t88;
                            f64 v31 = G_71013BF490;
                            f64 t90 = t89 + v31;
                            f64 v32 = G_71013BF2C8;
                            f64 t91 = t90 / v32;
                            f64 v33 = G_71013BF590;
                            f64 t92 = t91 * v33;
                            u32 t93 = (u32)(__builtin_floor(t92) != __builtin_floor(t92) ? 0 : __builtin_floor(t92) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t92) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t92));
                            f64 t94 = __builtin_floor(t92);
                            f64 t95 = __builtin_elementwise_fma(t91, v33, -(t94));
                            u64 t96 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t93 << 3));
                            f64 v34 = At<f64>((void*)t96, 0x0);
                            f64 v35 = At<f64>((void*)t96, 0x8);
                            f64 t97 = v35 - v34;
                            f64 t98 = __builtin_elementwise_fma(t97, t95, v34);
                            f32 t99 = (f32)t98;
                            m72 = t99;
                        } else {
                            f32 t100 = t87 * t87;
                            f32 v36 = G_71013BE9B0;
                            f32 v37 = G_71013BED34;
                            f32 t101 = __builtin_elementwise_fma(t88, v37, v36);
                            f32 t102 = t100 * t88;
                            f32 v38 = G_71013BEE08;
                            f32 t103 = __builtin_elementwise_fma(t102, v38, t101);
                            f32 t104 = t100 * t102;
                            f32 v39 = G_71013BE4C4;
                            f32 t105 = __builtin_elementwise_fma(t104, v39, t103);
                            f32 t106 = t100 * t104;
                            f32 v40 = G_71013BEF80;
                            f32 t107 = __builtin_elementwise_fma(t106, v40, t105);
                            m72 = t107;
                        }
                        f32 v41 = G_71013BED30;
                        f32 t108 = v41 - m72;
                        f32 t109 = (t87 < 0.0f) ? t108 : m72;
                        m75 = t109;
                    }
                    f32 v42 = G_71013BE9B0;
                    f32 t110 = v42 - m75;
                    f32 v43 = G_71013BE4D4;
                    u64 v44 = self->mUnk30;
                    f32 t111 = t110 * v43;
                    f32 v45 = At<f32>((void*)v44, 0x38);
                    f32 v46 = At<f32>((void*)v44, 0x3C);
                    f32 t112 = t111 - v45;
                    f32 t113 = v46 - v45;
                    f32 t114 = t112 / t113;
                    f32 t115 = t114 + -0.5f;
                    f32 t116 = -1.0f - t115;
                    f32 t117 = (t116 >= 0.0f) ? -1.0f : t115;
                    f32 t118 = t117 + -1.0f;
                    f32 t119 = (t118 >= 0.0f) ? 1.0f : t117;
                    m84 = t119;
                } else {
                    m84 = 0.0f;
                }
                m92 = m84;
            }
            m100 = m92;
        }
        m108 = m100;
    }
    f32 v47 = self->mUnk144;
    u32 v48 = G_7101826D70;
    f32 t120 = (v48 == 0x0u) ? 2.0f : 1.0f;
    f32 v49 = G_71013BE564;
    f32 r2 = Fn_powf(v49, t120);
    f32 t121 = 1.0f - r2;
    f32 t122 = m108 - v47;
    u32 v50 = self->mUnk80;
    u64 t123 = (u64)((u64)v50 & 0x1FFFFull);
    f32 t124 = __builtin_elementwise_fma(t122, t121, v47);
    u64 t125 = (u64)((Stride<16>*)(u64)a1 + t123);
    self->mUnk144 = t124;
    u64 t126 = (u64)((u8*)t125) + 0x570160ull;
    u64 v51 = At<u64>((void*)t126, 0x0);
    u64 v52 = At<u64>((void*)v51, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x10);
    u64 r3 = ((u64 (*)(u64, f32, f32))v53)(v51, t124, t122);
    u64 v54 = At<u64>((void*)v51, 0x260);
    u32 v55 = self->mUnk148;
    u64 v56 = At<u64>((void*)v54, 0xF8);
    u64 m113;
    if ((u32)(v55 + 0x1u) == 0) {
        m113 = r3;
    } else {
        f32 v57 = At<f32>(self, 0x140);
        u32 v58 = (u32)At<u16>((void*)v56, 0x16);
        u64 t127 = (u64)(v56 + (u64)v58);
        u64 m111;
        if (((v55 >> 31) & 1) != 0) {
            u32 t128 = __builtin_bit_cast(u32, v57);
            u64 r4 = Fn_RunOpsE56A68(t127, (u64)v55, (u64)t128);
            m111 = r4;
        } else {
            u64 t129 = (u64)(((u64)v55 >> 21) & 0x7);
            u64 t130 = (u64)((u64)v55 & 0x3Full);
            u64 t131 = (u64)&((u64*)(t127))[t129];
            u64 v59 = At<u64>((void*)t131, 0x30);
            u64 t132 = (u64)((u8*)v59) + (t130 << 3);
            u64 v60 = At<u64>((void*)t132, 0x0);
            u32 t133 = (u32)((v55 >> 6) & 0x3FF);
            u64 t134 = (u64)&((f32*)(v60))[(u64)(u32)t133];
            At<f32>((void*)t134, 0x4) = v57;
            m111 = t127;
        }
        m113 = m111;
    }
    u32 v61 = self->mUnk14C;
    if ((u32)(v61 + 0x1u) == 0) {
        return m113;
    } else {
        f32 v62 = self->mUnk144;
        u32 v63 = (u32)At<u16>((void*)v56, 0x16);
        u64 t135 = (u64)(v56 + (u64)v63);
        if (((v61 >> 31) & 1) != 0) {
            u32 t136 = __builtin_bit_cast(u32, v62);
            return Fn_RunOpsE56A68(t135, (u64)v61, (u64)t136);
        } else {
            u64 t137 = (u64)(((u64)v61 >> 21) & 0x7);
            u64 t138 = (u64)((u64)v61 & 0x3Full);
            u64 t139 = (u64)&((u64*)(t135))[t137];
            u64 v64 = At<u64>((void*)t139, 0x30);
            u64 t140 = (u64)((u8*)v64) + (t138 << 3);
            u64 v65 = At<u64>((void*)t140, 0x0);
            u32 t141 = (u32)((v61 >> 6) & 0x3FF);
            u64 t142 = (u64)(v65 + ((u64)(u32)t141 << 2));
            At<f32>((void*)t142, 0x4) = v62;
            return t135;
        }
    }
}
