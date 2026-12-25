// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3C7D80 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x28];
    f32 mUnk170;  // 0x170
    u8 mPad174[0xC];
    f32 mUnk180;  // 0x180
    u8 mPad184[0x1];
    u8 mUnk185;  // 0x185
};

Floats4f Fn_71003C7D80(Obj3C7D80* self, u64 a1, u64 a2, u32 a3) __asm__("Fn_71003C7D80");

// 0x71003C7D80
Floats4f Fn_71003C7D80(Obj3C7D80* self, u64 a1, u64 a2, u32 a3) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x65);
    f32 m92;
    v4f m118;
    f32 m117;
    u64 m101;
    u64 m124;
    if (v1 == 0) {
        f32 v2 = At<f32>((void*)v0, 0x44);
        m92 = v2;
        m101 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 v3 = self->mUnk120;
        At<u32>(self, 0x178) = 0x0;
        u32 m25;
        if (v3 == 0) {
            goto tail1;
        }
        {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x40);
            bool r0 = ((bool (*)(u64))v5)(v3);
            if (!r0) {
                goto tail1;
            }
            u64 v6 = self->mUnk120;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x48);
            f32 r1 = ((f32 (*)(u64, u64, u64))v8)(v6, a1, a2);
            At<f32>(self, 0x178) = r1;
            m25 = 0x1;
            goto tail2;
        }
        tail1:;
        {
            m25 = 0x0;
        }
        tail2:;
        u64 v9 = self->mUnk140;
        u32 m49;
        if (v9 != 0) {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x20);
            bool r2 = ((bool (*)(u64))v11)(v9);
            u32 m36;
            if (!r2) {
                m36 = m25;
            } else {
                u64 v12 = self->mUnk140;
                f32 v13 = At<f32>(self, 0x178);
                u64 v14 = At<u64>((void*)v12, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x28);
                f32 r3 = ((f32 (*)(u64))v15)(v12);
                f32 t0 = v13 - r3;
                f32 t1 = (t0 >= 0.0f) ? v13 : r3;
                At<f32>(self, 0x178) = t1;
                m36 = 0x1;
            }
            m49 = m36;
        } else {
            m49 = m25;
        }
        u64 v16 = self->mUnk130;
        v4f m77;
        f32 m76;
        u64 m61;
        u64 m82;
        if (v16 != 0) {
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x28);
            u64 r4 = ((u64 (*)(u64, f32, f32))v18)(v16, JUNK_S(0), JUNK_S(1));
            if ((((u32)r4 >> 0) & 1) == 0) {
                m61 = r4;
                goto tail3;
            } else {
                u64 v19 = self->mUnk130;
                f32 v20 = At<f32>(self, 0x178);
                u64 v21 = At<u64>((void*)v19, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x30);
                f32 r5 = ((f32 (*)(u64, u64, u64))v22)(v19, a1, a2);
                u64 xj5_0 = JUNK_X(0);
                f32 t2 = v20 - r5;
                f32 t3 = (t2 >= 0.0f) ? v20 : r5;
                m92 = t3;
                m101 = xj5_0;
                goto tail0;
            }
        } else {
            m61 = v16;
            goto tail3;
        }
        tail3:;
        {
            f32 m71;
            v4f m74;
            f32 m73;
            if (m49 == 0) {
                At<u32>(self, 0x178) = 0x3F800000;
                m71 = 1.0f;
                goto tail6;
            }
            {
                f32 v23 = At<f32>(self, 0x178);
                if (!(!(v23 > 0.0f))) {
                    m71 = v23;
                    goto tail6;
                }
                m74 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                m73 = v23;
                goto tail7;
            }
            tail6:;
            {
                v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m71, vdupq_n_f32(0), 0), 0), t4, 0);
                v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
                v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
                v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
                m74 = t10;
                m73 = m71;
            }
            tail7:;
            m77 = m74;
            m76 = m73;
            m82 = m61;
        }
        m118 = m77;
        m117 = m76;
        m124 = m82;
        goto tail8;
    }
    tail0:;
    {
        At<f32>(self, 0x178) = m92;
        v4f m114;
        if (!(m92 > 0.0f)) {
            m114 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m92, vdupq_n_f32(0), 0), 0), t11, 0);
            v4f t13 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t16)), vdup_n_f32(0));
            m114 = t17;
        }
        m118 = m114;
        m117 = m92;
        m124 = m101;
    }
    tail8:;
    self->mUnk180 = vgetq_lane_f32(m118, 0);
    f32 m155;
    v4f m156;
    f32 m157;
    f32 m158;
    if ((u32)a3 != 0x1u) {
        if ((u32)a3 == 0) {
            goto tail9;
        }
    } else {
        u32 v24 = (u32)self->mUnk185;
        if (!(v24 != 0)) {
            goto tail9;
        }
    }
    m155 = m117;
    m156 = m118;
    m157 = 0.0f;
    m158 = 0.0f;
    goto tail10;
    tail9:;
    {
        u64 v25 = self->mUnk30;
        u32 v26 = (u32)At<u8>((void*)v25, 0x66);
        f32 m147;
        v4f m148;
        f32 m149;
        f32 m150;
        if (v26 != 0) {
            u32 v27 = (u32)At<u8>((void*)v25, 0x67);
            f32 m139;
            f32 m140;
            f32 m141;
            f32 m142;
            if (v27 == 0) {
                f32 v28 = At<f32>((void*)v25, 0x50);
                f32 t18 = m117 * v28;
                m139 = t18;
                m140 = v28;
                m141 = 0.0f;
                m142 = 0.0f;
            } else {
                u64 v29 = self->mUnk20;
                f32 v30 = At<f32>((void*)v25, 0x54);
                f32 v31 = At<f32>((void*)v25, 0x58);
                u64 v32 = At<u64>((void*)v29, 0x90);
                f32 t19 = v31 - v30;
                u32 v33 = At<u32>((void*)v32, 0x0);
                u32 t20 = (u32)(0x3039u + v33 * 0x41C64E6Du);
                At<u32>((void*)v32, 0x0) = t20;
                u32 t21 = (u32)(t20 & 0xFFFFFFFu);
                f32 t22 = (f32)(u32)t21;
                f32 t23 = t22 * 3.725290298461914e-09f;
                f32 t24 = __builtin_elementwise_fma(t23, t19, v30);
                f32 v34 = At<f32>(self, 0x178);
                f32 t25 = v34 * t24;
                m139 = t25;
                m140 = v34;
                m141 = t23;
                m142 = 3.725290298461914e-09f;
            }
            m147 = m139;
            m148 = vsetq_lane_f32(m140, vdupq_n_f32(0), 0);
            m149 = m141;
            m150 = m142;
        } else {
            f32 v35 = At<f32>((void*)v25, 0x4C);
            m147 = v35;
            m148 = m118;
            m149 = 0.0f;
            m150 = 0.0f;
        }
        self->mUnk170 = m147;
        m155 = m147;
        m156 = m148;
        m157 = m149;
        m158 = m150;
    }
    tail10:;
    return {m155, vgetq_lane_f32(m156, 0), m157, m158};
}
