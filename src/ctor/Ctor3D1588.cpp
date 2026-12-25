// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
f32 Fn_71003581A0(void*, void*) __asm__("Fn_71003581A0");

struct Obj3D1588 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x270];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0xB0];
    u32 mUnk360;  // 0x360
    u8 mPad364[0x91C];
    u64 mUnkC80;  // 0xC80
    u8 mPadC88[0x270];
    u32 mUnkEF8;  // 0xEF8
};

u32 Fn_71003D1588(Obj3D1588* self, u8* a1) __asm__("Fn_71003D1588");

// 0x71003D1588
u32 Fn_71003D1588(Obj3D1588* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnkEF8;
    if (v0 != 0x5u) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m7;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x21C57D2Bu) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if ((u8*)m2 == (u8*)t2) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m2 - v2);
                u64 t4 = (u64)(v5 + t3);
                m3 = t4;
            }
            m7 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m7, 0x0);
        u32 m53;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)((u64)a1 + (t5 << 4));
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u32 r0 = ((u32 (*)(u64))v11)(v7);
            if (r0 != 0x21C57D2Bu) {
                goto tail2;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u32 r1 = ((u32 (*)(u64))v13)(v7);
            if (r1 != 0x21C57D2Bu) {
                goto tail2;
            }
            u64 v14 = At<u64>(a1, 0x6F02B8);
            if (v14 == 0) {
                goto tail2;
            }
            u32 v15 = At<u32>((void*)v7, 0x140);
            if ((u32)(v15 + 0x1u) == 0) {
                goto tail2;
            }
            u64 t9 = (u64)((u64)v15 & 0x7FFull);
            u64 t10 = (u64)&((u64*)(v14))[t9];
            u64 v16 = At<u64>((void*)t10, 0x10);
            if (v16 == 0) {
                goto tail2;
            }
            u32 v17 = At<u32>((void*)v16, 0x0);
            if (v17 != v15) {
                goto tail2;
            }
            u64 v18 = self->mUnk2A8;
            void* m13;
            u64 l2 = v18;
            for (;;) {
                if (l2 == 0) {
                    m13 = (u8*)self + 0xF38;
                    break;
                } else {
                    u64 v19 = At<u64>((void*)l2, 0x18);
                    u64 v20 = At<u64>((void*)l2, 0x20);
                    u64 v21 = At<u64>((void*)l2, 0x28);
                    u64 t11 = (u64)(v19 + (u64)((s64)v21 >> 1));
                    u64 m11;
                    if ((((u32)v21 >> 0) & 1) == 0) {
                        m11 = v20;
                    } else {
                        u64 v22 = At<u64>((void*)t11, 0x0);
                        u64 t12 = (u64)((u8*)v22) + v20;
                        u64 v23 = At<u64>((void*)t12, 0x0);
                        m11 = v23;
                    }
                    u64 v24 = At<u64>((void*)l2, 0x10);
                    u32 r2 = ((u32 (*)(u64, void*))m11)(t11, a1);
                    if (((r2 >> 0) & 1) == 0) {
                        l2 = v24;
                        continue;
                    } else {
                        m13 = G_71013BFA7C;
                        break;
                    }
                }
            }
            f32 v25 = At<f32>((void*)m13, 0x0);
            f32 v26 = At<f32>((void*)m13, 0x4);
            f32 t13 = v25 * v25;
            f32 t14 = __builtin_elementwise_fma(v26, v26, t13);
            f32 v27 = At<f32>((void*)m13, 0x8);
            f32 t15 = __builtin_elementwise_fma(v27, v27, t14);
            f32 m15;
            if (!(t15 > 0.0f)) {
                m15 = 0.0f;
            } else {
                v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v28 = At<f64>(G_71013BF2E0, 0);
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                f32 t26 = t15 * vgetq_lane_f32(t25, 0);
                m15 = t26;
            }
            u64 v29 = self->mUnk30;
            f32 v30 = At<f32>((void*)v29, 0xD8);
            if (!(m15 > v30)) {
                goto tail2;
            }
            u64 v31 = (u64)(s32)self->mUnk360;
            if ((u32)v31 == 0) {
                goto tail2;
            }
            u64 v32 = self->mUnkC80;
            u32 v33 = At<u32>((void*)v16, 0x4);
            u32 v34 = At<u32>((void*)v32, 0x34);
            u64 t27 = (u64)(v32);
            if (!((v34 != v33)))  // cold
                t27 = (u64)((u64)((u64)v32 + 0x48));  // cold
            f32 v35 = At<f32>((void*)t27, 0x8);
            f32 v36 = At<f32>((void*)t27, 0xC);
            f32 v37 = At<f32>((void*)t27, 0x10);
            f32 m26;
            f32 m28;
            f32 m27;
            if ((u32)v31 == 0x1u) {
                m26 = v36;
                m28 = v37;
                m27 = v35;
            } else {
                u64 t28 = (u64)((u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x90u);
                u64 t29 = (u64)(t28 - 0x90ull);
                f32 m20;
                f32 m22;
                f32 m21;
                f32 l3 = v36;
                f32 l4 = v35;
                f32 l5 = v37;
                u64 l6 = (u64)((u64)v32 + 0x90);
                u64 l7 = t29;
                for (;;) {
                    u32 v38 = At<u32>((void*)l6, 0x34);
                    u64 t30 = (u64)((v38 != v33) ? l6 : (u64)((u64)l6 + 0x48));
                    f32 v39 = At<f32>((void*)t30, 0xC);
                    f32 m17;
                    f32 m18;
                    f32 m19;
                    if (!(v39 > l3)) {
                        m17 = l3;
                        m18 = l4;
                        m19 = l5;
                    } else {
                        f32 v40 = At<f32>((void*)t30, 0x8);
                        f32 v41 = At<f32>((void*)t30, 0x10);
                        m17 = v39;
                        m18 = v40;
                        m19 = v41;
                    }
                    u64 t31 = (u64)(l7 - 0x90ull);
                    if (l7 != 0x90ull) {
                        f32 nl3 = m17;
                        f32 nl4 = m18;
                        f32 nl5 = m19;
                        u64 nl6 = (u64)((u64)l6 + 0x90);
                        u64 nl7 = t31;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m20 = m17;
                        m22 = m19;
                        m21 = m18;
                        break;
                    }
                }
                m26 = m20;
                m28 = m22;
                m27 = m21;
            }
            f32 t32 = __builtin_elementwise_fma(m26, 0.0f, -(m28));
            u32 t33 = __builtin_bit_cast(u32, t32);
            if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                goto tail2;
            }
            f32 t34 = m27 * -0.0f;
            f32 t35 = __builtin_elementwise_fma(m28, 0.0f, t34);
            u32 t36 = __builtin_bit_cast(u32, t35);
            if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                goto tail2;
            }
            f32 t37 = m26 * -0.0f;
            f32 t38 = m27 + t37;
            u32 t39 = __builtin_bit_cast(u32, t38);
            if ((u32)(0x7F800000u & (u32)~t39) == 0) {
                goto tail2;
            }
            f32 t40 = t35 * t35;
            f32 t41 = __builtin_elementwise_fma(t32, t32, t40);
            f32 v42 = At<f32>(G_71013BE960, 0);
            f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
            if (!(t42 >= v42)) {
                goto tail2;
            }
            v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(t43), 1));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
            v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
            f32 t58 = -(m26);
            f32 t59 = t58 * vgetq_lane_f32(t57, 2);
            f32 t60 = __builtin_elementwise_fma(m28, vgetq_lane_f32(t57, 1), t59);
            u32 t61 = __builtin_bit_cast(u32, t60);
            if ((u32)(0x7F800000u & (u32)~t61) == 0) {
                goto tail2;
            }
            f32 t62 = -(m28);
            f32 t63 = t62 * vgetq_lane_f32(t57, 0);
            f32 t64 = __builtin_elementwise_fma(m27, vgetq_lane_f32(t57, 2), t63);
            u32 t65 = __builtin_bit_cast(u32, t64);
            if ((u32)(0x7F800000u & (u32)~t65) == 0) {
                goto tail2;
            }
            f32 t66 = -(m27);
            f32 t67 = t66 * vgetq_lane_f32(t57, 1);
            f32 t68 = __builtin_elementwise_fma(m26, vgetq_lane_f32(t57, 0), t67);
            u32 t69 = __builtin_bit_cast(u32, t68);
            if ((u32)(0x7F800000u & (u32)~t69) == 0) {
                goto tail2;
            }
            f32 t70 = t64 * t64;
            f32 t71 = __builtin_elementwise_fma(t60, t60, t70);
            f32 t72 = __builtin_elementwise_fma(t68, t68, t71);
            if (!(t72 >= v42)) {
                goto tail2;
            }
            v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 1);
            v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vget_low_f32(vaddq_f32(t75, t76)), vdup_n_f32(0));
            v4f t78 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t74), 0), vreinterpretq_u64_f32(t73), 1));
            v4f t79 = vcombine_f32(vpadd_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
            v4f t80 = vcombine_f32(vrsqrte_f32(vget_low_f32(t79)), vdup_n_f32(0));
            v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
            v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
            v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
            v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t84)), vdup_n_f32(0));
            v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
            v4f t87 = vmulxq_laneq_f32(t78, t86, 0);
            f32 v43 = At<f32>((void*)v29, 0xE8);
            f32 v44 = At<f32>(G_71013BEF24, 0);
            f32 t88 = v43 * v44;
            f32 t89 = vgetq_lane_f32(t87, 1);
            f32 v45 = At<f32>(G_71013BED30, 0);
            f32 t90 = __builtin_fabsf(t88);
            f32 m33;
            if (t90 <= v45) {
                m33 = t88;
            } else {
                f32 v46 = At<f32>(G_71013BEE04, 0);
                f32 v47 = At<f32>(G_71013BEC34, 0);
                f32 t91 = t88 * v46;
                f32 t92 = __builtin_bit_cast(f32, (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91));
                f32 t93 = (f32)__builtin_bit_cast(s32, t92);
                f32 t94 = __builtin_elementwise_fma(t93, v47, t88);
                f32 t95 = t94 + v47;
                f32 v48 = At<f32>(G_71013BE478, 0);
                f32 v49 = At<f32>(G_71013BEB2C, 0);
                f32 t96 = t94 + v48;
                f32 t97 = t94 + v49;
                f32 t98 = v49 - t94;
                f32 t99 = (t98 >= 0.0f) ? t96 : t94;
                f32 t100 = (t97 >= 0.0f) ? t95 : t99;
                m33 = t100;
            }
            f32 t101 = m33 * m33;
            f32 v50 = At<f32>(G_71013BEC3C, 0);
            f32 t102 = m33 * t101;
            f32 t103 = m33 * v50;
            f32 v51 = At<f32>(G_71013BEF7C, 0);
            f32 t104 = __builtin_elementwise_fma(t102, v51, t103);
            f32 t105 = t101 * t102;
            f32 v52 = At<f32>(G_71013BE8FC, 0);
            f32 t106 = __builtin_elementwise_fma(t105, v52, t104);
            f32 t107 = t101 * t105;
            f32 v53 = At<f32>(G_71013BE9B4, 0);
            f32 t108 = __builtin_elementwise_fma(t107, v53, t106);
            if (!(t89 >= t108)) {
                goto tail2;
            }
            f32 v54 = At<f32>((void*)v29, 0xEC);
            f32 t109 = v54 * v44;
            f32 t110 = __builtin_fabsf(t109);
            f32 m37;
            f32 m41;
            if (t110 <= v45) {
                m37 = t109;
                m41 = t106;
            } else {
                f32 v55 = At<f32>(G_71013BEE04, 0);
                f32 v56 = At<f32>(G_71013BEC34, 0);
                f32 t111 = t109 * v55;
                f32 t112 = __builtin_bit_cast(f32, (u32)(t111 != t111 ? 0 : t111 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t111 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t111));
                f32 t113 = (f32)__builtin_bit_cast(s32, t112);
                f32 t114 = __builtin_elementwise_fma(t113, v56, t109);
                f32 t115 = t114 + v56;
                f32 v57 = At<f32>(G_71013BE478, 0);
                f32 v58 = At<f32>(G_71013BEB2C, 0);
                f32 t116 = t114 + v57;
                f32 t117 = t114 + v58;
                f32 t118 = v58 - t114;
                f32 t119 = (t118 >= 0.0f) ? t116 : t114;
                f32 t120 = (t117 >= 0.0f) ? t115 : t119;
                m37 = t120;
                m41 = t118;
            }
            f32 t121 = m37 * m37;
            f32 t122 = m37 * v50;
            f32 t123 = m37 * t121;
            f32 t124 = __builtin_elementwise_fma(t123, v51, t122);
            f32 t125 = t121 * t123;
            f32 t126 = __builtin_elementwise_fma(t125, v52, t124);
            f32 t127 = t121 * t125;
            f32 t128 = __builtin_elementwise_fma(t127, v53, t126);
            if (!(t89 <= t128)) {
                goto tail2;
            }
            f32 v59 = At<f32>((void*)v16, 0x84);
            f32 v60 = At<f32>((void*)v16, 0x88);
            f32 t129 = t89 * v60;
            f32 t130 = vgetq_lane_f32(t87, 2);
            f32 v61 = At<f32>((void*)v16, 0x8C);
            f32 v62 = At<f32>((void*)v29, 0xDC);
            f32 t131 = __builtin_elementwise_fma(v59, vgetq_lane_f32(t87, 0), t129);
            f32 t132 = __builtin_elementwise_fma(v61, t130, t131);
            if (!(t132 < v62)) {
                goto tail2;
            }
            f32 v63 = At<f32>((void*)v16, 0x78);
            f32 v64 = At<f32>((void*)v16, 0x7C);
            f32 t133 = v59 - v63;
            f32 t134 = v60 - v64;
            f32 v65 = At<f32>((void*)v16, 0x80);
            u64 v66 = At<u64>(a1, 0x6F02B8);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t87), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t87), 1);
            f32 t135 = v61 - v65;
            u64 m46;
            f32 m43;
            f32 m42;
            f32 m44;
            if (v66 == 0) {
                At<f32>(frame, 0x2C) = t134;
                At<f32>(frame, 0xC) = t133;
                At<f32>(frame, 0x28) = t135;
                Fn_710017316C(a1);
                f32 v67 = At<f32>(frame, 0x28);
                f32 v68 = At<f32>(frame, 0xC);
                f32 v69 = At<f32>(frame, 0x2C);
                u64 v70 = At<u64>(a1, 0x6F02B8);
                m46 = v70;
                m43 = v68;
                m42 = v69;
                m44 = v67;
            } else {
                m46 = v66;
                m43 = t133;
                m42 = t134;
                m44 = t135;
            }
            f32 v71 = At<f32>((void*)m46, 0x0);
            f32 t136 = 1.0f / v71;
            f32 t137 = m43 * t136;
            f32 t138 = m42 * t136;
            f32 t139 = m44 * t136;
            f32 r4 = Fn_71003581A0(self, a1);
            f32 v72 = At<f32>((void*)m13, 0x0);
            f32 v73 = At<f32>((void*)m13, 0x4);
            f32 t140 = r4 * v73;
            f32 v74 = At<f32>((void*)m13, 0x8);
            u64 v75 = At<u64>(frame, 0x10);
            u64 v76 = At<u64>(frame, 0x18);
            u64 v77 = self->mUnk30;
            f32 t141 = r4 * v72;
            f32 t142 = r4 * v74;
            f32 t143 = t89 * t138;
            f32 t144 = __builtin_elementwise_fma(t137, __builtin_bit_cast(f32, (u32)v75), t143);
            f32 t145 = t89 * t140;
            f32 t146 = __builtin_elementwise_fma(t139, t130, t144);
            [[gnu::nodebug]] f32 t147 = __builtin_elementwise_fma(t141, __builtin_bit_cast(f32, (u32)v75), t145);
            f32 v78 = At<f32>((void*)v77, 0xE0);
            f32 t148 = __builtin_elementwise_fma(t142, t130, t147);
            f32 t149 = t148 - t146;
            u32 t150 = (u32)((t149 > v78) ? 1 : 0);
            m53 = t150;
            goto tail3;
        }
        tail2:;
        {
            m53 = 0x0;
        }
        tail3:;
        return m53;
    }
}
