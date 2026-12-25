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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjC0104 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x28];
    u16 mUnk78;  // 0x78
    u8 mPad7A[0x2];
    u16 mUnk7C;  // 0x7C
    u8 mPad7E[0x2];
    u16 mUnk80;  // 0x80
    u16 mUnk82;  // 0x82
    u8 mPad84[0x2];
    u16 mUnk86;  // 0x86
    u16 mUnk88;  // 0x88
    u8 mUnk8A;  // 0x8A
    u8 mPad8B[0x1];
    u16 mUnk8C;  // 0x8C
};

f32 InitC0104(ObjC0104* self, f32 f0);

// 0x71000C0104
f32 InitC0104(ObjC0104* self, f32 f0) {
    u64 v0 = self->mUnk40;
    u32 v1 = (u32)At<u16>((void*)v0, 0x16);
    u64 t0 = (u64)(v0 + (u64)v1);
    u64 v2 = (u64)(s16)At<u16>((void*)t0, 0x28);
    u64 t1 = (u64)(t0 + v2);
    u32 v3 = (u32)self->mUnk8C;
    u32 v4 = (u32)At<u16>((void*)t1, 0x28);
    v4f m260;
    u64 m274;
    if (v4 == v3) {
        m260 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m274 = (u64)(u64)self;
    } else {
        self->mUnk8C = (u16)v4;
        u32 v5 = (u32)self->mUnk8A;
        if (!(v5 == 0)) {
            u64 v6 = (u64)(s16)self->mUnk78;
            u64 t2 = (u64)((u64)(u64)self + v6);
            u64 l0 = 0x0;
            for (;;) {
                u64 t3 = (u64)&((f32*)(t2))[l0];
                At<u32>((void*)t3, 0x0) = 0x0;
                u32 v7 = (u32)self->mUnk8A;
                if ((u64)((u64)l0 + 0x1) < (u64)v7) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v8 = self->mUnk48;
        u32 v9 = (u32)(s16)At<u16>((void*)v8, 0x34);
        f32 m97;
        if ((s32)v9 < (s32)0x1u) {
            m97 = f0;
        } else {
            u64 v10 = (u64)(s16)At<u16>((void*)v8, 0x48);
            u64 t4 = (u64)(v8 + v10);
            u64 m31;
            f32 m26;
            f32 l1 = f0;
            u64 l2 = (u64)v9;
            u64 l3 = 0x0;
            for (;;) {
                u64 t5 = (u64)((u8*)t4) + (l3 << 1);
                u64 v11 = (u64)(s16)At<u16>((void*)t5, 0x0);
                u64 t6 = (u64)(v8 + v11);
                u64 v12 = (u64)(s16)At<u16>((void*)t6, 0xA);
                u64 m23;
                f32 m18;
                if (v12 == 0) {
                    m23 = l2;
                    m18 = l1;
                } else {
                    u64 t7 = (u64)((u8*)t6) + v12;
                    u32 v13 = At<u32>((void*)t7, 0x0);
                    u64 m15;
                    f32 m10;
                    if ((u32)(v13 + 0x1u) == 0) {
                        m15 = l2;
                        m10 = l1;
                    } else {
                        u64 v14 = self->mUnk40;
                        u32 v15 = (u32)At<u16>((void*)v14, 0x16);
                        u64 t8 = (u64)(v14 + (u64)v15);
                        u64 t9 = (u64)(((u64)v13 >> 21) & 0x7);
                        u64 t10 = (u64)&((u64*)(t8))[t9];
                        u64 v16 = At<u64>((void*)t10, 0x30);
                        u64 m9;
                        f32 m4;
                        if (v16 == 0) {
                            m9 = l2;
                            m4 = l1;
                        } else {
                            u64 t11 = (u64)((u64)v13 & 0x3Full);
                            u32 t12 = (u32)((v13 >> 6) & 0x3FF);
                            u32 v17 = (u32)At<u8>((void*)t6, 0x0);
                            u64 t13 = (u64)&((u64*)(v16))[t11];
                            u64 v18 = At<u64>((void*)t13, 0x0);
                            u64 t14 = (u64)(v18 + ((u64)(u32)t12 << 3));
                            u64 v19 = (u64)(s16)self->mUnk80;
                            f32 v20 = At<f32>((void*)t14, 0x10);
                            f32 v21 = At<f32>((void*)t14, 0x20);
                            f32 v22 = At<f32>((void*)t14, 0x30);
                            u64 t15 = (u64)((u64)(u64)self + v19);
                            u64 t16 = (u64)(t15 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x18u);
                            At<f32>((void*)t16, 0x0) = v20;
                            At<f32>((void*)t16, 0x4) = v21;
                            At<f32>((void*)t16, 0x8) = v22;
                            u64 v23 = At<u64>((void*)t16, 0x0);
                            At<u64>((void*)t16, 0xC) = v23;
                            u32 v24 = At<u32>((void*)t16, 0x8);
                            At<u32>((void*)t16, 0x14) = v24;
                            u32 v25 = (u32)At<u16>((void*)v8, 0x34);
                            m9 = (u64)v25;
                            m4 = v20;
                        }
                        m15 = m9;
                        m10 = m4;
                    }
                    m23 = m15;
                    m18 = m10;
                }
                if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s16)(u32)m23) {
                    f32 nl1 = m18;
                    u64 nl2 = m23;
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m31 = m23;
                    m26 = m18;
                    break;
                }
            }
            u32 t17 = (u32)(s16)(u32)m31;
            f32 m74;
            if ((s32)t17 < (s32)0x1u) {
                m74 = m26;
            } else {
                u64 l4 = m31;
                u64 l5 = 0x0;
                for (;;) {
                    u64 t18 = (u64)&((u16*)(t4))[l5];
                    u64 v26 = (u64)(s16)At<u16>((void*)t18, 0x0);
                    u64 t19 = (u64)(v8 + v26);
                    u64 v27 = (u64)(s16)At<u16>((void*)t19, 0xC);
                    u64 m52;
                    if (v27 != 0) {
                        u64 t20 = (u64)(t19 + v27);  // cold
                        u64 v28 = self->mUnk48;  // cold
                        u64 v29 = (u64)(s16)At<u16>((void*)t20, 0x0);  // cold
                        u64 v30 = (u64)(s16)At<u16>((void*)t20, 0x4);  // cold
                        u64 v31 = (u64)(s16)At<u16>((void*)t20, 0x2);  // cold
                        u64 v32 = (u64)(s16)At<u16>((void*)v28, 0x48);  // cold
                        u64 t21 = (u64)(v28 + v32);  // cold
                        u64 t22 = (u64)((u8*)t21) + (v29 << 1);  // cold
                        u64 v33 = (u64)(s16)At<u16>((void*)t22, 0x0);  // cold
                        u64 t23 = (u64)((u8*)t21) + (v30 << 1);  // cold
                        u64 v34 = (u64)(s16)At<u16>((void*)t23, 0x0);  // cold
                        u64 t24 = (u64)((u8*)t21) + (v31 << 1);  // cold
                        u64 v35 = (u64)(s16)At<u16>((void*)t24, 0x0);  // cold
                        u64 v36 = (u64)(s16)self->mUnk80;  // cold
                        u64 t25 = (u64)((u64)(u64)self + v36);  // cold
                        u64 t26 = (u64)((u8*)v28) + v33;  // cold
                        u32 v37 = (u32)At<u8>((void*)t26, 0x0);  // cold
                        u64 t27 = (u64)((u8*)v28) + v34;  // cold
                        u32 v38 = (u32)At<u8>((void*)t27, 0x0);  // cold
                        u64 t28 = (u64)(t25 + (u64)(u64)(u32)v37 * (u64)(u64)(u32)0x18u);  // cold
                        u64 t29 = (u64)(t25 + (u64)(u64)(u32)v38 * (u64)(u64)(u32)0x18u);  // cold
                        u64 t30 = (u64)((u8*)v28) + v35;  // cold
                        u32 v39 = (u32)At<u8>((void*)t30, 0x0);  // cold
                        u64 t31 = (u64)(t25 + (u64)(u64)(u32)v39 * (u64)(u64)(u32)0x18u);  // cold
                        f32 v40 = At<f32>((void*)t28, 0x0);  // cold
                        f32 v41 = At<f32>((void*)t28, 0x4);  // cold
                        f32 v42 = At<f32>((void*)t29, 0x0);  // cold
                        f32 v43 = At<f32>((void*)t29, 0x4);  // cold
                        f32 v44 = At<f32>((void*)t28, 0x8);  // cold
                        f32 t32 = v41 - v43;  // cold
                        f32 t33 = v40 - v42;  // cold
                        f32 v45 = At<f32>((void*)t29, 0x8);  // cold
                        f32 t34 = v44 - v45;  // cold
                        v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 1);  // cold
                        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));  // cold
                        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                        v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t35, 1);  // cold
                        v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));  // cold
                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t39, 2);  // cold
                        v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t37)), vdup_n_f32(0));  // cold
                        v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));  // cold
                        v4f t44 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t43)), vdup_n_f32(0));  // cold
                        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));  // cold
                        v4f t46 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t43, t45)), vdup_n_f32(0));  // cold
                        v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t46)), vdup_n_f32(0));  // cold
                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));  // cold
                        v4f t49 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t43, t48)), vdup_n_f32(0));  // cold
                        v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t49)), vdup_n_f32(0));  // cold
                        f32 v46 = At<f32>((void*)t31, 0x0);  // cold
                        f32 v47 = At<f32>((void*)t31, 0x4);  // cold
                        f32 t51 = v47 - v43;  // cold
                        v4f t52 = vmulxq_laneq_f32(t41, t50, 0);  // cold
                        f32 v48 = At<f32>((void*)t31, 0x8);  // cold
                        f32 t53 = v46 - v42;  // cold
                        f32 t54 = v48 - v45;  // cold
                        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                        v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 1);  // cold
                        v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t56)), vdup_n_f32(0));  // cold
                        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                        v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t55, 1);  // cold
                        v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));  // cold
                        v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), t59, 2);  // cold
                        v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t57)), vdup_n_f32(0));  // cold
                        v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));  // cold
                        v4f t64 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t63)), vdup_n_f32(0));  // cold
                        v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));  // cold
                        v4f t66 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t63, t65)), vdup_n_f32(0));  // cold
                        v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t66)), vdup_n_f32(0));  // cold
                        v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t67)), vdup_n_f32(0));  // cold
                        v4f t69 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t63, t68)), vdup_n_f32(0));  // cold
                        v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t69)), vdup_n_f32(0));  // cold
                        v4f t71 = vmulxq_laneq_f32(t61, t70, 0);  // cold
                        f32 t72 = vgetq_lane_f32(t71, 1);  // cold
                        f32 t73 = -(t72);  // cold
                        f32 t74 = vgetq_lane_f32(t71, 2);  // cold
                        f32 t75 = t73 * vgetq_lane_f32(t52, 2);  // cold
                        f32 t76 = __builtin_elementwise_fma(t74, vgetq_lane_f32(t52, 1), t75);  // cold
                        f32 t77 = -(t74);  // cold
                        f32 t78 = t77 * vgetq_lane_f32(t52, 0);  // cold
                        f32 t79 = __builtin_elementwise_fma(vgetq_lane_f32(t71, 0), vgetq_lane_f32(t52, 2), t78);  // cold
                        f32 t80 = -(vgetq_lane_f32(t71, 0));  // cold
                        f32 t81 = t80 * vgetq_lane_f32(t52, 1);  // cold
                        f32 t82 = __builtin_elementwise_fma(t72, vgetq_lane_f32(t52, 0), t81);  // cold
                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 1);  // cold
                        v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t83, 1);  // cold
                        v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));  // cold
                        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), t86, 2);  // cold
                        v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t85)), vdup_n_f32(0));  // cold
                        v4f t90 = vcombine_f32(vget_low_f32(vaddq_f32(t89, t87)), vdup_n_f32(0));  // cold
                        v4f t91 = vcombine_f32(vpadd_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));  // cold
                        v4f t92 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t91)), vdup_n_f32(0));  // cold
                        v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t92)), vdup_n_f32(0));  // cold
                        v4f t94 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t91, t93)), vdup_n_f32(0));  // cold
                        v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t94)), vdup_n_f32(0));  // cold
                        v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t95)), vdup_n_f32(0));  // cold
                        v4f t97 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t91, t96)), vdup_n_f32(0));  // cold
                        v4f t98 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t97)), vdup_n_f32(0));  // cold
                        v4f t99 = vmulxq_laneq_f32(t88, t98, 0);  // cold
                        f32 t100 = vgetq_lane_f32(t99, 2);  // cold
                        u32 t101 = __builtin_bit_cast(u32, vgetq_lane_f32(t99, 0));  // cold
                        f32 t102 = vgetq_lane_f32(t99, 1);  // cold
                        f32 m38;  // cold
                        v4f m39;  // cold
                        f32 m40;  // cold
                        if ((u32)(0x7F800000u & (u32)~t101) == 0) {  // cold
                            goto tail0;  // cold
                        }
                        {
                            u32 t103 = __builtin_bit_cast(u32, t102);  // warm 1
                            if ((u32)(0x7F800000u & (u32)~t103) == 0) {  // warm 1
                                goto tail0;  // warm 1
                            }
                            u32 t104 = __builtin_bit_cast(u32, t100);  // warm 2
                            if ((u32)(0x7F800000u & (u32)~t104) == 0) {  // warm 2
                                goto tail0;  // warm 2
                            }
                            f32 t105 = t102 * t102;  // warm 3
                            f32 t106 = __builtin_elementwise_fma(vgetq_lane_f32(t99, 0), vgetq_lane_f32(t99, 0), t105);  // warm 3
                            f32 v49 = At<f32>(G_71013BE960, 0);  // warm 3
                            f32 t107 = __builtin_elementwise_fma(t100, t100, t106);  // warm 3
                            f32 m34;  // warm 3
                            v4f m35;  // warm 3
                            f32 m36;  // warm 3
                            if (!(t107 >= v49)) {  // warm 3
                                m34 = 0.0f;  // warm 3
                                m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 3
                                m36 = 0.0f;  // warm 3
                            } else {
                                f64 t108 = __builtin_bit_cast(f64, (u64)t104);  // warm 4
                                v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));  // warm 4
                                v4f t110 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t99), 1));  // warm 4
                                v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 4
                                v4f t112 = vcombine_f32(vget_low_f32(vaddq_f32(t111, t109)), vdup_n_f32(0));  // warm 4
                                v4f t113 = vcombine_f32(vpadd_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));  // warm 4
                                v4f t114 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t113)), vdup_n_f32(0));  // warm 4
                                v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t114)), vdup_n_f32(0));  // warm 4
                                v4f t116 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t113, t115)), vdup_n_f32(0));  // warm 4
                                v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t116)), vdup_n_f32(0));  // warm 4
                                v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t117)), vdup_n_f32(0));  // warm 4
                                v4f t119 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t113, t118)), vdup_n_f32(0));  // warm 4
                                v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t119)), vdup_n_f32(0));  // warm 4
                                v4f t121 = vmulxq_laneq_f32(t110, t120, 0);  // warm 4
                                f32 t122 = vgetq_lane_f32(t121, 2);  // warm 4
                                f32 t123 = vgetq_lane_f32(t121, 1);  // warm 4
                                m34 = t123;  // warm 4
                                m35 = t121;  // warm 4
                                m36 = t122;  // warm 4
                            }
                            m38 = m34;  // warm 5
                            m39 = m35;  // warm 5
                            m40 = m36;  // warm 5
                            goto tail2;  // warm 5
                        }
                        tail0:;
                        {
                            m38 = 0.0f;  // warm 6
                            m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 6
                            m40 = 0.0f;  // warm 6
                        }
                        tail2:;
                        f32 t124 = vgetq_lane_f32(t52, 2);  // warm 7
                        f32 t125 = v43 * m38;  // warm 7
                        f32 t126 = vgetq_lane_f32(t52, 1);  // warm 7
                        f32 t127 = __builtin_elementwise_fma(v42, vgetq_lane_f32(m39, 0), t125);  // warm 7
                        u64 v50 = (u64)(s16)self->mUnk88;  // warm 7
                        u64 t128 = (u64)((u64)(u64)self + v50);  // warm 7
                        u64 v51 = (u64)(s16)At<u16>((void*)t20, 0x6);  // warm 7
                        f32 t129 = __builtin_elementwise_fma(v45, m40, t127);  // warm 7
                        f32 t130 = -(vgetq_lane_f32(t52, 0) * t102);  // warm 7
                        u64 t131 = (u64)(t128 + v51);  // warm 7
                        At<f32>((void*)t131, 0x0) = vgetq_lane_f32(m39, 0);  // warm 7
                        At<f32>((void*)t131, 0x4) = m38;  // warm 7
                        f32 t132 = -(t126 * t100);  // warm 7
                        f32 t133 = __builtin_elementwise_fma(t102, t124, t132);  // warm 7
                        f32 t134 = -(t124 * vgetq_lane_f32(t99, 0));  // warm 7
                        f32 t135 = __builtin_elementwise_fma(t100, vgetq_lane_f32(t52, 0), t134);  // warm 7
                        f32 t136 = __builtin_elementwise_fma(vgetq_lane_f32(t99, 0), t126, t130);  // warm 7
                        At<f32>((void*)t131, 0x8) = m40;  // warm 7
                        At<f32>((void*)t131, 0xC) = t129;  // warm 7
                        At<f32>((void*)t131, 0x10) = t133;  // warm 7
                        At<f32>((void*)t131, 0x14) = t135;  // warm 7
                        At<f32>((void*)t131, 0x18) = t136;  // warm 7
                        u32 v52 = (u32)At<u16>((void*)v8, 0x34);  // warm 7
                        m52 = (u64)v52;  // warm 7
                    } else {
                        m52 = l4;
                    }
                    if ((s64)(u64)((u64)l5 + 0x1) < (s64)(u64)(s16)(u32)m52) {
                        u64 nl4 = m52;
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                m74 = 0.0f;
            }
            m97 = m74;
        }
        u32 v53 = (u32)(s16)At<u16>((void*)v8, 0x38);
        v4f m133;
        if ((s32)v53 < (s32)0x1u) {
            m133 = vsetq_lane_f32(m97, vdupq_n_f32(0), 0);
        } else {
            u64 v54 = (u64)(s16)At<u16>((void*)v8, 0x44);
            v4f t137 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 v55 = (u64)(s16)self->mUnk82;
            f64 v56 = At<f64>(G_71013BF2E0, 0);
            u64 t138 = (u64)(v8 + v54);
            u64 t139 = (u64)((u64)(u64)self + v55);
            u64 l6 = 0x0;
            for (;;) {
                u64 t140 = (u64)((u8*)t138) + (l6 << 2);
                u32 v57 = At<u32>((void*)t140, 0x0);
                u64 t141 = (u64)((u64)v57 & 0xFFFFull);
                u64 v58 = (u64)(s16)At<u16>((void*)v8, 0x48);
                u64 t142 = (u64)((u64)v57 >> 15);
                u64 t143 = (u64)(v8 + v58);
                u64 t144 = (u64)(t142 & 0x1FFFEull);
                u64 t145 = (u64)((u8*)t143) + (t141 << 1);
                u64 v59 = (u64)(s16)At<u16>((void*)t145, 0x0);
                u64 t146 = (u64)((u8*)t143) + t144;
                u64 v60 = (u64)(s16)At<u16>((void*)t146, 0x0);
                u64 v61 = (u64)(s16)self->mUnk80;
                u64 t147 = (u64)((u8*)v8) + v59;
                u32 v62 = (u32)At<u8>((void*)t147, 0x0);
                u64 t148 = (u64)((u64)(u64)self + v61);
                u64 t149 = (u64)((u8*)v8) + v60;
                u32 v63 = (u32)At<u8>((void*)t149, 0x0);
                u64 t150 = (u64)(t148 + (u64)(u64)(u32)v62 * (u64)(u64)(u32)0x18u);
                u64 t151 = (u64)(t148 + (u64)(u64)(u32)v63 * (u64)(u64)(u32)0x18u);
                f32 v64 = At<f32>((void*)t150, 0x0);
                f32 v65 = At<f32>((void*)t150, 0x4);
                f32 v66 = At<f32>((void*)t151, 0x0);
                f32 v67 = At<f32>((void*)t151, 0x4);
                f32 t152 = v67 - v65;
                f32 v68 = At<f32>((void*)t150, 0x8);
                f32 t153 = v66 - v64;
                f32 v69 = At<f32>((void*)t151, 0x8);
                f32 t154 = v69 - v68;
                f32 t155 = t153 * t153;
                f32 t156 = __builtin_elementwise_fma(t152, t152, t155);
                f32 t157 = __builtin_elementwise_fma(t154, t154, t156);
                f32 m122;
                if (!(t157 > 0.0f)) {
                    m122 = 0.0f;  // warm 8
                } else {
                    v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), t137, 0);
                    v4f t159 = vcombine_f32(vget_low_f32(vmaxq_f32(t158, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t160 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t159)), vdup_n_f32(0));
                    v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t160)), vdup_n_f32(0));
                    v4f t162 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t159, t161)), vdup_n_f32(0));
                    v4f t163 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t162)), vdup_n_f32(0));
                    v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t163)), vdup_n_f32(0));
                    v4f t165 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t159, t164)), vdup_n_f32(0));
                    v4f t166 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t165)), vdup_n_f32(0));
                    f32 t167 = t157 * vgetq_lane_f32(t166, 0);
                    m122 = t167;
                }
                u64 t168 = (u64)((u8*)t139) + (l6 << 2);
                At<f32>((void*)t168, 0x0) = m122;
                u64 v70 = (u64)(s16)At<u16>((void*)v8, 0x38);
                if ((s64)(u64)((u64)l6 + 0x1) < (s64)v70) {
                    l6 = (u64)((u64)l6 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m133 = t137;
        }
        u64 v71 = self->mUnk48;
        u32 v72 = (u32)(s16)At<u16>((void*)v71, 0x34);
        u64 m174;
        u64 m157;
        v4f m145;
        if ((s32)v72 < (s32)0x1u) {
            m174 = v71;
            m157 = (u64)(u64)self;
            m145 = m133;
        } else {
            u64 t169 = (u64)((u64)v72 & 0xFFFFull);
            u64 v73 = (u64)(s16)self->mUnk78;
            u32 t170 = (u32)((u32)t169 + 0x1Fu);
            u32 t171 = (u32)(t170 >> 3);
            u64 t172 = (u64)((u64)t171 & 0x3FFCull);
            u64 t173 = (u64)((u64)(u64)self + v73);
            u64 r0 = Fn_memset(t173, 0x0, t172);
            u64 v74 = self->mUnk48;
            m174 = v74;
            m157 = r0;
            m145 = vsetq_lane_f32(r0, vdupq_n_f32(0), 0);
        }
        u32 v75 = (u32)(s16)At<u16>((void*)m174, 0x38);
        u64 m188;
        v4f m176;
        if ((s32)v75 < (s32)0x1u) {
            m188 = m157;
            m176 = m145;
        } else {
            u64 v76 = (u64)(s16)self->mUnk7C;
            u64 t174 = (u64)((u64)v75 & 0xFFFFull);
            u32 t175 = (u32)((u32)t174 + 0x1Fu);
            u32 t176 = (u32)(t175 >> 3);
            u64 t177 = (u64)((u64)t176 & 0x3FFCull);
            u64 t178 = (u64)((u64)(u64)self + v76);
            u64 r1 = Fn_memset(t178, 0x0, t177);
            m188 = r1;
            m176 = vsetq_lane_f32(r1, vdupq_n_f32(0), 0);
        }
        u32 v77 = (u32)(s16)At<u16>((void*)v8, 0x36);
        v4f m241;
        u64 m244;
        if ((s32)v77 < (s32)0x1u) {
            m241 = m176;
            m244 = m188;
        } else {
            u64 v78 = (u64)(s16)self->mUnk86;
            u64 v79 = (u64)(s16)At<u16>((void*)v8, 0x48);
            u64 t179 = (u64)((u64)(u64)self + v78);
            u64 v80 = (u64)(s16)self->mUnk82;
            u64 t180 = (u64)(v8 + v79);
            u64 t181 = (u64)((u64)(u64)self + v80);
            u64 m229;
            u64 l7 = m188;
            u64 l8 = 0x0;
            for (;;) {
                u64 prod1 = l8 * 0xCull;
                u64 t182 = (u64)(prod1);
                u64 t183 = (u64)((u8*)t179) + t182;
                u64 v81 = (u64)(s32)At<u32>((void*)t183, 0x0);
                u64 t184 = (u64)((u8*)t180) + (v81 << 1);
                u64 v82 = (u64)(s16)At<u16>((void*)t184, 0x0);
                u64 t185 = (u64)(v8 + v82);
                u32 v83 = (u32)At<u8>((void*)t185, 0x2);
                u32 t186 = (u32)(v83 - 0x3u);
                if (!((u32)(t186 + 0x2u) < t186)) {
                    m229 = l7;
                    break;
                } else {
                    u64 v84 = self->mUnk48;
                    if (v84 == 0) {
                        m229 = l7;
                        break;
                    } else {
                        u64 v85 = (u64)(s16)At<u16>((void*)v84, 0x44);
                        u64 t187 = (u64)(v84 + v85);
                        u32 v86 = (u32)At<u8>((void*)t185, 0xE);
                        u32 v87 = (u32)At<u8>((void*)t185, 0x0);
                        u64 v88 = (u64)(s16)At<u16>((void*)v84, 0x48);
                        u64 t188 = (u64)(v84 + v88);
                        u64 t189 = (u64)((u8*)t181) + ((u64)v86 << 2);
                        f32 v89 = At<f32>((void*)t189, 0x0);
                        f32 t190 = v89 + 0.0f;
                        u64 t191 = (u64)((u8*)t187) + ((u64)v86 << 2);
                        u32 v90 = At<u32>((void*)t191, 0x0);
                        u32 t192 = (u32)(v90 & 0xFFFu);
                        u32 t193 = (u32)(v90 >> 16);
                        u32 t194 = (u32)((t192 == v87) ? t193 : t192);
                        u64 t195 = (u64)((u8*)t188) + ((u64)(u32)t194 << 1);
                        u64 v91 = (u64)(s16)At<u16>((void*)t195, 0x0);
                        u64 t196 = (u64)(v84 + v91);
                        u32 v92 = (u32)At<u8>((void*)t196, 0x2);
                        f32 m217;
                        u64 m219;
                        if (v92 > 0x2u) {
                            m217 = t190;
                            m219 = (u64)t192;
                        } else {
                            f32 m207;
                            u64 m209;
                            f32 l9 = t190;
                            u64 l10 = (u64)t192;
                            u64 l11 = t185;
                            u64 l12 = t196;
                            u64 l13 = (u64)v92;
                            for (;;) {
                            cont5:;
                                if ((u32)l13 == 0) {
                                    m207 = l9;
                                    m209 = l10;
                                    break;
                                } else {
                                    u32 v93 = (u32)At<u8>((void*)l12, 0x0);
                                    u64 l14 = 0x0;
                                    for (;;) {
                                        u64 t197 = (u64)(l12 + l14);
                                        u32 v94 = (u32)At<u8>((void*)t197, 0xE);
                                        u64 t198 = (u64)((u8*)t187) + ((u64)v94 << 2);
                                        u32 v95 = At<u32>((void*)t198, 0x0);
                                        u32 t199 = (u32)(v95 & 0xFFFu);
                                        u32 t200 = (u32)(v95 >> 16);
                                        u32 t201 = (u32)((t199 == v93) ? t200 : t199);
                                        u64 t202 = (u64)((u8*)t188) + ((u64)(u32)t201 << 1);
                                        u64 v96 = (u64)(s16)At<u16>((void*)t202, 0x0);
                                        u64 t203 = (u64)(v84 + v96);
                                        if (t203 != l11) {
                                            u64 t204 = (u64)((u8*)t181) + ((u64)v94 << 2);
                                            f32 v97 = At<f32>((void*)t204, 0x0);
                                            u32 v98 = (u32)At<u8>((void*)t203, 0x2);
                                            f32 t205 = l9 + v97;
                                            if (v98 <= 0x2u) {
                                                f32 nl9 = t205;
                                                u64 nl10 = l14;
                                                u64 nl11 = l12;
                                                u64 nl12 = t203;
                                                u64 nl13 = (u64)v98;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                goto cont5;
                                            } else {
                                                m207 = t205;
                                                m209 = l14;
                                                goto brk5;
                                            }
                                        } else {
                                            if ((u64)(u32)l13 != (u64)((u64)l14 + 0x1)) {
                                                l14 = (u64)((u64)l14 + 0x1);
                                                continue;
                                            } else {
                                                m207 = l9;
                                                m209 = (u64)((u64)l14 + 0x1);
                                                goto brk5;
                                            }
                                        }
                                    }
                                }
                            }
                            brk5:;
                            m217 = m207;
                            m219 = m209;
                        }
                        u64 t206 = (u64)(t179 + l8 * 0xCull);
                        At<f32>((void*)t206, 0x4) = m217;
                        At<f32>((void*)t206, 0x8) = m217;
                        u64 v99 = (u64)(s16)At<u16>((void*)v8, 0x36);
                        if ((s64)(u64)((u64)l8 + 0x1) < (s64)v99) {
                            u64 nl7 = m219;
                            u64 nl8 = (u64)((u64)l8 + 0x1);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m229 = m219;
                            break;
                        }
                    }
                }
            }
            m241 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m244 = m229;
        }
        m260 = m241;
        m274 = m244;
    }
    return vgetq_lane_f32(m260, 0);
}
