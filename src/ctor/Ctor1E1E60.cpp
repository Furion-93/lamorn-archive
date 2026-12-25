// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F380[] __asm__("g_710179F380");
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");

struct Obj1E1E60 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71001E1E60(Obj1E1E60* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001E1E60");

// 0x71001E1E60
u64 Fn_71001E1E60(Obj1E1E60* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x3E0];
    At<u32>(a4, 0x0) = 0x0;
    At<void*>(frame, 0x8) = (u8*)a4 + 0x4;
    At<void*>(frame, 0x58) = (u8*)self + 0x1A008;
    At<u32>(frame, 0x50) = 0x1;
    u64 m12;
    void* m14;
    void* m15;
    void* m13;
    f32 l0 = f0;
    f32 l1 = f4;
    f32 l2 = f5;
    f32 l3 = f6;
    f32 l4 = f7;
    u64 l5 = (u64)(u64)self;
    u64 l6 = (u64)(u64)a3;
    u64 l7 = (u64)(u64)a4;
    u64 l8 = a5;
    u64 l9 = a6;
    u64 l10 = a7;
    u64 l11 = 0x0;
    u64 l12 = 0x1;
    for (;;) {
        u32 t0 = (u32)((u32)l12 - 0x1u);
        u64 t1 = (u64)((frame + 0x58)) + ((u64)(s32)t0 << 3);
        u64 v0 = At<u64>((void*)t1, 0x0);
        At<u32>(frame, 0x50) = t0;
        u32 v1 = At<u32>((void*)v0, 0x0);
        if ((u32)(v1 + 0x1u) != 0) {
            u32 v2 = At<u32>(a2, 0x0);
            u64 v3 = At<u64>((void*)v0, 0x8);
            u64 v4 = At<u64>((void*)v0, 0x10);
            u32 v5 = At<u32>((void*)v0, 0x1C);
            f64 v6 = At<f64>((void*)v0, 0x14);
            f64 t2 = __builtin_bit_cast(f64, (u64)v5);
            u32 v7 = At<u32>(a1, 0x14);
            f64 t3 = __builtin_bit_cast(f64, (u64)v7);
            v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
            f64 v8 = At<f64>(a1, 0xC);
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
            v4f t6 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), t5));
            u64 v9 = At<u64>(a1, 0x0);
            u64 v10 = At<u64>(a1, 0x8);
            v4f t7 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), t4));
            v4f t8 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t6), vreinterpretq_u32_f32(t7)));
            v4f t9 = vsetq_lane_f32(0.0f, t8, 3);
            v4f t10 = vextq_f32(t9, t9, 2);
            v4f t11 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t10), vreinterpretq_u32_f32(t8)))), vdup_n_f32(0));
            v4f t12 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t11)), vget_low_u32(vreinterpretq_u32_f32(t11))), vdup_n_u32(0)));
            u32 t13 = __builtin_bit_cast(u32, vgetq_lane_f32(t12, 0));
            if ((t13 == 0x0u) ? v1 == v2 : 1) {
                if ((t0 == 0) || (!((u32)l11 != 0x80u))) {
                    m12 = l5;
                    m14 = a2;
                    m15 = a1;
                    m13 = a3;
                    break;
                } else {
                    f32 nl0 = vgetq_lane_f32(t12, 0);
                    u64 nl12 = (u64)t0;
                    l0 = nl0;
                    l12 = nl12;
                    continue;
                }
            } else {
                u64 v11 = At<u64>((void*)v0, 0x38);
                At<void*>(frame, 0x10) = G_710179F3D8;
                At<u32>(frame, 0x18) = 0xFFFFFFFF;
                u32 v12 = At<u32>((void*)v0, 0x4);
                At<u32>(frame, 0x1C) = v12;
                u64 v13 = At<u64>((void*)v0, 0x30);
                At<u64>(frame, 0x20) = v13;
                At<u64>(frame, 0x28) = v11;
                u32 v14 = At<u32>((void*)v0, 0x40);
                At<u32>(frame, 0x30) = v14;
                At<void*>(frame, 0x10) = G_710179F380;
                u64 v15 = At<u64>((void*)v0, 0x10);
                u64 v16 = At<u64>((void*)v0, 0x18);
                u64 v17 = At<u64>((void*)v0, 0x8);
                At<u64>(frame, 0x34) = v17;
                At<u64>(frame, 0x3C) = v15;
                At<u64>(frame, 0x44) = v16;
                u32 v18 = At<u32>((void*)v0, 0x0);
                At<u32>(frame, 0x18) = v18;
                u64 v19 = At<u64>(a3, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x10);
                u64 r0 = ((u64 (*)(void*, void*, void*, f32, f32, f32, f64))v20)(a3, (frame + 0x10), (u8*)v0 + 0x30, vgetq_lane_f32(t12, 0), vgetq_lane_f32(t10, 0), __builtin_bit_cast(f32, (u32)v9), t3);
                u32 v21 = At<u32>(a4, 0x0);
                if (((((u32)r0 >> 0) & 1) == 0) || ((s32)v21 > (s32)0x7Fu)) {
                    if ((t0 == 0) || (!(v21 != 0x80u))) {
                        m12 = 0x0;
                        m14 = a2;
                        m15 = a1;
                        m13 = a3;
                        break;
                    } else {
                        f32 nl0 = 0.0f;
                        u64 nl5 = 0x0;
                        u64 nl11 = (u64)v21;
                        u64 nl12 = (u64)t0;
                        l0 = nl0;
                        l5 = nl5;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                } else {
                    u32 v22 = At<u32>((void*)v0, 0x0);
                    u64 t14 = (u64)(s32)v21;
                    u64 v23 = At<u64>(frame, 0x8);
                    u64 t15 = (u64)((u8*)v23) + (t14 << 2);
                    At<u32>((void*)t15, 0x0) = v22;
                    u32 v24 = At<u32>(a4, 0x0);
                    u32 t16 = (u32)(v24 + 0x1u);
                    At<u32>(a4, 0x0) = t16;
                    if ((!(t0 != 0)) || (!(t16 != 0x80u))) {
                        m12 = 0x0;
                        m14 = a2;
                        m15 = a1;
                        m13 = a3;
                        break;
                    } else {
                        f32 nl0 = 0.0f;
                        u64 nl5 = 0x0;
                        u64 nl11 = (u64)t16;
                        u64 nl12 = (u64)t0;
                        l0 = nl0;
                        l5 = nl5;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
            }
        } else {
            u64 v25 = At<u64>((void*)v0, 0x20);
            void* m3;
            u32 m4;
            v4f m2;
            if (v25 == 0) {
                m3 = a1;
                m4 = t0;
                m2 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
            } else {
                u32 v26 = At<u32>(a1, 0x14);
                f64 v27 = At<f64>(a1, 0xC);
                f64 t17 = __builtin_bit_cast(f64, (u64)v26);
                u32 v28 = At<u32>((void*)v25, 0x1C);
                f64 t18 = __builtin_bit_cast(f64, (u64)v28);
                v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0))), 1));
                f64 v29 = At<f64>((void*)v25, 0x14);
                v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                u64 v30 = At<u64>(a1, 0x0);
                u64 v31 = At<u64>(a1, 0x8);
                v4f t21 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t20));
                u64 v32 = At<u64>((void*)v25, 0x8);
                u64 v33 = At<u64>((void*)v25, 0x10);
                v4f t22 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), t19));
                v4f t23 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t21), vreinterpretq_u32_f32(t22)));
                v4f t24 = vsetq_lane_f32(0.0f, t23, 3);
                v4f t25 = vextq_f32(t24, t24, 2);
                v4f t26 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t25), vreinterpretq_u32_f32(t23)))), vdup_n_f32(0));
                v4f t27 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t26)), vget_low_u32(vreinterpretq_u32_f32(t26))), vdup_n_u32(0)));
                u32 t28 = __builtin_bit_cast(u32, vgetq_lane_f32(t27, 0));
                u32 m1;
                if (t28 != 0) {
                    m1 = t0;
                } else {
                    u64 t29 = (u64)(s32)t0;
                    u64 t30 = (u64)((frame + 0x58)) + (t29 << 3);
                    At<u64>((void*)t30, 0x0) = v25;
                    At<u32>(frame, 0x50) = (u32)l12;
                    m1 = (u32)l12;
                }
                m3 = a1;
                m4 = m1;
                m2 = t27;
            }
            u64 v34 = At<u64>((void*)v0, 0x28);
            u32 m9;
            v4f m7;
            if (v34 == 0) {
                m9 = m4;
                m7 = m2;
            } else {
                u32 v35 = At<u32>((void*)m3, 0x14);
                f64 v36 = At<f64>((void*)m3, 0xC);
                f64 t31 = __builtin_bit_cast(f64, (u64)v35);
                u32 v37 = At<u32>((void*)v34, 0x1C);
                f64 t32 = __builtin_bit_cast(f64, (u64)v37);
                v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0))), 1));
                f64 v38 = At<f64>((void*)v34, 0x14);
                v4f t34 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0))), 1));
                u64 v39 = At<u64>((void*)m3, 0x0);
                u64 v40 = At<u64>((void*)m3, 0x8);
                v4f t35 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), t34));
                u64 v41 = At<u64>((void*)v34, 0x8);
                u64 v42 = At<u64>((void*)v34, 0x10);
                v4f t36 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t33));
                v4f t37 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t35), vreinterpretq_u32_f32(t36)));
                v4f t38 = vsetq_lane_f32(0.0f, t37, 3);
                v4f t39 = vextq_f32(t38, t38, 2);
                v4f t40 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t39), vreinterpretq_u32_f32(t37)))), vdup_n_f32(0));
                v4f t41 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t40)), vget_low_u32(vreinterpretq_u32_f32(t40))), vdup_n_u32(0)));
                u32 t42 = __builtin_bit_cast(u32, vgetq_lane_f32(t41, 0));
                u32 m5;
                if (t42 != 0) {
                    m5 = m4;
                } else {
                    u64 t43 = (u64)((frame + 0x58)) + ((u64)(s32)m4 << 3);
                    At<u64>((void*)t43, 0x0) = v34;
                    u32 v43 = At<u32>(frame, 0x50);
                    u32 t44 = (u32)(v43 + 0x1u);
                    At<u32>(frame, 0x50) = t44;
                    m5 = t44;
                }
                m9 = m5;
                m7 = t41;
            }
            if ((m9 == 0) || (!((u32)l11 != 0x80u))) {
                m12 = l5;
                m14 = a2;
                m15 = m3;
                m13 = a3;
                break;
            } else {
                f32 nl0 = vgetq_lane_f32(m7, 0);
                u64 nl12 = (u64)m9;
                l0 = nl0;
                l12 = nl12;
                continue;
            }
        }
    }
    u64 v44 = (u64)(s32)self->mUnk00;
    u64 m26;
    if ((u32)v44 == 0) {
        m26 = m12;
    } else {
        u64 t45 = (u64)((u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x34u);
        u64 m24;
        u64 l13 = m12;
        u64 l14 = 0x0;
        for (;;) {
            u64 t46 = (u64)((u64)(u64)self + l14);
            u32 v45 = At<u32>((void*)m14, 0x0);
            u32 v46 = At<u32>((void*)t46, 0x4);
            u64 m23;
            if (v46 == v45) {
                m23 = l13;
            } else {
                u64 v47 = At<u64>((void*)t46, 0xC);
                u64 v48 = At<u64>((void*)t46, 0x14);
                u32 v49 = At<u32>((void*)t46, 0x20);
                f64 v50 = At<f64>((void*)t46, 0x18);
                f64 t47 = __builtin_bit_cast(f64, (u64)v49);
                u32 v51 = At<u32>((void*)m15, 0x14);
                f64 t48 = __builtin_bit_cast(f64, (u64)v51);
                v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0))), 1));
                f64 v52 = At<f64>((void*)m15, 0xC);
                v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0))), 1));
                v4f t51 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), t50));
                u64 v53 = At<u64>((void*)m15, 0x0);
                u64 v54 = At<u64>((void*)m15, 0x8);
                v4f t52 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), t49));
                v4f t53 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t51), vreinterpretq_u32_f32(t52)));
                v4f t54 = vsetq_lane_f32(0.0f, t53, 3);
                v4f t55 = vextq_f32(t54, t54, 2);
                v4f t56 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t55), vreinterpretq_u32_f32(t53)))), vdup_n_f32(0));
                v4f t57 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t56)), vget_low_u32(vreinterpretq_u32_f32(t56))), vdup_n_u32(0)));
                u32 t58 = __builtin_bit_cast(u32, vgetq_lane_f32(t57, 0));
                u64 m22;
                if (t58 != 0) {
                    m22 = l13;
                } else {
                    u64 v55 = At<u64>((void*)t46, 0x24);
                    u64 v56 = At<u64>((void*)t46, 0x2C);
                    u32 v57 = At<u32>((void*)t46, 0x8);
                    At<u64>(frame, 0x60) = v55;
                    At<u64>(frame, 0x68) = v56;
                    u32 v58 = At<u32>((void*)t46, 0x34);
                    At<u32>(frame, 0x58) = v46;
                    At<u32>(frame, 0x5C) = v57;
                    At<u32>(frame, 0x70) = v58;
                    At<void*>(frame, 0x50) = G_710179F380;
                    u64 v59 = At<u64>((void*)t46, 0x1C);
                    At<u64>(frame, 0x84) = v59;
                    u64 v60 = At<u64>((void*)t46, 0xC);
                    u64 v61 = At<u64>((void*)t46, 0x14);
                    At<u64>(frame, 0x74) = v60;
                    At<u64>(frame, 0x7C) = v61;
                    u64 v62 = At<u64>((void*)m13, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x10);
                    u64 r1 = ((u64 (*)(void*, void*, void*, f32, f32, f32, f64))v63)(m13, (frame + 0x50), (u8*)t46 + 0x24, vgetq_lane_f32(t57, 0), vgetq_lane_f32(t55, 0), __builtin_bit_cast(f32, (u32)v53), t48);
                    if (!((((u32)r1 >> 0) & 1) == 0)) {
                        u64 v64 = (u64)(s32)At<u32>(a4, 0x0);
                        if (!((s32)(u32)v64 > (s32)0x7Fu)) {
                            u32 v65 = At<u32>((void*)t46, 0x4);
                            u64 v66 = At<u64>(frame, 0x8);
                            u64 t59 = (u64)((u8*)v66) + (v64 << 2);
                            At<u32>((void*)t59, 0x0) = v65;
                            u32 v67 = At<u32>(a4, 0x0);
                            u32 t60 = (u32)(v67 + 0x1u);
                            At<u32>(a4, 0x0) = t60;
                        }
                    }
                    m22 = r1;
                }
                m23 = m22;
            }
            if (t45 == (u64)(u64)((u8*)l14 + 0x34)) {
                m24 = m23;
                break;
            } else {
                u64 nl13 = m23;
                u64 nl14 = (u64)(u64)(u8*)l14 + 0x34;
                l13 = nl13;
                l14 = nl14;
                continue;
            }
        }
        m26 = m24;
    }
    return m26;
}
