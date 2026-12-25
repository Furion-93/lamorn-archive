// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB9C[] __asm__("g_71013BEB9C") __attribute__((aligned(4)));

struct Obj77D40 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x1C8];
    u32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x480];
    u32 mUnk658;  // 0x658
};

f32 Init77D40(Obj77D40* self, u8* a1, u64 a2);

// 0x7100077D40
f32 Init77D40(Obj77D40* self, u8* a1, u64 a2) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    u64 t0 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xCu);
    u64 t1 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0xCu);
    f32 v2 = At<f32>((void*)t0, 0x0);
    f32 v3 = At<f32>((void*)t0, 0x4);
    f32 v4 = At<f32>((void*)t1, 0x0);
    f32 v5 = At<f32>((void*)t1, 0x4);
    f32 t2 = v3 - v5;
    f32 v6 = At<f32>((void*)t0, 0x8);
    u64 v7 = (u64)(s32)At<u32>(a1, 0x8);
    f32 t3 = v2 - v4;
    f32 v8 = At<f32>((void*)t1, 0x8);
    u64 t4 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0xCu);
    f32 t5 = v6 - v8;
    f32 v9 = At<f32>((void*)t4, 0x0);
    f32 v10 = At<f32>((void*)t4, 0x4);
    f32 t6 = v10 - v5;
    f32 t7 = v9 - v4;
    f32 v11 = At<f32>((void*)t4, 0x8);
    f32 t8 = v11 - v8;
    f32 t9 = -(t6 * t5);
    f32 t10 = __builtin_elementwise_fma(t2, t8, t9);
    f32 t11 = -(t8 * t3);
    f32 t12 = __builtin_elementwise_fma(t5, t7, t11);
    f32 t13 = -(t7 * t2);
    f32 t14 = __builtin_elementwise_fma(t3, t6, t13);
    u32 t15 = __builtin_bit_cast(u32, t10);
    u32 t16 = (u32)(0x7F800000u & ~ t15);
    u32 t17 = __builtin_bit_cast(u32, t12);
    u32 t18 = (u32)(0x7F800000u & ~ t17);
    u32 t19 = __builtin_bit_cast(u32, t14);
    u32 t20 = (u32)(0x7F800000u & ~ t19);
    f32 m48;
    f32 m49;
    v4f m50;
    if (((t16 != 0x0u) ? t18 != 0x0u : 0) ? t20 == 0x0u : 1) {
        m48 = v4;
        m49 = v8;
        m50 = vsetq_lane_f32(t10, vdupq_n_f32(0), 0);
    } else {
        f32 t21 = t12 * t12;
        f32 t22 = __builtin_elementwise_fma(t10, t10, t21);
        f32 v12 = At<f32>(G_71013BE960, 0);
        f32 t23 = __builtin_elementwise_fma(t14, t14, t22);
        f32 m38;
        f32 m39;
        v4f m40;
        if (!(t23 >= v12)) {
            m38 = v4;
            m39 = v8;
            m40 = vsetq_lane_f32(t10, vdupq_n_f32(0), 0);
        } else {
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 1);
            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
            v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0), vreinterpretq_u64_f32(t24), 1));
            v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t26)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
            v4f t38 = vmulxq_laneq_f32(t27, t37, 0);
            f32 v13 = self->mUnk00;
            f32 v14 = self->mUnk04;
            f32 t39 = v13 - v4;
            f32 t40 = v14 - v5;
            f32 v15 = self->mUnk08;
            f32 t41 = v15 - v8;
            f32 t42 = t40 * vgetq_lane_f32(t38, 1);
            f32 t43 = __builtin_elementwise_fma(t39, vgetq_lane_f32(t38, 0), t42);
            f32 t44 = __builtin_elementwise_fma(t41, vgetq_lane_f32(t38, 2), t43);
            f32 m31;
            f32 m32;
            if ((((u32)a2 >> 0) & 1) != 0) {
                u32 v16 = self->mUnk1D4;
                u64 v17 = (u64)(s32)self->mUnk658;
                f32 t45 = (t44 < 0.0f) ? 0.0f : t44;
                f32 t46 = vgetq_lane_f32(t38, 2);
                f32 t47 = vgetq_lane_f32(t38, 1);
                u64 t48 = (u64)&((f32*)((u8*)self + 0x65C))[v17];
                At<u32>((void*)t48, 0x0) = v16;
                u32 v18 = self->mUnk658;
                u64 v19 = (u64)(s32)self->mUnk1D4;
                u32 t49 = (u32)(v18 + 0x1u);
                self->mUnk658 = t49;
                u64 t50 = (u64)((u64)((u64)self + 0x1D8) + (v19 << 5));
                At<f32>((void*)t50, 0x0) = t45;
                At<f32>((void*)t50, 0x4) = vgetq_lane_f32(t38, 0);
                At<f32>((void*)t50, 0x8) = t47;
                At<f32>((void*)t50, 0xC) = t46;
                u64 v20 = At<u64>(a1, 0x0);
                u32 v21 = At<u32>(a1, 0x8);
                At<u64>((void*)t50, 0x10) = v20;
                At<u32>((void*)t50, 0x18) = v21;
                At<u8>((void*)t50, 0x1C) = 0x1;
                u32 v22 = self->mUnk1D4;
                u32 t51 = (u32)(v22 + 0x1u);
                self->mUnk1D4 = t51;
                u32 v23 = self->mUnk658;
                f32 m8;
                if ((s32)v23 < (s32)0x2u) {
                    m8 = t45;
                } else {
                    u64 t52 = (u64)((u64)v23 - 0x2ull);
                    u64 t53 = (u64)((u64)v23 - 0x1ull);
                    u64 t54 = (u64)(t52 >> 1);
                    u64 t55 = (u64)&((f32*)((u8*)self + 0x65C))[t53];
                    u64 v24 = (u64)(s32)At<u32>((void*)t55, 0x0);
                    u64 t56 = (u64)&((f32*)((u8*)self + 0x65C))[t54];
                    u64 v25 = (u64)(s32)At<u32>((void*)t56, 0x0);
                    u64 t57 = (u64)(v25 << 5);
                    u64 t58 = (u64)((u8*)self + 0x1D8) + t57;
                    f32 v26 = At<f32>((void*)t58, 0x0);
                    u64 t59 = (u64)((u64)((u64)self + 0x1D8) + (v24 << 5));
                    f32 v27 = At<f32>((void*)t59, 0x0);
                    f32 m4;
                    if (v26 > v27) {
                        f32 m0;  // cold
                        f32 l0 = v26;  // cold
                        u64 l1 = t54;  // cold
                        u64 l2 = t53;  // cold
                        u64 l3 = v25;  // cold
                        for (;;) {  // cold
                            u64 t60 = (u64)&((f32*)((u8*)self + 0x65C))[l2];  // cold
                            At<u32>((void*)t60, 0x0) = (u32)l3;  // cold
                            if (l1 == 0) {  // cold
                                m0 = l0;  // cold
                                break;
                            } else {
                                f32 v28 = At<f32>((void*)t59, 0x0);  // cold
                                u64 t61 = (u64)((u64)((u64)l1 - 0x1) >> 1);  // cold
                                u64 t62 = (u64)&((f32*)((u8*)self + 0x65C))[t61];  // cold
                                u64 v29 = (u64)(s32)At<u32>((void*)t62, 0x0);  // cold
                                u64 t63 = (u64)(v29 << 5);  // cold
                                u64 t64 = (u64)((u8*)self + 0x1D8) + t63;  // cold
                                f32 v30 = At<f32>((void*)t64, 0x0);  // cold
                                if (v30 > v28) {  // cold
                                    f32 nl0 = v30;  // cold
                                    u64 nl1 = t61;  // cold
                                    u64 nl2 = l1;  // cold
                                    u64 nl3 = v29;  // cold
                                    l0 = nl0;  // cold
                                    l1 = nl1;  // cold
                                    l2 = nl2;  // cold
                                    l3 = nl3;  // cold
                                    continue;
                                } else {
                                    m0 = v30;  // cold
                                    break;
                                }
                            }
                        }
                        u64 t65 = (u64)&((f32*)((u8*)self + 0x65C))[l1];  // cold
                        At<u32>((void*)t65, 0x0) = (u32)v24;  // cold
                        m4 = m0;  // cold
                    } else {
                        m4 = v26;
                    }
                    m8 = m4;
                }
                m31 = m8;
                m32 = t47;
            } else {
                f32 v31 = At<f32>(G_71013BEB9C, 0);
                f32 m24;
                f32 m25;
                if (!(t44 >= v31)) {
                    m24 = t44;
                    m25 = v8;
                } else {
                    u32 v32 = self->mUnk1D4;
                    u64 v33 = (u64)(s32)self->mUnk658;
                    f32 t66 = (t44 < 0.0f) ? 0.0f : t44;
                    f32 t67 = vgetq_lane_f32(t38, 2);
                    f32 t68 = vgetq_lane_f32(t38, 1);
                    u64 t69 = (u64)&((f32*)((u8*)self + 0x65C))[v33];
                    At<u32>((void*)t69, 0x0) = v32;
                    u32 v34 = self->mUnk658;
                    u64 v35 = (u64)(s32)self->mUnk1D4;
                    u32 t70 = (u32)(v34 + 0x1u);
                    self->mUnk658 = t70;
                    u64 t71 = (u64)((u64)((u64)self + 0x1D8) + (v35 << 5));
                    At<f32>((void*)t71, 0x0) = t66;
                    At<f32>((void*)t71, 0x4) = vgetq_lane_f32(t38, 0);
                    At<f32>((void*)t71, 0x8) = t68;
                    At<f32>((void*)t71, 0xC) = t67;
                    u64 v36 = At<u64>(a1, 0x0);
                    u32 v37 = At<u32>(a1, 0x8);
                    At<u64>((void*)t71, 0x10) = v36;
                    At<u32>((void*)t71, 0x18) = v37;
                    At<u8>((void*)t71, 0x1C) = 0x1;
                    u32 v38 = self->mUnk1D4;
                    u32 t72 = (u32)(v38 + 0x1u);
                    self->mUnk1D4 = t72;
                    u32 v39 = self->mUnk658;
                    f32 m20;
                    if ((s32)v39 < (s32)0x2u) {
                        m20 = t66;
                    } else {
                        u64 t73 = (u64)((u64)v39 - 0x2ull);
                        u64 t74 = (u64)((u64)v39 - 0x1ull);
                        u64 t75 = (u64)(t73 >> 1);
                        u64 t76 = (u64)&((f32*)((u8*)self + 0x65C))[t74];
                        u64 v40 = (u64)(s32)At<u32>((void*)t76, 0x0);
                        u64 t77 = (u64)&((f32*)((u8*)self + 0x65C))[t75];
                        u64 v41 = (u64)(s32)At<u32>((void*)t77, 0x0);
                        u64 t78 = (u64)(v41 << 5);
                        u64 t79 = (u64)((u8*)self + 0x1D8) + t78;
                        f32 v42 = At<f32>((void*)t79, 0x0);
                        u64 t80 = (u64)((u64)((u64)self + 0x1D8) + (v40 << 5));
                        f32 v43 = At<f32>((void*)t80, 0x0);
                        f32 m16;
                        if (v42 > v43) {
                            f32 m12;  // cold
                            f32 l4 = v42;  // cold
                            u64 l5 = t75;  // cold
                            u64 l6 = t74;  // cold
                            u64 l7 = v41;  // cold
                            for (;;) {  // cold
                                u64 t81 = (u64)&((f32*)((u8*)self + 0x65C))[l6];  // cold
                                At<u32>((void*)t81, 0x0) = (u32)l7;  // cold
                                if (l5 == 0) {  // cold
                                    m12 = l4;  // cold
                                    break;
                                } else {
                                    f32 v44 = At<f32>((void*)t80, 0x0);  // cold
                                    u64 t82 = (u64)((u64)((u64)l5 - 0x1) >> 1);  // cold
                                    u64 t83 = (u64)&((f32*)((u8*)self + 0x65C))[t82];  // cold
                                    u64 v45 = (u64)(s32)At<u32>((void*)t83, 0x0);  // cold
                                    u64 t84 = (u64)(v45 << 5);  // cold
                                    u64 t85 = (u64)((u8*)self + 0x1D8) + t84;  // cold
                                    f32 v46 = At<f32>((void*)t85, 0x0);  // cold
                                    if (v46 > v44) {  // cold
                                        f32 nl4 = v46;  // cold
                                        u64 nl5 = t82;  // cold
                                        u64 nl6 = l5;  // cold
                                        u64 nl7 = v45;  // cold
                                        l4 = nl4;  // cold
                                        l5 = nl5;  // cold
                                        l6 = nl6;  // cold
                                        l7 = nl7;  // cold
                                        continue;
                                    } else {
                                        m12 = v46;  // cold
                                        break;
                                    }
                                }
                            }
                            u64 t86 = (u64)&((f32*)((u8*)self + 0x65C))[l5];  // cold
                            At<u32>((void*)t86, 0x0) = (u32)v40;  // cold
                            m16 = m12;  // cold
                        } else {
                            m16 = v42;
                        }
                        m20 = m16;
                    }
                    m24 = m20;
                    m25 = t68;
                }
                m31 = m24;
                m32 = m25;
            }
            m38 = m31;
            m39 = m32;
            m40 = t38;
        }
        m48 = m38;
        m49 = m39;
        m50 = m40;
    }
    return m48;
}
