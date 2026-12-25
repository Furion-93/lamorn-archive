// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE654 __asm__("g_71013BE654");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_TripleEntryArrays_RemoveSwap(void*, u64) __asm__("_ZN17TripleEntryArrays10RemoveSwapEl");

struct Obj74CC0 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x40];
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x20];
    u32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
};

u32 Init74CC0(Obj74CC0* self, u8* a1);

// 0x7100074CC0
u32 Init74CC0(Obj74CC0* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(self, 0x0);
    f32 v1 = At<f32>(self, 0x4);
    f32 v2 = At<f32>(self, 0x10);
    f32 v3 = At<f32>(self, 0x14);
    f32 t0 = v1 - v3;
    f32 v4 = self->mUnkCC;
    f32 v5 = self->mUnkD0;
    f32 v6 = At<f32>(self, 0x8);
    f32 v7 = At<f32>(self, 0x18);
    f32 t1 = v5 - v3;
    f32 t2 = v0 - v2;
    f32 v8 = self->mUnkD4;
    f32 t3 = v4 - v2;
    f32 t4 = v6 - v7;
    f32 t5 = v8 - v7;
    f32 t6 = t0 * t1;
    f32 v9 = G_71013BEEAC;
    f32 t7 = __builtin_elementwise_fma(t2, t3, t6);
    f32 t8 = __builtin_elementwise_fma(t4, t5, t7);
    f32 t9 = __builtin_fabsf(t8);
    if (t9 < v9) {
        f32 t10 = __builtin_fabsf(t3);
        f32 v10 = G_71013BE654;
        if (!(t10 < v10)) {
            u64 v11 = (u64)(s32)self->mUnk40;
            self->mUnk40 = (u32)(u64)(u64)(u8*)v11 - 0x1;
            if (!((u32)(u64)(u64)(u8*)v11 - 0x1 == 0)) {
                u64 t11 = (u64)(self) + ((u64)(u64)((u8*)v11 - 0x1) << 4);
                u64 v12 = At<u64>((void*)t11, 0x0);
                u64 v13 = At<u64>((void*)t11, 0x8);
                At<u64>(self, 0x0) = v12;
                At<u64>(self, 0x8) = v13;
            }
            u64 v14 = (u64)(s32)self->mUnk84;
            self->mUnk84 = (u32)(u64)(u64)(u8*)v14 - 0x1;
            if (!((u32)(u64)(u64)(u8*)v14 - 0x1 == 0)) {
                u64 t12 = (u64)((u8*)self + 0x44) + ((u64)(u64)((u8*)v14 - 0x1) << 4);
                u64 v15 = At<u64>((void*)t12, 0x0);
                u64 v16 = At<u64>((void*)t12, 0x8);
                At<u64>(self, 0x44) = v15;
                At<u64>(self, 0x4C) = v16;
            }
            u64 v17 = (u64)(s32)self->mUnkC8;
            self->mUnkC8 = (u32)(u64)(u64)(u8*)v17 - 0x1;
            if (!((u32)(u64)(u64)(u8*)v17 - 0x1 == 0)) {
                u64 t13 = (u64)((u8*)self + 0x88) + ((u64)(u64)((u8*)v17 - 0x1) << 4);
                u64 v18 = At<u64>((void*)t13, 0x0);
                u64 v19 = At<u64>((void*)t13, 0x8);
                self->mUnk88 = v18;
                self->mUnk90 = v19;
            }
            At<f32>(a1, 0x0) = t3;
            At<f32>(a1, 0x4) = t1;
            At<f32>(a1, 0x8) = t5;
            return 0x0;
        } else {
            f32 t14 = __builtin_fabsf(t1);
            if (!(t14 < v10)) {
                u64 v20 = (u64)(s32)self->mUnk40;
                self->mUnk40 = (u32)(u64)(u64)(u8*)v20 - 0x1;
                if (!((u32)(u64)(u64)(u8*)v20 - 0x1 == 0)) {
                    u64 t15 = (u64)(self) + ((u64)(u64)((u8*)v20 - 0x1) << 4);
                    u64 v21 = At<u64>((void*)t15, 0x0);
                    u64 v22 = At<u64>((void*)t15, 0x8);
                    At<u64>(self, 0x0) = v21;
                    At<u64>(self, 0x8) = v22;
                }
                u64 v23 = (u64)(s32)self->mUnk84;
                self->mUnk84 = (u32)(u64)(u64)(u8*)v23 - 0x1;
                if (!((u32)(u64)(u64)(u8*)v23 - 0x1 == 0)) {
                    u64 t16 = (u64)((u8*)self + 0x44) + ((u64)(u64)((u8*)v23 - 0x1) << 4);
                    u64 v24 = At<u64>((void*)t16, 0x0);
                    u64 v25 = At<u64>((void*)t16, 0x8);
                    At<u64>(self, 0x44) = v24;
                    At<u64>(self, 0x4C) = v25;
                }
                u64 v26 = (u64)(s32)self->mUnkC8;
                self->mUnkC8 = (u32)(u64)(u64)(u8*)v26 - 0x1;
                if (!((u32)(u64)(u64)(u8*)v26 - 0x1 == 0)) {
                    u64 t17 = (u64)((u8*)self + 0x88) + ((u64)(u64)((u8*)v26 - 0x1) << 4);
                    u64 v27 = At<u64>((void*)t17, 0x0);
                    u64 v28 = At<u64>((void*)t17, 0x8);
                    self->mUnk88 = v27;
                    self->mUnk90 = v28;
                }
                At<f32>(a1, 0x0) = t3;
                At<f32>(a1, 0x4) = t1;
                At<f32>(a1, 0x8) = t5;
                return 0x0;
            } else {
                f32 t18 = __builtin_fabsf(t5);
                if (t18 < v10) {
                    return 0x1;
                } else {
                    u64 v29 = (u64)(s32)self->mUnk40;
                    self->mUnk40 = (u32)(u64)(u64)(u8*)v29 - 0x1;
                    if (!((u32)(u64)(u64)(u8*)v29 - 0x1 == 0)) {
                        u64 t19 = (u64)(self) + ((u64)(u64)((u8*)v29 - 0x1) << 4);
                        u64 v30 = At<u64>((void*)t19, 0x0);
                        u64 v31 = At<u64>((void*)t19, 0x8);
                        At<u64>(self, 0x0) = v30;
                        At<u64>(self, 0x8) = v31;
                    }
                    u64 v32 = (u64)(s32)self->mUnk84;
                    self->mUnk84 = (u32)(u64)(u64)(u8*)v32 - 0x1;
                    if (!((u32)(u64)(u64)(u8*)v32 - 0x1 == 0)) {
                        u64 t20 = (u64)((u8*)self + 0x44) + ((u64)(u64)((u8*)v32 - 0x1) << 4);
                        u64 v33 = At<u64>((void*)t20, 0x0);
                        u64 v34 = At<u64>((void*)t20, 0x8);
                        At<u64>(self, 0x44) = v33;
                        At<u64>(self, 0x4C) = v34;
                    }
                    u64 v35 = (u64)(s32)self->mUnkC8;
                    self->mUnkC8 = (u32)(u64)(u64)(u8*)v35 - 0x1;
                    if (!((u32)(u64)(u64)(u8*)v35 - 0x1 == 0)) {
                        u64 t21 = (u64)((u8*)self + 0x88) + ((u64)(u64)((u8*)v35 - 0x1) << 4);
                        u64 v36 = At<u64>((void*)t21, 0x0);
                        u64 v37 = At<u64>((void*)t21, 0x8);
                        self->mUnk88 = v36;
                        self->mUnk90 = v37;
                    }
                    At<f32>(a1, 0x0) = t3;
                    At<f32>(a1, 0x4) = t1;
                    At<f32>(a1, 0x8) = t5;
                    return 0x0;
                }
            }
        }
    } else {
        if (t8 < 0.0f) {
            u64 v38 = (u64)(s32)self->mUnk40;
            self->mUnk40 = (u32)(u64)(u64)(u8*)v38 - 0x1;
            if (!((u32)(u64)(u64)(u8*)v38 - 0x1 == 0)) {
                u64 t22 = (u64)(self) + ((u64)(u64)((u8*)v38 - 0x1) << 4);
                u64 v39 = At<u64>((void*)t22, 0x0);
                u64 v40 = At<u64>((void*)t22, 0x8);
                At<u64>(self, 0x0) = v39;
                At<u64>(self, 0x8) = v40;
            }
            u64 v41 = (u64)(s32)self->mUnk84;
            self->mUnk84 = (u32)(u64)(u64)(u8*)v41 - 0x1;
            if (!((u32)(u64)(u64)(u8*)v41 - 0x1 == 0)) {
                u64 t23 = (u64)((u8*)self + 0x44) + ((u64)(u64)((u8*)v41 - 0x1) << 4);
                u64 v42 = At<u64>((void*)t23, 0x0);
                u64 v43 = At<u64>((void*)t23, 0x8);
                At<u64>(self, 0x44) = v42;
                At<u64>(self, 0x4C) = v43;
            }
            u64 v44 = (u64)(s32)self->mUnkC8;
            self->mUnkC8 = (u32)(u64)(u64)(u8*)v44 - 0x1;
            if (!((u32)(u64)(u64)(u8*)v44 - 0x1 == 0)) {
                u64 t24 = (u64)((u8*)self + 0x88) + ((u64)(u64)((u8*)v44 - 0x1) << 4);
                u64 v45 = At<u64>((void*)t24, 0x0);
                u64 v46 = At<u64>((void*)t24, 0x8);
                self->mUnk88 = v45;
                self->mUnk90 = v46;
            }
            At<f32>(a1, 0x0) = t3;
            At<f32>(a1, 0x4) = t1;
            At<f32>(a1, 0x8) = t5;
            return 0x0;
        } else {
            f32 t25 = v4 - v0;
            f32 t26 = v5 - v1;
            f32 t27 = v8 - v6;
            f32 t28 = -(t0 * t26);
            f32 t29 = __builtin_elementwise_fma(-(t2), t25, t28);
            f32 t30 = __builtin_elementwise_fma(-(t4), t27, t29);
            if (t30 < 0.0f) {
                u64 v47 = (u64)(s32)self->mUnk40;
                self->mUnk40 = (u32)(u64)(u64)(u8*)v47 - 0x1;
                if (!((u32)(u64)(u64)(u8*)v47 - 0x1 == 0)) {
                    u64 t31 = (u64)(self) + ((u64)(u64)((u8*)v47 - 0x1) << 4);
                    u64 v48 = At<u64>((void*)t31, 0x0);
                    u64 v49 = At<u64>((void*)t31, 0x8);
                    At<u64>(self, 0x10) = v48;
                    At<u64>(self, 0x18) = v49;
                }
                u64 v50 = (u64)(s32)self->mUnk84;
                self->mUnk84 = (u32)(u64)(u64)(u8*)v50 - 0x1;
                if (!((u32)(u64)(u64)(u8*)v50 - 0x1 == 0)) {
                    u64 t32 = (u64)((u64)(u64)self + ((u64)(u64)((u8*)v50 - 0x1) << 4));
                    u64 v51 = At<u64>((void*)t32, 0x44);
                    u64 v52 = At<u64>((void*)t32, 0x4C);
                    At<u64>(self, 0x54) = v51;
                    At<u64>(self, 0x5C) = v52;
                }
                u64 v53 = (u64)(s32)self->mUnkC8;
                self->mUnkC8 = (u32)(u64)(u64)(u8*)v53 - 0x1;
                if (!((u32)(u64)(u64)(u8*)v53 - 0x1 == 0)) {
                    u64 t33 = (u64)((u64)(u64)self + ((u64)(u64)((u8*)v53 - 0x1) << 4));
                    u64 v54 = At<u64>((void*)t33, 0x88);
                    u64 v55 = At<u64>((void*)t33, 0x90);
                    self->mUnk98 = v54;
                    self->mUnkA0 = v55;
                }
                At<f32>(a1, 0x0) = t25;
                At<f32>(a1, 0x4) = t26;
                At<f32>(a1, 0x8) = t27;
                return 0x0;
            } else {
                u32 t34 = __builtin_bit_cast(u32, t2);
                if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                    At<void*>(frame, 0x18) = a1;
                    At<f32>(frame, 0xC) = t1;
                    At<f32>(frame, 0x10) = t3;
                    At<f32>(frame, 0x14) = t5;
                    Fn_TripleEntryArrays_RemoveSwap(self, 0x0);
                    f32 v56 = At<f32>(frame, 0x14);
                    f32 v57 = At<f32>(frame, 0xC);
                    f32 v58 = At<f32>(frame, 0x10);
                    u64 v59 = At<u64>(frame, 0x18);
                    At<f32>((void*)v59, 0x0) = v58;
                    At<f32>((void*)v59, 0x4) = v57;
                    At<f32>((void*)v59, 0x8) = v56;
                    return 0x0;
                } else {
                    u32 t35 = __builtin_bit_cast(u32, t0);
                    if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                        At<void*>(frame, 0x18) = a1;
                        At<f32>(frame, 0xC) = t1;
                        At<f32>(frame, 0x10) = t3;
                        At<f32>(frame, 0x14) = t5;
                        Fn_TripleEntryArrays_RemoveSwap(self, 0x0);
                        f32 v60 = At<f32>(frame, 0x14);
                        f32 v61 = At<f32>(frame, 0xC);
                        f32 v62 = At<f32>(frame, 0x10);
                        u64 v63 = At<u64>(frame, 0x18);
                        At<f32>((void*)v63, 0x0) = v62;
                        At<f32>((void*)v63, 0x4) = v61;
                        At<f32>((void*)v63, 0x8) = v60;
                        return 0x0;
                    } else {
                        u32 t36 = __builtin_bit_cast(u32, t4);
                        if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                            At<void*>(frame, 0x18) = a1;
                            At<f32>(frame, 0xC) = t1;
                            At<f32>(frame, 0x10) = t3;
                            At<f32>(frame, 0x14) = t5;
                            Fn_TripleEntryArrays_RemoveSwap(self, 0x0);
                            f32 v64 = At<f32>(frame, 0x14);
                            f32 v65 = At<f32>(frame, 0xC);
                            f32 v66 = At<f32>(frame, 0x10);
                            u64 v67 = At<u64>(frame, 0x18);
                            At<f32>((void*)v67, 0x0) = v66;
                            At<f32>((void*)v67, 0x4) = v65;
                            At<f32>((void*)v67, 0x8) = v64;
                            return 0x0;
                        } else {
                            f32 t37 = t0 * t0;
                            f32 t38 = __builtin_elementwise_fma(t2, t2, t37);
                            f32 v68 = G_71013BE960;
                            f32 t39 = __builtin_elementwise_fma(t4, t4, t38);
                            if (!(t39 >= v68)) {
                                At<void*>(frame, 0x18) = a1;
                                At<f32>(frame, 0xC) = t1;
                                At<f32>(frame, 0x10) = t3;
                                At<f32>(frame, 0x14) = t5;
                                Fn_TripleEntryArrays_RemoveSwap(self, 0x0);
                                f32 v69 = At<f32>(frame, 0x14);
                                f32 v70 = At<f32>(frame, 0xC);
                                f32 v71 = At<f32>(frame, 0x10);
                                u64 v72 = At<u64>(frame, 0x18);
                                At<f32>((void*)v72, 0x0) = v71;
                                At<f32>((void*)v72, 0x4) = v70;
                                At<f32>((void*)v72, 0x8) = v69;
                                return 0x0;
                            } else {
                                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
                                v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
                                v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0), vreinterpretq_u64_f32(t40), 1));
                                v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                                v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t41)), vdup_n_f32(0));
                                v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                                v4f t47 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t46)), vdup_n_f32(0));
                                v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));
                                v4f t49 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t46, t48)), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t46, t51)), vdup_n_f32(0));
                                v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
                                v4f t54 = vmulxq_laneq_f32(t43, t53, 0);
                                f32 t55 = vgetq_lane_f32(t54, 1);
                                f32 t56 = -(t55 * t5);
                                f32 t57 = vgetq_lane_f32(t54, 2);
                                f32 t58 = -(t57 * t3);
                                f32 t59 = __builtin_elementwise_fma(t1, vgetq_lane_f32(t54, 2), t56);
                                f32 t60 = -(vgetq_lane_f32(t54, 0) * t1);
                                f32 t61 = __builtin_elementwise_fma(t5, vgetq_lane_f32(t54, 0), t58);
                                f32 t62 = __builtin_elementwise_fma(t3, vgetq_lane_f32(t54, 1), t60);
                                f32 v73 = G_71013BEE0C;
                                f32 t63 = __builtin_fabsf(t59);
                                if (!(t63 < v73)) {
                                    f32 t64 = -(t61 * t4);
                                    f32 t65 = __builtin_elementwise_fma(t0, t62, t64);
                                    f32 t66 = -(t62 * t2);
                                    f32 t67 = __builtin_elementwise_fma(t4, t59, t66);
                                    f32 t68 = -(t59 * t0);
                                    f32 t69 = __builtin_elementwise_fma(t2, t61, t68);
                                    At<f32>(a1, 0x0) = t65;
                                    At<f32>(a1, 0x4) = t67;
                                    At<f32>(a1, 0x8) = t69;
                                    return 0x0;
                                } else {
                                    f32 t70 = __builtin_fabsf(t61);
                                    if (!(t70 < v73)) {
                                        f32 t71 = -(t61 * t4);
                                        f32 t72 = __builtin_elementwise_fma(t0, t62, t71);
                                        f32 t73 = -(t62 * t2);
                                        f32 t74 = __builtin_elementwise_fma(t4, t59, t73);
                                        f32 t75 = -(t59 * t0);
                                        f32 t76 = __builtin_elementwise_fma(t2, t61, t75);
                                        At<f32>(a1, 0x0) = t72;
                                        At<f32>(a1, 0x4) = t74;
                                        At<f32>(a1, 0x8) = t76;
                                        return 0x0;
                                    } else {
                                        f32 t77 = __builtin_fabsf(t62);
                                        if (t77 < v73) {
                                            return 0x1;
                                        } else {
                                            f32 t78 = -(t61 * t4);
                                            f32 t79 = __builtin_elementwise_fma(t0, t62, t78);
                                            f32 t80 = -(t62 * t2);
                                            f32 t81 = __builtin_elementwise_fma(t4, t59, t80);
                                            f32 t82 = -(t59 * t0);
                                            f32 t83 = __builtin_elementwise_fma(t2, t61, t82);
                                            At<f32>(a1, 0x0) = t79;
                                            At<f32>(a1, 0x4) = t81;
                                            At<f32>(a1, 0x8) = t83;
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
