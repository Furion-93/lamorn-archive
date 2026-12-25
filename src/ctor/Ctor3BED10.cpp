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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj3BED10 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

Floats3f Get3BED10(Obj3BED10* self, u8* a1, u8* a2);

// 0x71003BED10
Floats3f Get3BED10(Obj3BED10* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u32 v0 = At<u32>(self, 0x0);
    void* m79;
    f32 m104;
    f32 m103;
    v4f m101;
    u64 m105;
    if ((u32)(0x7F800000u & (u32)~v0) == 0) {
        m79 = a1;  // cold
        goto tail0;  // cold
    }
    {
        u32 v1 = At<u32>(self, 0x4);
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        u32 v2 = self->mUnk08;
        if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        f32 t0 = __builtin_bit_cast(f32, v0);
        f32 t1 = __builtin_bit_cast(f32, v1);
        f32 t2 = t1 * t1;
        f32 t3 = __builtin_bit_cast(f32, v2);
        f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
        f32 v3 = G_71013BE960;
        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
        if (!(t5 >= v3)) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        u32 v4 = At<u32>(a1, 0x0);
        if ((u32)(0x7F800000u & (u32)~v4) == 0) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        u32 v5 = At<u32>(a1, 0x4);
        if ((u32)(0x7F800000u & (u32)~v5) == 0) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        u32 v6 = At<u32>(a1, 0x8);
        if ((u32)(0x7F800000u & (u32)~v6) == 0) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        f32 t6 = __builtin_bit_cast(f32, v4);
        f32 t7 = __builtin_bit_cast(f32, v5);
        [[gnu::nodebug]] f32 t8 = t7 * t7;
        f32 t9 = __builtin_bit_cast(f32, v6);
        [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t6, t6, t8);
        f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
        if (!(t11 >= v3)) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        f32 v7 = At<f32>(a2, 0x0);
        f32 v8 = G_71013BED30;
        if (v7 > v8) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        f32 t12 = t1 * t7;
        f32 t13 = __builtin_elementwise_fma(t0, t6, t12);
        f32 t14 = __builtin_elementwise_fma(t3, t9, t13);
        f32 t15 = __builtin_fabsf(v7);
        f32 m2;
        if (t15 <= v8) {
            m2 = v7;
        } else {
            f32 v9 = G_71013BEE04;
            f32 v10 = G_71013BEC34;
            f32 v11 = G_71013BE478;
            f32 v12 = G_71013BEB2C;
            f32 t16 = v7 * v9;
            f32 t17 = __builtin_bit_cast(f32, (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16));
            f32 t18 = (f32)__builtin_bit_cast(s32, t17);
            f32 t19 = __builtin_elementwise_fma(t18, v10, v7);
            f32 t20 = t19 + v12;
            f32 t21 = v12 - t19;
            f32 t22 = t19 + v11;
            f32 t23 = t19 + v10;
            f32 t24 = (t21 >= 0.0f) ? t22 : t19;
            f32 t25 = (t20 >= 0.0f) ? t23 : t24;
            m2 = t25;
        }
        f32 t26 = m2 * m2;
        f32 v13 = G_71013BE5A4;
        f32 v14 = G_71013BE69C;
        f32 t27 = __builtin_elementwise_fma(t26, v13, 1.0f);
        f32 t28 = t26 * t26;
        f32 t29 = __builtin_elementwise_fma(t28, v14, t27);
        f32 t30 = t26 * t28;
        f32 v15 = G_71013BE6E4;
        f32 t31 = __builtin_elementwise_fma(t30, v15, t29);
        f32 t32 = t26 * t30;
        f32 v16 = G_71013BEF78;
        f32 t33 = -(t14 * t14);
        f32 t34 = __builtin_elementwise_fma(t32, v16, t31);
        f32 t35 = t14 * t14;
        f32 t36 = (t14 >= 0.0f) ? t35 : t33;
        f32 t37 = t34 * t34;
        f32 t38 = -(t34 * t34);
        f32 t39 = (t34 >= 0.0f) ? t37 : t38;
        [[gnu::nodebug]] f32 t40 = t5 * t39;
        f32 t41 = t11 * t40;
        if (t36 > t41) {
            m79 = a1;  // cold
            goto tail0;  // cold
        }
        f64 v17 = At<f64>(self, 0x0);
        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f64 t43 = __builtin_bit_cast(f64, (u64)v2);
        v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t42)), vdup_n_f32(0));
        v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
        v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
        v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
        v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
        f64 v18 = At<f64>(a1, 0x0);
        f64 t56 = __builtin_bit_cast(f64, (u64)v6);
        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), 1));
        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f32 t60 = vgetq_lane_f32(t55, 2);
        v4f t61 = vcombine_f32(vget_low_f32(vaddq_f32(t59, t57)), vdup_n_f32(0));
        f32 t62 = vgetq_lane_f32(t55, 1);
        v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
        v4f t71 = vmulxq_laneq_f32(t58, t70, 0);
        f32 t72 = vgetq_lane_f32(t71, 1);
        f32 t73 = -(t72);
        f32 t74 = vgetq_lane_f32(t71, 2);
        f32 t75 = t73 * vgetq_lane_f32(t55, 2);
        f32 t76 = __builtin_elementwise_fma(t74, vgetq_lane_f32(t55, 1), t75);
        f32 t77 = -(t74);
        f32 t78 = t77 * vgetq_lane_f32(t55, 0);
        f32 t79 = __builtin_elementwise_fma(vgetq_lane_f32(t71, 0), vgetq_lane_f32(t55, 2), t78);
        f32 t80 = -(vgetq_lane_f32(t71, 0));
        u32 t81 = __builtin_bit_cast(u32, t76);
        f32 t82 = t80 * vgetq_lane_f32(t55, 1);
        f32 t83 = __builtin_elementwise_fma(t72, vgetq_lane_f32(t55, 0), t82);
        u32 t84 = (u32)(0x7F800000u & ~ t81);
        u32 t85 = __builtin_bit_cast(u32, t79);
        u32 t86 = (u32)(0x7F800000u & ~ t85);
        u32 t87 = __builtin_bit_cast(u32, t83);
        u32 t88 = (u32)(0x7F800000u & ~ t87);
        f32 m53;
        f32 m52;
        v4f m50;
        u64 m54;
        if (((t84 != 0x0u) ? t86 != 0x0u : 0) ? t88 == 0x0u : 1) {
            m53 = t62;
            m52 = t60;
            m50 = t55;
            m54 = (u64)(u64)self;
        } else {
            f32 t89 = t79 * t79;
            f32 t90 = __builtin_elementwise_fma(t76, t76, t89);
            f32 t91 = __builtin_elementwise_fma(t83, t83, t90);
            f32 m22;
            f32 m21;
            v4f m19;
            u64 m23;
            if (!(t91 >= v3)) {
                m22 = t62;
                m21 = t60;
                m19 = t55;
                m23 = (u64)(u64)self;
            } else {
                v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 1);
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 1);
                v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                v4f t95 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t93), 0), vreinterpretq_u64_f32(t92), 1));
                v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                v4f t97 = vcombine_f32(vget_low_f32(vaddq_f32(t96, t94)), vdup_n_f32(0));
                v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
                v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
                v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                f32 t106 = -(t62);
                v4f t107 = vmulxq_laneq_f32(t95, t105, 0);
                f32 t108 = t106 * vgetq_lane_f32(t107, 2);
                f32 t109 = -(t60);
                f32 t110 = __builtin_elementwise_fma(t60, vgetq_lane_f32(t107, 1), t108);
                f32 t111 = t109 * vgetq_lane_f32(t107, 0);
                f32 t112 = -(vgetq_lane_f32(t55, 0));
                f32 t113 = t112 * vgetq_lane_f32(t107, 1);
                f32 t114 = __builtin_elementwise_fma(t62, vgetq_lane_f32(t107, 0), t113);
                f32 t115 = __builtin_elementwise_fma(vgetq_lane_f32(t55, 0), vgetq_lane_f32(t107, 2), t111);
                f32 r0 = Fn_cosf(v7);
                u64 v19 = At<u64>(frame, 0x0);
                u64 v20 = At<u64>(frame, 0x8);
                f32 t116 = t62 * r0;
                f32 t117 = t60 * r0;
                f32 t118 = __builtin_bit_cast(f32, (u32)v19) * r0;
                f32 v21 = At<f32>(a2, 0x0);
                f32 r1 = Fn_sinf(v21);
                u64 xj1_0 = JUNK_X(0);
                f32 t119 = t110 * r1;
                f32 t120 = t115 * r1;
                f32 t121 = t114 * r1;
                f32 t122 = t118 + t119;
                f32 t123 = t116 + t120;
                f32 t124 = t117 + t121;
                m22 = t123;
                m21 = t124;
                m19 = vsetq_lane_f32(t122, vdupq_n_f32(0), 0);
                m23 = xj1_0;
            }
            m53 = m22;
            m52 = m21;
            m50 = m19;
            m54 = m23;
        }
        m104 = m53;
        m103 = m52;
        m101 = m50;
        m105 = m54;
        goto tail3;
    }
    tail0:;
    {
        f32 v22 = At<f32>((void*)m79, 0x0);
        f32 v23 = At<f32>((void*)m79, 0x4);
        f32 v24 = At<f32>((void*)m79, 0x8);
        m104 = v23;
        m103 = v24;
        m101 = vsetq_lane_f32(v22, vdupq_n_f32(0), 0);
        m105 = (u64)(u64)self;
    }
    tail3:;
    return {vgetq_lane_f32(m101, 0), m104, m103};
}
