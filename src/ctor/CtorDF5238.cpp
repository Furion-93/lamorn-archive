// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_7101852190[] __asm__("g_7101852190");

struct ObjDF5238 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 InitDF5238(ObjDF5238* self, u8* a1, u64 a2, u8* a3);

// 0x7100DF5238
u32 InitDF5238(ObjDF5238* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x18);
    u64 v3 = At<u64>((void*)v0, 0x38);
    u32 v4 = At<u32>((void*)v2, 0xA8);
    u32 v5 = At<u32>((void*)v2, 0xAC);
    u32 v6 = At<u32>((void*)v2, 0xB0);
    u32 v7 = At<u32>((void*)v2, 0xB8);
    u64 t0 = (u64)((u64)v4 & 0x7FFull);
    u64 t1 = (u64)((u64)v5 & 0x7FFull);
    u64 t2 = (u64)((u64)v6 & 0x7FFull);
    u64 t3 = (u64)((u64)v7 & 0x7FFull);
    u64 t4 = (u64)&((f32*)(v3))[t0];
    u64 t5 = (u64)&((f32*)(v3))[t1];
    u64 t6 = (u64)&((f32*)(v3))[t2];
    u64 t7 = (u64)&((f32*)(v3))[t3];
    f32 v8 = At<f32>((void*)t7, 0x0);
    f32 v9 = At<f32>((void*)t7, 0x4);
    f32 v10 = At<f32>((void*)t7, 0x8);
    f32 v11 = At<f32>((void*)t6, 0x0);
    f32 v12 = At<f32>((void*)t6, 0x4);
    u64 v13 = At<u64>((void*)v1, 0x0);
    f32 v14 = At<f32>((void*)t6, 0x8);
    f32 v15 = At<f32>((void*)t5, 0x8);
    f32 v16 = At<f32>((void*)t5, 0xC);
    f32 v17 = At<f32>((void*)t5, 0x0);
    f32 v18 = At<f32>((void*)t5, 0x4);
    u64 v19 = At<u64>((void*)v13, 0x28);
    At<f32>(frame, 0x4) = v11;
    At<f32>(frame, 0x8) = v8;
    f32 v20 = At<f32>((void*)t4, 0x0);
    f32 v21 = At<f32>((void*)t4, 0x4);
    At<f32>(frame, 0x10) = v21;
    At<f32>(frame, 0x14) = v20;
    f32 v22 = At<f32>((void*)t4, 0x8);
    At<f32>(frame, 0xC) = v22;
    ((void (*)(u64, void*, u64, void*, f32, f32))v19)(v1, a1, a2, (frame + 0x1C), v22, v20);
    u64 v23 = self->mUnk20;
    u64 v24 = At<u64>((void*)v23, 0x0);
    u64 v25 = At<u64>((void*)v24, 0x28);
    ((void (*)(u64, void*, u64, void*))v25)(v23, a1, (u64)(u32)a2, (frame + 0x18));
    f32 v26 = At<f32>(frame, 0x18);
    f32 v27 = At<f32>(frame, 0x1C);
    f32 v28 = G_71013BEEAC;
    f32 t8 = __builtin_fabsf(v27 - v26);
    f32 m21;
    f32 m22;
    f32 m24;
    v4f m25;
    if (t8 < v28) {
        m21 = 0.0f;
        m22 = v27;
        m24 = t8;
        m25 = vsetq_lane_f32(v28, vdupq_n_f32(0), 0);
    } else {
        f32 v29 = At<f32>(frame, 0x4);
        f32 v30 = At<f32>(frame, 0x8);
        f32 t9 = v10 * v14;
        f32 t10 = v9 * v12;
        f32 t11 = v27 - v26;
        u64 v31 = At<u64>(a1, 0x20);
        f32 t12 = v30 * v29;
        f32 t13 = t10 * v18;
        f32 t14 = __builtin_elementwise_fma(v17, t9, t13);
        f32 t15 = t10 * v15;
        f32 t16 = t9 * v15;
        f32 t17 = t12 * v16;
        f32 t18 = __builtin_elementwise_fma(v17, t10, t17);
        f32 t19 = __builtin_elementwise_fma(v18, t12, t15);
        f32 t20 = __builtin_elementwise_fma(v17, t12, t16);
        f32 t21 = __builtin_elementwise_fma(-(t12), v15, t14);
        f32 v32 = At<f32>(frame, 0xC);
        f32 t22 = __builtin_elementwise_fma(-(t9), v18, t18);
        f32 t23 = __builtin_elementwise_fma(v16, t9, t19);
        f32 t24 = __builtin_elementwise_fma(-(t10), v16, t20);
        f32 t25 = v16 * t23;
        f32 t26 = __builtin_elementwise_fma(t21, v17, t25);
        f32 t27 = v15 * t23;
        f32 t28 = __builtin_elementwise_fma(t22, v17, t27);
        f32 t29 = v18 * t23;
        f32 t30 = __builtin_elementwise_fma(t24, v17, t29);
        f32 t31 = __builtin_elementwise_fma(-(t24), v15, t26);
        f32 t32 = __builtin_elementwise_fma(-(t21), v18, t28);
        f32 t33 = __builtin_elementwise_fma(-(t22), v16, t30);
        f32 t34 = __builtin_elementwise_fma(v18, t22, t31);
        f32 t35 = __builtin_elementwise_fma(v16, t24, t32);
        f32 t36 = __builtin_elementwise_fma(v15, t21, t33);
        f32 t37 = v32 + t34;
        f32 v33 = At<f32>(frame, 0x10);
        f32 v34 = At<f32>(frame, 0x14);
        f32 t38 = v34 + t36;
        f32 t39 = v33 + t35;
        u64 m20;
        f32 m15;
        f32 m14;
        if (v31 == 0) {
            m20 = 0x1;
            m15 = t11;
            m14 = v26;
        } else {
            u64 v35 = At<u64>((void*)v31, 0x20);
            u64 m13;
            f32 m8;
            f32 m7;
            if (v35 == 0) {
                m13 = 0x1;
                m8 = t11;
                m7 = v26;
            } else {
                u64 v36 = At<u64>((void*)v35, 0x58);
                u64 m6;
                f32 m1;
                f32 m0;
                if (v36 == 0) {
                    m6 = 0x1;
                    m1 = t11;
                    m0 = v26;
                } else {
                    u64 v37 = At<u64>((void*)v35, 0x0);
                    u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v36)(v37, v26, t11, t23, v34, v33, t22, t24, t21);
                    f32 v38 = At<f32>(frame, 0x18);
                    f32 v39 = At<f32>(frame, 0x1C);
                    u64 t40 = (u64)(s32)(u32)r2;
                    f32 t41 = v39 - v38;
                    m6 = t40;
                    m1 = t41;
                    m0 = v38;
                }
                m13 = m6;
                m8 = m1;
                m7 = m0;
            }
            m20 = m13;
            m15 = m8;
            m14 = m7;
        }
        u64 t42 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)0x48u);
        f32 v40 = At<f32>((void*)t42, 0x8);
        f32 v41 = At<f32>((void*)t42, 0xC);
        f32 v42 = At<f32>((void*)t42, 0x18);
        f32 v43 = At<f32>((void*)t42, 0x1C);
        f32 t43 = t38 - v41;
        f32 t44 = t39 - v43;
        f32 v44 = At<f32>((void*)t42, 0x28);
        f32 v45 = At<f32>((void*)t42, 0x2C);
        f32 t45 = t37 - v45;
        f32 t46 = t44 * v42;
        f32 t47 = __builtin_elementwise_fma(t43, v40, t46);
        v4f t48 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m15, vdupq_n_f32(0), 0), 0), t48, 0);
        f32 t50 = __builtin_elementwise_fma(t45, v44, t47);
        v4f t51 = vcombine_f32(vrecpe_f32(vget_low_f32(t49)), vdup_n_f32(0));
        f32 t52 = t50 - m14;
        v4f t53 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t49)), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
        v4f t55 = vcombine_f32(vrecps_f32(vget_low_f32(t54), vget_low_f32(t49)), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t55)), vdup_n_f32(0));
        f32 t57 = t52 * vgetq_lane_f32(t56, 0);
        f32 t58 = 0.0f - t57;
        f32 t59 = (t58 >= 0.0f) ? 0.0f : t57;
        f32 t60 = t59 + -1.0f;
        f32 t61 = (t60 >= 0.0f) ? 1.0f : t59;
        m21 = t61;
        m22 = 1.0f;
        m24 = t58;
        m25 = t55;
    }
    At<f32>(a3, 0x0) = m21;
    return 0x1;
}
