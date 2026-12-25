// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv 0 different at 84 % / 84 % with --solve 4 --force 71001744E4:0,71001744C4:0,71001744B4:0,71001744A8:0,7100174498:0
// (the slot, alive and type-hash checks before the main body)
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

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_RotateTowardLimited(void*, void*, void*, f32, f32) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
u64 Fn_SetPose17487C(u64, void*, void*, u64) __asm__("_Z13SetPose17487CP15PoseOwner17487CPK12Vec3f_17487CPK10Quat174A50j");

struct Obj174428 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 Fn_7100174428(Obj174428* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100174428");

// 0x7100174428
u64 Fn_7100174428(Obj174428* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc34[0xC];
    alignas(8) u8 loc18[0x1C];
    alignas(4) u8 locC[0xC];
    u32 v0 = self->mUnk18;
    At<f32>(loc34, 0x0) = f0;
    At<f32>(loc34, 0x4) = f1;
    At<f32>(loc34, 0x8) = f2;
    At<f32>(loc18, 0x10) = f3;
    At<f32>(loc18, 0x14) = f4;
    At<f32>(loc18, 0x18) = f5;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)(t0 << 4);
    u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0xE0);
    u64 m6;
    u64 m0;
    u64 m4;
    if ((u32)(v4 + 0x1u) == 0) {
        m0 = r0;  // cold
        goto tail0;  // cold
    }
    {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t4 = (u64)(t3 << 4);
        u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
        u64 v5 = At<u64>((void*)t5, 0x0);
        if (v5 == 0) {
            m0 = r0;  // cold
            goto tail0;  // cold
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m0 = r0;  // cold
            goto tail0;  // cold
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t6 = (u32)(v7 & 0x6u);
        if (t6 != 0x2u) {
            m0 = r0;  // cold
            goto tail0;  // cold
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r1 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r1 != 0x21C57D2Bu) {
            m0 = r1;  // cold
            goto tail0;  // cold
        }
        m6 = v5;
        m4 = r1;
        goto tail2;
    }
    tail0:;
    {
        m6 = 0x0;
        m4 = m0;
    }
    tail2:;
    u64 t7 = (u64)(a1) + 0x6F02B8ull;
    u64 v10 = At<u64>((void*)t7, 0x0);
    u64 m53;
    if (v10 == 0) {
        m53 = m4;
    } else {
        u32 v11 = At<u32>((void*)m6, 0x140);
        u64 m46;
        if ((u32)(v11 + 0x1u) == 0) {
            m46 = m4;
        } else {
            u64 t8 = (u64)((u64)v11 & 0x7FFull);
            u64 t9 = (u64)&((u64*)(v10))[t8];
            u64 v12 = At<u64>((void*)t9, 0x10);
            u64 m40;
            if (v12 == 0) {
                m40 = m4;
            } else {
                u32 v13 = At<u32>((void*)v12, 0x0);
                u64 m34;
                if (v13 != v11) {
                    m34 = m4;
                } else {
                    f32 t10 = f6 * f7;
                    f32 v14 = At<f32>(G_71013BEF24, 0);
                    [[gnu::nodebug]] f32 t11 = t10 * v14;
                    At<f32>(loc18, 0x0) = t11;
                    Floats4f r2 = Fn_RotateTowardLimited((loc34 + 0x0), (loc18 + 0x10), (loc18 + 0x0), t10, v14);
                    f32 v15 = At<f32>((void*)v12, 0x48);
                    f32 v16 = At<f32>((void*)v12, 0x4C);
                    f32 v17 = At<f32>((void*)v12, 0x40);
                    f32 v18 = At<f32>((void*)v12, 0x44);
                    f32 t12 = v18 + v18;
                    f32 t13 = v16 + v16;
                    f32 t14 = v15 + v15;
                    f32 t15 = v18 * t12;
                    f32 t16 = v17 * t13;
                    f32 t17 = t12 * v15;
                    f32 t18 = v16 * t13;
                    f32 t19 = v17 * t12;
                    f32 t20 = t12 * v16;
                    f32 t21 = v15 * t14;
                    f32 t22 = v17 * t14;
                    f32 t23 = t14 * v16;
                    f32 t24 = 1.0f - t15;
                    f32 t25 = t17 - t16;
                    f32 t26 = t17 + t16;
                    f32 t27 = 1.0f - t21;
                    f32 t28 = t20 + t22;
                    f32 t29 = t23 - t19;
                    f32 t30 = t20 - t22;
                    f32 t31 = t19 + t23;
                    f32 t32 = r2.f2 * t26;
                    f32 t33 = t24 - t21;
                    f32 t34 = t27 - t18;
                    f32 t35 = t24 - t18;
                    f32 t36 = __builtin_elementwise_fma(t34, r2.f1, t32);
                    f32 t37 = r2.f2 * t35;
                    f32 t38 = __builtin_elementwise_fma(t25, r2.f1, t37);
                    f32 t39 = r2.f0 * v15;
                    f32 t40 = __builtin_elementwise_fma(t30, r2.f3, t36);
                    f32 t41 = __builtin_elementwise_fma(t31, r2.f3, t38);
                    f32 t42 = r2.f2 * t29;
                    f32 t43 = __builtin_elementwise_fma(t28, r2.f1, t42);
                    f32 t44 = __builtin_elementwise_fma(t33, r2.f3, t43);
                    f32 t45 = r2.f0 * v18;
                    f32 t46 = v15 * t41;
                    f32 t47 = __builtin_elementwise_fma(v18, t40, t46);
                    f32 t48 = __builtin_elementwise_fma(v17, t40, t45);
                    f32 t49 = __builtin_elementwise_fma(v17, t41, t39);
                    f32 t50 = __builtin_elementwise_fma(v16, t44, t47);
                    f32 t51 = __builtin_elementwise_fma(v15, t44, t48);
                    f32 t52 = __builtin_elementwise_fma(v16, t40, t49);
                    f32 t53 = __builtin_elementwise_fma(v17, r2.f0, -(t50));
                    f32 t54 = r2.f0 * v16;
                    f32 t55 = __builtin_elementwise_fma(v17, t44, t54);
                    f32 t56 = __builtin_elementwise_fma(-(t41), v16, t51);
                    f32 t57 = __builtin_elementwise_fma(-(t44), v18, t52);
                    v4f t58 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 t59 = __builtin_elementwise_fma(v18, t41, t55);
                    f32 t60 = __builtin_elementwise_fma(-(t40), v15, t59);
                    f32 t61 = t57 * t57;
                    f32 t62 = __builtin_elementwise_fma(t56, t56, t61);
                    f32 t63 = __builtin_elementwise_fma(t60, t60, t62);
                    f32 t64 = __builtin_elementwise_fma(t53, t53, t63);
                    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), t58, 0);
                    f64 v19 = At<f64>(G_71013BF2E0, 0);
                    u32 v20 = self->mUnk18;
                    u64 t66 = (u64)((u64)v20 & 0x1FFFFull);
                    u64 t67 = (u64)(t66 << 4);
                    u64 t68 = (u64)((u8*)a1 + 0x570160) + t67;
                    u64 v21 = At<u64>((void*)t68, 0x0);
                    v4f t69 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vrsqrte_f32(vget_low_f32(t69)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    f32 t77 = t53 * vgetq_lane_f32(t76, 0);
                    f32 t78 = t56 * vgetq_lane_f32(t76, 0);
                    f32 t79 = t57 * vgetq_lane_f32(t76, 0);
                    f32 t80 = t60 * vgetq_lane_f32(t76, 0);
                    At<f32>(loc18, 0x0) = t77;
                    At<f32>(loc18, 0x4) = t78;
                    At<f32>(loc18, 0x8) = t79;
                    At<f32>(loc18, 0xC) = t80;
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v23)(v21, t60, vgetq_lane_f32(t76, 0), t53, t56, vgetq_lane_f32(t73, 0), vgetq_lane_f32(t74, 0), t40, v15);
                    f32 t81 = t78 + t78;
                    f32 t82 = t79 + t79;
                    u64 v24 = At<u64>((void*)v21, 0x20);
                    f32 t83 = t80 + t80;
                    u64 v25 = At<u64>((void*)v24, 0x38);
                    f32 t84 = t78 * t81;
                    f32 t85 = t79 * t82;
                    f32 t86 = t77 * t81;
                    f32 t87 = t77 * t82;
                    f32 t88 = t77 * t83;
                    f32 t89 = t81 * t79;
                    f32 t90 = t81 * t80;
                    f32 t91 = t82 * t80;
                    f32 t92 = t80 * t83;
                    f32 t93 = 1.0f - t85;
                    f32 t94 = 1.0f - t84;
                    f32 t95 = t90 + t87;
                    f32 t96 = t90 - t87;
                    f32 t97 = t89 - t88;
                    f32 t98 = t89 + t88;
                    f32 t99 = t91 - t86;
                    f32 t100 = t86 + t91;
                    f32 t101 = t93 - t92;
                    f32 t102 = t94 - t85;
                    f32 v26 = At<f32>((void*)v25, 0x0);
                    f32 t103 = t94 - t92;
                    f32 v27 = At<f32>((void*)v25, 0x3C);
                    f32 v28 = At<f32>((void*)v25, 0x40);
                    f32 v29 = At<f32>((void*)v25, 0x44);
                    f32 t104 = __builtin_fabsf(t101 - v26);
                    if (!(t104 < 1.1920928955078125e-07f)) {
                        goto tail3;
                    }
                    {
                        f32 v30 = At<f32>((void*)v25, 0x4);
                        f32 t105 = __builtin_fabsf(t97 - v30);
                        if (!(t105 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v31 = At<f32>((void*)v25, 0x8);
                        f32 t106 = __builtin_fabsf(t95 - v31);
                        if (!(t106 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v32 = At<f32>((void*)v25, 0xC);
                        f32 t107 = __builtin_fabsf(v27 - v32);
                        if (!(t107 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v33 = At<f32>((void*)v25, 0x10);
                        f32 t108 = __builtin_fabsf(t98 - v33);
                        if (!(t108 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v34 = At<f32>((void*)v25, 0x14);
                        f32 t109 = __builtin_fabsf(t103 - v34);
                        if (!(t109 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v35 = At<f32>((void*)v25, 0x18);
                        f32 t110 = __builtin_fabsf(t99 - v35);
                        if (!(t110 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v36 = At<f32>((void*)v25, 0x1C);
                        f32 t111 = __builtin_fabsf(v28 - v36);
                        if (!(t111 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v37 = At<f32>((void*)v25, 0x20);
                        f32 t112 = __builtin_fabsf(t96 - v37);
                        if (!(t112 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v38 = At<f32>((void*)v25, 0x24);
                        f32 t113 = __builtin_fabsf(t100 - v38);
                        if (!(t113 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v39 = At<f32>((void*)v25, 0x28);
                        f32 t114 = __builtin_fabsf(t102 - v39);
                        if (!(t114 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        f32 v40 = At<f32>((void*)v25, 0x2C);
                        f32 t115 = __builtin_fabsf(v29 - v40);
                        if (!(t115 < 1.1920928955078125e-07f)) {
                            goto tail3;
                        }
                        goto tail14;
                    }
                    tail3:;
                    {
                        At<f32>((void*)v25, 0x0) = t101;
                        At<f32>((void*)v25, 0x4) = t97;
                        At<f32>((void*)v25, 0x8) = t95;
                        At<f32>((void*)v25, 0xC) = v27;
                        At<f32>((void*)v25, 0x10) = t98;
                        At<f32>((void*)v25, 0x14) = t103;
                        At<f32>((void*)v25, 0x18) = t99;
                        At<f32>((void*)v25, 0x1C) = v28;
                        At<f32>((void*)v25, 0x20) = t96;
                        At<f32>((void*)v25, 0x24) = t100;
                        At<f32>((void*)v25, 0x28) = t102;
                        At<f32>((void*)v25, 0x2C) = v29;
                        u64 v41 = At<u64>((void*)v24, 0x38);
                        At<f32>((void*)v41, 0x3C) = v27;
                        At<f32>((void*)v41, 0x40) = v28;
                        At<f32>((void*)v41, 0x44) = v29;
                        u64 v42 = At<u64>((void*)v24, 0x178);
                        if (v42 != 0) {
                            f32 l0 = v28;  // cold
                            u64 l1 = v42;  // cold
                            for (;;) {  // cold
                                u64 v43 = At<u64>((void*)l1, 0x18);  // cold
                                u64 v44 = At<u64>((void*)l1, 0x20);  // cold
                                u64 v45 = At<u64>((void*)l1, 0x28);  // cold
                                u64 t116 = (u64)(v43 + (u64)((s64)v45 >> 1));  // cold
                                u64 m9;  // cold
                                if ((((u32)v45 >> 0) & 1) == 0) {  // cold
                                    m9 = v44;  // cold
                                } else {
                                    u64 v46 = At<u64>((void*)t116, 0x0);  // cold
                                    u64 t117 = (u64)((u8*)v46) + v44;  // cold
                                    u64 v47 = At<u64>((void*)t117, 0x0);  // cold
                                    m9 = v47;  // cold
                                }
                                u64 v48 = At<u64>((void*)l1, 0x10);  // cold
                                f32 r4 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m9)(t116, v24, l0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                                if (v48 == 0) {  // cold
                                    break;
                                } else {
                                    f32 nl0 = r4;  // cold
                                    u64 nl1 = v48;  // cold
                                    l0 = nl0;  // cold
                                    l1 = nl1;  // cold
                                    continue;
                                }
                            }
                        }
                    }
                    tail14:;
                    f64 v49 = At<f64>((void*)v12, 0x28);
                    f64 v50 = At<f64>((void*)v12, 0x30);
                    f64 v51 = At<f64>((void*)v12, 0x120);
                    f64 v52 = At<f64>((void*)v12, 0x128);
                    f64 v53 = At<f64>((void*)v12, 0x38);
                    f64 v54 = At<f64>((void*)v12, 0x130);
                    f64 t118 = v50 - v52;
                    f64 t119 = v49 - v51;
                    f64 t120 = v53 - v54;
                    f32 t121 = (f32)t118;
                    f32 t122 = (f32)t119;
                    At<f32>(locC, 0x0) = t122;
                    At<f32>(locC, 0x4) = t121;
                    f32 t123 = (f32)t120;
                    At<f32>(locC, 0x8) = t123;
                    u64 r5 = Fn_SetPose17487C(v12, (locC + 0x0), (loc18 + 0x0), 0x1);
                    m34 = r5;
                }
                m40 = m34;
            }
            m46 = m40;
        }
        m53 = m46;
    }
    return m53;
}
