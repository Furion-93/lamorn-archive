// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct ObjDF00E8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

u32 InitDF00E8(ObjDF00E8* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x7100DF00E8
u32 InitDF00E8(ObjDF00E8* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (frame + 0x10));
    f32 v3 = At<f32>(frame, 0x10);
    f32 v4 = At<f32>(frame, 0x14);
    f32 v5 = At<f32>(a4, 0x0);
    f32 v6 = At<f32>(a4, 0x4);
    f32 t0 = v4 - v6;
    f32 v7 = At<f32>(a4, 0x8);
    f32 t1 = v3 - v5;
    f32 v8 = At<f32>(frame, 0x18);
    f32 t2 = v8 - v7;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    v4f m0;
    v4f m2;
    v4f m3;
    f32 m1;
    if (!(t5 > 0.0f)) {
        m0 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
        m2 = vsetq_lane_f32(v5, vdupq_n_f32(0), 0);
        m3 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
        m1 = 0.0f;
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v9 = G_71013BF2E0;
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        m0 = t15;
        m2 = t12;
        m3 = t13;
        m1 = t16;
    }
    u64 v10 = self->mUnk28;
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x28);
    ((void (*)(u64, u64, u64, void*, f32, f32, f32, f32))v12)(v10, a1, (u64)(u32)a2, (frame + 0x5C), t5, vgetq_lane_f32(m0, 0), vgetq_lane_f32(m2, 0), vgetq_lane_f32(m3, 0));
    f32 v13 = At<f32>(frame, 0x5C);
    u32 m67;
    f32 m60;
    if (!(m1 > v13)) {
        u64 v14 = self->mUnk30;
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x28);
        ((void (*)(u64, u64, u64, void*, f32))v16)(v14, a1, (u64)(u32)a2, (frame + 0x58), v13);
        u32 v17 = (u32)self->mUnk38;
        u32 m57;
        f32 m50;
        if (v17 != 0) {
            f32 v18 = At<f32>(frame, 0x58);
            u32 m29;
            f32 m22;
            if (!(m1 < v18)) {
                f32 v19 = G_71013BEA00;
                f32 m13;
                if (m1 < v19) {
                    f32 t17 = __builtin_fabsf(m1);
                    f32 v20 = G_71013BEEAC;
                    f32 m4;
                    if (t17 < v20) {
                        m4 = v19;
                    } else {
                        u64 v21 = self->mUnk20;
                        f32 t18 = 1.0f / v19;
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x28);
                        f32 t19 = t1 * t18;
                        f32 t20 = t0 * t18;
                        f32 t21 = t2 * t18;
                        ((void (*)(u64, u64, u64, void*, f32, f32, f32))v23)(v21, a1, (u64)(u32)a2, (frame + 0xC), t18, 1.0f, v20);
                        f32 v24 = At<f32>(frame, 0xC);
                        f32 t22 = t19 * v24;
                        f32 t23 = t20 * v24;
                        f32 t24 = t21 * v24;
                        At<f32>(a3, 0x0) = t22;
                        At<f32>(a3, 0x4) = t23;
                        At<f32>(a3, 0x8) = t24;
                        m4 = t24;
                    }
                    m13 = m4;
                } else {
                    u64 v25 = self->mUnk20;
                    f32 t25 = 1.0f / m1;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x28);
                    f32 t26 = t1 * t25;
                    f32 t27 = t0 * t25;
                    f32 t28 = t2 * t25;
                    ((void (*)(u64, u64, u64, void*, f32, f32))v27)(v25, a1, (u64)(u32)a2, (frame + 0xC), t25, 1.0f);
                    f32 v28 = At<f32>(frame, 0xC);
                    f32 t29 = t26 * v28;
                    f32 t30 = t27 * v28;
                    f32 t31 = t28 * v28;
                    At<f32>(a3, 0x0) = t29;
                    At<f32>(a3, 0x4) = t30;
                    At<f32>(a3, 0x8) = t31;
                    m13 = t31;
                }
                m29 = 0x0;
                m22 = m13;
            } else {
                m29 = 0x1;
                m22 = v18;
            }
            m57 = m29;
            m50 = m22;
        } else {
            f32 v29 = G_71013BEA00;
            f32 m41;
            if (m1 < v29) {
                f32 t32 = __builtin_fabsf(m1);
                f32 v30 = G_71013BEEAC;
                f32 m32;
                if (t32 < v30) {
                    m32 = v29;
                } else {
                    u64 v31 = self->mUnk20;
                    f32 t33 = 1.0f / v29;
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x28);
                    f32 t34 = t1 * t33;
                    f32 t35 = t0 * t33;
                    f32 t36 = t2 * t33;
                    ((void (*)(u64, u64, u64, void*, f32, f32, f32))v33)(v31, a1, (u64)(u32)a2, (frame + 0xC), t33, 1.0f, v30);
                    f32 v34 = At<f32>(frame, 0xC);
                    f32 t37 = t34 * v34;
                    f32 t38 = t35 * v34;
                    f32 t39 = t36 * v34;
                    At<f32>(a3, 0x0) = t37;
                    At<f32>(a3, 0x4) = t38;
                    At<f32>(a3, 0x8) = t39;
                    m32 = t39;
                }
                m41 = m32;
            } else {
                u64 v35 = self->mUnk20;
                f32 t40 = 1.0f / m1;
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x28);
                f32 t41 = t1 * t40;
                f32 t42 = t0 * t40;
                f32 t43 = t2 * t40;
                ((void (*)(u64, u64, u64, void*, f32, f32))v37)(v35, a1, (u64)(u32)a2, (frame + 0xC), t40, 1.0f);
                f32 v38 = At<f32>(frame, 0xC);
                f32 t44 = t41 * v38;
                f32 t45 = t42 * v38;
                f32 t46 = t43 * v38;
                At<f32>(a3, 0x0) = t44;
                At<f32>(a3, 0x4) = t45;
                At<f32>(a3, 0x8) = t46;
                m41 = t46;
            }
            m57 = 0x0;
            m50 = m41;
        }
        m67 = m57;
        m60 = m50;
    } else {
        m67 = 0x0;
        m60 = v13;
    }
    return m67;
}
