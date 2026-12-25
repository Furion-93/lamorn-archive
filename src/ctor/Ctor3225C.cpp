// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE654[] __asm__("g_71013BE654") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
u32 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");

struct Obj3225C {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
};

u32 Fn_710003225C(Obj3225C* self, u8* a1) __asm__("Fn_710003225C");

// 0x710003225C
u32 Fn_710003225C(Obj3225C* self, u8* a1) {
    f32 v0 = At<f32>(self, 0x18);
    f32 v1 = At<f32>(self, 0x8);
    f32 t0 = v0 - v1;
    f32 v2 = At<f32>(self, 0x28);
    f32 t1 = v1 - v2;
    f32 v3 = At<f32>(self, 0x10);
    f32 v4 = At<f32>(self, 0x14);
    f32 v5 = At<f32>(self, 0x0);
    f32 v6 = At<f32>(self, 0x4);
    f32 t2 = v4 - v6;
    f32 v7 = At<f32>(self, 0x20);
    f32 v8 = At<f32>(self, 0x24);
    f32 t3 = v6 - v8;
    f32 t4 = v3 - v5;
    f32 t5 = v5 - v7;
    f32 t6 = t0 * t3;
    f32 t7 = __builtin_elementwise_fma(-(t2), t1, t6);
    f32 t8 = t4 * t1;
    f32 t9 = __builtin_elementwise_fma(-(t0), t5, t8);
    f32 t10 = t2 * t5;
    f32 t11 = __builtin_elementwise_fma(-(t4), t3, t10);
    u32 t12 = __builtin_bit_cast(u32, t7);
    u32 t13 = (u32)(0x7F800000u & ~ t12);
    u32 t14 = __builtin_bit_cast(u32, t9);
    u32 t15 = (u32)(0x7F800000u & ~ t14);
    u32 t16 = __builtin_bit_cast(u32, t11);
    u32 t17 = (u32)(0x7F800000u & ~ t16);
    if (((t13 != 0x0u) ? t15 != 0x0u : 0) ? t17 == 0x0u : 1) {
        u64 v9 = (u64)(s32)self->mUnk40;  // cold
        self->mUnk40 = (u32)(u64)((u64)v9 - 0x1);  // cold
        if (!((u32)(u64)((u64)v9 - 0x1) == 0)) {  // cold
            u64 t18 = (u64)(self) + ((u64)((u64)v9 - 0x1) << 4);  // cold
            u64 v10 = At<u64>((void*)t18, 0x0);  // cold
            u64 v11 = At<u64>((void*)t18, 0x8);  // cold
            At<u64>(self, 0x10) = v10;  // cold
            At<u64>(self, 0x18) = v11;  // cold
        }
        return Fn_Init32078(self, a1);  // cold
    } else {
        f32 t19 = t9 * t9;
        f32 t20 = __builtin_elementwise_fma(t7, t7, t19);
        f32 v12 = At<f32>(G_71013BE960, 0);
        f32 t21 = __builtin_elementwise_fma(t11, t11, t20);
        if (!(t21 >= v12)) {
            u64 v13 = (u64)(s32)self->mUnk40;  // cold
            self->mUnk40 = (u32)(u64)((u64)v13 - 0x1);  // cold
            if (!((u32)(u64)((u64)v13 - 0x1) == 0)) {  // cold
                u64 t22 = (u64)(self) + ((u64)((u64)v13 - 0x1) << 4);  // cold
                u64 v14 = At<u64>((void*)t22, 0x0);  // cold
                u64 v15 = At<u64>((void*)t22, 0x8);  // cold
                At<u64>(self, 0x10) = v14;  // cold
                At<u64>(self, 0x18) = v15;  // cold
            }
            return Fn_Init32078(self, a1);  // cold
        } else {
            f32 t23 = v2 - v0;
            f32 t24 = v8 - v4;
            f32 t25 = v7 - v3;
            f32 t26 = -(t9 * t23);
            f32 t27 = __builtin_elementwise_fma(t24, t11, t26);
            f32 t28 = -(t11 * t25);
            f32 t29 = __builtin_elementwise_fma(t23, t7, t28);
            [[gnu::nodebug]] f32 t30 = -(t7 * t24);
            f32 t31 = __builtin_elementwise_fma(t25, t9, t30);
            f32 v16 = self->mUnk44;
            f32 v17 = self->mUnk48;
            f32 v18 = self->mUnk4C;
            f32 t32 = v17 - v4;
            f32 t33 = v16 - v3;
            f32 t34 = v18 - v0;
            [[gnu::nodebug]] f32 t35 = t29 * t32;
            f32 t36 = __builtin_elementwise_fma(t27, t33, t35);
            f32 t37 = __builtin_elementwise_fma(t31, t34, t36);
            if (t37 > 0.0f) {
                u64 v19 = (u64)(s32)self->mUnk40;  // cold
                self->mUnk40 = (u32)(u64)((u64)v19 - 0x1);  // cold
                if (!((u32)(u64)((u64)v19 - 0x1) == 0)) {  // cold
                    u64 t38 = (u64)(self) + ((u64)((u64)v19 - 0x1) << 4);  // cold
                    u64 v20 = At<u64>((void*)t38, 0x0);  // cold
                    u64 v21 = At<u64>((void*)t38, 0x8);  // cold
                    At<u64>(self, 0x0) = v20;  // cold
                    At<u64>(self, 0x8) = v21;  // cold
                }
                return Fn_Init32078(self, a1);  // cold
            } else {
                f32 t39 = -(t9);
                f32 t40 = -(t11);
                f32 t41 = -(t7);
                f32 t42 = v16 - v7;
                f32 t43 = t1 * t39;
                f32 t44 = __builtin_elementwise_fma(t3, t11, t43);
                f32 t45 = t5 * t40;
                f32 t46 = __builtin_elementwise_fma(t1, t7, t45);
                f32 t47 = t3 * t41;
                f32 t48 = __builtin_elementwise_fma(t5, t9, t47);
                f32 t49 = v17 - v8;
                f32 t50 = v18 - v2;
                f32 t51 = t46 * t49;
                f32 t52 = __builtin_elementwise_fma(t44, t42, t51);
                f32 t53 = __builtin_elementwise_fma(t48, t50, t52);
                if (t53 > 0.0f) {
                    u64 v22 = (u64)(s32)self->mUnk40;  // cold
                    self->mUnk40 = (u32)(u64)((u64)v22 - 0x1);  // cold
                    if (!((u32)(u64)((u64)v22 - 0x1) == 0)) {  // cold
                        u64 t54 = (u64)(self) + ((u64)((u64)v22 - 0x1) << 4);  // cold
                        u64 v23 = At<u64>((void*)t54, 0x0);  // cold
                        u64 v24 = At<u64>((void*)t54, 0x8);  // cold
                        At<u64>(self, 0x10) = v23;  // cold
                        At<u64>(self, 0x18) = v24;  // cold
                    }
                    return Fn_Init32078(self, a1);  // cold
                } else {
                    f32 t55 = t0 * t39;
                    f32 t56 = __builtin_elementwise_fma(t2, t11, t55);
                    f32 t57 = t4 * t40;
                    f32 t58 = __builtin_elementwise_fma(t0, t7, t57);
                    f32 t59 = t2 * t41;
                    f32 t60 = __builtin_elementwise_fma(t4, t9, t59);
                    f32 t61 = v16 - v5;
                    f32 t62 = v17 - v6;
                    f32 t63 = v18 - v1;
                    f32 t64 = t58 * t62;
                    f32 t65 = __builtin_elementwise_fma(t56, t61, t64);
                    f32 t66 = __builtin_elementwise_fma(t60, t63, t65);
                    if (t66 > 0.0f) {
                        u64 v25 = (u64)(s32)self->mUnk40;  // cold
                        self->mUnk40 = (u32)(u64)((u64)v25 - 0x1);  // cold
                        if (!((u32)(u64)((u64)v25 - 0x1) == 0)) {  // cold
                            u64 t67 = (u64)(self) + ((u64)((u64)v25 - 0x1) << 4);  // cold
                            u64 v26 = At<u64>((void*)t67, 0x0);  // cold
                            u64 v27 = At<u64>((void*)t67, 0x8);  // cold
                            At<u64>(self, 0x20) = v26;  // cold
                            At<u64>(self, 0x28) = v27;  // cold
                        }
                        return Fn_Init32078(self, a1);  // cold
                    } else {
                        v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 1);
                        v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
                        v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t69), 0), vreinterpretq_u64_f32(t68), 1));
                        v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                        v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t70)), vdup_n_f32(0));
                        v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                        v4f t75 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t74)), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t74, t76)), vdup_n_f32(0));
                        v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t77)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t78)), vdup_n_f32(0));
                        v4f t80 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t74, t79)), vdup_n_f32(0));
                        v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t80)), vdup_n_f32(0));
                        f32 v28 = At<f32>(G_71013BE654, 0);
                        v4f t82 = vmulxq_laneq_f32(t71, t81, 0);
                        f32 t83 = t49 * vgetq_lane_f32(t82, 1);
                        f32 t84 = __builtin_elementwise_fma(t42, vgetq_lane_f32(t82, 0), t83);
                        f32 t85 = __builtin_elementwise_fma(t50, vgetq_lane_f32(t82, 2), t84);
                        f32 t86 = __builtin_fabsf(t85);
                        u32 m0;
                        if (t86 < v28) {
                            m0 = 0x1;  // cold
                        } else {
                            if (!(t85 > 0.0f)) {
                                At<f32>(a1, 0x0) = t41;  // cold
                                At<f32>(a1, 0x4) = t39;  // cold
                                At<f32>(a1, 0x8) = t40;  // cold
                            } else {
                                At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t68), 0);
                                At<f32>(a1, 0x8) = t11;
                            }
                            m0 = 0x0;
                        }
                        return (u64)m0;
                    }
                }
            }
        }
    }
}
