// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjE62610 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

u32 InitE62610(ObjE62610* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E62610
u32 InitE62610(ObjE62610* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = self->mUnk10;
    f32 v2 = self->mUnk14;
    At<u8>(a1, 0x0) = 0x1;
    f32 t0 = v0 - v1;
    f32 v3 = self->mUnk18;
    f32 t1 = t0 * v2;
    f32 m39;
    f32 m40;
    f32 m41;
    v4f m42;
    if (t1 <= v3) {
        At<u8>(a1, 0x1) = 0x0;
        At<u32>(a1, 0x4) = 0x3F800000;
        u64 v4 = At<u64>(a1, 0x0);
        u64 v5 = At<u64>(a1, 0x8);
        At<u64>(a1, 0x10) = v4;
        At<u64>(a1, 0x18) = v5;
        u32 v6 = At<u32>(a1, 0x2C);
        if (!(v6 == 0)) {
            u64 v7 = self->mUnk08;
            u32 v8 = (u32)At<u8>((void*)v7, 0x4);
            At<u32>(a1, 0x14) = 0x3F800000;
            At<u8>(a1, 0x11) = (u8)v8;
            At<u8>(a1, 0x10) = 0x1;
        }
        m39 = t1;
        m40 = v3;
        m41 = v2;
        m42 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u64 v9 = self->mUnk08;
        u32 v10 = (u32)At<u8>((void*)v9, 0x0);
        u64 t2 = (u64)((u64)v10 - 0x1ull);
        u64 t3 = (u64)&((f32*)((u8*)self + 0x18))[t2];
        f32 v11 = At<f32>((void*)t3, 0x0);
        f32 m29;
        f32 m30;
        f32 m31;
        v4f m32;
        if (t1 >= v11) {
            At<u8>(a1, 0x1) = (u8)(u32)t2;
            At<u32>(a1, 0x4) = 0x3F800000;
            u64 v12 = At<u64>(a1, 0x0);
            u64 v13 = At<u64>(a1, 0x8);
            At<u64>(a1, 0x10) = v12;
            At<u64>(a1, 0x18) = v13;
            u32 v14 = At<u32>(a1, 0x2C);
            if (!(v14 == 0)) {
                u64 v15 = self->mUnk08;
                u64 t4 = (u64)(v15 + t2);
                u32 v16 = (u32)At<u8>((void*)t4, 0x4);
                At<u32>(a1, 0x14) = 0x3F800000;
                At<u8>(a1, 0x11) = (u8)v16;
                At<u8>(a1, 0x10) = 0x1;
            }
            m29 = t1;
            m30 = v11;
            m31 = v2;
            m32 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        } else {
            u64 m9;
            if (v10 < 0x2u) {
                m9 = 0x0;
            } else {
                u64 m6;
                u64 l0 = 0x0;
                for (;;) {
                    u64 t5 = (u64)&((f32*)((u8*)self + 0x1C))[l0];
                    f32 v17 = At<f32>((void*)t5, 0x0);
                    if (t1 <= v17) {
                        m6 = (u64)(u32)l0;
                        break;
                    } else {
                        if ((u32)t2 != (u32)(u64)((u64)l0 + 0x1)) {
                            l0 = (u64)((u64)l0 + 0x1);
                            continue;
                        } else {
                            m6 = t2;
                            break;
                        }
                    }
                }
                m9 = m6;
            }
            f32 v18 = At<f32>(G_71013BEEAC, 0);
            u64 t6 = (u64)((u64)(u32)m9 + 0x1ull);
            u64 t7 = (u64)&((f32*)((u8*)self + 0x18))[t6];
            f32 v19 = At<f32>((void*)t7, 0x0);
            f32 t8 = __builtin_fabsf(v19 - t1);
            f32 m19;
            f32 m20;
            f32 m21;
            v4f m22;
            if (t8 < v18) {
                At<u8>(a1, 0x1) = (u8)(u32)t6;
                At<u32>(a1, 0x4) = 0x3F800000;
                u64 v20 = At<u64>(a1, 0x0);
                u64 v21 = At<u64>(a1, 0x8);
                At<u64>(a1, 0x10) = v20;
                At<u64>(a1, 0x18) = v21;
                u32 v22 = At<u32>(a1, 0x2C);
                if (!(v22 == 0)) {
                    u64 v23 = self->mUnk08;
                    u64 t9 = (u64)(v23 + t6);
                    u32 v24 = (u32)At<u8>((void*)t9, 0x4);
                    At<u32>(a1, 0x14) = 0x3F800000;
                    At<u8>(a1, 0x11) = (u8)v24;
                    At<u8>(a1, 0x10) = 0x1;
                }
                m19 = t1;
                m20 = v19;
                m21 = t8;
                m22 = vsetq_lane_f32(v18, vdupq_n_f32(0), 0);
            } else {
                u64 t10 = (u64)&((f32*)((u8*)self + 0x18))[(u64)(u32)(u32)m9];
                f32 v25 = At<f32>((void*)t10, 0x0);
                v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                At<u8>(a1, 0x0) = 0x2;
                At<u8>(a1, 0x1) = (u8)(u32)m9;
                f32 t12 = v19 - v25;
                f32 t13 = t1 - v25;
                At<u8>(a1, 0x2) = (u8)(u32)t6;
                v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t11, 0);
                v4f t15 = vcombine_f32(vrecpe_f32(vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
                f32 t20 = t13 * vgetq_lane_f32(t19, 0);
                f32 t21 = 1.0f - t20;
                At<f32>(a1, 0x8) = t20;
                At<f32>(a1, 0x4) = t21;
                u64 v26 = At<u64>(a1, 0x0);
                u64 v27 = At<u64>(a1, 0x8);
                At<u64>(a1, 0x10) = v26;
                At<u64>(a1, 0x18) = v27;
                u32 v28 = At<u32>(a1, 0x2C);
                f32 m12;
                f32 m13;
                if (v28 != 0) {
                    u64 v29 = self->mUnk08;
                    u64 t22 = (u64)(m9 & 0xFFull);
                    u64 t23 = (u64)(t6 & 0xFFull);
                    u64 t24 = (u64)((u8*)v29 + 0x4) + t22;
                    u32 v30 = (u32)At<u8>((void*)t24, 0x0);
                    u64 t25 = (u64)((u8*)v29 + 0x4) + t23;
                    u32 v31 = (u32)At<u8>((void*)t25, 0x0);
                    At<f32>(a1, 0x14) = t21;
                    At<u32>(a1, 0x18) = 0x0;
                    u64 t26 = (u64)(0x1ull << ((u64)v30 & 63));
                    u64 t27 = (u64)(0x1ull << ((u64)v31 & 63));
                    u64 t28 = (u64)(t27 & t26);
                    At<u8>(a1, 0x11) = (u8)v30;
                    u64 t29 = (u64)(t28 >> ((u64)v30 & 63));
                    u64 t30 = (u64)(t29 ^ 0x1ull);
                    u64 t31 = (u64)((u8*)a1 + 0x11) + t30;
                    At<u8>((void*)t31, 0x0) = (u8)v31;
                    u64 t32 = (u64)&((f32*)(a1 + 0x14))[t30];
                    f32 v32 = At<f32>((void*)t32, 0x0);
                    f32 t33 = t20 + v32;
                    u64 t34 = (u64)&((f32*)(a1 + 0x14))[t30];
                    At<f32>((void*)t34, 0x0) = t33;
                    u32 t35 = (u32)((u32)t30 + 0x1u);
                    At<u8>(a1, 0x10) = (u8)t35;
                    m12 = t33;
                    m13 = v32;
                } else {
                    m12 = t20;
                    m13 = t21;
                }
                m19 = m12;
                m20 = m13;
                m21 = v25;
                m22 = t18;
            }
            m29 = m19;
            m30 = m20;
            m31 = m21;
            m32 = m22;
        }
        m39 = m29;
        m40 = m30;
        m41 = m31;
        m42 = m32;
    }
    return 0x1;
}
