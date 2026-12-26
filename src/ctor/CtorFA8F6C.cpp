// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kIdentity[] __asm__("g_71013C0168");

struct ObjFA8F6C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x30];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x70];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x10];
    u32 mUnk128;  // 0x128
};

void InitFA8F6C(ObjFA8F6C* self, u64 a1);

// 0x7100FA8F6C
void InitFA8F6C(ObjFA8F6C* self, u64 a1) {
    u32 v0 = self->mUnk1C;
    u32 t0 = v0 & 0xF8u;
    if (t0 == 0xD8u) {
        u32 v1 = self->mUnk100;
        u64 t1 = (u64)v1 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + t1));
        u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
        u64 v2 = At<u64>(t3, 0);
        u8* v3 = At<u8*>(v2, 0);
        u64 v4 = At<u64>(v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = (u64)(s32)At<u32>(v2, 0x1C0);
        if ((u32)v5 != 0) {
            u8* v6 = (u8*)self->mUnk30;
            u64 t4 = v5 << 1;
            f32 v7 = At<f32>(v6, 0x28);
            u64 v8 = At<u64>(v2, 0x1C8);
            f32 t5 = v7 * v7;
            u64 l0 = t4;
            u64 l1 = v8;
            for (;;) {
                u32 v9 = self->mUnk128;
                u32 v10 = At<u16>(l1, 0);
                if (v9 == 1) {
                    u32 v11 = self->mUnk108;
                    if (v11 != 0) {
                        u8* v12 = (u8*)self->mUnk78;
                        u8* v13 = (u8*)self->mUnk68;
                        u64 v14 = self->mUnk110;
                        u8* t6 = (u8*)((u64)(v12) + (u64)v10);
                        u64 v15 = (u64)(s8)At<u8>(t6, 0);
                        u64 t7 = v15 << 4;
                        u8* t8 = (u8*)((u64)(v13) + t7);
                        u8* v16 = At<u8*>(t8, 0);
                        u8* v17 = (u8*)self->mUnk88;
                        u64 v18 = At<u64>(v16, 0x28);
                        u64 v19 = At<u64>(v16, 0x30);
                        u64 v20 = At<u64>(v16, 0x38);
                        u64 v21 = At<u64>(v16, 0x40);
                        u64 v22 = At<u64>(v16, 0x48);
                        u64 v23 = At<u64>(v16, 0x50);
                        u8* t9 = (u8*)((u64)(v17) + (u64)v10);
                        u32 v24 = At<u8>(t9, 0);
                        u64 v25 = At<u64>(v2, 0x1B8);
                        u8* t10 = (u8*)((u64)(v14 + (u64)(u32)v24 * (u64)(u32)0xCu));
                        u64 t11 = v25 + (u64)(u32)v10 * (u64)(u32)0x30u;
                        v4f t12 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                        v4f t13 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                        v4f t14 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
                        v4f t15 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
                        v4f t16 = vzip1q_f32(t12, t14);
                        v4f t17 = vzip2q_f32(t12, t14);
                        v4f t18 = vzip1q_f32(t13, t15);
                        v4f t19 = vzip2q_f32(t13, t15);
                        f64 v26 = At<f64>(t10, 0);
                        u32 v27 = At<u32>(t10, 0x8);
                        v4f t20 = vmulq_laneq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)), 0);
                        v4f t21 = vfmaq_laneq_f32(t20, t17, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)), 1);
                        f64 t22 = __builtin_bit_cast(f64, (u64)v27);
                        u32 v28 = At<u32>(v2, 0x190);
                        v4f t23 = vfmaq_laneq_f32(t21, t18, vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)), 0);
                        u8* t24 = (u8*)((u64)(((s32)v28 > (s32)v10) ? t11 : (u64)kIdentity));
                        f32 v29 = At<f32>(t24, 0xC);
                        f32 v30 = At<f32>(t24, 0x2C);
                        v4f t25 = vaddq_f32(t19, t23);
                        f32 v31 = At<f32>(t24, 0x1C);
                        f32 t26 = vgetq_lane_f32(t25, 1);
                        f32 t27 = vgetq_lane_f32(t25, 2);
                        f32 t28 = vgetq_lane_f32(t25, 0) - v29;
                        f32 t29 = t26 - v31;
                        f32 t30 = t27 - v30;
                        f32 t31 = t29 * t29;
                        f32 t32 = __builtin_elementwise_fma(t28, t28, t31);
                        f32 t33 = __builtin_elementwise_fma(t30, t30, t32);
                        if (t33 < t5) {
                            u32 t34 = v24 + 1;
                            u32 t35 = t34 & 0xFFu;
                            u32 t36 = (u32)(v11 == 0 ? 0 : ((s32)t35 == (u32)1 << 31 && (s32)v11 == -1) ? (s32)t35 : (s32)t35 / (s32)v11);
                            u32 t37 = t34 - t36 * v11;
                            u8* t38 = (u8*)((u64)(v17) + (u64)v10);
                            At<u8>(t38, 0) = (u8)t37;
                        }
                    }
                } else {
                    u8* v32 = (u8*)self->mUnk78;
                    u8* t39 = (u8*)((u64)(v32) + (u64)v10);
                    u64 v33 = (u64)(s8)At<u8>(t39, 0);
                    if (!((u64)(v33 + 1) == 0)) {
                        u8* v34 = (u8*)self->mUnk68;
                        u64 t40 = v33 << 4;
                        u8* t41 = (u8*)((u64)(v34) + t40);
                        u8* v35 = At<u8*>(t41, 0);
                        if (v35 != 0) {
                            u32 v36 = At<u32>(v35, 0x18);
                            if (v36 != 0) {
                                u8* v37 = (u8*)self->mUnk78;
                                u8* v38 = (u8*)self->mUnk68;
                                u64 v39 = At<u64>(v35, 0x20);
                                u8* t42 = (u8*)((u64)(v37) + (u64)v10);
                                u64 v40 = (u64)(s8)At<u8>(t42, 0);
                                u64 t43 = v40 << 4;
                                u8* t44 = (u8*)((u64)(v38) + t43);
                                u8* v41 = At<u8*>(t44, 0);
                                u8* v42 = (u8*)self->mUnk88;
                                u64 v43 = At<u64>(v41, 0x28);
                                u64 v44 = At<u64>(v41, 0x30);
                                u64 v45 = At<u64>(v41, 0x38);
                                u64 v46 = At<u64>(v41, 0x40);
                                u64 v47 = At<u64>(v41, 0x48);
                                u64 v48 = At<u64>(v41, 0x50);
                                u8* t45 = (u8*)((u64)(v42) + (u64)v10);
                                u32 v49 = At<u8>(t45, 0);
                                u64 v50 = At<u64>(v2, 0x1B8);
                                u8* t46 = (u8*)((u64)(v39 + (u64)(u32)v49 * (u64)(u32)0xCu));
                                u64 t47 = v50 + (u64)(u32)v10 * (u64)(u32)0x30u;
                                v4f t48 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))));
                                v4f t49 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))));
                                v4f t50 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
                                v4f t51 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
                                v4f t52 = vzip1q_f32(t48, t50);
                                v4f t53 = vzip2q_f32(t48, t50);
                                v4f t54 = vzip1q_f32(t49, t51);
                                v4f t55 = vzip2q_f32(t49, t51);
                                f64 v51 = At<f64>(t46, 0);
                                u32 v52 = At<u32>(t46, 0x8);
                                v4f t56 = vmulq_laneq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 0);
                                v4f t57 = vfmaq_laneq_f32(t56, t53, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 1);
                                f64 t58 = __builtin_bit_cast(f64, (u64)v52);
                                u32 v53 = At<u32>(v2, 0x190);
                                v4f t59 = vfmaq_laneq_f32(t57, t54, vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0)), 0);
                                u8* t60 = (u8*)((u64)(((s32)v53 > (s32)v10) ? t47 : (u64)kIdentity));
                                f32 v54 = At<f32>(t60, 0xC);
                                f32 v55 = At<f32>(t60, 0x2C);
                                v4f t61 = vaddq_f32(t55, t59);
                                f32 v56 = At<f32>(t60, 0x1C);
                                f32 t62 = vgetq_lane_f32(t61, 1);
                                f32 t63 = vgetq_lane_f32(t61, 2);
                                f32 t64 = vgetq_lane_f32(t61, 0) - v54;
                                f32 t65 = t62 - v56;
                                f32 t66 = t63 - v55;
                                f32 t67 = t65 * t65;
                                f32 t68 = __builtin_elementwise_fma(t64, t64, t67);
                                f32 t69 = __builtin_elementwise_fma(t66, t66, t68);
                                if (t69 < t5) {
                                    u32 t70 = v49 + 1;
                                    u32 t71 = t70 & 0xFFu;
                                    u32 t72 = (u32)(v36 == 0 ? 0 : ((s32)t71 == (u32)1 << 31 && (s32)v36 == -1) ? (s32)t71 : (s32)t71 / (s32)v36);
                                    u32 t73 = t70 - t72 * v36;
                                    u8* t74 = (u8*)((u64)(v42) + (u64)v10);
                                    At<u8>(t74, 0) = (u8)t73;
                                }
                            }
                        }
                    }
                }
                u64 t75 = l0 - 2;
                if (l0 == 2) {
                    break;
                }
                l0 = t75;
                l1 = (u64)l1 + 0x2;
            }
        }
    }
}
