// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE734[] __asm__("g_71013BE734") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013D6B64[] __asm__("g_71013D6B64");
Floats3f Fn_71007A1F9C(void*, void*) __asm__("Fn_71007A1F9C");
Floats3f Fn_71007A2500(void*, u64, void*, void*, u64, f32) __asm__("Fn_71007A2500");
Result Fn_Init7A202C(void*, u64, void*, void*, u64, u64) __asm__("_Z10Init7A202CP9Obj7A202CmmPhmm");
Floats3f Fn_Init7A28DC(void*, void*, void*) __asm__("_Z10Init7A28DCP9Obj7A28DCPhS1_");

struct Obj7A1A48 {
    u8 mData[1];
};

struct Ret7A1A48 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x3];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    u32 mUnk3C;  // 0x3C
};

Ret7A1A48 Init7A1A48(Obj7A1A48* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5);

// 0x71007A1A48
Ret7A1A48 Init7A1A48(Obj7A1A48* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5) {
    alignas(16) u8 frame[0x170];
    Ret7A1A48 ret;
    Floats3f r0 = Fn_71007A1F9C(self, a4);
    At<f32>(frame, 0xBC) = r0.f0;
    At<f32>(frame, 0xC0) = r0.f1;
    At<f32>(frame, 0xC4) = r0.f2;
    Floats3f r1 = Fn_Init7A28DC(a4, a3, (frame + 0xBC));
    f32 v0 = At<f32>(G_71013BEA10, 0);
    Floats3f r2 = Fn_71007A2500(self, a1, a2, a3, a5, v0);
    f32 v1 = At<f32>(a3, 0x0);
    f32 v2 = At<f32>(a3, 0x4);
    f32 v3 = At<f32>(a3, 0x8);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<f32>(frame, 0xB0) = r2.f0;
    At<f32>(frame, 0xB4) = r2.f1;
    At<f32>(frame, 0xB8) = r2.f2;
    f32 t1 = v2 - r2.f1;
    f32 t2 = v1 - r2.f0;
    f32 t3 = v3 - r2.f2;
    f32 t4 = t2 * t2;
    f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
    f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
    f32 m2;
    if (!(t6 > 0.0f)) {
        m2 = 0.0f;
    } else {
        f64 v4 = At<f64>(G_71013BF2E0, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
        f32 t16 = t6 * vgetq_lane_f32(t15, 0);
        m2 = t16;
    }
    f32 t17 = r2.f0 - r1.f0;
    f32 t18 = r2.f1 - r1.f1;
    f32 t19 = r2.f2 - r1.f2;
    f32 t20 = t17 * t17;
    f32 t21 = __builtin_elementwise_fma(t18, t18, t20);
    f32 t22 = __builtin_elementwise_fma(t19, t19, t21);
    f32 m4;
    if (!(t22 > 0.0f)) {
        m4 = 0.0f;
    } else {
        f64 v5 = At<f64>(G_71013BF2E0, 0);
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
        f32 t32 = t22 * vgetq_lane_f32(t31, 0);
        m4 = t32;
    }
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    new ((frame + 0x80)) Result(Fn_Init7A202C(self, a1, a2, a3, 0x1, a5));
    f32 v6 = At<f32>(frame, 0x98);
    f32 v7 = At<f32>(frame, 0x9C);
    f32 v8 = At<f32>(frame, 0xA0);
    At<f32>(frame, 0xC) = r1.f1;
    f32 t33 = v7 - r1.f1;
    f32 t34 = v6 - r1.f0;
    f32 t35 = v8 - r1.f2;
    f32 t36 = t34 * t34;
    f32 t37 = __builtin_elementwise_fma(t33, t33, t36);
    f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
    f32 m8;
    if (!(t38 > 0.0f)) {
        m8 = 0.0f;
    } else {
        u64 v9 = At<u64>(frame, 0x10);
        u64 v10 = At<u64>(frame, 0x18);
        f64 v11 = At<f64>(G_71013BF2E0, 0);
        v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0);
        v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t43)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t45)), vdup_n_f32(0));
        v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t46)), vdup_n_f32(0));
        f32 t48 = t38 * vgetq_lane_f32(t47, 0);
        m8 = t48;
    }
    f32 v12 = At<f32>(frame, 0xAC);
    new ((frame + 0x50)) Result(Fn_Init7A202C(self, a1, a2, a3, 0x3, a5));
    f32 v13 = At<f32>(frame, 0xC);
    f32 v14 = At<f32>(frame, 0x7C);
    f32 v15 = At<f32>(frame, 0x68);
    f32 v16 = At<f32>(frame, 0x6C);
    f32 t49 = v16 - v13;
    f32 v17 = At<f32>(frame, 0x70);
    f32 t50 = v15 - r1.f0;
    f32 t51 = v17 - r1.f2;
    f32 t52 = t50 * t50;
    f32 t53 = __builtin_elementwise_fma(t49, t49, t52);
    f32 t54 = __builtin_elementwise_fma(t51, t51, t53);
    f32 m11;
    if (!(t54 > 0.0f)) {
        m11 = 0.0f;
    } else {
        u64 v18 = At<u64>(frame, 0x10);
        u64 v19 = At<u64>(frame, 0x18);
        f64 v20 = At<f64>(G_71013BF2E0, 0);
        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
        v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t56)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t56, t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t56, t61)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t62)), vdup_n_f32(0));
        f32 t64 = t54 * vgetq_lane_f32(t63, 0);
        m11 = t64;
    }
    At<f32>(frame, 0x4) = v12;
    At<f32>(frame, 0x8) = m2;
    f32 t65 = m2 * m2;
    f32 t66 = m4 * m4;
    f32 t67 = v12 * v12;
    f32 t68 = m8 * m8;
    At<f32>(frame, 0x0) = v14;
    f32 t69 = v14 * v14;
    f32 t70 = m11 * m11;
    new ((frame + 0x20)) Result(Fn_Init7A202C(self, a1, a2, a3, 0x2, a5));
    f32 v21 = At<f32>(frame, 0x3C);
    f32 v22 = At<f32>(frame, 0x40);
    f32 t71 = v22 - r1.f2;
    f32 v23 = At<f32>(frame, 0x38);
    f32 v24 = At<f32>(frame, 0xC);
    f32 v25 = At<f32>(frame, 0x4C);
    f32 t72 = v23 - r1.f0;
    f32 t73 = v21 - v24;
    f32 t74 = v25 * v25;
    f32 t75 = t72 * t72;
    f32 t76 = __builtin_elementwise_fma(t73, t73, t75);
    f32 t77 = __builtin_elementwise_fma(t71, t71, t76);
    f32 m13;
    if (!(t77 > 0.0f)) {
        m13 = 0.0f;  // cold
    } else {
        u64 v26 = At<u64>(frame, 0x10);
        u64 v27 = At<u64>(frame, 0x18);
        f64 v28 = At<f64>(G_71013BF2E0, 0);
        v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
        v4f t79 = vcombine_f32(vget_low_f32(vmaxq_f32(t78, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t80 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t79)), vdup_n_f32(0));
        v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t80)), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t79, t81)), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t82)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t79, t84)), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t85)), vdup_n_f32(0));
        f32 t87 = t77 * vgetq_lane_f32(t86, 0);
        m13 = t87;
    }
    f32 t88 = m13 * m13;
    f32 t89 = t65 + t66;
    u32 v29 = (u32)At<u8>(a4, 0x0);
    f32 t90 = t67 + t68;
    f32 t91 = t69 + t70;
    f32 t92 = t74 + t88;
    f32 m21;
    f32 m20;
    f32 m19;
    if (v29 > 0x3u) {
        f32 v30 = At<f32>(frame, 0x8);
        m21 = 3.4028234663852886e+38f;
        m20 = 3.4028234663852886e+38f;
        m19 = v30;
    } else {
        f32 v31 = At<f32>(frame, 0x8);
        f32 m18;
        f32 m17;
        switch (v29) {
        case 0:
            {
                m18 = t65;
                m17 = t89;
            }
            break;
        case 1:
            {
                m18 = t67;
                m17 = t90;
            }
            break;
        case 3:
            {
                m18 = t69;
                m17 = t91;
            }
            break;
        case 2:
            {
                m18 = t74;
                m17 = t92;
            }
            break;
        }
        m21 = m18;
        m20 = m17;
        m19 = v31;
    }
    f32 v32 = At<f32>(G_71013BE734, 0);
    u32 t93 = (u32)((t65 < m21) ? 1 : 0);
    f32 t94 = m20 * v32;
    u32 t95 = (u32)((t89 < t94) ? 1 : 0);
    f32 t96 = ((u32)(t93 & t95) != 0) ? t89 : m20;
    f32 t97 = ((u32)(t93 & t95) != 0) ? t65 : m21;
    u32 t98 = (u32)(((u32)(t93 & t95) != 0) ? 0x0u : v29);
    f32 t99 = t96 * v32;
    u32 t100 = (u32)((t67 < t97) ? 1 : 0);
    u32 t101 = (u32)((t90 < t99) ? 1 : 0);
    f32 t102 = ((u32)(t100 & t101) != 0) ? t90 : t96;
    f32 t103 = ((u32)(t100 & t101) != 0) ? t67 : t97;
    u32 t104 = (u32)(((u32)(t100 & t101) == 0) ? t98 : 0x0u + 1);
    f32 t105 = t102 * v32;
    u32 t106 = (u32)((t69 < t103) ? 1 : 0);
    u32 t107 = (u32)((t91 < t105) ? 1 : 0);
    f32 t108 = ((u32)(t106 & t107) != 0) ? t91 : t102;
    u32 t109 = (u32)(((u32)(t106 & t107) != 0) ? 0x3u : t104);
    f32 t110 = ((u32)(t106 & t107) != 0) ? t69 : t103;
    f32 t111 = t108 * v32;
    f32 v34 = At<f32>(frame, 0x4);
    u32 t112 = (u32)(((t92 < t111) ? t74 < t110 : 0) ? 0x2u : t109);
    u64 t113 = (u64)((t112 == 0x3u) ? (u64)(u64)((frame + 0x74)) : (u64)(u64)((frame + 0x44)));
    u64 t114 = (u64)((t112 == 0x3u) ? (u64)(u64)((frame + 0x68)) : (u64)(u64)((frame + 0x38)));
    f32 t115 = v25;
    if ((t112 == 0x3u))  // cold
        t115 = (f32)(At<f32>(frame, 0x0));  // cold
    u64 t116 = (u64)((t112 == 0x3u) ? (u64)(u64)((frame + 0x78)) : (u64)(u64)((frame + 0x48)));
    u64 t117 = (u64)((t112 == 0x3u) ? (u64)(u64)((frame + 0x50)) : (u64)(u64)((frame + 0x20)));
    u64 t118 = (u64)((t112 == 0x3u) ? (u64)(u64)((frame + 0x5C)) : (u64)(u64)((frame + 0x2C)));
    u64 t119 = (u64)((t112 == 0x1u) ? (u64)(u64)((frame + 0xA4)) : t113);
    u64 t120 = (u64)((t112 == 0x1u) ? (u64)(u64)((frame + 0x98)) : t114);
    f32 t121 = (t112 == 0x1u) ? v34 : t115;
    f32 v35 = At<f32>((void*)t119, 0x0);
    u64 v36 = At<u64>(a2, 0x0);
    u64 t122 = (u64)((t112 == 0x1u) ? (u64)(u64)((frame + 0xA8)) : t116);
    u64 t123 = (u64)((t112 == 0x1u) ? (u64)(u64)((frame + 0x80)) : t117);
    f32 v37 = At<f32>((void*)t122, 0x0);
    ret.mUnk00 = (u8)t112;
    u32 v38 = At<u32>(a2, 0x8);
    ret.mUnk10 = v36;
    u64 t124 = (u64)((t112 == 0x1u) ? (u64)(u64)((frame + 0x8C)) : t118);
    ret.mUnk18 = v38;
    u64 t125 = (u64)((t112 == 0x0u) ? (u64)(u64)G_71013BFA7C : t123);
    f32 t126 = (t112 == 0x0u) ? m19 : t121;
    f32 t127 = (t112 == 0x0u) ? 0.0f : v35;
    f32 t128 = (t112 == 0x0u) ? 0.0f : v37;
    u32 v39 = At<u32>((void*)t125, 0x8);
    u64 v40 = At<u64>((void*)t125, 0x0);
    ret.mUnk04 = t126;
    ret.mUnk08 = t127;
    ret.mUnk0C = t128;
    At<u64>(&ret, 0x1C) = v40;
    u64 t129 = (u64)((t112 == 0x0u) ? (u64)(u64)G_71013BFA7C : t124);
    ret.mUnk24 = v39;
    u32 v41 = At<u32>((void*)t129, 0x8);
    u64 v42 = At<u64>((void*)t129, 0x0);
    ret.mUnk30 = v41;
    ret.mUnk28 = v42;
    u64 t130 = (u64)((t112 == 0x0u) ? (u64)(u64)((frame + 0xB0)) : t120);
    u64 v43 = At<u64>((void*)t130, 0x0);
    u32 v44 = At<u32>((void*)t130, 0x8);
    At<u64>(&ret, 0x34) = v43;
    ret.mUnk3C = v44;
    return ret;
}
