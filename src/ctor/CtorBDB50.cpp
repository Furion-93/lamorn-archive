// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_InitBE1A4(void*) __asm__("_Z9InitBE1A4P8ObjBE1A4");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjBDB50 {
    u8 mData[1];
};

struct RetBDB50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
};

RetBDB50 InitBDB50(ObjBDB50* self, u32 a1, u32 a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x71000BDB50
RetBDB50 InitBDB50(ObjBDB50* self, u32 a1, u32 a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    alignas(16) u8 frame[0x90];
    RetBDB50 ret;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    if ((((u32)(u64)(u64)self >> 0) & 1) != 0) {
        f32 t1 = __builtin_fabsf(f0);
        if (t1 < 1.1920928955078125e-07f) {
            Fn_memcpy(&ret, a4, 0x24);
            return ret;
        } else {
            u32 v0 = At<u32>(a5, 0x0);
            f32 m62;
            f32 m61;
            f32 m64;
            f32 m65;
            u64 m66;
            if ((u32)(0x7F800000u & (u32)~v0) == 0) {
                m62 = 0.0f;
                m61 = 0.0f;
                m64 = 0.0f;
                m65 = 1.0f;
                m66 = (u64)(u64)self;
            } else {
                u32 v1 = At<u32>(a5, 0x4);
                f32 m54;
                f32 m53;
                f32 m56;
                f32 m57;
                u64 m58;
                if ((u32)(0x7F800000u & (u32)~v1) == 0) {
                    m54 = 0.0f;
                    m53 = 0.0f;
                    m56 = 0.0f;
                    m57 = 1.0f;
                    m58 = (u64)(u64)self;
                } else {
                    u32 v2 = At<u32>(a5, 0x8);
                    f32 m46;
                    f32 m45;
                    f32 m48;
                    f32 m49;
                    u64 m50;
                    if ((u32)(0x7F800000u & (u32)~v2) == 0) {
                        m46 = 0.0f;
                        m45 = 0.0f;
                        m48 = 0.0f;
                        m49 = 1.0f;
                        m50 = (u64)(u64)self;
                    } else {
                        f32 t2 = __builtin_bit_cast(f32, v0);
                        f32 t3 = __builtin_bit_cast(f32, v1);
                        [[gnu::nodebug]] f32 t4 = t3 * t3;
                        f32 t5 = __builtin_bit_cast(f32, v2);
                        [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(t2, t2, t4);
                        f32 v3 = G_71013BE960;
                        f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
                        f32 m38;
                        f32 m37;
                        f32 m40;
                        f32 m41;
                        u64 m42;
                        if (!(t7 >= v3)) {
                            m38 = 0.0f;
                            m37 = 0.0f;
                            m40 = 0.0f;
                            m41 = 1.0f;
                            m42 = (u64)(u64)self;
                        } else {
                            f64 v4 = At<f64>(a5, 0x0);
                            f64 t8 = __builtin_bit_cast(f64, (u64)v2);
                            v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f32 t10 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)), 1);
                            v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
                            v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t9)), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                            v4f t22 = vmulxq_laneq_f32(t11, t21, 0);
                            u32 t23 = __builtin_bit_cast(u32, vgetq_lane_f32(t22, 0));
                            v4f m29;
                            f32 m24;
                            f32 m23;
                            if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m24 = 0.0f;
                                m23 = 0.0f;
                            } else {
                                f32 t24 = vgetq_lane_f32(t22, 1);
                                u32 t25 = __builtin_bit_cast(u32, t24);
                                v4f m20;
                                f32 m15;
                                f32 m14;
                                if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m15 = 0.0f;
                                    m14 = 0.0f;
                                } else {
                                    f32 t26 = vgetq_lane_f32(t22, 2);
                                    u32 t27 = __builtin_bit_cast(u32, t26);
                                    v4f m13;
                                    f32 m8;
                                    f32 m7;
                                    if ((u32)(0x7F800000u & (u32)~t27) == 0) {
                                        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m8 = 0.0f;
                                        m7 = 0.0f;
                                    } else {
                                        f32 t28 = t24 * t24;
                                        f32 t29 = __builtin_elementwise_fma(vgetq_lane_f32(t22, 0), vgetq_lane_f32(t22, 0), t28);
                                        f32 t30 = __builtin_elementwise_fma(t26, t26, t29);
                                        v4f m6;
                                        f32 m1;
                                        f32 m0;
                                        if (!(t30 >= v3)) {
                                            m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1 = 0.0f;
                                            m0 = 0.0f;
                                        } else {
                                            f64 t31 = __builtin_bit_cast(f64, (u64)t27);
                                            v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                                            v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t22), 1));
                                            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t32)), vdup_n_f32(0));
                                            v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                                            v4f t37 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t36)), vdup_n_f32(0));
                                            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
                                            v4f t39 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t36, t38)), vdup_n_f32(0));
                                            v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t39)), vdup_n_f32(0));
                                            v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
                                            v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t36, t41)), vdup_n_f32(0));
                                            v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t42)), vdup_n_f32(0));
                                            v4f t44 = vmulxq_laneq_f32(t33, t43, 0);
                                            f32 t45 = vgetq_lane_f32(t44, 2);
                                            f32 t46 = vgetq_lane_f32(t44, 1);
                                            m6 = t44;
                                            m1 = t45;
                                            m0 = t46;
                                        }
                                        m13 = m6;
                                        m8 = m1;
                                        m7 = m0;
                                    }
                                    m20 = m13;
                                    m15 = m8;
                                    m14 = m7;
                                }
                                m29 = m20;
                                m24 = m15;
                                m23 = m14;
                            }
                            f32 t47 = __builtin_elementwise_fma(t10, t10, vgetq_lane_f32(t9, 0));
                            f32 t48 = __builtin_elementwise_fma(t5, t5, t47);
                            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m29), 0);
                            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m29), 1);
                            f32 m35;
                            if (!(t48 > 0.0f)) {
                                m35 = 0.0f;
                            } else {
                                u64 v5 = At<u64>(frame, 0x10);
                                u64 v6 = At<u64>(frame, 0x18);
                                f64 v7 = G_71013BF2E0;
                                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 0);
                                v4f t50 = vcombine_f32(vget_low_f32(vmaxq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t50)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t51)), vdup_n_f32(0));
                                v4f t53 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t52)), vdup_n_f32(0));
                                v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t53)), vdup_n_f32(0));
                                v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                                v4f t56 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t55)), vdup_n_f32(0));
                                v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t56)), vdup_n_f32(0));
                                f32 t58 = t48 * vgetq_lane_f32(t57, 0);
                                f32 t59 = t58 * 0.5f;
                                m35 = t59;
                            }
                            f32 r1 = Fn_cosf(m35);
                            f32 r2 = Fn_sinf(m35);
                            u64 v8 = At<u64>(frame, 0x0);
                            u64 v9 = At<u64>(frame, 0x8);
                            f32 t60 = m24 * r2;
                            f32 t61 = __builtin_bit_cast(f32, (u32)v8) * r2;
                            f32 t62 = m23 * r2;
                            m38 = t61;
                            m37 = t62;
                            m40 = t60;
                            m41 = r1;
                            m42 = 0x0;
                        }
                        m46 = m38;
                        m45 = m37;
                        m48 = m40;
                        m49 = m41;
                        m50 = m42;
                    }
                    m54 = m46;
                    m53 = m45;
                    m56 = m48;
                    m57 = m49;
                    m58 = m50;
                }
                m62 = m54;
                m61 = m53;
                m64 = m56;
                m65 = m57;
                m66 = m58;
            }
            f32 t63 = m62 + m62;
            f32 t64 = m61 + m61;
            f32 t65 = m64 + m64;
            f32 t66 = m62 * t63;
            f32 t67 = m61 * t63;
            f32 t68 = m61 * t64;
            f32 t69 = m65 * t63;
            f32 t70 = t64 * m65;
            f32 t71 = m65 * t65;
            f32 t72 = t63 * m64;
            f32 t73 = t64 * m64;
            f32 t74 = m64 * t65;
            f32 t75 = 1.0f - t68;
            f32 t76 = 1.0f - t66;
            f32 t77 = t67 - t71;
            f32 t78 = t70 + t72;
            f32 t79 = t67 + t71;
            f32 t80 = t73 - t69;
            f32 t81 = t72 - t70;
            f32 t82 = t69 + t73;
            f32 t83 = t75 - t74;
            f32 t84 = t76 - t74;
            f32 t85 = t76 - t68;
            ret.mUnk08 = t78;
            ret.mUnk18 = t81;
            ret.mUnk10 = t84;
            f32 m103;
            f32 m87;
            f32 m91;
            f32 m101;
            f32 m102;
            f32 m100;
            f32 m92;
            f32 m90;
            f32 m88;
            if ((((u32)a2 >> 0) & 1) != 0) {
                f32 v10 = At<f32>(a3, 0x0);
                f32 v11 = At<f32>(a3, 0x4);
                f32 v12 = At<f32>(a3, 0x20);
                f32 v13 = At<f32>(a3, 0x8);
                f32 v14 = At<f32>(a3, 0xC);
                f32 t86 = v14 * t77;
                f32 v15 = At<f32>(a3, 0x10);
                f32 v16 = At<f32>(a3, 0x14);
                f32 t87 = __builtin_elementwise_fma(t83, v10, t86);
                f32 v17 = At<f32>(a3, 0x18);
                f32 v18 = At<f32>(a3, 0x1C);
                f32 t88 = v15 * t77;
                f32 t89 = __builtin_elementwise_fma(t83, v11, t88);
                f32 t90 = v16 * t77;
                f32 t91 = __builtin_elementwise_fma(t83, v13, t90);
                f32 t92 = v14 * t84;
                f32 t93 = __builtin_elementwise_fma(t79, v10, t92);
                f32 t94 = v15 * t84;
                f32 t95 = __builtin_elementwise_fma(t79, v11, t94);
                f32 t96 = v16 * t84;
                f32 t97 = __builtin_elementwise_fma(t79, v13, t96);
                f32 t98 = v14 * t82;
                f32 t99 = __builtin_elementwise_fma(t81, v10, t98);
                f32 t100 = v15 * t82;
                f32 t101 = __builtin_elementwise_fma(t81, v11, t100);
                f32 t102 = v16 * t82;
                f32 t103 = __builtin_elementwise_fma(t81, v13, t102);
                f32 t104 = __builtin_elementwise_fma(t78, v17, t87);
                f32 t105 = __builtin_elementwise_fma(t78, v18, t89);
                ret.mUnk00 = t104;
                ret.mUnk04 = t105;
                f32 t106 = __builtin_elementwise_fma(t80, v17, t93);
                f32 t107 = __builtin_elementwise_fma(t78, v12, t91);
                f32 t108 = __builtin_elementwise_fma(t80, v18, t95);
                f32 t109 = __builtin_elementwise_fma(t80, v12, t97);
                f32 t110 = __builtin_elementwise_fma(t85, v17, t99);
                f32 t111 = __builtin_elementwise_fma(t85, v18, t101);
                f32 t112 = __builtin_elementwise_fma(t85, v12, t103);
                ret.mUnk0C = t106;
                m103 = t106;
                m87 = t104;
                m91 = t108;
                m101 = t105;
                m102 = t109;
                m100 = t107;
                m92 = t110;
                m90 = t111;
                m88 = t112;
            } else {
                f32 v19 = At<f32>(a4, 0x0);
                f32 v20 = At<f32>(a4, 0x4);
                f32 m84;
                f32 m68;
                f32 m71;
                f32 m82;
                f32 m83;
                f32 m81;
                f32 m72;
                f32 m70;
                f32 m69;
                if ((((u32)a1 >> 0) & 1) == 0) {
                    f32 v21 = At<f32>(a4, 0x8);
                    f32 v22 = At<f32>(a4, 0xC);
                    f32 t113 = t77 * v22;
                    f32 v23 = At<f32>(a4, 0x10);
                    f32 v24 = At<f32>(a4, 0x14);
                    f32 t114 = __builtin_elementwise_fma(t83, v19, t113);
                    f32 v25 = At<f32>(a4, 0x18);
                    f32 v26 = At<f32>(a4, 0x1C);
                    f32 t115 = t77 * v24;
                    f32 v27 = At<f32>(a4, 0x20);
                    f32 t116 = t77 * v23;
                    f32 t117 = __builtin_elementwise_fma(t83, v20, t116);
                    f32 t118 = __builtin_elementwise_fma(t83, v21, t115);
                    f32 t119 = t84 * v22;
                    f32 t120 = __builtin_elementwise_fma(t79, v19, t119);
                    f32 t121 = __builtin_elementwise_fma(t78, v25, t114);
                    f32 t122 = t84 * v24;
                    f32 t123 = __builtin_elementwise_fma(t79, v21, t122);
                    f32 t124 = __builtin_elementwise_fma(t80, v25, t120);
                    f32 t125 = t84 * v23;
                    f32 t126 = __builtin_elementwise_fma(t79, v20, t125);
                    f32 t127 = __builtin_elementwise_fma(t78, v26, t117);
                    f32 t128 = __builtin_elementwise_fma(t78, v27, t118);
                    f32 t129 = __builtin_elementwise_fma(t80, v27, t123);
                    f32 t130 = __builtin_elementwise_fma(t80, v26, t126);
                    f32 t131 = t82 * v22;
                    f32 t132 = __builtin_elementwise_fma(t81, v19, t131);
                    f32 t133 = __builtin_elementwise_fma(t85, v25, t132);
                    f32 t134 = t82 * v23;
                    f32 t135 = __builtin_elementwise_fma(t81, v20, t134);
                    f32 t136 = t82 * v24;
                    f32 t137 = __builtin_elementwise_fma(t81, v21, t136);
                    ret.mUnk00 = t121;
                    f32 t138 = __builtin_elementwise_fma(t85, v26, t135);
                    f32 t139 = __builtin_elementwise_fma(t85, v27, t137);
                    m84 = t124;
                    m68 = t121;
                    m71 = t130;
                    m82 = t127;
                    m83 = t129;
                    m81 = t128;
                    m72 = t133;
                    m70 = t138;
                    m69 = t139;
                } else {
                    f32 t140 = t79 * v20;
                    f32 t141 = __builtin_elementwise_fma(v19, t83, t140);
                    f32 t142 = t84 * v20;
                    f32 t143 = __builtin_elementwise_fma(v19, t77, t142);
                    f32 v28 = At<f32>(a4, 0x10);
                    f32 v29 = At<f32>(a4, 0x14);
                    f32 t144 = t80 * v20;
                    f32 t145 = __builtin_elementwise_fma(v19, t78, t144);
                    f32 t146 = t79 * v28;
                    f32 v30 = At<f32>(a4, 0x8);
                    f32 v31 = At<f32>(a4, 0xC);
                    f32 t147 = __builtin_elementwise_fma(v31, t83, t146);
                    f32 v32 = At<f32>(a4, 0x18);
                    f32 v33 = At<f32>(a4, 0x1C);
                    f32 t148 = t79 * v33;
                    f32 t149 = __builtin_elementwise_fma(v30, t81, t141);
                    f32 t150 = t84 * v28;
                    f32 t151 = __builtin_elementwise_fma(v31, t77, t150);
                    f32 t152 = t80 * v28;
                    f32 t153 = __builtin_elementwise_fma(v31, t78, t152);
                    f32 v34 = At<f32>(a4, 0x20);
                    f32 t154 = __builtin_elementwise_fma(v32, t83, t148);
                    f32 t155 = __builtin_elementwise_fma(v30, t82, t143);
                    f32 t156 = __builtin_elementwise_fma(v30, t85, t145);
                    f32 t157 = __builtin_elementwise_fma(v29, t81, t147);
                    f32 t158 = __builtin_elementwise_fma(v29, t82, t151);
                    f32 t159 = __builtin_elementwise_fma(v29, t85, t153);
                    f32 t160 = __builtin_elementwise_fma(v34, t81, t154);
                    f32 t161 = t84 * v33;
                    f32 t162 = __builtin_elementwise_fma(v32, t77, t161);
                    f32 t163 = __builtin_elementwise_fma(v34, t82, t162);
                    f32 t164 = t80 * v33;
                    f32 t165 = __builtin_elementwise_fma(v32, t78, t164);
                    f32 t166 = __builtin_elementwise_fma(v34, t85, t165);
                    m84 = t157;
                    m68 = t149;
                    m71 = t158;
                    m82 = t155;
                    m83 = t159;
                    m81 = t156;
                    m72 = t160;
                    m70 = t163;
                    m69 = t166;
                }
                m103 = m84;
                m87 = m68;
                m91 = m71;
                m101 = m82;
                m102 = m83;
                m100 = m81;
                m92 = m72;
                m90 = m70;
                m88 = m69;
            }
            f32 t167 = m103 * m103;
            f32 t168 = __builtin_elementwise_fma(m87, m87, t167);
            u64 v35 = At<u64>(frame, 0x10);
            u64 v36 = At<u64>(frame, 0x18);
            f32 t169 = m91 * m91;
            f32 t170 = __builtin_elementwise_fma(m101, m101, t169);
            f32 t171 = m102 * m102;
            f32 t172 = __builtin_elementwise_fma(m100, m100, t171);
            f32 t173 = __builtin_elementwise_fma(m92, m92, t168);
            f32 t174 = __builtin_elementwise_fma(m90, m90, t170);
            f32 t175 = __builtin_elementwise_fma(m88, m88, t172);
            v4f t176 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
            v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
            v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
            f64 v37 = G_71013BF2E0;
            v4f t179 = vcombine_f32(vget_low_f32(vmaxq_f32(t176, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t180 = vcombine_f32(vget_low_f32(vmaxq_f32(t178, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t181 = vcombine_f32(vget_low_f32(vmaxq_f32(t177, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t182 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t179)), vdup_n_f32(0));
            v4f t183 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t180)), vdup_n_f32(0));
            v4f t184 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t181)), vdup_n_f32(0));
            v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t182, t182)), vdup_n_f32(0));
            v4f t186 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t179, t185)), vdup_n_f32(0));
            v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t182, t186)), vdup_n_f32(0));
            v4f t188 = vcombine_f32(vget_low_f32(vmulq_f32(t183, t183)), vdup_n_f32(0));
            v4f t189 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t180, t188)), vdup_n_f32(0));
            v4f t190 = vcombine_f32(vget_low_f32(vmulq_f32(t183, t189)), vdup_n_f32(0));
            v4f t191 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t184)), vdup_n_f32(0));
            v4f t192 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t191)), vdup_n_f32(0));
            v4f t193 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t192)), vdup_n_f32(0));
            v4f t194 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t187)), vdup_n_f32(0));
            v4f t195 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t179, t194)), vdup_n_f32(0));
            v4f t196 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t190)), vdup_n_f32(0));
            v4f t197 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t180, t196)), vdup_n_f32(0));
            v4f t198 = vcombine_f32(vget_low_f32(vmulq_f32(t193, t193)), vdup_n_f32(0));
            v4f t199 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t195)), vdup_n_f32(0));
            v4f t200 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t198)), vdup_n_f32(0));
            f32 t201 = m87 * vgetq_lane_f32(t199, 0);
            v4f t202 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t197)), vdup_n_f32(0));
            f32 t203 = m103 * vgetq_lane_f32(t199, 0);
            f32 t204 = m92 * vgetq_lane_f32(t199, 0);
            ret.mUnk00 = t201;
            v4f t205 = vcombine_f32(vget_low_f32(vmulq_f32(t193, t200)), vdup_n_f32(0));
            ret.mUnk0C = t203;
            f32 t206 = m101 * vgetq_lane_f32(t202, 0);
            f32 t207 = m91 * vgetq_lane_f32(t202, 0);
            f32 t208 = m90 * vgetq_lane_f32(t202, 0);
            ret.mUnk18 = t204;
            f32 t209 = m100 * vgetq_lane_f32(t205, 0);
            f32 t210 = m102 * vgetq_lane_f32(t205, 0);
            ret.mUnk04 = t206;
            ret.mUnk10 = t207;
            ret.mUnk1C = t208;
            ret.mUnk08 = t209;
            f32 t211 = m88 * vgetq_lane_f32(t205, 0);
            ret.mUnk14 = t210;
            ret.mUnk20 = t211;
            return ret;
        }
    } else {
        new (&ret) Result(Fn_InitBE1A4(a5));
        f32 v38 = ret.mUnk00;
        f32 m126;
        f32 m118;
        f32 m121;
        f32 m124;
        f32 m125;
        f32 m123;
        f32 m122;
        f32 m120;
        f32 m119;
        if ((((u32)a2 >> 0) & 1) != 0) {
            f32 v39 = ret.mUnk04;
            f32 v40 = ret.mUnk08;
            f32 v41 = ret.mUnk0C;
            f32 v42 = ret.mUnk10;
            f32 v43 = ret.mUnk14;
            f32 v44 = ret.mUnk18;
            f32 v45 = ret.mUnk1C;
            f32 v46 = ret.mUnk20;
            f32 v47 = At<f32>(a3, 0x0);
            f32 v48 = At<f32>(a3, 0x4);
            f32 v49 = At<f32>(a3, 0x20);
            f32 v50 = At<f32>(a3, 0x8);
            f32 v51 = At<f32>(a3, 0xC);
            f32 t212 = v51 * v39;
            f32 v52 = At<f32>(a3, 0x10);
            f32 v53 = At<f32>(a3, 0x14);
            f32 t213 = __builtin_elementwise_fma(v38, v47, t212);
            f32 v54 = At<f32>(a3, 0x18);
            f32 v55 = At<f32>(a3, 0x1C);
            f32 t214 = v52 * v39;
            f32 t215 = __builtin_elementwise_fma(v38, v48, t214);
            f32 t216 = v53 * v39;
            f32 t217 = __builtin_elementwise_fma(v38, v50, t216);
            f32 t218 = v51 * v42;
            f32 t219 = __builtin_elementwise_fma(v41, v47, t218);
            f32 t220 = v52 * v42;
            f32 t221 = __builtin_elementwise_fma(v41, v48, t220);
            f32 t222 = v53 * v42;
            f32 t223 = __builtin_elementwise_fma(v41, v50, t222);
            f32 t224 = v51 * v45;
            f32 t225 = __builtin_elementwise_fma(v44, v47, t224);
            f32 t226 = v52 * v45;
            f32 t227 = __builtin_elementwise_fma(v44, v48, t226);
            f32 t228 = v53 * v45;
            f32 t229 = __builtin_elementwise_fma(v44, v50, t228);
            f32 t230 = __builtin_elementwise_fma(v40, v54, t213);
            f32 t231 = __builtin_elementwise_fma(v40, v55, t215);
            ret.mUnk00 = t230;
            ret.mUnk04 = t231;
            f32 t232 = __builtin_elementwise_fma(v43, v54, t219);
            f32 t233 = __builtin_elementwise_fma(v40, v49, t217);
            f32 t234 = __builtin_elementwise_fma(v43, v55, t221);
            f32 t235 = __builtin_elementwise_fma(v43, v49, t223);
            f32 t236 = __builtin_elementwise_fma(v46, v54, t225);
            f32 t237 = __builtin_elementwise_fma(v46, v55, t227);
            f32 t238 = __builtin_elementwise_fma(v46, v49, t229);
            ret.mUnk0C = t232;
            m126 = t232;
            m118 = t230;
            m121 = t234;
            m124 = t231;
            m125 = t235;
            m123 = t233;
            m122 = t236;
            m120 = t237;
            m119 = t238;
        } else {
            f32 v56 = ret.mUnk10;
            f32 v57 = ret.mUnk20;
            f32 m116;
            f32 m108;
            f32 m111;
            f32 m114;
            f32 m115;
            f32 m113;
            f32 m112;
            f32 m110;
            f32 m109;
            if ((((u32)a1 >> 0) & 1) == 0) {
                f32 v58 = ret.mUnk08;
                f32 v59 = ret.mUnk0C;
                f32 v60 = ret.mUnk04;
                f32 v61 = ret.mUnk18;
                f32 v62 = ret.mUnk1C;
                f32 v63 = ret.mUnk14;
                m116 = v59;
                m108 = v38;
                m111 = v56;
                m114 = v60;
                m115 = v63;
                m113 = v58;
                m112 = v61;
                m110 = v62;
                m109 = v57;
            } else {
                f32 v64 = ret.mUnk0C;
                f32 v65 = ret.mUnk14;
                f32 v66 = ret.mUnk18;
                f32 v67 = At<f32>(a3, 0x0);
                f32 v68 = At<f32>(a3, 0x4);
                f32 t239 = v56 * v68;
                f32 v69 = ret.mUnk04;
                f32 v70 = ret.mUnk08;
                f32 v71 = ret.mUnk1C;
                f32 t240 = v64 * v68;
                f32 t241 = v65 * v68;
                f32 t242 = __builtin_elementwise_fma(v67, v70, t241);
                f32 v72 = At<f32>(a3, 0x10);
                f32 v73 = At<f32>(a3, 0x14);
                f32 t243 = __builtin_elementwise_fma(v67, v38, t240);
                f32 t244 = __builtin_elementwise_fma(v67, v69, t239);
                f32 t245 = v64 * v72;
                f32 t246 = v56 * v72;
                f32 v74 = At<f32>(a3, 0x8);
                f32 v75 = At<f32>(a3, 0xC);
                f32 t247 = __builtin_elementwise_fma(v75, v38, t245);
                f32 t248 = __builtin_elementwise_fma(v75, v69, t246);
                f32 t249 = v65 * v72;
                f32 t250 = __builtin_elementwise_fma(v75, v70, t249);
                f32 v76 = At<f32>(a3, 0x18);
                f32 v77 = At<f32>(a3, 0x1C);
                f32 t251 = __builtin_elementwise_fma(v74, v66, t243);
                f32 t252 = v64 * v77;
                f32 t253 = v56 * v77;
                f32 t254 = __builtin_elementwise_fma(v73, v71, t248);
                f32 t255 = __builtin_elementwise_fma(v73, v57, t250);
                f32 t256 = __builtin_elementwise_fma(v76, v69, t253);
                f32 t257 = v65 * v77;
                f32 v78 = At<f32>(a3, 0x20);
                f32 t258 = __builtin_elementwise_fma(v76, v38, t252);
                f32 t259 = __builtin_elementwise_fma(v76, v70, t257);
                f32 t260 = __builtin_elementwise_fma(v74, v71, t244);
                f32 t261 = __builtin_elementwise_fma(v73, v66, t247);
                f32 t262 = __builtin_elementwise_fma(v74, v57, t242);
                f32 t263 = __builtin_elementwise_fma(v78, v66, t258);
                f32 t264 = __builtin_elementwise_fma(v78, v71, t256);
                f32 t265 = __builtin_elementwise_fma(v78, v57, t259);
                ret.mUnk00 = t251;
                ret.mUnk04 = t260;
                ret.mUnk0C = t261;
                m116 = t261;
                m108 = t251;
                m111 = t254;
                m114 = t260;
                m115 = t255;
                m113 = t262;
                m112 = t263;
                m110 = t264;
                m109 = t265;
            }
            m126 = m116;
            m118 = m108;
            m121 = m111;
            m124 = m114;
            m125 = m115;
            m123 = m113;
            m122 = m112;
            m120 = m110;
            m119 = m109;
        }
        f32 t266 = m126 * m126;
        f32 t267 = __builtin_elementwise_fma(m118, m118, t266);
        u64 v79 = At<u64>(frame, 0x10);
        u64 v80 = At<u64>(frame, 0x18);
        f32 t268 = m121 * m121;
        f32 t269 = __builtin_elementwise_fma(m124, m124, t268);
        f32 t270 = m125 * m125;
        f32 t271 = __builtin_elementwise_fma(m123, m123, t270);
        f32 t272 = __builtin_elementwise_fma(m122, m122, t267);
        f32 t273 = __builtin_elementwise_fma(m120, m120, t269);
        f32 t274 = __builtin_elementwise_fma(m119, m119, t271);
        v4f t275 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t272, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 0);
        v4f t276 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t274, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 0);
        v4f t277 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t273, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 0);
        f64 v81 = G_71013BF2E0;
        v4f t278 = vcombine_f32(vget_low_f32(vmaxq_f32(t275, vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t279 = vcombine_f32(vget_low_f32(vmaxq_f32(t277, vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t280 = vcombine_f32(vget_low_f32(vmaxq_f32(t276, vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t281 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t278)), vdup_n_f32(0));
        v4f t282 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t279)), vdup_n_f32(0));
        v4f t283 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t280)), vdup_n_f32(0));
        v4f t284 = vcombine_f32(vget_low_f32(vmulq_f32(t281, t281)), vdup_n_f32(0));
        v4f t285 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t278, t284)), vdup_n_f32(0));
        v4f t286 = vcombine_f32(vget_low_f32(vmulq_f32(t281, t285)), vdup_n_f32(0));
        v4f t287 = vcombine_f32(vget_low_f32(vmulq_f32(t282, t282)), vdup_n_f32(0));
        v4f t288 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t279, t287)), vdup_n_f32(0));
        v4f t289 = vcombine_f32(vget_low_f32(vmulq_f32(t282, t288)), vdup_n_f32(0));
        v4f t290 = vcombine_f32(vget_low_f32(vmulq_f32(t283, t283)), vdup_n_f32(0));
        v4f t291 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t280, t290)), vdup_n_f32(0));
        v4f t292 = vcombine_f32(vget_low_f32(vmulq_f32(t283, t291)), vdup_n_f32(0));
        v4f t293 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t286)), vdup_n_f32(0));
        v4f t294 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t278, t293)), vdup_n_f32(0));
        v4f t295 = vcombine_f32(vget_low_f32(vmulq_f32(t289, t289)), vdup_n_f32(0));
        v4f t296 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t279, t295)), vdup_n_f32(0));
        v4f t297 = vcombine_f32(vget_low_f32(vmulq_f32(t292, t292)), vdup_n_f32(0));
        v4f t298 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t294)), vdup_n_f32(0));
        v4f t299 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t280, t297)), vdup_n_f32(0));
        f32 t300 = m118 * vgetq_lane_f32(t298, 0);
        v4f t301 = vcombine_f32(vget_low_f32(vmulq_f32(t289, t296)), vdup_n_f32(0));
        f32 t302 = m126 * vgetq_lane_f32(t298, 0);
        f32 t303 = m122 * vgetq_lane_f32(t298, 0);
        ret.mUnk00 = t300;
        v4f t304 = vcombine_f32(vget_low_f32(vmulq_f32(t292, t299)), vdup_n_f32(0));
        ret.mUnk0C = t302;
        f32 t305 = m124 * vgetq_lane_f32(t301, 0);
        f32 t306 = m121 * vgetq_lane_f32(t301, 0);
        f32 t307 = m120 * vgetq_lane_f32(t301, 0);
        ret.mUnk18 = t303;
        f32 t308 = m123 * vgetq_lane_f32(t304, 0);
        f32 t309 = m125 * vgetq_lane_f32(t304, 0);
        ret.mUnk04 = t305;
        ret.mUnk10 = t306;
        ret.mUnk1C = t307;
        ret.mUnk08 = t308;
        f32 t310 = m119 * vgetq_lane_f32(t304, 0);
        ret.mUnk14 = t309;
        ret.mUnk20 = t310;
        return ret;
    }
}
