// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100170DD0(void*, void*, u64, void*, u64, u64) __asm__("Fn_7100170DD0");
u64 Fn_71001724B8(void*, void*, void*, void*) __asm__("Fn_71001724B8");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj171F9C {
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
    u8 mPad2B9[0x447];
    u32 mUnk700;  // 0x700
    u8 mPad704[0x4];
    u64 mUnk708;  // 0x708
};

u32 Fn_7100171F9C(Obj171F9C* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100171F9C");

// 0x7100171F9C
u32 Fn_7100171F9C(Obj171F9C* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = At<u32>(self, 0x2F0);
    u32 m6;
    u64 m4;
    if (((v0 >> 31) & 1) != 0) {
        u64 r0 = Fn_71001724B8(a1, a2, (u8*)self + 0x208, (u8*)self + 0x700);
        At<u64>(self, 0x2F0) = 0x0;
        m6 = 0x0;
        m4 = r0;
    } else {
        m6 = v0;
        m4 = (u64)(u64)self;
    }
    u32 v1 = self->mUnk700;
    u32 m44;
    if ((s32)m6 >= (s32)v1) {
        m44 = 0x0;
    } else {
        At<void*>(frame, 0x8) = (frame + 0x2C);
        u32 m36;
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l2 = m4;
        u64 l3 = (u64)m6;
        u64 l4 = (u64)v1;
        u64 l5 = 0x14;
        for (;;) {
            u64 v2 = self->mUnk708;
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0x48u);
            u32 v3 = At<u32>(self, 0x2F4);
            u32 v4 = At<u32>((void*)t0, 0x38);
            u64 m18;
            u64 m19;
            u32 m17;
            if ((s32)v3 >= (s32)v4) {
                u64 t1 = (u64)(s32)(u32)l3;
                u64 t2 = (u64)(s32)(u32)l4;
                At<u32>(self, 0x2F4) = 0x0;
                u64 t3 = (u64)(t1 + 0x1ull);
                At<u32>(self, 0x2F0) = (u32)t3;
                u32 m14;
                u64 m16;
                if ((s64)t3 >= (s64)t2) {
                    m14 = (u32)t3;
                    m16 = t3;
                } else {
                    u64 t4 = (u64)(v2 + t3 * 0x48ull);
                    u32 v5 = At<u32>((void*)t4, 0x38);
                    u32 m11;
                    u64 m13;
                    if ((s32)v5 <= (s32)0x0u) {
                        u64 t5 = (u64)(t2 - t1);
                        u64 t6 = (u64)(t5 - 0x2ull);
                        u64 t7 = (u64)(v2 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x48u);
                        u64 t8 = (u64)(t7 + 0xC8ull);
                        u32 t9 = (u32)((u32)l3 + 0x1u);
                        u32 m8;
                        u32 m10;
                        u64 l6 = t6;
                        u64 l7 = t8;
                        u64 l8 = (u64)t9;
                        for (;;) {
                            u32 t10 = (u32)((u32)l8 + 0x1u);
                            At<u32>(self, 0x2F4) = 0x0;
                            At<u32>(self, 0x2F0) = t10;
                            if (l6 == 0) {
                                m8 = (u32)l4;
                                m10 = t10;
                                break;
                            } else {
                                u32 v6 = At<u32>((void*)l7, 0x0);
                                if ((s32)v6 <= (s32)0x0u) {
                                    u64 nl6 = (u64)((u64)l6 - 0x1);
                                    u64 nl7 = (u64)((u64)l7 + 0x48);
                                    u64 nl8 = (u64)t10;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m8 = t10;
                                    m10 = t10;
                                    break;
                                }
                            }
                        }
                        m11 = m8;
                        m13 = (u64)m10;
                    } else {
                        m11 = (u32)t3;
                        m13 = t3;
                    }
                    m14 = m11;
                    m16 = m13;
                }
                m18 = (u64)m14;
                m19 = m16;
                m17 = 0x0;
            } else {
                m18 = l3;
                m19 = (u64)(u32)l3;
                m17 = v3;
            }
            u64 t11 = (u64)(v2 + (u64)(s64)(s32)(u32)m18 * (u64)(s64)(s32)0x48u);
            u64 v7 = At<u64>(a1, 0x48);
            u64 v8 = At<u64>(a2, 0x20);
            u64 v9 = At<u64>(a2, 0x28);
            u64 t12 = (u64)(v2 + (u64)(s64)(s32)(u32)m19 * (u64)(s64)(s32)0x48u);
            u64 v10 = At<u64>((void*)t11, 0x40);
            u64 v11 = At<u64>((void*)t11, 0x30);
            u64 t13 = (u64)(v10 + ((u64)(s32)m17 << 4));
            u32 t14 = (u32)(m17 + 0x1u);
            u64 v12 = (u64)(s16)At<u16>((void*)t13, 0xC);
            u64 v13 = At<u64>(a2, 0x0);
            u64 v14 = At<u64>(a2, 0x8);
            u64 v15 = At<u64>(a2, 0x10);
            u64 v16 = At<u64>(a2, 0x18);
            v4f t15 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
            v4f t16 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
            v4f t17 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), l0);
            v4f t18 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), l0);
            v4f t19 = vzip1q_f32(t15, t17);
            v4f t20 = vzip2q_f32(t15, t17);
            v4f t21 = vzip1q_f32(t16, t18);
            v4f t22 = vzip2q_f32(t16, t18);
            u64 t23 = (u64)(v7 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)(u32)l5);
            u64 v17 = At<u64>((void*)t23, 0x0);
            u64 v18 = At<u64>((void*)t23, 0x8);
            u32 v19 = At<u32>((void*)t23, 0x10);
            At<u64>(frame, 0x58) = v17;
            At<u64>(frame, 0x60) = v18;
            u64 v20 = (u64)(s32)At<u32>((void*)t13, 0x0);
            u64 v21 = (u64)(s32)At<u32>((void*)t13, 0x4);
            u64 v22 = (u64)(s32)At<u32>((void*)t13, 0x8);
            At<u32>(frame, 0x68) = v19;
            u64 t24 = (u64)(v11 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0xCu);
            f64 v23 = At<f64>((void*)t24, 0x0);
            u32 v24 = At<u32>((void*)t24, 0x8);
            f64 t25 = __builtin_bit_cast(f64, (u64)v24);
            u64 t26 = (u64)(v11 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0xCu);
            u64 t27 = (u64)(v11 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0xCu);
            v4f t28 = vmulq_laneq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 0);
            v4f t29 = vfmaq_laneq_f32(t28, t20, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 1);
            v4f t30 = vfmaq_laneq_f32(t29, t21, vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0)), 0);
            v4f t31 = vaddq_f32(t22, t30);
            f64 v25 = At<f64>((void*)t26, 0x0);
            u32 v26 = At<u32>((void*)t26, 0x8);
            v4f t32 = vmulq_laneq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 0);
            v4f t33 = vfmaq_laneq_f32(t32, t20, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 1);
            f64 t34 = __builtin_bit_cast(f64, (u64)v26);
            v4f t35 = vfmaq_laneq_f32(t33, t21, vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)), 0);
            v4f t36 = vaddq_f32(t22, t35);
            f64 v27 = At<f64>((void*)t27, 0x0);
            u32 v28 = At<u32>((void*)t27, 0x8);
            At<u32>(self, 0x2F4) = t14;
            v4f t37 = vmulq_laneq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), 0);
            v4f t38 = vfmaq_laneq_f32(t37, t20, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), 1);
            f64 t39 = __builtin_bit_cast(f64, (u64)v28);
            v4f t40 = vfmaq_laneq_f32(t38, t21, vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)), 0);
            v4f t41 = vuzp1q_f32(t31, t36);
            v4f t42 = vzip2q_f32(t31, t41);
            At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
            At<f64>(frame, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t42), 0);
            v4f t43 = vextq_f32(t36, t36, 1);
            v4f t44 = vaddq_f32(t22, t40);
            At<f32>(frame, 0x40) = vgetq_lane_f32(t44, 2);
            u64 v29 = At<u64>(frame, 0x58);
            u64 v30 = At<u64>(frame, 0x60);
            At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t43), 0);
            At<f64>(frame, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
            At<u64>(frame, 0x44) = v29;
            At<u64>(frame, 0x4C) = v30;
            u32 v31 = At<u32>(frame, 0x68);
            At<u32>(frame, 0x54) = v31;
            u32 v32 = At<u32>((void*)t12, 0x38);
            if ((s32)t14 >= (s32)v32) {
                u32 t45 = (u32)((u32)m19 + 0x1u);
                At<u32>(self, 0x2F4) = 0x0;
                At<u32>(self, 0x2F0) = t45;
            }
            f32 t46 = vgetq_lane_f32(t31, 2);
            u64 v33 = self->mUnk230;
            f32 t47 = vgetq_lane_f32(t31, 1);
            f32 t48 = vgetq_lane_f32(t36, 2);
            f32 t49 = t48 - t46;
            f32 t50 = vgetq_lane_f32(t36, 1);
            f32 t51 = t50 - t47;
            f32 t52 = vgetq_lane_f32(t44, 2);
            f32 t53 = t52 - t46;
            f32 t54 = vgetq_lane_f32(t44, 1);
            v4f t55 = vsubq_f32(t36, t31);
            v4f t56 = vsubq_f32(t44, t31);
            f32 t57 = t54 - t47;
            f32 t58 = -(t57 * t49);
            f32 t59 = __builtin_elementwise_fma(t51, t53, t58);
            f32 t60 = -(t53);
            f32 t61 = t60 * vgetq_lane_f32(t55, 0);
            f32 t62 = __builtin_elementwise_fma(t49, vgetq_lane_f32(t56, 0), t61);
            f32 t63 = -(vgetq_lane_f32(t56, 0) * t51);
            f32 t64 = __builtin_elementwise_fma(t57, vgetq_lane_f32(t55, 0), t63);
            v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), l0, 0);
            v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 1);
            v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), l1, 0);
            v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t65, 1);
            v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), t68, 2);
            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
            v4f t72 = vcombine_f32(vget_low_f32(vaddq_f32(t70, t71)), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vpadd_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
            v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
            v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
            v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
            v4f t81 = vmulxq_laneq_f32(t69, t80, 0);
            At<f64>(frame, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t81), 0);
            At<f32>(frame, 0x1C) = vgetq_lane_f32(t81, 2);
            if (v33 == 0) {
                u32 v34 = (u32)self->mUnk240;
                if (!(((v34 >> 0) & 1) == 0)) {
                    u64 v35 = At<u64>(frame, 0x8);
                    f32 r1 = Fn_7100170DD0((u8*)self + 0x220, (frame + 0x20), v35, (frame + 0x38), 0x0, 0x0);
                    self->mUnk250 = r1;
                }
                if (!(((v34 >> 1) & 1) == 0)) {
                    u32 v36 = At<u32>(a1, 0x14);
                    u32 v37 = At<u32>(a1, 0x18);
                    u32 v38 = At<u32>(frame, 0x44);
                    u32 v39 = At<u32>(frame, 0x48);
                    u32 v40 = At<u32>(a1, 0x1C);
                    u32 v41 = At<u32>(a1, 0x20);
                    self->mUnk264 = v38;
                    u32 t82 = (u32)(((v36 != 0x450076D4u) ? v36 == 0x1344B4AAu : 1) ? v39 : v36);
                    u32 v42 = At<u32>(frame, 0x4C);
                    u32 v43 = At<u32>(frame, 0x50);
                    self->mUnk268 = t82;
                    u32 v44 = At<u32>(frame, 0x54);
                    u32 t83 = (u32)((v37 == 0x1344B4AAu) ? v42 : v37);
                    self->mUnk26C = t83;
                    u32 t84 = (u32)(v40 | v43);
                    u32 t85 = (u32)(v41 | v44);
                    self->mUnk270 = t84;
                    self->mUnk274 = t85;
                }
                f32 v45 = At<f32>(frame, 0x18);
                f32 v46 = At<f32>(frame, 0x1C);
                f32 v47 = At<f32>(frame, 0x20);
                f32 v48 = At<f32>(frame, 0x24);
                u32 v49 = At<u32>(frame, 0x1C);
                u32 v50 = (u32)self->mUnk2B8;
                self->mUnk25C = v49;
                u64 v51 = At<u64>(frame, 0x14);
                f32 t86 = v48 * v45;
                f32 v52 = At<f32>(frame, 0x14);
                At<u64>(self, 0x254) = v51;
                f32 v53 = At<f32>(frame, 0x28);
                f32 t87 = __builtin_elementwise_fma(v47, v52, t86);
                f32 t88 = __builtin_elementwise_fma(v53, v46, t87);
                self->mUnk260 = t88;
                Fn_memcpy((u8*)self + 0x280, (frame + 0x20), 0x38);
                if (!(v50 != 0)) {
                    self->mUnk2B8 = 0x1;
                }
                m36 = 0x1;
                break;
            } else {
                u64 v54 = At<u64>((void*)v33, 0x0);
                u64 v55 = At<u64>(a3, 0x168);
                u64 v56 = At<u64>((void*)v54, 0x18);
                u64 r3 = ((u64 (*)(u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v56)(v33, v55, (frame + 0x44), (frame + 0x14), vgetq_lane_f32(t81, 0), vgetq_lane_f32(t69, 0), vgetq_lane_f32(t77, 0), vgetq_lane_f32(t78, 0), vgetq_lane_f32(t66, 0), t49, t51, t52);
                if ((((u32)r3 >> 0) & 1) == 0) {
                    u32 v57 = At<u32>(self, 0x2F0);
                    u32 v58 = self->mUnk700;
                    if ((s32)v57 < (s32)v58) {
                        v4f nl0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                        v4f nl1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                        u64 nl2 = 0x0;
                        u64 nl3 = (u64)v57;
                        u64 nl4 = (u64)v58;
                        u64 nl5 = 0x14;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m36 = 0x0;
                        break;
                    }
                } else {
                    u32 v59 = (u32)self->mUnk240;
                    if (!(((v59 >> 0) & 1) == 0)) {
                        u64 v60 = At<u64>(frame, 0x8);
                        f32 r4 = Fn_7100170DD0((u8*)self + 0x220, (frame + 0x20), v60, (frame + 0x38), 0x0, 0x0);
                        self->mUnk250 = r4;
                    }
                    if (!(((v59 >> 1) & 1) == 0)) {
                        u32 v61 = At<u32>(a1, 0x14);
                        u32 v62 = At<u32>(a1, 0x18);
                        u32 v63 = At<u32>(frame, 0x44);
                        u32 v64 = At<u32>(frame, 0x48);
                        u32 v65 = At<u32>(a1, 0x1C);
                        u32 v66 = At<u32>(a1, 0x20);
                        self->mUnk264 = v63;
                        u32 t89 = (u32)(((v61 != 0x450076D4u) ? v61 == 0x1344B4AAu : 1) ? v64 : v61);
                        u32 v67 = At<u32>(frame, 0x4C);
                        u32 v68 = At<u32>(frame, 0x50);
                        self->mUnk268 = t89;
                        u32 v69 = At<u32>(frame, 0x54);
                        u32 t90 = (u32)((v62 == 0x1344B4AAu) ? v67 : v62);
                        self->mUnk26C = t90;
                        u32 t91 = (u32)(v65 | v68);
                        u32 t92 = (u32)(v66 | v69);
                        self->mUnk270 = t91;
                        self->mUnk274 = t92;
                    }
                    f32 v70 = At<f32>(frame, 0x18);
                    f32 v71 = At<f32>(frame, 0x1C);
                    f32 v72 = At<f32>(frame, 0x20);
                    f32 v73 = At<f32>(frame, 0x24);
                    u32 v74 = At<u32>(frame, 0x1C);
                    u32 v75 = (u32)self->mUnk2B8;
                    self->mUnk25C = v74;
                    u64 v76 = At<u64>(frame, 0x14);
                    f32 t93 = v73 * v70;
                    f32 v77 = At<f32>(frame, 0x14);
                    At<u64>(self, 0x254) = v76;
                    f32 v78 = At<f32>(frame, 0x28);
                    f32 t94 = __builtin_elementwise_fma(v72, v77, t93);
                    f32 t95 = __builtin_elementwise_fma(v78, v71, t94);
                    self->mUnk260 = t95;
                    Fn_memcpy((u8*)self + 0x280, (frame + 0x20), 0x38);
                    if (!(v75 != 0)) {
                        self->mUnk2B8 = 0x1;
                    }
                    m36 = 0x1;
                    break;
                }
            }
        }
        m44 = m36;
    }
    return m44;
}
