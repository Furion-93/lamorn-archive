// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000C1A10(void*, u64, u64, void*, void*) __asm__("Fn_71000C1A10");
f32 Fn_7100170DD0(void*, void*, u64, u64, u64, u64) __asm__("Fn_7100170DD0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj171BE4 {
    u8 mPad0[0x230];
    u64 mUnk230;  // 0x230
    u8 mPad238[0x8];
    u8 mUnk240;  // 0x240
    u8 mPad241[0xF];
    f32 mUnk250;  // 0x250
    u8 mPad254[0x8];
    u32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
    u32 mUnk264;  // 0x264
    u32 mUnk268;  // 0x268
    u32 mUnk26C;  // 0x26C
    u32 mUnk270;  // 0x270
    u32 mUnk274;  // 0x274
    u8 mPad278[0x40];
    u8 mUnk2B8;  // 0x2B8
    u8 mPad2B9[0x3F];
    u32 mUnk2F8;  // 0x2F8
};

u64 Init171BE4(Obj171BE4* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100171BE4
u64 Init171BE4(Obj171BE4* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0xA4];
    u32 v0 = (u32)At<u8>(a1, 0x40);
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)(u64)((u8*)a1 + 0x48) : (u64)(u64)((u8*)a1 + 0x38));
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x20);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 m80;
    if ((u32)r0 == 0) {
        m80 = r0;
    } else {
        u32 v4 = At<u32>(self, 0x2F0);
        u32 m71;
        if (((v4 >> 31) & 1) != 0) {
            u64 v5 = At<u64>((void*)v1, 0x48);
            Fn_71000C1A10((u8*)self + 0x208, v1, v5, a3, (u8*)self + 0x2F8);
            u32 v6 = self->mUnk2F8;
            u32 m33;
            if (v6 == 0) {
                m33 = 0x0;
            } else {
                At<u64>(self, 0x2F0) = 0x0;
                u32 m24;
                if ((s32)0x0u >= (s32)v6) {
                    m24 = 0x0;
                } else {
                    At<void*>(loc8, 0x0) = (loc1C + 0x24);
                    At<void*>(loc8, 0x8) = (loc1C + 0x18);
                    u32 m16;
                    u64 l0 = 0x0;
                    for (;;) {
                        u64 t1 = (u64)((u8*)self + 0x2FC) + ((u64)(s32)(u32)l0 << 2);
                        u64 v7 = (u64)(s32)At<u32>((void*)t1, 0x0);
                        u64 v8 = At<u64>((void*)v1, 0x48);
                        u64 t2 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x48u);
                        u32 v9 = At<u32>(self, 0x2F4);
                        u64 v10 = At<u64>((void*)v1, 0x38);
                        u64 v11 = At<u64>(a3, 0x20);
                        u64 v12 = At<u64>(a3, 0x28);
                        u32 v13 = At<u32>((void*)t2, 0x3C);
                        u32 t3 = (u32)(v9 + v13);
                        u32 t4 = (u32)(v9 + 0x1u);
                        u64 v14 = At<u64>(a3, 0x0);
                        u64 v15 = At<u64>(a3, 0x8);
                        u64 v16 = At<u64>(a3, 0x10);
                        u64 v17 = At<u64>(a3, 0x18);
                        v4f t5 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
                        v4f t6 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
                        v4f t7 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t8 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        u64 t9 = (u64)(v10 + ((u64)(s32)t3 << 4));
                        u64 v18 = At<u64>((void*)v1, 0x28);
                        v4f t10 = vzip1q_f32(t5, t7);
                        v4f t11 = vzip2q_f32(t5, t7);
                        v4f t12 = vzip1q_f32(t6, t8);
                        v4f t13 = vzip2q_f32(t6, t8);
                        u64 v19 = (u64)(s32)At<u32>((void*)t9, 0x0);
                        u64 v20 = (u64)(s32)At<u32>((void*)t9, 0x4);
                        u64 t14 = (u64)(v18 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0xCu);
                        f64 v21 = At<f64>((void*)t14, 0x0);
                        u32 v22 = At<u32>((void*)t14, 0x8);
                        f64 t15 = __builtin_bit_cast(f64, (u64)v22);
                        u64 t16 = (u64)(v18 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0xCu);
                        v4f t17 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 0);
                        v4f t18 = vfmaq_laneq_f32(t17, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
                        f64 v23 = At<f64>((void*)t16, 0x0);
                        u32 v24 = At<u32>((void*)t16, 0x8);
                        v4f t19 = vfmaq_laneq_f32(t18, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)), 0);
                        v4f t20 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 0);
                        v4f t21 = vfmaq_laneq_f32(t20, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 1);
                        f64 t22 = __builtin_bit_cast(f64, (u64)v24);
                        u64 v25 = (u64)(s32)At<u32>((void*)t9, 0x8);
                        u64 v26 = (u64)(s16)At<u16>((void*)t9, 0xC);
                        u64 t23 = (u64)(v18 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xCu);
                        v4f t24 = vfmaq_laneq_f32(t21, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)), 0);
                        f64 v27 = At<f64>((void*)t23, 0x0);
                        u32 v28 = At<u32>((void*)t23, 0x8);
                        v4f t25 = vaddq_f32(t13, t19);
                        v4f t26 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), 0);
                        v4f t27 = vfmaq_laneq_f32(t26, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), 1);
                        f64 t28 = __builtin_bit_cast(f64, (u64)v28);
                        f32 t29 = vgetq_lane_f32(t25, 2);
                        f32 t30 = vgetq_lane_f32(t25, 1);
                        u64 v29 = At<u64>((void*)v1, 0x58);
                        v4f t31 = vaddq_f32(t13, t24);
                        u64 t32 = (u64)(v29 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x14u);
                        v4f t33 = vfmaq_laneq_f32(t27, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)), 0);
                        f32 t34 = vgetq_lane_f32(t31, 2);
                        f32 t35 = t34 - t29;
                        v4f t36 = vaddq_f32(t13, t33);
                        At<f32>(loc1C, 0x2C) = vgetq_lane_f32(t36, 2);
                        v4f t37 = vuzp1q_f32(t25, t31);
                        f32 t38 = vgetq_lane_f32(t31, 1);
                        f32 t39 = vgetq_lane_f32(t36, 2);
                        f32 t40 = t39 - t29;
                        v4f t41 = vzip2q_f32(t25, t37);
                        f32 t42 = vgetq_lane_f32(t36, 1);
                        At<f64>(loc1C, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
                        At<f64>(loc1C, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
                        v4f t43 = vextq_f32(t31, t31, 1);
                        At<f64>(loc1C, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t43), 0);
                        At<f64>(loc1C, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
                        v4f t44 = vsubq_f32(t31, t25);
                        f32 t45 = t38 - t30;
                        v4f t46 = vsubq_f32(t36, t25);
                        f32 t47 = t42 - t30;
                        u64 v30 = At<u64>((void*)t32, 0x0);
                        u64 v31 = At<u64>((void*)t32, 0x8);
                        u32 v32 = At<u32>((void*)t32, 0x10);
                        At<u32>(self, 0x2F4) = t4;
                        f32 t48 = -(t47 * t35);
                        f32 t49 = __builtin_elementwise_fma(t45, t40, t48);
                        f32 t50 = -(t40);
                        At<u32>(loc1C, 0x40) = v32;
                        f32 t51 = t50 * vgetq_lane_f32(t44, 0);
                        At<u64>(loc1C, 0x30) = v30;
                        At<u64>(loc1C, 0x38) = v31;
                        f32 t52 = __builtin_elementwise_fma(t35, vgetq_lane_f32(t46, 0), t51);
                        f32 t53 = -(vgetq_lane_f32(t46, 0) * t45);
                        f32 t54 = __builtin_elementwise_fma(t47, vgetq_lane_f32(t44, 0), t53);
                        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
                        v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), t55, 1);
                        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), t58, 2);
                        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                        v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t61, t59)), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                        v4f t71 = vmulxq_laneq_f32(t60, t70, 0);
                        At<f64>(loc1C, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
                        At<f32>(loc1C, 0x8) = vgetq_lane_f32(t71, 2);
                        u32 v33 = At<u32>((void*)t2, 0x3C);
                        u32 v34 = At<u32>((void*)t2, 0x40);
                        u32 t72 = (u32)(v33 + t4);
                        if ((s32)t72 >= (s32)v34) {
                            u32 v35 = At<u32>(self, 0x2F0);
                            At<u32>(self, 0x2F4) = 0x0;
                            u32 t73 = (u32)(v35 + 0x1u);
                            At<u32>(self, 0x2F0) = t73;
                        }
                        u64 v36 = self->mUnk230;
                        if (v36 == 0) {
                            u32 v37 = (u32)self->mUnk240;
                            if (!(((v37 >> 0) & 1) == 0)) {
                                u64 v38 = At<u64>(loc8, 0x0);
                                u64 v39 = At<u64>(loc8, 0x8);
                                f32 r2 = Fn_7100170DD0((u8*)self + 0x220, (loc1C + 0xC), v39, v38, 0x0, 0x0);
                                self->mUnk250 = r2;
                            }
                            if (!(((v37 >> 1) & 1) == 0)) {
                                u32 v40 = At<u32>(a1, 0x14);
                                u32 v41 = At<u32>(a1, 0x18);
                                u32 v42 = At<u32>(loc1C, 0x30);
                                u32 v43 = At<u32>(loc1C, 0x34);
                                u32 v44 = At<u32>(a1, 0x1C);
                                u32 v45 = At<u32>(a1, 0x20);
                                self->mUnk264 = v42;
                                u32 t74 = (u32)(((v40 != 0x450076D4u) ? v40 == 0x1344B4AAu : 1) ? v43 : v40);
                                u32 v46 = At<u32>(loc1C, 0x38);
                                u32 v47 = At<u32>(loc1C, 0x3C);
                                self->mUnk268 = t74;
                                u32 v48 = At<u32>(loc1C, 0x40);
                                u32 t75 = (u32)((v41 == 0x1344B4AAu) ? v46 : v41);
                                self->mUnk26C = t75;
                                u32 t76 = (u32)(v44 | v47);
                                u32 t77 = (u32)(v45 | v48);
                                self->mUnk270 = t76;
                                self->mUnk274 = t77;
                            }
                            f32 v49 = At<f32>(loc1C, 0x4);
                            f32 v50 = At<f32>(loc1C, 0x8);
                            f32 v51 = At<f32>(loc1C, 0xC);
                            f32 v52 = At<f32>(loc1C, 0x10);
                            u32 v53 = At<u32>(loc1C, 0x8);
                            u32 v54 = (u32)self->mUnk2B8;
                            self->mUnk25C = v53;
                            u64 v55 = At<u64>(loc1C, 0x0);
                            f32 t78 = v52 * v49;
                            f32 v56 = At<f32>(loc1C, 0x0);
                            At<u64>(self, 0x254) = v55;
                            f32 v57 = At<f32>(loc1C, 0x14);
                            f32 t79 = __builtin_elementwise_fma(v51, v56, t78);
                            f32 t80 = __builtin_elementwise_fma(v57, v50, t79);
                            self->mUnk260 = t80;
                            Fn_memcpy((u8*)self + 0x280, (loc1C + 0xC), 0x38);
                            if (!(v54 != 0)) {
                                self->mUnk2B8 = 0x1;
                            }
                            m16 = 0x1;
                            break;
                        } else {
                            u64 v58 = At<u64>((void*)v36, 0x0);
                            u64 v59 = At<u64>(a4, 0x168);
                            u64 v60 = At<u64>((void*)v58, 0x18);
                            u64 r4 = ((u64 (*)(u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v60)(v36, v59, (loc1C + 0x30), (loc1C + 0x0), vgetq_lane_f32(t71, 0), vgetq_lane_f32(t67, 0), vgetq_lane_f32(t60, 0), vgetq_lane_f32(t68, 0), vgetq_lane_f32(t57, 0), t42, vgetq_lane_f32(t44, 0), t45);
                            if ((((u32)r4 >> 0) & 1) != 0) {
                                u32 v61 = (u32)self->mUnk240;
                                if (!(((v61 >> 0) & 1) == 0)) {
                                    u64 v62 = At<u64>(loc8, 0x0);
                                    u64 v63 = At<u64>(loc8, 0x8);
                                    f32 r5 = Fn_7100170DD0((u8*)self + 0x220, (loc1C + 0xC), v63, v62, 0x0, 0x0);
                                    self->mUnk250 = r5;
                                }
                                if (!(((v61 >> 1) & 1) == 0)) {
                                    u32 v64 = At<u32>(a1, 0x14);
                                    u32 v65 = At<u32>(a1, 0x18);
                                    u32 v66 = At<u32>(loc1C, 0x30);
                                    u32 v67 = At<u32>(loc1C, 0x34);
                                    u32 v68 = At<u32>(a1, 0x1C);
                                    u32 v69 = At<u32>(a1, 0x20);
                                    self->mUnk264 = v66;
                                    u32 t81 = (u32)(((v64 != 0x450076D4u) ? v64 == 0x1344B4AAu : 1) ? v67 : v64);
                                    u32 v70 = At<u32>(loc1C, 0x38);
                                    u32 v71 = At<u32>(loc1C, 0x3C);
                                    self->mUnk268 = t81;
                                    u32 v72 = At<u32>(loc1C, 0x40);
                                    u32 t82 = (u32)((v65 == 0x1344B4AAu) ? v70 : v65);
                                    self->mUnk26C = t82;
                                    u32 t83 = (u32)(v68 | v71);
                                    u32 t84 = (u32)(v69 | v72);
                                    self->mUnk270 = t83;
                                    self->mUnk274 = t84;
                                }
                                f32 v73 = At<f32>(loc1C, 0x4);
                                f32 v74 = At<f32>(loc1C, 0x8);
                                f32 v75 = At<f32>(loc1C, 0xC);
                                f32 v76 = At<f32>(loc1C, 0x10);
                                u32 v77 = At<u32>(loc1C, 0x8);
                                u32 v78 = (u32)self->mUnk2B8;
                                self->mUnk25C = v77;
                                u64 v79 = At<u64>(loc1C, 0x0);
                                f32 t85 = v76 * v73;
                                f32 v80 = At<f32>(loc1C, 0x0);
                                At<u64>(self, 0x254) = v79;
                                f32 v81 = At<f32>(loc1C, 0x14);
                                f32 t86 = __builtin_elementwise_fma(v75, v80, t85);
                                f32 t87 = __builtin_elementwise_fma(v81, v74, t86);
                                self->mUnk260 = t87;
                                Fn_memcpy((u8*)self + 0x280, (loc1C + 0xC), 0x38);
                                if (!(v78 != 0)) {
                                    self->mUnk2B8 = 0x1;
                                }
                                m16 = 0x1;
                                break;
                            } else {
                                u32 v82 = At<u32>(self, 0x2F0);
                                u32 v83 = self->mUnk2F8;
                                if ((s32)v82 < (s32)v83) {
                                    l0 = (u64)v82;
                                    continue;
                                } else {
                                    m16 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                    m24 = m16;
                }
                m33 = m24;
            }
            m71 = m33;
        } else {
            u32 v84 = self->mUnk2F8;
            u32 m62;
            if ((s32)v4 >= (s32)v84) {
                m62 = 0x0;
            } else {
                At<void*>(loc8, 0x0) = (loc1C + 0x24);
                At<void*>(loc8, 0x8) = (loc1C + 0x18);
                u32 m54;
                u64 l1 = (u64)v4;
                for (;;) {
                    u64 t88 = (u64)&((f32*)((u8*)self + 0x2FC))[(u64)(s32)(u32)l1];
                    u64 v85 = (u64)(s32)At<u32>((void*)t88, 0x0);
                    u64 v86 = At<u64>((void*)v1, 0x48);
                    u64 t89 = (u64)(v86 + (u64)(s64)(s32)(u32)v85 * (u64)(s64)(s32)0x48u);
                    u32 v87 = At<u32>(self, 0x2F4);
                    u64 v88 = At<u64>((void*)v1, 0x38);
                    u64 v89 = At<u64>(a3, 0x20);
                    u64 v90 = At<u64>(a3, 0x28);
                    u32 v91 = At<u32>((void*)t89, 0x3C);
                    u32 t90 = (u32)(v87 + v91);
                    u32 t91 = (u32)(v87 + 0x1u);
                    u64 v92 = At<u64>(a3, 0x0);
                    u64 v93 = At<u64>(a3, 0x8);
                    u64 v94 = At<u64>(a3, 0x10);
                    u64 v95 = At<u64>(a3, 0x18);
                    v4f t92 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
                    v4f t93 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
                    v4f t94 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t95 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    u64 t96 = (u64)(v88 + ((u64)(s32)t90 << 4));
                    u64 v96 = At<u64>((void*)v1, 0x28);
                    v4f t97 = vzip1q_f32(t92, t94);
                    v4f t98 = vzip2q_f32(t92, t94);
                    v4f t99 = vzip1q_f32(t93, t95);
                    v4f t100 = vzip2q_f32(t93, t95);
                    u64 v97 = (u64)(s32)At<u32>((void*)t96, 0x0);
                    u64 v98 = (u64)(s32)At<u32>((void*)t96, 0x4);
                    u64 t101 = (u64)(v96 + (u64)(s64)(s32)(u32)v97 * (u64)(s64)(s32)0xCu);
                    f64 v99 = At<f64>((void*)t101, 0x0);
                    u32 v100 = At<u32>((void*)t101, 0x8);
                    f64 t102 = __builtin_bit_cast(f64, (u64)v100);
                    u64 t103 = (u64)(v96 + (u64)(s64)(s32)(u32)v98 * (u64)(s64)(s32)0xCu);
                    v4f t104 = vmulq_laneq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)), 0);
                    v4f t105 = vfmaq_laneq_f32(t104, t98, vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)), 1);
                    f64 v101 = At<f64>((void*)t103, 0x0);
                    u32 v102 = At<u32>((void*)t103, 0x8);
                    v4f t106 = vfmaq_laneq_f32(t105, t99, vreinterpretq_f32_f64(vsetq_lane_f64(t102, vdupq_n_f64(0), 0)), 0);
                    v4f t107 = vmulq_laneq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v101, vdupq_n_f64(0), 0)), 0);
                    v4f t108 = vfmaq_laneq_f32(t107, t98, vreinterpretq_f32_f64(vsetq_lane_f64(v101, vdupq_n_f64(0), 0)), 1);
                    f64 t109 = __builtin_bit_cast(f64, (u64)v102);
                    u64 v103 = (u64)(s32)At<u32>((void*)t96, 0x8);
                    u64 v104 = (u64)(s16)At<u16>((void*)t96, 0xC);
                    u64 t110 = (u64)(v96 + (u64)(s64)(s32)(u32)v103 * (u64)(s64)(s32)0xCu);
                    v4f t111 = vfmaq_laneq_f32(t108, t99, vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), 0);
                    f64 v105 = At<f64>((void*)t110, 0x0);
                    u32 v106 = At<u32>((void*)t110, 0x8);
                    v4f t112 = vaddq_f32(t100, t106);
                    v4f t113 = vmulq_laneq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v105, vdupq_n_f64(0), 0)), 0);
                    v4f t114 = vfmaq_laneq_f32(t113, t98, vreinterpretq_f32_f64(vsetq_lane_f64(v105, vdupq_n_f64(0), 0)), 1);
                    f64 t115 = __builtin_bit_cast(f64, (u64)v106);
                    f32 t116 = vgetq_lane_f32(t112, 2);
                    f32 t117 = vgetq_lane_f32(t112, 1);
                    u64 v107 = At<u64>((void*)v1, 0x58);
                    v4f t118 = vaddq_f32(t100, t111);
                    u64 t119 = (u64)(v107 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x14u);
                    v4f t120 = vfmaq_laneq_f32(t114, t99, vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0)), 0);
                    f32 t121 = vgetq_lane_f32(t118, 2);
                    f32 t122 = t121 - t116;
                    v4f t123 = vaddq_f32(t100, t120);
                    At<f32>(loc1C, 0x2C) = vgetq_lane_f32(t123, 2);
                    v4f t124 = vuzp1q_f32(t112, t118);
                    f32 t125 = vgetq_lane_f32(t118, 1);
                    f32 t126 = vgetq_lane_f32(t123, 2);
                    f32 t127 = t126 - t116;
                    v4f t128 = vzip2q_f32(t112, t124);
                    f32 t129 = vgetq_lane_f32(t123, 1);
                    At<f64>(loc1C, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t112), 0);
                    At<f64>(loc1C, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t128), 0);
                    v4f t130 = vextq_f32(t118, t118, 1);
                    At<f64>(loc1C, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t130), 0);
                    At<f64>(loc1C, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t123), 0);
                    v4f t131 = vsubq_f32(t118, t112);
                    f32 t132 = t125 - t117;
                    v4f t133 = vsubq_f32(t123, t112);
                    f32 t134 = t129 - t117;
                    u64 v108 = At<u64>((void*)t119, 0x0);
                    u64 v109 = At<u64>((void*)t119, 0x8);
                    u32 v110 = At<u32>((void*)t119, 0x10);
                    At<u32>(self, 0x2F4) = t91;
                    f32 t135 = -(t134 * t122);
                    f32 t136 = __builtin_elementwise_fma(t132, t127, t135);
                    f32 t137 = -(t127);
                    At<u32>(loc1C, 0x40) = v110;
                    f32 t138 = t137 * vgetq_lane_f32(t131, 0);
                    At<u64>(loc1C, 0x30) = v108;
                    At<u64>(loc1C, 0x38) = v109;
                    f32 t139 = __builtin_elementwise_fma(t122, vgetq_lane_f32(t133, 0), t138);
                    f32 t140 = -(vgetq_lane_f32(t133, 0) * t132);
                    f32 t141 = __builtin_elementwise_fma(t134, vgetq_lane_f32(t131, 0), t140);
                    v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 1);
                    v4f t144 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), t142, 1);
                    v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                    v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), t145, 2);
                    v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                    v4f t149 = vcombine_f32(vget_low_f32(vaddq_f32(t148, t146)), vdup_n_f32(0));
                    v4f t150 = vcombine_f32(vpadd_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
                    v4f t151 = vcombine_f32(vrsqrte_f32(vget_low_f32(t150)), vdup_n_f32(0));
                    v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                    v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
                    v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
                    v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
                    v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t155)), vdup_n_f32(0));
                    v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
                    v4f t158 = vmulxq_laneq_f32(t147, t157, 0);
                    At<f64>(loc1C, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t158), 0);
                    At<f32>(loc1C, 0x8) = vgetq_lane_f32(t158, 2);
                    u32 v111 = At<u32>((void*)t89, 0x3C);
                    u32 v112 = At<u32>((void*)t89, 0x40);
                    u32 t159 = (u32)(v111 + t91);
                    if ((s32)t159 >= (s32)v112) {
                        u32 v113 = At<u32>(self, 0x2F0);
                        At<u32>(self, 0x2F4) = 0x0;
                        u32 t160 = (u32)(v113 + 0x1u);
                        At<u32>(self, 0x2F0) = t160;
                    }
                    u64 v114 = self->mUnk230;
                    if (v114 == 0) {
                        u32 v115 = (u32)self->mUnk240;
                        if (!(((v115 >> 0) & 1) == 0)) {
                            u64 v116 = At<u64>(loc8, 0x0);
                            u64 v117 = At<u64>(loc8, 0x8);
                            f32 r7 = Fn_7100170DD0((u8*)self + 0x220, (loc1C + 0xC), v117, v116, 0x0, 0x0);
                            self->mUnk250 = r7;
                        }
                        if (!(((v115 >> 1) & 1) == 0)) {
                            u32 v118 = At<u32>(a1, 0x14);
                            u32 v119 = At<u32>(a1, 0x18);
                            u32 v120 = At<u32>(loc1C, 0x30);
                            u32 v121 = At<u32>(loc1C, 0x34);
                            u32 v122 = At<u32>(a1, 0x1C);
                            u32 v123 = At<u32>(a1, 0x20);
                            self->mUnk264 = v120;
                            u32 t161 = (u32)(((v118 != 0x450076D4u) ? v118 == 0x1344B4AAu : 1) ? v121 : v118);
                            u32 v124 = At<u32>(loc1C, 0x38);
                            u32 v125 = At<u32>(loc1C, 0x3C);
                            self->mUnk268 = t161;
                            u32 v126 = At<u32>(loc1C, 0x40);
                            u32 t162 = (u32)((v119 == 0x1344B4AAu) ? v124 : v119);
                            self->mUnk26C = t162;
                            u32 t163 = (u32)(v122 | v125);
                            u32 t164 = (u32)(v123 | v126);
                            self->mUnk270 = t163;
                            self->mUnk274 = t164;
                        }
                        f32 v127 = At<f32>(loc1C, 0x4);
                        f32 v128 = At<f32>(loc1C, 0x8);
                        f32 v129 = At<f32>(loc1C, 0xC);
                        f32 v130 = At<f32>(loc1C, 0x10);
                        u32 v131 = At<u32>(loc1C, 0x8);
                        u32 v132 = (u32)self->mUnk2B8;
                        self->mUnk25C = v131;
                        u64 v133 = At<u64>(loc1C, 0x0);
                        f32 t165 = v130 * v127;
                        f32 v134 = At<f32>(loc1C, 0x0);
                        At<u64>(self, 0x254) = v133;
                        f32 v135 = At<f32>(loc1C, 0x14);
                        f32 t166 = __builtin_elementwise_fma(v129, v134, t165);
                        f32 t167 = __builtin_elementwise_fma(v135, v128, t166);
                        self->mUnk260 = t167;
                        Fn_memcpy((u8*)self + 0x280, (loc1C + 0xC), 0x38);
                        if (!(v132 != 0)) {
                            self->mUnk2B8 = 0x1;
                        }
                        m54 = 0x1;
                        break;
                    } else {
                        u64 v136 = At<u64>((void*)v114, 0x0);
                        u64 v137 = At<u64>(a4, 0x168);
                        u64 v138 = At<u64>((void*)v136, 0x18);
                        u64 r9 = ((u64 (*)(u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v138)(v114, v137, (loc1C + 0x30), (loc1C + 0x0), vgetq_lane_f32(t158, 0), vgetq_lane_f32(t154, 0), vgetq_lane_f32(t147, 0), vgetq_lane_f32(t155, 0), vgetq_lane_f32(t144, 0), t129, vgetq_lane_f32(t131, 0), t132);
                        if ((((u32)r9 >> 0) & 1) != 0) {
                            u32 v139 = (u32)self->mUnk240;
                            if (!(((v139 >> 0) & 1) == 0)) {
                                u64 v140 = At<u64>(loc8, 0x0);
                                u64 v141 = At<u64>(loc8, 0x8);
                                f32 r10 = Fn_7100170DD0((u8*)self + 0x220, (loc1C + 0xC), v141, v140, 0x0, 0x0);
                                self->mUnk250 = r10;
                            }
                            if (!(((v139 >> 1) & 1) == 0)) {
                                u32 v142 = At<u32>(a1, 0x14);
                                u32 v143 = At<u32>(a1, 0x18);
                                u32 v144 = At<u32>(loc1C, 0x30);
                                u32 v145 = At<u32>(loc1C, 0x34);
                                u32 v146 = At<u32>(a1, 0x1C);
                                u32 v147 = At<u32>(a1, 0x20);
                                self->mUnk264 = v144;
                                u32 t168 = (u32)(((v142 != 0x450076D4u) ? v142 == 0x1344B4AAu : 1) ? v145 : v142);
                                u32 v148 = At<u32>(loc1C, 0x38);
                                u32 v149 = At<u32>(loc1C, 0x3C);
                                self->mUnk268 = t168;
                                u32 v150 = At<u32>(loc1C, 0x40);
                                u32 t169 = (u32)((v143 == 0x1344B4AAu) ? v148 : v143);
                                self->mUnk26C = t169;
                                u32 t170 = (u32)(v146 | v149);
                                u32 t171 = (u32)(v147 | v150);
                                self->mUnk270 = t170;
                                self->mUnk274 = t171;
                            }
                            f32 v151 = At<f32>(loc1C, 0x4);
                            f32 v152 = At<f32>(loc1C, 0x8);
                            f32 v153 = At<f32>(loc1C, 0xC);
                            f32 v154 = At<f32>(loc1C, 0x10);
                            u32 v155 = At<u32>(loc1C, 0x8);
                            u32 v156 = (u32)self->mUnk2B8;
                            self->mUnk25C = v155;
                            u64 v157 = At<u64>(loc1C, 0x0);
                            f32 t172 = v154 * v151;
                            f32 v158 = At<f32>(loc1C, 0x0);
                            At<u64>(self, 0x254) = v157;
                            f32 v159 = At<f32>(loc1C, 0x14);
                            f32 t173 = __builtin_elementwise_fma(v153, v158, t172);
                            f32 t174 = __builtin_elementwise_fma(v159, v152, t173);
                            self->mUnk260 = t174;
                            Fn_memcpy((u8*)self + 0x280, (loc1C + 0xC), 0x38);
                            if (!(v156 != 0)) {
                                self->mUnk2B8 = 0x1;
                            }
                            m54 = 0x1;
                            break;
                        } else {
                            u32 v160 = At<u32>(self, 0x2F0);
                            u32 v161 = self->mUnk2F8;
                            if ((s32)v160 < (s32)v161) {
                                l1 = (u64)v160;
                                continue;
                            } else {
                                m54 = 0x0;
                                break;
                            }
                        }
                    }
                }
                m62 = m54;
            }
            m71 = m62;
        }
        m80 = (u64)m71;
    }
    return m80;
}
