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
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj32078 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
};

u32 Init32078(Obj32078* self, u8* a1);

// 0x7100032078
u32 Init32078(Obj32078* self, u8* a1) {
    f32 v0 = At<f32>(self, 0x0);
    f32 v1 = At<f32>(self, 0x4);
    f32 v2 = At<f32>(self, 0x10);
    f32 v3 = At<f32>(self, 0x14);
    f32 t0 = v1 - v3;
    f32 v4 = self->mUnk44;
    f32 v5 = self->mUnk48;
    f32 v6 = At<f32>(self, 0x8);
    f32 v7 = At<f32>(self, 0x18);
    f32 t1 = v5 - v3;
    f32 t2 = v0 - v2;
    f32 v8 = self->mUnk4C;
    f32 t3 = v4 - v2;
    f32 t4 = v6 - v7;
    f32 t5 = v8 - v7;
    f32 t6 = t0 * t1;
    f32 v9 = At<f32>(G_71013BEEAC, 0);
    f32 t7 = __builtin_elementwise_fma(t2, t3, t6);
    f32 t8 = __builtin_elementwise_fma(t4, t5, t7);
    f32 t9 = __builtin_fabsf(t8);
    if (t9 < v9) {
        f32 t10 = __builtin_fabsf(t3);  // cold
        f32 v10 = At<f32>(G_71013BE654, 0);  // cold
        if (!(t10 < v10)) {  // cold
            u64 v11 = (u64)(s32)self->mUnk40;  // cold
            self->mUnk40 = (u32)(u64)((u64)v11 - 0x1);  // cold
            if (!((u32)(u64)((u64)v11 - 0x1) == 0)) {  // cold
                u64 t11 = (u64)(self) + ((u64)((u64)v11 - 0x1) << 4);  // cold
                u64 v12 = At<u64>((void*)t11, 0x0);  // cold
                u64 v13 = At<u64>((void*)t11, 0x8);  // cold
                At<u64>(self, 0x0) = v12;  // cold
                At<u64>(self, 0x8) = v13;  // cold
            }
            At<f32>(a1, 0x0) = t3;  // warm 1
            At<f32>(a1, 0x4) = t1;  // warm 1
            At<f32>(a1, 0x8) = t5;  // warm 1
            return 0x0;  // warm 1
        } else {
            f32 t12 = __builtin_fabsf(t1);  // warm 1
            if (!(t12 < v10)) {  // warm 1
                u64 v14 = (u64)(s32)self->mUnk40;  // warm 1
                self->mUnk40 = (u32)(u64)((u64)v14 - 0x1);  // warm 1
                if (!((u32)(u64)((u64)v14 - 0x1) == 0)) {  // warm 1
                    u64 t13 = (u64)(self) + ((u64)((u64)v14 - 0x1) << 4);  // warm 1
                    u64 v15 = At<u64>((void*)t13, 0x0);  // warm 1
                    u64 v16 = At<u64>((void*)t13, 0x8);  // warm 1
                    At<u64>(self, 0x0) = v15;  // warm 1
                    At<u64>(self, 0x8) = v16;  // warm 1
                }
                At<f32>(a1, 0x0) = t3;  // warm 1
                At<f32>(a1, 0x4) = t1;  // warm 1
                At<f32>(a1, 0x8) = t5;  // warm 1
                return 0x0;  // warm 1
            } else {
                f32 t14 = __builtin_fabsf(t5);  // warm 1
                if (t14 < v10) {  // warm 1
                    return 0x1;  // warm 1
                } else {
                    u64 v17 = (u64)(s32)self->mUnk40;  // warm 1
                    self->mUnk40 = (u32)(u64)((u64)v17 - 0x1);  // warm 1
                    if (!((u32)(u64)((u64)v17 - 0x1) == 0)) {  // warm 1
                        u64 t15 = (u64)(self) + ((u64)((u64)v17 - 0x1) << 4);  // warm 1
                        u64 v18 = At<u64>((void*)t15, 0x0);  // warm 1
                        u64 v19 = At<u64>((void*)t15, 0x8);  // warm 1
                        At<u64>(self, 0x0) = v18;  // warm 1
                        At<u64>(self, 0x8) = v19;  // warm 1
                    }
                    At<f32>(a1, 0x0) = t3;  // warm 1
                    At<f32>(a1, 0x4) = t1;  // warm 1
                    At<f32>(a1, 0x8) = t5;  // warm 1
                    return 0x0;  // warm 1
                }
            }
        }
    } else {
        if (t8 < 0.0f) {
            u64 v20 = (u64)(s32)self->mUnk40;  // warm 1
            self->mUnk40 = (u32)(u64)((u64)v20 - 0x1);  // warm 1
            if (!((u32)(u64)((u64)v20 - 0x1) == 0)) {  // warm 1
                u64 t16 = (u64)(self) + ((u64)((u64)v20 - 0x1) << 4);  // warm 1
                u64 v21 = At<u64>((void*)t16, 0x0);  // warm 1
                u64 v22 = At<u64>((void*)t16, 0x8);  // warm 1
                At<u64>(self, 0x0) = v21;  // warm 1
                At<u64>(self, 0x8) = v22;  // warm 1
            }
            At<f32>(a1, 0x0) = t3;  // warm 1
            At<f32>(a1, 0x4) = t1;  // warm 1
            At<f32>(a1, 0x8) = t5;  // warm 1
            return 0x0;  // warm 1
        } else {
            f32 t17 = v4 - v0;
            f32 t18 = v5 - v1;
            f32 t19 = v8 - v6;
            f32 t20 = -(t0 * t18);
            f32 t21 = __builtin_elementwise_fma(-(t2), t17, t20);
            f32 t22 = __builtin_elementwise_fma(-(t4), t19, t21);
            if (t22 < 0.0f) {
                u64 v23 = (u64)(s32)self->mUnk40;  // warm 1
                self->mUnk40 = (u32)(u64)((u64)v23 - 0x1);  // warm 1
                if (!((u32)(u64)((u64)v23 - 0x1) == 0)) {  // warm 1
                    u64 t23 = (u64)(self) + ((u64)((u64)v23 - 0x1) << 4);  // warm 1
                    u64 v24 = At<u64>((void*)t23, 0x0);  // warm 1
                    u64 v25 = At<u64>((void*)t23, 0x8);  // warm 1
                    At<u64>(self, 0x10) = v24;  // warm 1
                    At<u64>(self, 0x18) = v25;  // warm 1
                }
                At<f32>(a1, 0x0) = t3;  // warm 1
                At<f32>(a1, 0x4) = t1;  // warm 1
                At<f32>(a1, 0x8) = t5;  // warm 1
                return 0x0;  // warm 1
            } else {
                u32 t24 = __builtin_bit_cast(u32, t2);
                if ((u32)(0x7F800000u & (u32)~t24) == 0) {
                    u64 v26 = (u64)(s32)self->mUnk40;  // warm 1
                    self->mUnk40 = (u32)(u64)((u64)v26 - 0x1);  // warm 1
                    if (!((u32)(u64)((u64)v26 - 0x1) == 0)) {  // warm 1
                        u64 t25 = (u64)(self) + ((u64)((u64)v26 - 0x1) << 4);  // warm 1
                        u64 v27 = At<u64>((void*)t25, 0x0);  // warm 1
                        u64 v28 = At<u64>((void*)t25, 0x8);  // warm 1
                        At<u64>(self, 0x0) = v27;  // warm 1
                        At<u64>(self, 0x8) = v28;  // warm 1
                    }
                    At<f32>(a1, 0x0) = t3;  // warm 1
                    At<f32>(a1, 0x4) = t1;  // warm 1
                    At<f32>(a1, 0x8) = t5;  // warm 1
                    return 0x0;  // warm 1
                } else {
                    u32 t26 = __builtin_bit_cast(u32, t0);
                    if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                        u64 v29 = (u64)(s32)self->mUnk40;  // warm 1
                        self->mUnk40 = (u32)(u64)((u64)v29 - 0x1);  // warm 1
                        if (!((u32)(u64)((u64)v29 - 0x1) == 0)) {  // warm 1
                            u64 t27 = (u64)(self) + ((u64)((u64)v29 - 0x1) << 4);  // warm 1
                            u64 v30 = At<u64>((void*)t27, 0x0);  // warm 1
                            u64 v31 = At<u64>((void*)t27, 0x8);  // warm 1
                            At<u64>(self, 0x0) = v30;  // warm 1
                            At<u64>(self, 0x8) = v31;  // warm 1
                        }
                        At<f32>(a1, 0x0) = t3;  // warm 1
                        At<f32>(a1, 0x4) = t1;  // warm 1
                        At<f32>(a1, 0x8) = t5;  // warm 1
                        return 0x0;  // warm 1
                    } else {
                        u32 t28 = __builtin_bit_cast(u32, t4);
                        if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                            u64 v32 = (u64)(s32)self->mUnk40;  // warm 1
                            self->mUnk40 = (u32)(u64)((u64)v32 - 0x1);  // warm 1
                            if (!((u32)(u64)((u64)v32 - 0x1) == 0)) {  // warm 1
                                u64 t29 = (u64)(self) + ((u64)((u64)v32 - 0x1) << 4);  // warm 1
                                u64 v33 = At<u64>((void*)t29, 0x0);  // warm 1
                                u64 v34 = At<u64>((void*)t29, 0x8);  // warm 1
                                At<u64>(self, 0x0) = v33;  // warm 1
                                At<u64>(self, 0x8) = v34;  // warm 1
                            }
                            At<f32>(a1, 0x0) = t3;  // warm 1
                            At<f32>(a1, 0x4) = t1;  // warm 1
                            At<f32>(a1, 0x8) = t5;  // warm 1
                            return 0x0;  // warm 1
                        } else {
                            f32 t30 = t0 * t0;
                            f32 t31 = __builtin_elementwise_fma(t2, t2, t30);
                            f32 v35 = At<f32>(G_71013BE960, 0);
                            f32 t32 = __builtin_elementwise_fma(t4, t4, t31);
                            if (!(t32 >= v35)) {
                                u64 v36 = (u64)(s32)self->mUnk40;  // warm 1
                                self->mUnk40 = (u32)(u64)((u64)v36 - 0x1);  // warm 1
                                if (!((u32)(u64)((u64)v36 - 0x1) == 0)) {  // warm 1
                                    u64 t33 = (u64)(self) + ((u64)((u64)v36 - 0x1) << 4);  // warm 1
                                    u64 v37 = At<u64>((void*)t33, 0x0);  // warm 1
                                    u64 v38 = At<u64>((void*)t33, 0x8);  // warm 1
                                    At<u64>(self, 0x0) = v37;  // warm 1
                                    At<u64>(self, 0x8) = v38;  // warm 1
                                }
                                At<f32>(a1, 0x0) = t3;  // warm 1
                                At<f32>(a1, 0x4) = t1;  // warm 1
                                At<f32>(a1, 0x8) = t5;  // warm 1
                                return 0x0;  // warm 1
                            } else {
                                v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
                                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0), vreinterpretq_u64_f32(t34), 1));
                                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t35)), vdup_n_f32(0));
                                v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                                f32 t49 = vgetq_lane_f32(t48, 1);
                                f32 t50 = -(t49 * t5);
                                f32 t51 = vgetq_lane_f32(t48, 2);
                                f32 t52 = -(t51 * t3);
                                f32 t53 = __builtin_elementwise_fma(t1, vgetq_lane_f32(t48, 2), t50);
                                f32 t54 = -(vgetq_lane_f32(t48, 0) * t1);
                                f32 t55 = __builtin_elementwise_fma(t5, vgetq_lane_f32(t48, 0), t52);
                                f32 t56 = __builtin_elementwise_fma(t3, vgetq_lane_f32(t48, 1), t54);
                                f32 v39 = At<f32>(G_71013BEE0C, 0);
                                f32 t57 = __builtin_fabsf(t53);
                                if (!(t57 < v39)) {
                                    f32 t58 = -(t55 * t4);
                                    f32 t59 = __builtin_elementwise_fma(t0, t56, t58);
                                    f32 t60 = -(t56 * t2);
                                    f32 t61 = __builtin_elementwise_fma(t4, t53, t60);
                                    f32 t62 = -(t53 * t0);
                                    f32 t63 = __builtin_elementwise_fma(t2, t55, t62);
                                    At<f32>(a1, 0x0) = t59;
                                    At<f32>(a1, 0x4) = t61;
                                    At<f32>(a1, 0x8) = t63;
                                    return 0x0;
                                } else {
                                    f32 t64 = __builtin_fabsf(t55);
                                    if (!(t64 < v39)) {
                                        f32 t65 = -(t55 * t4);
                                        f32 t66 = __builtin_elementwise_fma(t0, t56, t65);
                                        f32 t67 = -(t56 * t2);
                                        f32 t68 = __builtin_elementwise_fma(t4, t53, t67);
                                        f32 t69 = -(t53 * t0);
                                        f32 t70 = __builtin_elementwise_fma(t2, t55, t69);
                                        At<f32>(a1, 0x0) = t66;
                                        At<f32>(a1, 0x4) = t68;
                                        At<f32>(a1, 0x8) = t70;
                                        return 0x0;
                                    } else {
                                        f32 t71 = __builtin_fabsf(t56);
                                        if (t71 < v39) {
                                            return 0x1;  // warm 1
                                        } else {
                                            f32 t72 = -(t55 * t4);
                                            f32 t73 = __builtin_elementwise_fma(t0, t56, t72);
                                            f32 t74 = -(t56 * t2);
                                            f32 t75 = __builtin_elementwise_fma(t4, t53, t74);
                                            f32 t76 = -(t53 * t0);
                                            f32 t77 = __builtin_elementwise_fma(t2, t55, t76);
                                            At<f32>(a1, 0x0) = t73;
                                            At<f32>(a1, 0x4) = t75;
                                            At<f32>(a1, 0x8) = t77;
                                            return 0x0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
