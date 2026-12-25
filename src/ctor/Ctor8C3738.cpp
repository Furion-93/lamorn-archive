// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_71008C3738(u64, void*, void*) __asm__("Fn_71008C3738");
f32 Fn_7100F05D7C(void*, void*) __asm__("Fn_7100F05D7C");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Fn_Get8C4114(void*) __asm__("_Z9Get8C4114P9Obj8C4114");
u64 Fn_IsAxisMotionActive(void*) __asm__("_Z18IsAxisMotionActiveP12MotionObject");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
f32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8C3738 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x1CC];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
};

f32 Fn_71008C3738(Obj8C3738* self, u8* a1, u8* a2) __asm__("Fn_71008C3738");

// 0x71008C3738
f32 Fn_71008C3738(Obj8C3738* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x2B0];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 t0 = v1 * v1;
    u64 v2 = self->mUnk30;
    f32 v3 = At<f32>(a2, 0x8);
    f32 v4 = At<f32>((void*)v2, 0xC8);
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t2 = __builtin_elementwise_fma(v3, v3, t1);
    f32 t3 = v4 * v4;
    f32 m356;
    u64 m371;
    if (t2 < t3) {
        m356 = t3;
        m371 = (u64)(u64)self;
        goto tail0;
    } else {
        f32 v5 = At<f32>(a2, 0x20);
        if (v5 > 0.0f) {
            u32 v6 = self->mUnk90;  // cold
            if ((s32)v6 > (s32)0x7u) {  // cold
                m356 = v5;  // cold
                m371 = (u64)(u64)self;  // cold
                goto tail0;  // cold
            } else {
                return Fn_7100F05D7C(self, a2);  // cold
            }
        } else {
            u32 v7 = (u32)At<u8>((void*)v2, 0xDE);
            At<u64>(frame, 0x158) = (u64)(u64)a1;
            At<void*>(frame, 0x160) = a2;
            f32 m3;
            f32 m2;
            f32 m4;
            f32 m8;
            if (v7 != 0) {
                f32 r1 = Fn_Get8C4114((frame + 0x158));  // cold
                f32 r2 = Fn_EvaluateCurveAt((u8*)v2 + 0x98, 0x0, r1);  // cold
                f32 v8 = At<f32>(a2, 0x0);  // cold
                f32 v9 = At<f32>(a2, 0x4);  // cold
                f32 v10 = At<f32>(a2, 0x8);  // cold
                m3 = v9;  // cold
                m2 = v8;  // cold
                m4 = v10;  // cold
                m8 = r2;  // cold
            } else {
                m3 = v1;
                m2 = v0;
                m4 = v3;
                m8 = 1.0f;
            }
            u64 v11 = self->mUnk20;
            u64 v12 = At<u64>((void*)v11, 0x38);
            f32 v13 = At<f32>((void*)v12, 0x10);
            f32 v14 = At<f32>((void*)v12, 0x14);
            f32 t4 = m3 * v13;
            f32 v15 = At<f32>((void*)v12, 0x0);
            f32 v16 = At<f32>((void*)v12, 0x4);
            f32 t5 = m3 * v14;
            f32 t6 = __builtin_elementwise_fma(v16, m2, t5);
            f32 v17 = At<f32>((void*)v12, 0x18);
            f32 t7 = __builtin_elementwise_fma(v15, m2, t4);
            f32 v18 = At<f32>((void*)v12, 0x20);
            f32 v19 = At<f32>((void*)v12, 0x24);
            f32 v20 = At<f32>((void*)v12, 0x8);
            f32 t8 = __builtin_elementwise_fma(v19, m4, t6);
            f32 t9 = m3 * v17;
            f32 v21 = At<f32>((void*)v12, 0x28);
            f32 t10 = __builtin_elementwise_fma(v18, m4, t7);
            f32 t11 = __builtin_elementwise_fma(v20, m2, t9);
            f32 t12 = __builtin_elementwise_fma(v21, m4, t11);
            f32 t13 = t10 * t10;
            f32 t14 = __builtin_elementwise_fma(t8, t8, t13);
            f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
            f32 m20;
            if (!(t15 > 0.0f)) {
                m20 = 0.0f;  // cold
            } else {
                v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v22 = G_71013BF2E0;
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                f32 t26 = t15 * vgetq_lane_f32(t25, 0);
                m20 = t26;
            }
            u64 v23 = self->mUnk30;
            v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v24 = At<f32>((void*)v23, 0xCC);
            v4f t28 = vsetq_lane_f32(v24, t27, 0);
            v4f t29 = vcombine_f32(vrecpe_f32(vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
            f32 t34 = m20 * vgetq_lane_f32(t33, 0);
            f32 t35 = t34 + -1.0f;
            f32 t36 = (t35 >= 0.0f) ? 1.0f : t34;
            f32 m53;
            if (!(t36 > 0.0f)) {
                m53 = v19;
            } else {
                u64 v25 = At<u64>((void*)v11, 0x90);
                v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 1);
                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                u32 v26 = At<u32>((void*)v25, 0x0);
                v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                u32 t40 = (u32)(0x3039u + v26 * 0x41C64E6Du);
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                u32 t43 = (u32)(0x3039u + t40 * 0x41C64E6Du);
                v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t39, 1);
                v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t41)), vdup_n_f32(0));
                v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t44, 2);
                v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                f32 v27 = At<f32>((void*)v23, 0xD0);
                f32 v28 = At<f32>((void*)v23, 0xD4);
                u32 t54 = (u32)(0x3039u + t43 * 0x41C64E6Du);
                At<u32>((void*)v25, 0x0) = t54;
                u32 t55 = (u32)(t40 & 0xFFFFFFFu);
                u32 t56 = (u32)(t43 & 0xFFFFFFFu);
                f32 t57 = (f32)(u32)t56;
                u64 v29 = self->mUnk260;
                f32 t58 = t36 * v27;
                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                f32 t60 = m8 * t58;
                v4f t61 = vmulxq_laneq_f32(t46, t59, 0);
                f32 t62 = v28 * t60;
                f32 t63 = vgetq_lane_f32(t61, 2);
                f32 t64 = t63 * t60;
                f32 t65 = vgetq_lane_f32(t61, 1);
                f32 t66 = vgetq_lane_f32(t61, 0) * t60;
                f32 t67 = t65 * t60;
                f32 t68 = (f32)(u32)t55;
                u32 t69 = (u32)(t54 & 0xFFFFFFFu);
                f32 t70 = (f32)(u32)t69;
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x58);
                f32 t71 = t57 * 3.725290298461914e-09f;
                f32 t72 = t68 * 3.725290298461914e-09f;
                f32 t73 = t70 * 3.725290298461914e-09f;
                f32 t74 = t71 + t71;
                f32 t75 = t72 + t72;
                f32 t76 = t73 + t73;
                f32 t77 = t74 + -1.0f;
                f32 t78 = t75 + -1.0f;
                f32 t79 = t76 + -1.0f;
                f32 t80 = t62 * t77;
                f32 t81 = t62 * t78;
                f32 t82 = t62 * t79;
                f32 t83 = t67 + t80;
                f32 t84 = t66 + t81;
                f32 r3 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v31)(v29, t66, t81, t79, t62, t67, t80, t70, v19);
                f32 t85 = __builtin_fabsf(r3);
                f32 t86 = __builtin_fabsf(t84);
                if (!(!(t85 < t86))) {
                    u64 v32 = self->mUnk260;
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x40);
                    ((void (*)(u64, f32, f32))v34)(v32, t84, t86);
                }
                u64 v35 = self->mUnk268;
                f32 t87 = t64 + t82;
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x58);
                f32 r5 = ((f32 (*)(u64, f32, f32))v37)(v35, JUNK_S(0), JUNK_S(1));
                f32 t88 = __builtin_fabsf(r5);
                f32 t89 = __builtin_fabsf(t83);
                if (!(!(t88 < t89))) {
                    u64 v38 = self->mUnk268;
                    u64 v39 = At<u64>((void*)v38, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x40);
                    ((void (*)(u64, f32, f32))v40)(v38, t83, t89);
                }
                u64 v41 = self->mUnk270;
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x58);
                f32 r7 = ((f32 (*)(u64, f32, f32))v43)(v41, JUNK_S(0), JUNK_S(1));
                f32 t90 = __builtin_fabsf(r7);
                f32 t91 = __builtin_fabsf(t87);
                if (!(!(t90 < t91))) {
                    u64 v44 = self->mUnk270;
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x40);
                    ((void (*)(u64, f32, f32))v46)(v44, t87, t91);
                }
                m53 = 0.0f;
            }
            u64 v47 = self->mUnk30;
            f32 v48 = At<f32>((void*)v47, 0x48);
            if (!(v48 == 0.0f)) {
                goto tail2;
            }
            {
                f32 v49 = At<f32>((void*)v47, 0x4C);
                if (!(v49 == 0.0f)) {
                    goto tail2;
                }
                f32 v50 = At<f32>((void*)v47, 0x50);
                if (!(v50 == 0.0f)) {
                    goto tail2;
                }
                goto tail4;
            }
            tail2:;
            {
                u64 v51 = self->mUnk20;
                u64 v52 = At<u64>((void*)v51, 0x90);
                u32 v53 = At<u32>((void*)v52, 0x0);
                u32 t92 = (u32)(0x3039u + v53 * 0x41C64E6Du);
                u32 t93 = (u32)(0x3039u + t92 * 0x41C64E6Du);
                u32 t94 = (u32)(t92 & 0xFFFFFFFu);
                f32 t95 = (f32)(u32)t94;
                u32 t96 = (u32)(0x3039u + t93 * 0x41C64E6Du);
                u32 t97 = (u32)(t93 & 0xFFFFFFFu);
                f32 t98 = (f32)(u32)t97;
                u32 t99 = (u32)(t96 & 0xFFFFFFFu);
                At<u32>((void*)v52, 0x0) = t96;
                f32 t100 = (f32)(u32)t99;
                f32 t101 = t95 * 3.725290298461914e-09f;
                f32 t102 = t98 * 3.725290298461914e-09f;
                f32 t103 = t100 * 3.725290298461914e-09f;
                f32 v54 = At<f32>((void*)v47, 0x48);
                f32 v55 = At<f32>((void*)v47, 0x4C);
                f32 t104 = t101 + t101;
                f32 t105 = t102 + t102;
                f32 t106 = t103 + t103;
                f32 t107 = t104 + -1.0f;
                f32 t108 = t105 + -1.0f;
                f32 t109 = t106 + -1.0f;
                f32 t110 = v54 * t107;
                f32 v56 = At<f32>((void*)v47, 0x50);
                u64 v57 = self->mUnk30;
                f32 t111 = v55 * t108;
                f32 v58 = At<f32>((void*)v57, 0xD8);
                f32 t112 = v56 * t109;
                f32 t113 = t36 * t110;
                f32 t114 = t36 * t111;
                f32 t115 = __builtin_fabsf(v58);
                f32 t116 = t36 * t112;
                f32 v59 = G_71013BEEAC;
                At<f32>(frame, 0x0) = t113;
                At<f32>(frame, 0x4) = t114;
                At<f32>(frame, 0x8) = t116;
                f32 m71;
                f32 m67;
                f32 m68;
                f32 m73;
                f32 m74;
                if (!(t115 < v59)) {
                    f32 r9 = Fn_SafeNormalize73A394((frame + 0x0));  // cold
                    u64 v60 = self->mUnk30;  // cold
                    f32 v61 = At<f32>((void*)v60, 0xD8);  // cold
                    f32 t117 = r9 - v61;  // cold
                    f32 t118 = (t117 >= 0.0f) ? r9 : v61;  // cold
                    f32 v62 = At<f32>(frame, 0x0);  // cold
                    f32 v63 = At<f32>(frame, 0x4);  // cold
                    f32 t119 = v62 * t118;  // cold
                    f32 t120 = v63 * t118;  // cold
                    f32 v64 = At<f32>(frame, 0x8);  // cold
                    f32 t121 = v64 * t118;  // cold
                    m71 = t119;  // cold
                    m67 = t120;  // cold
                    m68 = t121;  // cold
                    m73 = 0.0f;  // cold
                    m74 = 0.0f;  // cold
                } else {
                    m71 = t113;
                    m67 = t114;
                    m68 = t116;
                    m73 = t115;
                    m74 = m53;
                }
                f32 t122 = m8 * m71;
                f32 t123 = m8 * m67;
                u64 v65 = self->mUnk278;
                f32 t124 = m8 * m68;
                At<f32>(frame, 0x0) = t122;
                At<f32>(frame, 0x4) = t123;
                At<f32>(frame, 0x8) = t124;
                u64 v66 = At<u64>((void*)v65, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x58);
                f32 r10 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v67)(v65, t124, m68, t122, t123, m73, JUNK_S(5), JUNK_S(6), m74);
                f32 t125 = __builtin_fabsf(r10);
                f32 v68 = At<f32>(frame, 0x0);
                f32 t126 = __builtin_fabsf(v68);
                if (!(!(t125 < t126))) {
                    u64 v69 = self->mUnk278;
                    u64 v70 = At<u64>((void*)v69, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x40);
                    ((void (*)(u64, f32, f32, f32))v71)(v69, v68, t125, t126);
                }
                u64 v72 = self->mUnk280;
                u64 v73 = At<u64>((void*)v72, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x58);
                f32 r12 = ((f32 (*)(u64, f32, f32, f32))v74)(v72, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                f32 t127 = __builtin_fabsf(r12);
                f32 v75 = At<f32>(frame, 0x4);
                f32 t128 = __builtin_fabsf(v75);
                if (!(!(t127 < t128))) {
                    u64 v76 = self->mUnk280;
                    u64 v77 = At<u64>((void*)v76, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x40);
                    ((void (*)(u64, f32, f32, f32))v78)(v76, v75, t127, t128);
                }
                u64 v79 = self->mUnk288;
                u64 v80 = At<u64>((void*)v79, 0x0);
                u64 v81 = At<u64>((void*)v80, 0x58);
                f32 r14 = ((f32 (*)(u64, f32, f32, f32))v81)(v79, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                f32 t129 = __builtin_fabsf(r14);
                f32 v82 = At<f32>(frame, 0x8);
                f32 t130 = __builtin_fabsf(v82);
                if (!(!(t129 < t130))) {
                    u64 v83 = self->mUnk288;
                    u64 v84 = At<u64>((void*)v83, 0x0);
                    u64 v85 = At<u64>((void*)v84, 0x40);
                    ((void (*)(u64, f32, f32, f32))v85)(v83, v82, t129, t130);
                }
            }
            tail4:;
            u64 r16 = Fn_IsAxisMotionActive(self);
            u64 v86 = self->mUnk48;
            f32 m125;
            u64 m129;
            if (v86 == 0) {
                m125 = 0.0f;
                m129 = v86;
            } else {
                u64 v87 = At<u64>((void*)v86, 0x0);
                u32 t131 = (u32)((u32)r16 & 0x1u);
                u64 v88 = At<u64>((void*)v87, 0x10);
                f32 r17 = ((f32 (*)(u64, void*, u64))v88)(v86, (u8*)self + 0x40, (u64)t131);
                u64 xj17_0 = JUNK_X(0);
                m125 = r17;
                m129 = xj17_0;
            }
            u64 v89 = self->mUnk40;
            f32 m339;
            u64 m343;
            if (v89 == 0) {
                m339 = m125;
                m343 = m129;
            } else {
                u64 v90 = self->mUnk20;
                u32 v91 = self->mUnk18;
                At<u32>(frame, 0x0) = v91;
                u64 v92 = At<u64>((void*)v90, 0x38);
                At<u8>(frame, 0x34) = 0x1;
                Fn_memcpy((frame + 0x4), v92, 0x30);
                At<u64>(frame, 0x190) = 0x0;
                At<void*>(frame, 0x198) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v93 = self->mUnk10;
                u64 v94 = (u64)(s32)At<u32>((void*)v93, 0x30);
                if (!((u32)v94 == 0)) {
                    u64 v95 = At<u64>((void*)v93, 0x38);
                    u64 t136 = (u64)(v94 << 6);
                    u64 l0 = v95;
                    u64 l1 = t136;
                    for (;;) {
                        u32 v96 = At<u32>((void*)l0, 0x0);
                        if (v96 == 0xE9CE0A82u) {
                            Fn_FireConnection(self, a1, l0, (frame + 0x190), (frame + 0x0));
                        }
                        u64 t137 = (u64)(l1 - 0x40ull);
                        if (l1 != 0x40ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x40);
                            u64 nl1 = t137;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v97 = At<u64>(frame, 0x198);
                u32 m162;
                u32 t139 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m162 = t139;
                if ((s32)m162 <= (s32)0x0u) {
                    u64 v98 = At<u64>(frame, 0x198);  // cold
                    u64 v99 = At<u64>((void*)v98, 0x0);  // cold
                    u64 v100 = At<u64>((void*)v99, 0x8);  // cold
                    ((void (*)(u64))v100)(v98);  // cold
                }
                At<u64>(frame, 0x138) = 0x0;
                At<u32>(frame, 0x130) = 0x28BE9E4D;
                u64 v101 = self->mUnk10;
                At<void*>(frame, 0x148) = (frame + 0x150);
                At<void*>(frame, 0x150) = G_7101809EB8;
                At<void*>(frame, 0x1A0) = (frame + 0x110);
                u64 v102 = At<u64>((void*)v101, 0x58);
                u64 v103 = (u64)(s32)At<u32>((void*)v101, 0x50);
                At<void*>(frame, 0x120) = self;
                At<void*>(frame, 0x128) = (u8*)a1 + 0x38;
                At<u32>(frame, 0x140) = 0x48F65231;
                At<void*>(frame, 0x110) = (u8*)a1 + 0x38;
                At<void*>(frame, 0x118) = (u8*)v101 + 0x40;
                u64 t142 = (u64)(v102 + (u64)(s64)(s32)(u32)v103 * (u64)(s64)(s32)0x30u);
                At<u8>(frame, 0x1C0) = 0x0;
                At<u32>(frame, 0x1C8) = 0xFFFFFFFF;
                At<u32>(frame, 0x1F0) = 0xFFFFFFFF;
                At<u64>(frame, 0x1D0) = 0x0;
                At<u64>(frame, 0x1D8) = 0x0;
                At<u64>(frame, 0x1E0) = 0x0;
                At<u64>(frame, 0x1E8) = 0x0;
                At<u64>(frame, 0x190) = v102;
                At<u64>(frame, 0x198) = t142;
                u64 m183;
                u32 m184;
                if ((u32)v103 == 0) {
                    m183 = (u64)((u64)v101 + 0x40);  // cold
                    m184 = 0x0;  // cold
                } else {
                    Fn_7100085A70((frame + 0x110), (frame + 0x190), t142, (frame + 0x1A8));
                    u64 v104 = At<u64>(frame, 0x118);
                    u32 v105 = (u32)At<u8>(frame, 0x1C0);
                    m183 = v104;
                    m184 = v105;
                }
                u64 v106 = At<u64>((void*)m183, 0x18);
                At<u64>(frame, 0x170) = 0x0;
                u64 v107 = (u64)(s32)At<u32>((void*)m183, 0x10);
                At<u64>(frame, 0x178) = 0x0;
                At<u64>(frame, 0x180) = 0x0;
                u64 t143 = (u64)(v106 + (u64)(s64)(s32)(u32)v107 * (u64)(s64)(s32)0x30u);
                u64 v108 = At<u64>(frame, 0x190);
                u64 v109 = At<u64>(frame, 0x198);
                At<u64>(frame, 0x188) = 0x0;
                At<u8>(frame, 0x30) = (u8)m184;
                At<u64>(frame, 0x0) = v108;
                At<u64>(frame, 0x8) = v109;
                u64 v110 = At<u64>(frame, 0x1A0);
                At<u64>(frame, 0x10) = v110;
                if (m184 != 0) {
                    u64 v111 = At<u64>(frame, 0x1A8);  // cold
                    u64 v112 = At<u64>(frame, 0x1B0);  // cold
                    At<u64>(frame, 0x18) = v111;  // cold
                    At<u64>(frame, 0x20) = v112;  // cold
                    u64 v113 = At<u64>(frame, 0x1B8);  // cold
                    At<u64>(frame, 0x28) = v113;  // cold
                }
                Fn_memcpy((frame + 0x38), (u64)(u64)(frame + 0x1C8), 0x2C);
                At<u8>(frame, 0x98) = 0x0;
                At<void*>(frame, 0x78) = (frame + 0x110);
                At<u64>(frame, 0x68) = t143;
                At<u64>(frame, 0x70) = t143;
                At<u32>(frame, 0xA0) = 0xFFFFFFFF;
                f32 r23 = Fn_memcpy((frame + 0xA4), (u64)(u64)(frame + 0x16C), 0x24);
                u64 xj23_0 = JUNK_X(0);
                u64 v114 = At<u64>(frame, 0x0);
                u64 v115 = At<u64>(frame, 0x8);
                At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                At<u64>(frame, 0xD0) = 0x0;
                At<u64>(frame, 0xD8) = 0x0;
                At<u64>(frame, 0xE0) = 0x0;
                At<u64>(frame, 0xE8) = 0x0;
                At<u64>(frame, 0xF0) = 0x0;
                At<u64>(frame, 0xF8) = 0x0;
                At<u64>(frame, 0x100) = 0x0;
                At<u64>(frame, 0x108) = 0x0;
                f32 m301;
                u64 m305;
                if (v114 != v115) {
                    u64 v116 = At<u64>((void*)v114, 0x0);  // cold
                    u64 v117 = At<u64>((void*)v114, 0x8);  // cold
                    u64 v118 = At<u64>((void*)v114, 0x20);  // cold
                    At<u64>(frame, 0x1F8) = v116;  // cold
                    At<u64>(frame, 0x200) = v117;  // cold
                    u64 v119 = At<u64>((void*)v114, 0x10);  // cold
                    u64 v120 = At<u64>((void*)v114, 0x18);  // cold
                    At<u64>(frame, 0x208) = v119;  // cold
                    __atomic_add_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u32 v121 = (u32)At<u8>((void*)v114, 0x28);  // cold
                    u64 v122 = At<u64>(frame, 0x1F8);  // cold
                    u64 v123 = At<u64>(frame, 0x200);  // cold
                    At<u64>(frame, 0xD0) = v122;  // cold
                    At<u64>(frame, 0xD8) = v123;  // cold
                    u64 v124 = At<u64>(frame, 0x208);  // cold
                    u32 v125 = At<u32>(frame, 0x60);  // cold
                    At<u64>(frame, 0xE0) = v124;  // cold
                    u32 v126 = (u32)At<u8>(frame, 0x100);  // cold
                    u64 m222;  // cold
                    f32 m218;  // cold
                    if (v126 != 0) {  // cold
                        u64 v127 = At<u64>(frame, 0xE8);  // cold
                        u64 m208;  // cold
                        f32 m204;  // cold
                        if (v127 == v120) {  // cold
                            m208 = v118;  // cold
                            m204 = r23;  // cold
                        } else {
                            u64 v128 = At<u64>(frame, 0xF0);  // cold
                            u32 m190;  // cold
                            u32 t149 = __atomic_sub_fetch((u32*)((u8*)v128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m190 = t149;  // cold
                            f32 m191;  // cold
                            if ((s32)m190 <= (s32)0x0u) {  // cold
                                u64 v129 = At<u64>(frame, 0xF0);  // cold
                                u64 v130 = At<u64>((void*)v129, 0x0);  // cold
                                u64 v131 = At<u64>((void*)v130, 0x8);  // cold
                                f32 r24 = ((f32 (*)(u64))v131)(v129);  // cold
                                m191 = r24;  // cold
                            } else {
                                m191 = r23;  // cold
                            }
                            At<u64>(frame, 0xE8) = v120;  // cold
                            At<u64>(frame, 0xF0) = v118;  // cold
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m208 = (u64)(u64)G_7101825338;  // cold
                            m204 = m191;  // cold
                        }
                        At<u8>(frame, 0xF8) = (u8)v121;  // cold
                        m222 = m208;  // cold
                        m218 = m204;  // cold
                    } else {
                        At<u64>(frame, 0xE8) = v120;  // cold
                        At<u64>(frame, 0xF0) = v118;  // cold
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        At<u8>(frame, 0xF8) = (u8)v121;  // cold
                        At<u8>(frame, 0x100) = 0x1;  // cold
                        u64 v132 = G_7101822E08;  // cold
                        m222 = v132;  // cold
                        m218 = r23;  // cold
                    }
                    u32 v133 = (u32)At<u8>(frame, 0x10C);  // cold
                    if (!(v133 != 0)) {  // cold
                        At<u8>(frame, 0x10C) = 0x1;  // cold
                    }
                    At<u32>(frame, 0x108) = v125;  // cold
                    u32 m232;  // cold
                    u32 t161 = __atomic_sub_fetch((u32*)((u8*)m222 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m232 = t161;  // cold
                    u64 m237;  // cold
                    f32 m233;  // cold
                    if ((s32)m232 <= (s32)0x0u) {  // cold
                        u64 v134 = At<u64>((void*)m222, 0x0);  // cold
                        u64 v135 = At<u64>((void*)v134, 0x8);  // cold
                        f32 r25 = ((f32 (*)(u64))v135)(m222);  // cold
                        u64 xj25_0 = JUNK_X(0);  // cold
                        m237 = xj25_0;  // cold
                        m233 = r25;  // cold
                    } else {
                        m237 = m222;  // cold
                        m233 = m218;  // cold
                    }
                    u64 v136 = At<u64>(frame, 0x0);  // cold
                    u64 v137 = At<u64>(frame, 0x8);  // cold
                    f32 m288;  // cold
                    u64 m292;  // cold
                    if (v136 == v137) {  // cold
                        m288 = m233;  // cold
                        m292 = m237;  // cold
                    } else {
                        u64 m283;  // cold
                        u64 l2 = m237;  // cold
                        for (;;) {  // cold
                            u32 v138 = At<u32>(frame, 0x108);  // cold
                            u32 v139 = At<u32>(a2, 0x1C);  // cold
                            if (!(((u32)(v138 + 0x1u) != 0) ? v138 == v139 : 1)) {  // cold
                                u64 t164 = (u64)((u64)v138 & 0x1FFFFull);  // cold
                                u64 t165 = (u64)((u64)(u64)a1 + (t164 << 4));  // cold
                                u64 t166 = (u64)((u8*)t165) + 0x570160ull;  // cold
                                u64 v140 = At<u64>((void*)t166, 0x0);  // cold
                                if (!(v140 == 0)) {  // cold
                                    u32 v141 = At<u32>((void*)v140, 0x18);  // cold
                                    if (!(v141 != v138)) {  // cold
                                        u32 v142 = (u32)At<u8>((void*)v140, 0x1C);  // cold
                                        u32 t167 = (u32)(v142 & 0x6u);  // cold
                                        if (!(t167 != 0x2u)) {  // cold
                                            u64 v143 = At<u64>((void*)v140, 0x0);  // cold
                                            u64 v144 = At<u64>((void*)v143, 0x10);  // cold
                                            u64 r26 = ((u64 (*)(u64))v144)(v140);  // cold
                                            if (!((u32)r26 != 0x48F65231u)) {  // cold
                                                u64 v145 = At<u64>((void*)v140, 0x20);  // cold
                                                u64 v146 = At<u64>(frame, 0xE8);  // cold
                                                f32 v147 = At<f32>(a2, 0x8);  // cold
                                                f32 v148 = At<f32>(a2, 0x0);  // cold
                                                f32 v149 = At<f32>(a2, 0x4);  // cold
                                                u64 v150 = At<u64>((void*)v140, 0x30);  // cold
                                                u64 v151 = At<u64>((void*)v145, 0x38);  // cold
                                                f32 v152 = At<f32>((void*)v146, 0x8);  // cold
                                                f32 v153 = At<f32>((void*)v146, 0xC);  // cold
                                                f32 t168 = v153 * v148;  // cold
                                                f32 v154 = At<f32>((void*)v150, 0x88);  // cold
                                                f32 v155 = At<f32>((void*)v150, 0x8C);  // cold
                                                f32 t169 = v153 * v149;  // cold
                                                f32 t170 = v153 * v147;  // cold
                                                u32 v156 = self->mUnk18;  // cold
                                                At<f32>(frame, 0x1B0) = v152;  // cold
                                                f32 v157 = At<f32>((void*)v151, 0x3C);  // cold
                                                f32 v158 = At<f32>((void*)v151, 0x40);  // cold
                                                f32 t171 = v157 + v154;  // cold
                                                f32 v159 = At<f32>((void*)v150, 0x90);  // cold
                                                At<f32>(frame, 0x190) = t168;  // cold
                                                At<f32>(frame, 0x194) = t169;  // cold
                                                f32 v160 = At<f32>((void*)v151, 0x44);  // cold
                                                f32 t172 = v158 + v155;  // cold
                                                u32 v161 = At<u32>(a2, 0x18);  // cold
                                                At<u32>(frame, 0x1A8) = v161;  // cold
                                                At<u32>(frame, 0x1AC) = v156;  // cold
                                                f32 t173 = v160 + v159;  // cold
                                                At<f32>(frame, 0x198) = t170;  // cold
                                                At<f32>(frame, 0x19C) = t171;  // cold
                                                At<f32>(frame, 0x1A0) = t172;  // cold
                                                At<f32>(frame, 0x1A4) = t173;  // cold
                                                Fn_71008C3738(v140, a1, (frame + 0x190));  // cold
                                            }
                                        }
                                    }
                                }
                            }
                            u64 r28 = Fn_71002439E0((frame + 0x0));  // cold
                            u64 v162 = At<u64>(frame, 0x0);  // cold
                            u64 v163 = At<u64>(frame, 0x8);  // cold
                            if (v162 == v163) {  // cold
                                m283 = r28;  // cold
                                break;
                            } else {
                                l2 = r28;  // cold
                                continue;
                            }
                        }
                        m288 = 0.0f;  // cold
                        m292 = m283;  // cold
                    }
                    m301 = m288;  // cold
                    m305 = m292;  // cold
                } else {
                    m301 = r23;
                    m305 = xj23_0;
                }
                u32 v164 = (u32)At<u8>(frame, 0x100);
                f32 m328;
                u64 m332;
                if (v164 == 0) {
                    m328 = m301;
                    m332 = m305;
                } else {
                    u64 v165 = At<u64>(frame, 0xF0);
                    u32 m316;
                    u32 t175 = __atomic_sub_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m316 = t175;
                    f32 m317;
                    u64 m321;
                    if ((s32)m316 <= (s32)0x0u) {
                        u64 v166 = At<u64>(frame, 0xF0);  // cold
                        u64 v167 = At<u64>((void*)v166, 0x0);  // cold
                        u64 v168 = At<u64>((void*)v167, 0x8);  // cold
                        f32 r29 = ((f32 (*)(u64))v168)(v166);  // cold
                        u64 xj29_0 = JUNK_X(0);  // cold
                        m317 = r29;  // cold
                        m321 = xj29_0;  // cold
                    } else {
                        m317 = m301;
                        m321 = m305;
                    }
                    m328 = m317;
                    m332 = m321;
                }
                m339 = m328;
                m343 = m332;
            }
            m356 = m339;
            m371 = m343;
            goto tail0;
        }
    }
    tail0:;
    {
        return m356;
    }
}
