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
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
f64 Fn_acos(f64) __asm__("acos");

struct ObjFCF78C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x118];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x1E8];
    u8 mUnk32C;  // 0x32C
};

u64 InitFCF78C(ObjFCF78C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100FCF78C
u64 InitFCF78C(ObjFCF78C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk32C;
    u64 m80;
    f32 m75;
    f32 m76;
    f32 m77;
    f32 m78;
    if (v0 != 0) {
        u64 t0 = (u64)(a1) + 0x6F02B8ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 m72;
        f32 m67;
        f32 m68;
        f32 m69;
        f32 m70;
        if (v1 == 0) {
            m72 = (u64)(u64)self;
            m67 = f0;
            m68 = f1;
            m69 = f2;
            m70 = f3;
        } else {
            u32 v2 = self->mUnk140;
            u64 m64;
            f32 m59;
            f32 m60;
            f32 m61;
            f32 m62;
            if ((u32)(v2 + 0x1u) == 0) {
                m64 = (u64)(u64)self;
                m59 = f0;
                m60 = f1;
                m61 = f2;
                m62 = f3;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x7FFull);
                u64 t2 = (u64)&((u64*)(v1))[t1];
                u64 v3 = At<u64>((void*)t2, 0x10);
                u64 m56;
                f32 m51;
                f32 m52;
                f32 m53;
                f32 m54;
                if (v3 == 0) {
                    m56 = (u64)(u64)self;
                    m51 = f0;
                    m52 = f1;
                    m53 = f2;
                    m54 = f3;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x0);
                    u64 m48;
                    f32 m43;
                    f32 m44;
                    f32 m45;
                    f32 m46;
                    if (v4 != v2) {
                        m48 = (u64)(u64)self;
                        m43 = f0;
                        m44 = f1;
                        m45 = f2;
                        m46 = f3;
                    } else {
                        f32 v5 = At<f32>((void*)v1, 0x0);
                        f32 t3 = 1.0f / v5;
                        f64 v6 = At<f64>((void*)v3, 0x28);
                        f64 v7 = At<f64>((void*)v3, 0x30);
                        u64 v8 = self->mUnk20;
                        f64 v9 = At<f64>((void*)v3, 0x120);
                        f64 v10 = At<f64>((void*)v3, 0x128);
                        f64 t4 = v6 - v9;
                        f64 t5 = v7 - v10;
                        f64 v11 = At<f64>((void*)v3, 0x38);
                        f64 v12 = At<f64>((void*)v3, 0x130);
                        u64 v13 = At<u64>((void*)v8, 0x38);
                        f32 v14 = G_71013BEE0C;
                        f32 v15 = At<f32>((void*)v13, 0x1C);
                        f32 v16 = At<f32>((void*)v13, 0x2C);
                        f64 t6 = v11 - v12;
                        f32 t7 = (f32)t4;
                        f32 v17 = At<f32>((void*)v13, 0xC);
                        f32 t8 = (f32)t5;
                        f32 t9 = __builtin_fabsf(v17 - t7);
                        f32 t10 = (f32)t6;
                        if (!(t9 < v14)) {
                            goto tail0;
                        }
                        {
                            f32 t11 = __builtin_fabsf(v15 - t8);
                            if (!(t11 < v14)) {
                                goto tail0;
                            }
                            f32 t12 = __builtin_fabsf(v16 - t10);
                            if (!(t12 < v14)) {
                                goto tail0;
                            }
                            goto tail2;
                        }
                        tail0:;
                        {
                            f32 t13 = v17 - t7;
                            f32 v18 = At<f32>((void*)v3, 0x24);
                            f32 t14 = v15 - t8;
                            f32 t15 = v16 - t10;
                            f32 t16 = t13 * v18;
                            f32 t17 = t14 * v18;
                            f32 t18 = t15 * v18;
                            f32 t19 = t3 * t16;
                            f32 t20 = t3 * t17;
                            f32 t21 = t3 * t18;
                            f32 t22 = __builtin_fabsf(t19);
                            f32 t23 = __builtin_fabsf(t20);
                            f32 t24 = __builtin_fabsf(t21);
                            if (!(((t22 < 1.1920928955078125e-07f) ? t23 < 1.1920928955078125e-07f : 0) ? t24 < 1.1920928955078125e-07f : 0)) {
                                f32 v19 = At<f32>((void*)v3, 0xB4);
                                f32 v20 = At<f32>((void*)v3, 0xB8);
                                f32 t25 = t20 + v20;
                                f32 v21 = At<f32>((void*)v3, 0xBC);
                                u64 v22 = At<u64>((void*)v3, 0x18);
                                u64 t26 = (u64)(v22 | 0x400ull);
                                f32 t27 = t19 + v19;
                                f32 t28 = t21 + v21;
                                At<u64>((void*)v3, 0x18) = t26;
                                At<f32>((void*)v3, 0xB8) = t25;
                                At<f32>((void*)v3, 0xB4) = t27;
                                At<f32>((void*)v3, 0xBC) = t28;
                            }
                        }
                        tail2:;
                        f32 v23 = At<f32>((void*)v13, 0x0);
                        f32 v24 = At<f32>((void*)v13, 0x14);
                        f32 t29 = v23 + v24;
                        f32 v25 = At<f32>((void*)v13, 0x28);
                        f32 t30 = t29 + v25;
                        f32 m15;
                        f32 m14;
                        f32 m17;
                        f32 m18;
                        if (!(t30 > 0.0f)) {
                            u64 t31 = (u64)((v24 > v23) ? 0x14ull : 0x0ull);
                            u32 t32 = (u32)((v24 > v23) ? 1 : 0);
                            u64 t33 = (u64)((u8*)v13) + t31;
                            f32 v26 = At<f32>((void*)t33, 0x0);
                            u32 t34 = (u32)((v25 > v26) ? 0x2u : t32);
                            u64 t35 = (u64)(G_71013CE3EC) + ((u64)(u32)t34 << 2);
                            u64 v27 = (u64)(s32)At<u32>((void*)t35, 0x0);
                            u32 t36 = (u32)(t34 | (t34 << 2));
                            u64 t37 = (u64)((u8*)v13) + ((u64)(u32)t36 << 2);
                            f32 v28 = At<f32>((void*)t37, 0x0);
                            u64 t38 = (u64)(G_71013CE3EC) + (v27 << 2);
                            u64 v29 = (u64)(s32)At<u32>((void*)t38, 0x0);
                            u32 t39 = (u32)((u32)v27 + ((u32)v27 << 2));
                            u32 t40 = (u32)((t34 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v27 & 0x3FFFFFFF) << 2));
                            u64 t41 = (u64)((u8*)v13) + ((u64)(s32)t39 << 2);
                            f32 v30 = At<f32>((void*)t41, 0x0);
                            u32 t42 = (u32)((u32)v29 + ((u32)v29 << 2));
                            u64 t43 = (u64)((u8*)v13) + ((u64)(s32)t42 << 2);
                            f32 v31 = At<f32>((void*)t43, 0x0);
                            f32 t44 = v30 + v31;
                            f32 t45 = v28 - t44;
                            f64 v32 = At<f64>(G_71013BF2E0, 0);
                            f32 t46 = t45 + 1.0f;
                            v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t47, 0);
                            v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t51)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t54)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
                            f32 t57 = t46 * vgetq_lane_f32(t56, 0);
                            f32 t58 = 0.5f * vgetq_lane_f32(t56, 0);
                            f32 t59 = t57 * 0.5f;
                            u64 t60 = (u64)((frame + 0x4)) + ((u64)(u32)t34 << 2);
                            At<f32>((void*)t60, 0x0) = t59;
                            u64 t61 = (u64)((u8*)v13) + ((u64)(s32)t40 << 2);
                            f32 v33 = At<f32>((void*)t61, 0x0);
                            u32 t62 = (u32)((u32)v27 + (t34 << 2));
                            u64 t63 = (u64)((u8*)v13) + ((u64)(s32)t62 << 2);
                            f32 v34 = At<f32>((void*)t63, 0x0);
                            u32 t64 = (u32)((u32)v29 + (t34 << 2));
                            u32 t65 = (u32)((t34 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v29 & 0x3FFFFFFF) << 2));
                            f32 t66 = v33 + v34;
                            u64 t67 = (u64)((u8*)v13) + ((u64)(s32)t64 << 2);
                            f32 v35 = At<f32>((void*)t67, 0x0);
                            f32 t68 = t58 * t66;
                            u64 t69 = (u64)((u8*)v13) + ((u64)(s32)t65 << 2);
                            f32 v36 = At<f32>((void*)t69, 0x0);
                            u32 t70 = (u32)((u32)v27 + ((u32)v29 << 2));
                            f32 t71 = v36 + v35;
                            u64 t72 = (u64)((frame + 0x4)) + (v27 << 2);
                            At<f32>((void*)t72, 0x0) = t68;
                            f32 t73 = t58 * t71;
                            u64 t74 = (u64)((frame + 0x4)) + (v29 << 2);
                            At<f32>((void*)t74, 0x0) = t73;
                            u64 t75 = (u64)((u8*)v13) + ((u64)(s32)t70 << 2);
                            f32 v37 = At<f32>((void*)t75, 0x0);
                            u32 t76 = (u32)((u32)v29 + ((u32)v27 << 2));
                            f32 v38 = At<f32>(frame, 0xC);
                            u64 t77 = (u64)((u8*)v13) + ((u64)(s32)t76 << 2);
                            f32 v39 = At<f32>((void*)t77, 0x0);
                            f32 t78 = v37 - v39;
                            f32 t79 = t58 * t78;
                            f32 v40 = At<f32>(frame, 0x4);
                            f32 v41 = At<f32>(frame, 0x8);
                            m15 = v40;
                            m14 = t79;
                            m17 = v41;
                            m18 = v38;
                        } else {
                            f32 t80 = t30 + 1.0f;
                            v4f t81 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v42 = At<f64>(G_71013BF2E0, 0);
                            v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t81, 0);
                            v4f t83 = vcombine_f32(vget_low_f32(vmaxq_f32(t82, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t84 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t83)), vdup_n_f32(0));
                            v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
                            v4f t86 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t83, t85)), vdup_n_f32(0));
                            v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t86)), vdup_n_f32(0));
                            v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t87)), vdup_n_f32(0));
                            v4f t89 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t83, t88)), vdup_n_f32(0));
                            v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t89)), vdup_n_f32(0));
                            f32 t91 = t80 * vgetq_lane_f32(t90, 0);
                            f32 t92 = 0.5f * vgetq_lane_f32(t90, 0);
                            f32 v43 = At<f32>((void*)v13, 0x18);
                            f32 t93 = t91 * 0.5f;
                            f32 v44 = At<f32>((void*)v13, 0x20);
                            f32 v45 = At<f32>((void*)v13, 0x24);
                            f32 t94 = v45 - v43;
                            f32 v46 = At<f32>((void*)v13, 0x4);
                            f32 v47 = At<f32>((void*)v13, 0x8);
                            f32 t95 = v47 - v44;
                            f32 t96 = t92 * t94;
                            f32 t97 = t92 * t95;
                            f32 v48 = At<f32>((void*)v13, 0x10);
                            f32 t98 = v48 - v46;
                            f32 t99 = t92 * t98;
                            m15 = t96;
                            m14 = t93;
                            m17 = t97;
                            m18 = t99;
                        }
                        f32 v49 = At<f32>((void*)v3, 0x40);
                        f32 v50 = At<f32>((void*)v3, 0x44);
                        f32 v51 = At<f32>((void*)v3, 0x48);
                        f32 v52 = At<f32>((void*)v3, 0x4C);
                        f32 t100 = m15 * v49;
                        f32 t101 = __builtin_elementwise_fma(-(m14), v50, t100);
                        f32 t102 = -(v51 * m17);
                        f32 t103 = __builtin_elementwise_fma(-(m15), v50, t102);
                        f32 t104 = m17 * v49;
                        f32 t105 = __builtin_elementwise_fma(-(m14), v51, t104);
                        f32 t106 = __builtin_elementwise_fma(-(m17), v52, t101);
                        f32 t107 = __builtin_elementwise_fma(-(m18), v52, t103);
                        f32 t108 = __builtin_elementwise_fma(-(m18), v50, t105);
                        f32 t109 = __builtin_elementwise_fma(v51, m18, t106);
                        f32 t110 = m18 * v49;
                        f32 t111 = __builtin_elementwise_fma(-(m14), v52, t110);
                        f32 t112 = __builtin_elementwise_fma(m14, v49, -(t107));
                        f32 t113 = __builtin_elementwise_fma(v52, m15, t108);
                        f32 v53 = G_71013BEF18;
                        f32 t114 = __builtin_elementwise_fma(-(m15), v51, t111);
                        f32 t115 = __builtin_elementwise_fma(v50, m17, t114);
                        f32 t116 = __builtin_fabsf(t109);
                        u64 m40;
                        f32 m35;
                        f32 m36;
                        f32 m37;
                        f32 m38;
                        if (!(t116 < v53)) {
                            goto tail3;
                        }
                        {
                            f32 t117 = __builtin_fabsf(t113);
                            if (!(t117 < v53)) {
                                goto tail3;
                            }
                            f32 t118 = __builtin_fabsf(t115);
                            if (!(t118 < v53)) {
                                goto tail3;
                            }
                            f32 t119 = t112 + -1.0f;
                            f32 t120 = __builtin_fabsf(t119);
                            if (!(t120 < v53)) {
                                goto tail3;
                            }
                            m40 = (u64)(u64)self;
                            m35 = v53;
                            m36 = t120;
                            m37 = t112;
                            m38 = m17;
                            goto tail6;
                        }
                        tail3:;
                        {
                            f64 t121 = (f64)t112;
                            f64 t122 = -1.0 - t121;
                            f64 t123 = (t122 >= 0.0) ? -1.0 : t121;
                            f64 t124 = t123 + -1.0;
                            f64 t125 = (t124 >= 0.0) ? 1.0 : t123;
                            f64 r0 = Fn_acos(t125);
                            u64 xj0_0 = JUNK_X(0);
                            f32 t126 = t109 * t109;
                            f32 t127 = __builtin_elementwise_fma(t113, t113, t126);
                            f32 t128 = __builtin_elementwise_fma(t115, t115, t127);
                            f32 m23;
                            if (!(t128 > 0.0f)) {
                                m23 = 0.0f;
                            } else {
                                v4f t129 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v54 = At<f64>(G_71013BF2E0, 0);
                                v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), t129, 0);
                                v4f t131 = vcombine_f32(vget_low_f32(vmaxq_f32(t130, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t132 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t131)), vdup_n_f32(0));
                                v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t132)), vdup_n_f32(0));
                                v4f t134 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t131, t133)), vdup_n_f32(0));
                                v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t134)), vdup_n_f32(0));
                                v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t135)), vdup_n_f32(0));
                                v4f t137 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t131, t136)), vdup_n_f32(0));
                                v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t137)), vdup_n_f32(0));
                                f32 t139 = t128 * vgetq_lane_f32(t138, 0);
                                m23 = t139;
                            }
                            f32 t140 = __builtin_fabsf(m23);
                            f32 v55 = G_71013BEEAC;
                            f32 m25;
                            f32 m26;
                            f32 m27;
                            if (t140 < v55) {
                                m25 = 0.0f;
                                m26 = 0.0f;
                                m27 = 0.0f;
                            } else {
                                f64 t141 = r0 + r0;
                                f32 t142 = (f32)t141;
                                f32 t143 = t142 / m23;
                                f32 t144 = t109 * t143;
                                f32 t145 = t113 * t143;
                                f32 t146 = t115 * t143;
                                m25 = t144;
                                m26 = t145;
                                m27 = t146;
                            }
                            f32 t147 = t3 * m25;
                            f32 t148 = t3 * m26;
                            f32 v56 = At<f32>(G_71013BEF94, 0);
                            f32 t149 = t3 * m27;
                            f32 t150 = __builtin_fabsf(t147);
                            f32 m29;
                            f32 m30;
                            f32 m31;
                            f32 m32;
                            if (!(t150 < v56)) {
                                goto tail7;
                            }
                            {
                                f32 t151 = __builtin_fabsf(t148);
                                if (!(t151 < v56)) {
                                    goto tail7;
                                }
                                f32 t152 = __builtin_fabsf(t149);
                                if (!(t152 < v56)) {
                                    goto tail7;
                                }
                                m29 = t147;
                                m30 = t148;
                                m31 = t149;
                                m32 = v56;
                                goto tail9;
                            }
                            tail7:;
                            {
                                f32 v57 = At<f32>((void*)v3, 0xC0);
                                f32 v58 = At<f32>((void*)v3, 0xC4);
                                f32 t153 = t148 + v58;
                                f32 v59 = At<f32>((void*)v3, 0xC8);
                                u64 v60 = At<u64>((void*)v3, 0x18);
                                u64 t154 = (u64)(v60 | 0x800ull);
                                f32 t155 = t147 + v57;
                                f32 t156 = t149 + v59;
                                At<u64>((void*)v3, 0x18) = t154;
                                At<f32>((void*)v3, 0xC0) = t155;
                                At<f32>((void*)v3, 0xC4) = t153;
                                At<f32>((void*)v3, 0xC8) = t156;
                                m29 = t155;
                                m30 = t153;
                                m31 = t156;
                                m32 = v57;
                            }
                            tail9:;
                            m40 = xj0_0;
                            m35 = m29;
                            m36 = m30;
                            m37 = m31;
                            m38 = m32;
                        }
                        tail6:;
                        m48 = m40;
                        m43 = m35;
                        m44 = m36;
                        m45 = m37;
                        m46 = m38;
                    }
                    m56 = m48;
                    m51 = m43;
                    m52 = m44;
                    m53 = m45;
                    m54 = m46;
                }
                m64 = m56;
                m59 = m51;
                m60 = m52;
                m61 = m53;
                m62 = m54;
            }
            m72 = m64;
            m67 = m59;
            m68 = m60;
            m69 = m61;
            m70 = m62;
        }
        m80 = m72;
        m75 = m67;
        m76 = m68;
        m77 = m69;
        m78 = m70;
    } else {
        m80 = (u64)(u64)self;
        m75 = f0;
        m76 = f1;
        m77 = f2;
        m78 = f3;
    }
    return m80;
}
