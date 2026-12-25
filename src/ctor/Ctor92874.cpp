// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");

struct Obj92874 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    f64 mUnk28;  // 0x28
    f64 mUnk30;  // 0x30
    f64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f64 mUnk50;  // 0x50
    f64 mUnk58;  // 0x58
    f64 mUnk60;  // 0x60
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    u8 mPad78[0xA8];
    f64 mUnk120;  // 0x120
    f64 mUnk128;  // 0x128
    f64 mUnk130;  // 0x130
};

void Fn_7100092874(Obj92874* self, u8* a1, u64 a2) __asm__("Fn_7100092874");

// 0x7100092874
void Fn_7100092874(Obj92874* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a1, 0xC);
    f64 t0 = (f64)v0;
    f64 v1 = self->mUnk28;
    f64 v2 = self->mUnk120;
    f64 v3 = self->mUnk128;
    f64 t1 = v1 - v2;
    f32 v4 = At<f32>(a1, 0x1C);
    f32 v5 = At<f32>(a1, 0x2C);
    f64 t2 = (f64)v4;
    f64 t3 = (f64)v5;
    f64 t4 = __builtin_fabs(t1 - t0);
    f64 v6 = self->mUnk130;
    if (!(t4 < 2.220446049250313e-16)) {
        f64 t5 = v2 + t0;
        f64 t6 = v3 + t2;
        u64 v7 = self->mUnk18;
        f64 t7 = v6 + t3;
        u64 t8 = (u64)(v7 | 0x2ull);
        self->mUnk38 = t7;
        self->mUnk28 = t5;
        self->mUnk30 = t6;
        self->mUnk18 = t8;
    } else {
        f64 v8 = self->mUnk30;
        f64 v9 = self->mUnk38;
        f64 t9 = v9 - v6;
        f64 t10 = v8 - v3;
        f64 t11 = __builtin_fabs(t9 - t3);
        f64 t12 = __builtin_fabs(t10 - t2);
        if (!((t12 < 2.220446049250313e-16) ? t11 < 2.220446049250313e-16 : 0)) {
            f64 t13 = v2 + t0;
            f64 t14 = v3 + t2;
            u64 v10 = self->mUnk18;
            f64 t15 = v6 + t3;
            u64 t16 = (u64)(v10 | 0x2ull);
            self->mUnk38 = t15;
            self->mUnk28 = t13;
            self->mUnk30 = t14;
            self->mUnk18 = t16;
        }
    }
    f32 v11 = At<f32>(a1, 0x0);
    f32 v12 = At<f32>(a1, 0x14);
    f32 t17 = v11 + v12;
    f32 v13 = At<f32>(a1, 0x28);
    f32 t18 = t17 + v13;
    f32 m10;
    f32 m9;
    f32 m11;
    f32 m12;
    if (!(t18 > 0.0f)) {
        u64 t19 = (u64)((v12 > v11) ? 0x14ull : 0x0ull);
        u32 t20 = (u32)((v12 > v11) ? 1 : 0);
        u64 t21 = (u64)(a1) + t19;
        f32 v14 = At<f32>((void*)t21, 0x0);
        u32 t22 = (u32)((v13 > v14) ? 0x2u : t20);
        u64 t23 = (u64)&((f32*)(G_71013CE3EC))[(u64)(u32)t22];
        u64 v15 = (u64)(s32)At<u32>((void*)t23, 0x0);
        u32 t24 = (u32)(t22 | (t22 << 2));
        u64 t25 = (u64)&((f32*)(a1))[(u64)(u32)t24];
        f32 v16 = At<f32>((void*)t25, 0x0);
        u64 t26 = (u64)(G_71013CE3EC) + (v15 << 2);
        u64 v17 = (u64)(s32)At<u32>((void*)t26, 0x0);
        u32 t27 = (u32)((u32)v15 + ((u32)v15 << 2));
        u32 t28 = (u32)((t22 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v15 & 0x3FFFFFFF) << 2));
        u64 t29 = (u64)(a1) + ((u64)(s32)t27 << 2);
        f32 v18 = At<f32>((void*)t29, 0x0);
        u32 t30 = (u32)((u32)v17 + ((u32)v17 << 2));
        u64 t31 = (u64)(a1) + ((u64)(s32)t30 << 2);
        f32 v19 = At<f32>((void*)t31, 0x0);
        f32 t32 = v18 + v19;
        f64 v20 = At<f64>(G_71013BF2E0, 0);
        f32 t33 = v16 - t32;
        f32 t34 = t33 + 1.0f;
        v4f t35 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t35, 0);
        v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
        f32 t45 = t34 * vgetq_lane_f32(t44, 0);
        f32 t46 = 0.5f * vgetq_lane_f32(t44, 0);
        f32 t47 = t45 * 0.5f;
        u64 t48 = (u64)((frame + 0x4)) + ((u64)(u32)t22 << 2);
        At<f32>((void*)t48, 0x0) = t47;
        u64 t49 = (u64)(a1) + ((u64)(s32)t28 << 2);
        f32 v21 = At<f32>((void*)t49, 0x0);
        u32 t50 = (u32)((u32)v15 + (t22 << 2));
        u64 t51 = (u64)(a1) + ((u64)(s32)t50 << 2);
        f32 v22 = At<f32>((void*)t51, 0x0);
        u32 t52 = (u32)((u32)v17 + (t22 << 2));
        u32 t53 = (u32)((t22 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v17 & 0x3FFFFFFF) << 2));
        f32 t54 = v21 + v22;
        u64 t55 = (u64)(a1) + ((u64)(s32)t52 << 2);
        f32 v23 = At<f32>((void*)t55, 0x0);
        f32 t56 = t46 * t54;
        u64 t57 = (u64)(a1) + ((u64)(s32)t53 << 2);
        f32 v24 = At<f32>((void*)t57, 0x0);
        u32 t58 = (u32)((u32)v15 + ((u32)v17 << 2));
        f32 t59 = v24 + v23;
        u64 t60 = (u64)((frame + 0x4)) + (v15 << 2);
        At<f32>((void*)t60, 0x0) = t56;
        f32 t61 = t46 * t59;
        u64 t62 = (u64)((frame + 0x4)) + (v17 << 2);
        At<f32>((void*)t62, 0x0) = t61;
        u64 t63 = (u64)(a1) + ((u64)(s32)t58 << 2);
        f32 v25 = At<f32>((void*)t63, 0x0);
        u32 t64 = (u32)((u32)v17 + ((u32)v15 << 2));
        f32 v26 = At<f32>(frame, 0xC);
        u64 t65 = (u64)(a1) + ((u64)(s32)t64 << 2);
        f32 v27 = At<f32>((void*)t65, 0x0);
        f32 t66 = v25 - v27;
        f32 t67 = t46 * t66;
        f32 v28 = At<f32>(frame, 0x4);
        f32 v29 = At<f32>(frame, 0x8);
        m10 = v28;
        m9 = t67;
        m11 = v29;
        m12 = v26;
    } else {
        v4f t68 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v30 = At<f64>(G_71013BF2E0, 0);
        f32 t69 = t18 + 1.0f;
        v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t68, 0);
        v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(t70, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vrsqrte_f32(vget_low_f32(t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
        v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
        v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
        v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t76)), vdup_n_f32(0));
        v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
        f32 t79 = t69 * vgetq_lane_f32(t78, 0);
        f32 t80 = 0.5f * vgetq_lane_f32(t78, 0);
        f32 v31 = At<f32>(a1, 0x18);
        f32 t81 = t79 * 0.5f;
        f32 v32 = At<f32>(a1, 0x20);
        f32 v33 = At<f32>(a1, 0x24);
        f32 t82 = v33 - v31;
        f32 v34 = At<f32>(a1, 0x4);
        f32 v35 = At<f32>(a1, 0x8);
        f32 t83 = v35 - v32;
        f32 v36 = At<f32>(a1, 0x10);
        f32 t84 = t80 * t82;
        f32 t85 = v36 - v34;
        f32 t86 = t80 * t83;
        f32 t87 = t80 * t85;
        m10 = t84;
        m9 = t81;
        m11 = t86;
        m12 = t87;
    }
    f32 v37 = self->mUnk44;
    f32 t88 = __builtin_fabsf(v37 - m10);
    if (!(t88 < 1.1920928955078125e-07f)) {
        u64 v38 = self->mUnk18;
        self->mUnk40 = m9;
        self->mUnk44 = m10;
        u64 t89 = (u64)(v38 | 0x4ull);
        self->mUnk48 = m11;
        self->mUnk4C = m12;
        self->mUnk18 = t89;
    } else {
        f32 v39 = self->mUnk48;
        f32 t90 = __builtin_fabsf(v39 - m11);
        if (!(t90 < 1.1920928955078125e-07f)) {
            u64 v40 = self->mUnk18;
            self->mUnk40 = m9;
            self->mUnk44 = m10;
            u64 t91 = (u64)(v40 | 0x4ull);
            self->mUnk48 = m11;
            self->mUnk4C = m12;
            self->mUnk18 = t91;
        } else {
            f32 v41 = self->mUnk4C;
            f32 t92 = __builtin_fabsf(v41 - m12);
            if (!(t92 < 1.1920928955078125e-07f)) {
                u64 v42 = self->mUnk18;
                self->mUnk40 = m9;
                self->mUnk44 = m10;
                u64 t93 = (u64)(v42 | 0x4ull);
                self->mUnk48 = m11;
                self->mUnk4C = m12;
                self->mUnk18 = t93;
            } else {
                f32 v43 = self->mUnk40;
                f32 t94 = __builtin_fabsf(v43 - m9);
                if (!(t94 < 1.1920928955078125e-07f)) {
                    u64 v44 = self->mUnk18;
                    self->mUnk40 = m9;
                    self->mUnk44 = m10;
                    u64 t95 = (u64)(v44 | 0x4ull);
                    self->mUnk48 = m11;
                    self->mUnk4C = m12;
                    self->mUnk18 = t95;
                }
            }
        }
    }
    f32 m47;
    if ((u32)a2 == 0) {
        f32 v45 = At<f32>(a1, 0xC);
        f64 t96 = (f64)v45;
        f64 v46 = self->mUnk50;
        f64 t97 = v46 - v2;
        f32 v47 = At<f32>(a1, 0x1C);
        f32 v48 = At<f32>(a1, 0x2C);
        f64 t98 = (f64)v47;
        f64 t99 = (f64)v48;
        f64 t100 = __builtin_fabs(t97 - t96);
        if (!(t100 < 2.220446049250313e-16)) {
            f64 t101 = v2 + t96;
            f64 t102 = v3 + t98;
            u64 v49 = self->mUnk18;
            f64 t103 = v6 + t99;
            u64 t104 = (u64)(v49 | 0x8ull);
            self->mUnk60 = t103;
            self->mUnk50 = t101;
            self->mUnk58 = t102;
            self->mUnk18 = t104;
        } else {
            f64 v50 = self->mUnk58;
            f64 t105 = v50 - v3;
            f64 t106 = __builtin_fabs(t105 - t98);
            if (!(t106 < 2.220446049250313e-16)) {
                f64 t107 = v2 + t96;
                f64 t108 = v3 + t98;
                u64 v51 = self->mUnk18;
                f64 t109 = v6 + t99;
                u64 t110 = (u64)(v51 | 0x8ull);
                self->mUnk60 = t109;
                self->mUnk50 = t107;
                self->mUnk58 = t108;
                self->mUnk18 = t110;
            } else {
                f64 v52 = self->mUnk60;
                f64 t111 = v52 - v6;
                f64 t112 = __builtin_fabs(t111 - t99);
                if (!(t112 < 2.220446049250313e-16)) {
                    f64 t113 = v2 + t96;
                    f64 t114 = v3 + t98;
                    u64 v53 = self->mUnk18;
                    f64 t115 = v6 + t99;
                    u64 t116 = (u64)(v53 | 0x8ull);
                    self->mUnk60 = t115;
                    self->mUnk50 = t113;
                    self->mUnk58 = t114;
                    self->mUnk18 = t116;
                }
            }
        }
        f32 v54 = At<f32>(a1, 0x0);
        f32 v55 = At<f32>(a1, 0x14);
        f32 t117 = v54 + v55;
        f32 v56 = At<f32>(a1, 0x28);
        f32 t118 = t117 + v56;
        f32 m36;
        f32 m35;
        f32 m37;
        f32 m38;
        if (!(t118 > 0.0f)) {
            u64 t119 = (u64)((v55 > v54) ? 0x14ull : 0x0ull);
            u32 t120 = (u32)((v55 > v54) ? 1 : 0);
            u64 t121 = (u64)(a1) + t119;
            f32 v57 = At<f32>((void*)t121, 0x0);
            u32 t122 = (u32)((v56 > v57) ? 0x2u : t120);
            u64 t123 = (u64)(G_71013CE3EC) + ((u64)(u32)t122 << 2);
            u64 v58 = (u64)(s32)At<u32>((void*)t123, 0x0);
            u32 t124 = (u32)(t122 | (t122 << 2));
            u64 t125 = (u64)(a1) + ((u64)(u32)t124 << 2);
            f32 v59 = At<f32>((void*)t125, 0x0);
            u64 t126 = (u64)(G_71013CE3EC) + (v58 << 2);
            u64 v60 = (u64)(s32)At<u32>((void*)t126, 0x0);
            u32 t127 = (u32)((u32)v58 + ((u32)v58 << 2));
            u32 t128 = (u32)((t122 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v58 & 0x3FFFFFFF) << 2));
            u64 t129 = (u64)(a1) + ((u64)(s32)t127 << 2);
            f32 v61 = At<f32>((void*)t129, 0x0);
            u32 t130 = (u32)((u32)v60 + ((u32)v60 << 2));
            u64 t131 = (u64)(a1) + ((u64)(s32)t130 << 2);
            f32 v62 = At<f32>((void*)t131, 0x0);
            f32 t132 = v61 + v62;
            f64 v63 = At<f64>(G_71013BF2E0, 0);
            f32 t133 = v59 - t132;
            f32 t134 = t133 + 1.0f;
            v4f t135 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0), t135, 0);
            v4f t137 = vcombine_f32(vget_low_f32(vmaxq_f32(t136, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t138 = vcombine_f32(vrsqrte_f32(vget_low_f32(t137)), vdup_n_f32(0));
            v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
            v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t139)), vdup_n_f32(0));
            v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
            v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
            v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t142)), vdup_n_f32(0));
            v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
            f32 t145 = t134 * vgetq_lane_f32(t144, 0);
            f32 t146 = 0.5f * vgetq_lane_f32(t144, 0);
            f32 t147 = t145 * 0.5f;
            u64 t148 = (u64)((frame + 0x4)) + ((u64)(u32)t122 << 2);
            At<f32>((void*)t148, 0x0) = t147;
            u64 t149 = (u64)(a1) + ((u64)(s32)t128 << 2);
            f32 v64 = At<f32>((void*)t149, 0x0);
            u32 t150 = (u32)((u32)v58 + (t122 << 2));
            u64 t151 = (u64)(a1) + ((u64)(s32)t150 << 2);
            f32 v65 = At<f32>((void*)t151, 0x0);
            u32 t152 = (u32)((u32)v60 + (t122 << 2));
            u32 t153 = (u32)((t122 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v60 & 0x3FFFFFFF) << 2));
            f32 t154 = v64 + v65;
            u64 t155 = (u64)(a1) + ((u64)(s32)t152 << 2);
            f32 v66 = At<f32>((void*)t155, 0x0);
            f32 t156 = t146 * t154;
            u64 t157 = (u64)(a1) + ((u64)(s32)t153 << 2);
            f32 v67 = At<f32>((void*)t157, 0x0);
            u32 t158 = (u32)((u32)v58 + ((u32)v60 << 2));
            f32 t159 = v67 + v66;
            u64 t160 = (u64)((frame + 0x4)) + (v58 << 2);
            At<f32>((void*)t160, 0x0) = t156;
            f32 t161 = t146 * t159;
            u64 t162 = (u64)((frame + 0x4)) + (v60 << 2);
            At<f32>((void*)t162, 0x0) = t161;
            u64 t163 = (u64)(a1) + ((u64)(s32)t158 << 2);
            f32 v68 = At<f32>((void*)t163, 0x0);
            u32 t164 = (u32)((u32)v60 + ((u32)v58 << 2));
            f32 v69 = At<f32>(frame, 0xC);
            u64 t165 = (u64)(a1) + ((u64)(s32)t164 << 2);
            f32 v70 = At<f32>((void*)t165, 0x0);
            f32 t166 = v68 - v70;
            f32 t167 = t146 * t166;
            f32 v71 = At<f32>(frame, 0x4);
            f32 v72 = At<f32>(frame, 0x8);
            m36 = v71;
            m35 = t167;
            m37 = v72;
            m38 = v69;
        } else {
            v4f t168 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v73 = At<f64>(G_71013BF2E0, 0);
            f32 t169 = t118 + 1.0f;
            v4f t170 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t169, vdupq_n_f32(0), 0), 0), t168, 0);
            v4f t171 = vcombine_f32(vget_low_f32(vmaxq_f32(t170, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t172 = vcombine_f32(vrsqrte_f32(vget_low_f32(t171)), vdup_n_f32(0));
            v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
            v4f t174 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
            v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
            v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
            v4f t177 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t176)), vdup_n_f32(0));
            v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));
            f32 t179 = t169 * vgetq_lane_f32(t178, 0);
            f32 t180 = 0.5f * vgetq_lane_f32(t178, 0);
            f32 v74 = At<f32>(a1, 0x18);
            f32 t181 = t179 * 0.5f;
            f32 v75 = At<f32>(a1, 0x20);
            f32 v76 = At<f32>(a1, 0x24);
            f32 t182 = v76 - v74;
            f32 v77 = At<f32>(a1, 0x4);
            f32 v78 = At<f32>(a1, 0x8);
            f32 t183 = v78 - v75;
            f32 v79 = At<f32>(a1, 0x10);
            f32 t184 = t180 * t182;
            f32 t185 = v79 - v77;
            f32 t186 = t180 * t183;
            f32 t187 = t180 * t185;
            m36 = t184;
            m35 = t181;
            m37 = t186;
            m38 = t187;
        }
        f32 v80 = self->mUnk6C;
        f32 t188 = __builtin_fabsf(v80 - m36);
        if (!(t188 < 1.1920928955078125e-07f)) {
            u64 v81 = self->mUnk18;
            self->mUnk68 = m35;
            self->mUnk6C = m36;
            self->mUnk70 = m37;
            self->mUnk74 = m38;
            u64 t189 = (u64)(v81 | 0x10ull);
            self->mUnk18 = t189;
        } else {
            f32 v82 = self->mUnk70;
            f32 t190 = __builtin_fabsf(v82 - m37);
            if (!(t190 < 1.1920928955078125e-07f)) {
                u64 v83 = self->mUnk18;
                self->mUnk68 = m35;
                self->mUnk6C = m36;
                self->mUnk70 = m37;
                self->mUnk74 = m38;
                u64 t191 = (u64)(v83 | 0x10ull);
                self->mUnk18 = t191;
            } else {
                f32 v84 = self->mUnk74;
                f32 t192 = __builtin_fabsf(v84 - m38);
                if (!(t192 < 1.1920928955078125e-07f)) {
                    u64 v85 = self->mUnk18;
                    self->mUnk68 = m35;
                    self->mUnk6C = m36;
                    self->mUnk70 = m37;
                    self->mUnk74 = m38;
                    u64 t193 = (u64)(v85 | 0x10ull);
                    self->mUnk18 = t193;
                } else {
                    f32 v86 = self->mUnk68;
                    f32 t194 = __builtin_fabsf(v86 - m35);
                    if (!(t194 < 1.1920928955078125e-07f)) {
                        u64 v87 = self->mUnk18;
                        self->mUnk68 = m35;
                        self->mUnk6C = m36;
                        self->mUnk70 = m37;
                        self->mUnk74 = m38;
                        u64 t195 = (u64)(v87 | 0x10ull);
                        self->mUnk18 = t195;
                    }
                }
            }
        }
        m47 = m38;
    } else {
        m47 = m9;
    }
}
