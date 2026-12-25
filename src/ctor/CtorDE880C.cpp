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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");

struct ObjDE880C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mUnk31;  // 0x31
    u8 mUnk32;  // 0x32
    u8 mUnk33;  // 0x33
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mUnk36;  // 0x36
};

bool GetDE880C(ObjDE880C* self, u64 a1, u64 a2, u8* a3);

// 0x7100DE880C
bool GetDE880C(ObjDE880C* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk30;
    u64 t0 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v1 << 2));
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x30);
    bool r0 = ((bool (*)(u64, u64, u64, u64))v3)(v0, a1, a2, t0);
    bool m60;
    if (!r0) {
        goto tail0;  // cold
    }
    {
        u64 v4 = self->mUnk20;
        u32 v5 = (u32)self->mUnk31;
        u64 t1 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v5 << 2));
        u64 v6 = At<u64>((void*)v4, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x30);
        bool r1 = ((bool (*)(u64, u64, u64, u64))v7)(v4, a1, (u64)(u32)a2, t1);
        if (!r1) {
            goto tail0;  // cold
        }
        u32 v8 = (u32)self->mUnk33;
        u64 t2 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v8 << 2));
        f32 v9 = At<f32>((void*)t2, 0x8);
        f32 v10 = At<f32>((void*)t2, 0x0);
        f32 v11 = At<f32>((void*)t2, 0x4);
        f32 t3 = v11 * v11;
        f32 t4 = __builtin_elementwise_fma(v10, v10, t3);
        f32 t5 = __builtin_elementwise_fma(v9, v9, t4);
        v4f m15;
        f32 m18;
        f32 m19;
        f32 m20;
        f32 m21;
        f32 m22;
        f32 m23;
        bool m35;
        if (t5 < 1.4210854715202004e-14f) {
            m15 = vsetq_lane_f32(1.4210854715202004e-14f, vdupq_n_f32(0), 0);  // cold
            m18 = v11;  // cold
            m19 = v9;  // cold
            m20 = v10;  // cold
            m21 = t4;  // cold
            m22 = 0.0f;  // cold
            m23 = 0.0f;  // cold
            goto tail1;  // cold
        }
        {
            v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
            f64 v12 = At<f64>(G_71013BF2E0, 0);
            u32 v13 = (u32)self->mUnk31;
            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = v10 * vgetq_lane_f32(t15, 0);
            f32 t17 = v11 * vgetq_lane_f32(t15, 0);
            f32 t18 = v9 * vgetq_lane_f32(t15, 0);
            At<f32>((void*)t2, 0x0) = t16;
            At<f32>((void*)t2, 0x4) = t17;
            At<f32>((void*)t2, 0x8) = t18;
            u32 v14 = (u32)self->mUnk30;
            u64 t19 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v14 << 2));
            u64 t20 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v13 << 2));
            f32 v15 = At<f32>((void*)t19, 0x0);
            f32 v16 = At<f32>((void*)t19, 0x4);
            f32 v17 = At<f32>((void*)t19, 0x8);
            f32 v18 = At<f32>((void*)t20, 0x0);
            f32 v19 = At<f32>((void*)t20, 0x4);
            f32 v20 = At<f32>((void*)t20, 0x8);
            f32 t21 = -(v19 * v17);
            f32 t22 = __builtin_elementwise_fma(v16, v20, t21);
            f32 t23 = -(v20 * v15);
            f32 t24 = __builtin_elementwise_fma(v17, v18, t23);
            f32 t25 = -(v18 * v16);
            f32 t26 = __builtin_elementwise_fma(v15, v19, t25);
            f32 t27 = t24 * t24;
            f32 t28 = __builtin_elementwise_fma(t22, t22, t27);
            f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
            if (t29 < 1.4210854715202004e-14f) {
                m15 = t6;  // cold
                m18 = t26;  // cold
                m19 = t24;  // cold
                m20 = t22;  // cold
                m21 = t29;  // cold
                m22 = 1.4210854715202004e-14f;  // cold
                m23 = v19;  // cold
                goto tail1;  // cold
            }
            u32 v21 = (u32)self->mUnk32;
            u32 v22 = (u32)self->mUnk35;
            u64 t30 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v21 << 2));
            v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t6, 0);
            v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
            f32 t40 = t22 * vgetq_lane_f32(t39, 0);
            f32 t41 = t24 * vgetq_lane_f32(t39, 0);
            f32 t42 = t26 * vgetq_lane_f32(t39, 0);
            At<f32>((void*)t30, 0x0) = t40;
            At<f32>((void*)t30, 0x4) = t41;
            At<f32>((void*)t30, 0x8) = t42;
            u32 v23 = (u32)self->mUnk34;
            u64 t43 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v23 << 2));
            f32 v24 = At<f32>((void*)t43, 0x8);
            f32 v25 = At<f32>((void*)t43, 0x0);
            f32 v26 = At<f32>((void*)t43, 0x4);
            u64 t44 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v22 << 2));
            f32 v27 = At<f32>((void*)t44, 0x0);
            f32 v28 = At<f32>((void*)t44, 0x4);
            f32 v29 = At<f32>((void*)t44, 0x8);
            f32 t45 = -(v28 * v24);
            f32 t46 = __builtin_elementwise_fma(v26, v29, t45);
            f32 t47 = -(v29 * v25);
            f32 t48 = __builtin_elementwise_fma(v24, v27, t47);
            f32 t49 = -(v27 * v26);
            f32 t50 = __builtin_elementwise_fma(v25, v28, t49);
            f32 t51 = t48 * t48;
            f32 t52 = __builtin_elementwise_fma(t46, t46, t51);
            f32 t53 = __builtin_elementwise_fma(t50, t50, t52);
            if (t53 < 1.4210854715202004e-14f) {
                m15 = t6;  // cold
                m18 = t50;  // cold
                m19 = t48;  // cold
                m20 = t46;  // cold
                m21 = t53;  // cold
                m22 = 1.4210854715202004e-14f;  // cold
                m23 = v28;  // cold
                goto tail1;  // cold
            }
            u32 v30 = (u32)self->mUnk36;
            u64 t54 = (u64)((u64)(u64)((frame + 0x0)) + ((u64)v30 << 2));
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t6, 0);
            v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
            v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
            f32 t64 = t46 * vgetq_lane_f32(t63, 0);
            f32 t65 = t48 * vgetq_lane_f32(t63, 0);
            f32 t66 = t50 * vgetq_lane_f32(t63, 0);
            At<f32>((void*)t54, 0x0) = t64;
            At<f32>((void*)t54, 0x4) = t65;
            At<f32>((void*)t54, 0x8) = t66;
            f32 v31 = At<f32>(frame, 0x0);
            f32 v32 = At<f32>(frame, 0x10);
            f32 v33 = At<f32>(frame, 0x20);
            f32 t67 = v31 + v32;
            f32 t68 = t67 + v33;
            f32 m1;
            f32 m2;
            f32 m3;
            f32 m0;
            if (!(t68 > 0.0f)) {
                u32 t69 = (u32)((v32 > v31) ? 1 : 0);  // warm 1
                u64 t70 = (u64)(((u64)t69 & 0xFFFFFFFF) << 4);  // warm 1
                u64 t71 = (u64)((frame + 0x0)) + t70;  // warm 1
                f32 v34 = At<f32>((void*)t71, 0x0);  // warm 1
                u32 t72 = (u32)((v33 > v34) ? 0x2u : t69);  // warm 1
                u64 t73 = (u64)&((f32*)(G_71013CE3EC))[(u64)(u32)t72];  // warm 1
                u64 v35 = (u64)(s32)At<u32>((void*)t73, 0x0);  // warm 1
                u64 t74 = (u64)&((f32*)(G_71013CE3EC))[v35];  // warm 1
                u64 v36 = (u64)(s32)At<u32>((void*)t74, 0x0);  // warm 1
                u64 t75 = (u64)(v35 << 4);  // warm 1
                u64 t76 = (u64)((frame + 0x0)) + t75;  // warm 1
                f32 v37 = At<f32>((void*)t76, 0x0);  // warm 1
                u32 t77 = (u32)(t72 << 2);  // warm 1
                u64 t78 = (u64)&((f32*)((frame + 0x0)))[(u64)(u32)t77];  // warm 1
                f32 v38 = At<f32>((void*)t78, 0x0);  // warm 1
                u32 t79 = (u32)(t72 + (t72 << 1));  // warm 1
                u64 t80 = (u64)(v36 << 4);  // warm 1
                u32 t81 = (u32)(t79 + (u32)v35);  // warm 1
                u32 t82 = (u32)((u32)v36 + ((u32)v36 << 1));  // warm 1
                u64 t83 = (u64)((frame + 0x0)) + t80;  // warm 1
                f32 v39 = At<f32>((void*)t83, 0x0);  // warm 1
                u32 t84 = (u32)((u32)v35 + ((u32)v35 << 1));  // warm 1
                f32 t85 = v37 + v39;  // warm 1
                f32 t86 = v38 - t85;  // warm 1
                f32 t87 = t86 + 1.0f;  // warm 1
                v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), t6, 0);  // warm 1
                v4f t89 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                v4f t90 = vcombine_f32(vrsqrte_f32(vget_low_f32(t89)), vdup_n_f32(0));  // warm 1
                v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));  // warm 1
                v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));  // warm 1
                v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));  // warm 1
                v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));  // warm 1
                v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t94)), vdup_n_f32(0));  // warm 1
                u64 t96 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t81];  // warm 1
                f32 v40 = At<f32>((void*)t96, 0x0);  // warm 1
                u32 t97 = (u32)(t84 + t72);  // warm 1
                u64 t98 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t97];  // warm 1
                f32 v41 = At<f32>((void*)t98, 0x0);  // warm 1
                f32 t99 = v41 + v40;  // warm 1
                v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));  // warm 1
                f32 t101 = t87 * vgetq_lane_f32(t100, 0);  // warm 1
                f32 t102 = 0.5f * vgetq_lane_f32(t100, 0);  // warm 1
                f32 t103 = t101 * 0.5f;  // warm 1
                f32 t104 = t102 * t99;  // warm 1
                u64 t105 = (u64)&((f32*)((frame + 0x24)))[(u64)(u32)t72];  // warm 1
                At<f32>((void*)t105, 0x0) = t103;  // warm 1
                u32 t106 = (u32)(t82 + t72);  // warm 1
                u64 t107 = (u64)&((f32*)((frame + 0x24)))[v35];  // warm 1
                At<f32>((void*)t107, 0x0) = t104;  // warm 1
                u64 t108 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t106];  // warm 1
                f32 v42 = At<f32>((void*)t108, 0x0);  // warm 1
                u32 t109 = (u32)(t79 + (u32)v36);  // warm 1
                u64 t110 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t109];  // warm 1
                f32 v43 = At<f32>((void*)t110, 0x0);  // warm 1
                u32 t111 = (u32)(t82 + (u32)v35);  // warm 1
                f32 t112 = v42 + v43;  // warm 1
                f32 t113 = t102 * t112;  // warm 1
                u64 t114 = (u64)&((f32*)((frame + 0x24)))[v36];  // warm 1
                At<f32>((void*)t114, 0x0) = t113;  // warm 1
                u64 t115 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t111];  // warm 1
                f32 v44 = At<f32>((void*)t115, 0x0);  // warm 1
                u32 t116 = (u32)(t84 + (u32)v36);  // warm 1
                u64 t117 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t116];  // warm 1
                f32 v45 = At<f32>((void*)t117, 0x0);  // warm 1
                f32 v46 = At<f32>(frame, 0x2C);  // warm 1
                f32 t118 = v44 - v45;  // warm 1
                f32 t119 = t102 * t118;  // warm 1
                f32 v47 = At<f32>(frame, 0x24);  // warm 1
                f32 v48 = At<f32>(frame, 0x28);  // warm 1
                m1 = v47;  // warm 1
                m2 = v48;  // warm 1
                m3 = v46;  // warm 1
                m0 = t119;  // warm 1
            } else {
                f32 v49 = At<f32>(frame, 0x14);
                f32 t120 = t68 + 1.0f;
                f32 v50 = At<f32>(frame, 0x4);
                v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), t6, 0);
                v4f t122 = vcombine_f32(vget_low_f32(vmaxq_f32(t121, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t123 = vcombine_f32(vrsqrte_f32(vget_low_f32(t122)), vdup_n_f32(0));
                v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t127)), vdup_n_f32(0));
                v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
                f32 t130 = t120 * vgetq_lane_f32(t129, 0);
                f32 t131 = 0.5f * vgetq_lane_f32(t129, 0);
                f32 t132 = t130 * 0.5f;
                f32 v51 = At<f32>(frame, 0x18);
                f32 v52 = At<f32>(frame, 0x1C);
                f32 t133 = v52 - v49;
                f32 v53 = At<f32>(frame, 0x8);
                f32 v54 = At<f32>(frame, 0xC);
                f32 t134 = v53 - v51;
                f32 t135 = v54 - v50;
                f32 t136 = t131 * t133;
                f32 t137 = t131 * t134;
                f32 t138 = t131 * t135;
                m1 = t136;
                m2 = t137;
                m3 = t138;
                m0 = t132;
            }
            f32 t139 = -(m1);
            f32 t140 = -(m2);
            f32 t141 = -(m3);
            At<f32>(a3, 0x0) = m0;
            At<f32>(a3, 0x4) = t139;
            At<f32>(a3, 0x8) = t140;
            At<f32>(a3, 0xC) = t141;
            m35 = 0x1;
            goto tail3;
        }
        tail1:;
        {
            u64 v55 = self->mUnk28;
            u64 v56 = At<u64>((void*)v55, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x50);
            bool r2 = ((bool (*)(u64, u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v57)(v55, a1, (u64)(u32)a2, a3, vgetq_lane_f32(m15, 0), JUNK_S(1), m18, m19, m20, m21, m22, m23);
            m35 = r2;
        }
        tail3:;
        m60 = m35;
        goto tail4;
    }
    tail0:;
    {
        m60 = 0x0;
    }
    tail4:;
    bool t142 = m60;
    return t142;
}
