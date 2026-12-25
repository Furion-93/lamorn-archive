// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71003715DC(void*, void*) __asm__("Fn_71003715DC");

struct ObjB9B18C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x7];
    u8 mUnk3F;  // 0x3F
    u8 mUnk40;  // 0x40
};

u32 InitB9B18C(ObjB9B18C* self, u8* a1, u64 a2, u8* a3);

// 0x7100B9B18C
u32 InitB9B18C(ObjB9B18C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (frame + 0x10));
    u64 v3 = self->mUnk20;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x0));
    u32 v6 = (u32)self->mUnk40;
    At<u32>(frame, 0x2C) = v6;
    u32 m6;
    if (v6 == 0) {
        u64 v7 = self->mUnk28;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x20);
        ((void (*)(u64, void*, u64, void*))v9)(v7, a1, (u64)(u32)a2, (frame + 0x2C));
        u32 v10 = At<u32>(frame, 0x2C);
        m6 = v10;
    } else {
        m6 = v6;
    }
    u64 v11 = self->mUnk30;
    u32 t0 = (u32)(((s32)m6 > (s32)0x1u) ? m6 : 0x0u + 1);
    At<u32>(frame, 0x28) = 0x0;
    At<u32>(frame, 0x2C) = t0;
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x28);
    ((void (*)(u64, void*, u64, void*))v13)(v11, a1, (u64)(u32)a2, (frame + 0x28));
    f32 v14 = At<f32>(frame, 0x0);
    f32 v15 = At<f32>(frame, 0x4);
    f32 v16 = At<f32>(frame, 0x10);
    f32 v17 = At<f32>(frame, 0x14);
    f32 t1 = v15 - v17;
    f32 v18 = At<f32>(frame, 0x18);
    f32 t2 = v14 - v16;
    f32 v19 = At<f32>(frame, 0x8);
    f32 t3 = v19 - v18;
    f32 t4 = t2 * t2;
    f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
    f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
    f32 m8;
    v4f m9;
    v4f m10;
    if (!(t6 > 0.0f)) {
        m8 = 0.0f;
        m9 = vsetq_lane_f32(v16, vdupq_n_f32(0), 0);
        m10 = vsetq_lane_f32(v17, vdupq_n_f32(0), 0);
    } else {
        v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v20 = G_71013BF2E0;
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
        v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
        f32 t17 = t6 * vgetq_lane_f32(t16, 0);
        m8 = t17;
        m9 = t13;
        m10 = t14;
    }
    f32 t18 = __builtin_fabsf(m8);
    f32 v21 = G_71013BEEAC;
    f32 m19;
    f32 m20;
    v4f m21;
    v4f m22;
    if (t18 < v21) {
        u64 v22 = At<u64>(frame, 0x10);
        At<u64>(a3, 0x0) = v22;
        u32 v23 = At<u32>(frame, 0x18);
        At<u32>(a3, 0x8) = v23;
        m19 = t18;
        m20 = v21;
        m21 = m9;
        m22 = m10;
    } else {
        f32 v24 = At<f32>(frame, 0x2C);
        u32 v25 = (u32)self->mUnk3F;
        f32 t19 = (f32)__builtin_bit_cast(s32, v24);
        f32 t20 = m8 / t19;
        f32 t21 = t20 * 0.5f;
        f32 v26 = At<f32>(frame, 0x28);
        f32 t22 = v26 * t21;
        void* m17;
        u32 m18;
        if (((v25 >> 6) & 1) != 0) {
            u64 r4 = Fn_71003715DC((u8*)self + 0x38, a1);
            u32 t23 = (u32)((u32)r4 & 0xFFu);
            m17 = a1;
            m18 = t23;
        } else {
            u64 v27 = At<u64>(a1, 0x8);
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x68);
            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32))v29)(v27, v26, v21, vgetq_lane_f32(m9, 0), vgetq_lane_f32(m10, 0));
            u32 v30 = At<u32>(frame, 0x2C);
            u32 t24 = (u32)(v30 == 0 ? 0 : ((s32)(u32)r5 == (u32)1 << 31 && (s32)v30 == -1) ? (s32)(u32)r5 : (s32)(u32)r5 / (s32)v30);
            u32 t25 = (u32)((u32)r5 - t24 * v30);
            m17 = a1;
            m18 = t25;
        }
        u64 v31 = At<u64>((void*)m17, 0x10);
        f32 t26 = (f32)(s32)m18;
        f32 t27 = t22 + t22;
        u32 v32 = At<u32>((void*)v31, 0x0);
        u32 t28 = (u32)(0x3039u + v32 * 0x41C64E6Du);
        f32 t29 = __builtin_elementwise_fma(t20, t26, t21);
        u32 t30 = (u32)(t28 & 0xFFFFFFFu);
        At<u32>((void*)v31, 0x0) = t28;
        f32 t31 = (f32)(u32)t30;
        f32 t32 = t31 * 3.725290298461914e-09f;
        f32 t33 = __builtin_elementwise_fma(t32, t27, -(t22));
        f32 v33 = At<f32>(frame, 0x18);
        f32 t34 = t29 + t33;
        f32 v34 = At<f32>(frame, 0x10);
        f32 v35 = At<f32>(frame, 0x14);
        f32 t35 = t34 / m8;
        f32 t36 = t2 * t35;
        f32 t37 = t1 * t35;
        f32 t38 = t3 * t35;
        f32 t39 = v34 + t36;
        f32 t40 = v35 + t37;
        f32 t41 = v33 + t38;
        At<f32>(a3, 0x0) = t39;
        At<f32>(a3, 0x4) = t40;
        At<f32>(a3, 0x8) = t41;
        m19 = t41;
        m20 = t39;
        m21 = vsetq_lane_f32(t40, vdupq_n_f32(0), 0);
        m22 = vsetq_lane_f32(v33, vdupq_n_f32(0), 0);
    }
    return 0x1;
}
