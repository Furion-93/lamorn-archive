// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj7771B0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x38];
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
};

u64 Fn_71007771B0(Obj7771B0* self, u64 a1) __asm__("Fn_71007771B0");

// 0x71007771B0
u64 Fn_71007771B0(Obj7771B0* self, u64 a1) {
    u32 v0 = self->mUnk8C;
    u64 m31;
    u64 m29;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;  // cold
        m29 = (u64)(u64)self;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        u64 m21;
        if (v1 == 0) {
            m23 = 0x0;  // cold
            m21 = (u64)(u64)self;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            u64 m13;
            if (v2 != v0) {
                m15 = 0x0;  // cold
                m13 = (u64)(u64)self;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                u64 m5;
                if (t3 != 0x2u) {
                    m7 = 0x0;  // cold
                    m5 = (u64)(u64)self;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0x228A335Du) {
                        m0 = 0x0;  // cold
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                    m5 = r0;
                }
                m15 = m7;
                m13 = m5;
            }
            m23 = m15;
            m21 = m13;
        }
        m31 = m23;
        m29 = m21;
    }
    u32 v6 = (u32)At<u8>((void*)m31, 0x553);
    v4f m51;
    f32 m49;
    u64 m52;
    if (v6 == 0) {
        u64 v7 = self->mUnk30;  // cold
        f32 v8 = At<f32>((void*)v7, 0x8);  // cold
        f32 v9 = At<f32>((void*)v7, 0x10);  // cold
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
        m51 = t4;  // cold
        m49 = v9;  // cold
        m52 = m29;  // cold
    } else {
        u64 v10 = (u64)(s32)At<u32>((void*)m31, 0x100);
        u64 t5 = (u64)(v10 << 4);
        u64 v11 = At<u64>((void*)m31, 0xF8);
        u64 t6 = (u64)((u8*)v11) + t5;
        u64 v12 = At<u64>((void*)t6, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x70);
        u64 r1 = ((u64 (*)(u64))v14)(v12);
        v4f m43;
        f32 m41;
        u64 m44;
        if ((((u32)r1 >> 0) & 1) == 0) {
            u64 v15 = self->mUnk30;  // cold
            f32 v16 = At<f32>((void*)v15, 0x8);  // cold
            f32 v17 = At<f32>((void*)v15, 0x10);  // cold
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
            m43 = t7;  // cold
            m41 = v17;  // cold
            m44 = r1;  // cold
        } else {
            u32 v18 = self->mUnk88;
            u64 t8 = (u64)((u64)v18 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v19 = At<u64>((void*)t10, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x10);
            u64 r2 = ((u64 (*)(u64))v21)(v19);
            u64 v22 = At<u64>((void*)v19, 0xA8);
            u32 v23 = At<u32>((void*)v22, 0x18);
            v4f m36;
            f32 m34;
            u64 m37;
            if ((s32)v23 < (s32)0x2u) {
                m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m34 = 0.0f;  // cold
                m37 = r2;  // cold
            } else {
                u32 t11 = (u32)(v23 - 0x1u);
                u64 t12 = (u64)((u64)((u64)v22 + 0x20) + (u64)(u64)(u32)t11 * (u64)(u64)(u32)0x58u);
                Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(t12);
                u64 v24 = (u64)(s32)At<u32>((void*)v22, 0x18);
                u64 t13 = (u64)((u64)((u64)v22 + 0x20) + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x58u);
                u64 t14 = (u64)(t13 - 0xB0ull);
                Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint(t14);
                u64 xj4_0 = JUNK_X(0);
                f32 t15 = r3.f0 - r4.f0;
                f32 t16 = r3.f2 - r4.f2;
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                m36 = t17;
                m34 = t16;
                m37 = xj4_0;
            }
            m43 = m36;
            m41 = m34;
            m44 = m37;
        }
        m51 = m43;
        m49 = m41;
        m52 = m44;
    }
    u64 v25 = self->mUnk20;
    u64 v26 = At<u64>((void*)v25, 0x38);
    f32 v27 = At<f32>((void*)v26, 0x0);
    f32 v28 = At<f32>((void*)v26, 0x10);
    f32 t18 = v28 * vgetq_lane_f32(m51, 1);
    f32 t19 = __builtin_elementwise_fma(v27, vgetq_lane_f32(m51, 0), t18);
    f32 v29 = At<f32>((void*)v26, 0x20);
    f32 t20 = __builtin_elementwise_fma(v29, m49, t19);
    u32 t21 = __builtin_bit_cast(u32, t20);
    v4f m76;
    v4f m79;
    f32 m75;
    if ((u32)(0x7F800000u & (u32)~t21) == 0) {
        m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m75 = 0.0f;  // cold
    } else {
        f32 v30 = At<f32>((void*)v26, 0x4);
        f32 v31 = At<f32>((void*)v26, 0x14);
        f32 t22 = v31 * vgetq_lane_f32(m51, 1);
        f32 t23 = __builtin_elementwise_fma(v30, vgetq_lane_f32(m51, 0), t22);
        f32 v32 = At<f32>((void*)v26, 0x24);
        f32 t24 = __builtin_elementwise_fma(v32, m49, t23);
        u32 t25 = __builtin_bit_cast(u32, t24);
        v4f m68;
        v4f m72;
        f32 m67;
        if ((u32)(0x7F800000u & (u32)~t25) == 0) {
            m68 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m67 = 0.0f;  // cold
        } else {
            f32 v33 = At<f32>((void*)v26, 0x8);
            f32 v34 = At<f32>((void*)v26, 0x18);
            f32 t26 = v34 * vgetq_lane_f32(m51, 1);
            f32 t27 = __builtin_elementwise_fma(v33, vgetq_lane_f32(m51, 0), t26);
            f32 v35 = At<f32>((void*)v26, 0x28);
            f32 t28 = __builtin_elementwise_fma(v35, m49, t27);
            u32 t29 = __builtin_bit_cast(u32, t28);
            v4f m62;
            v4f m65;
            f32 m61;
            if ((u32)(0x7F800000u & (u32)~t29) == 0) {
                m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m61 = 0.0f;  // cold
            } else {
                f32 t30 = t24 * t24;
                f32 t31 = __builtin_elementwise_fma(t20, t20, t30);
                f32 t32 = __builtin_elementwise_fma(t28, t28, t31);
                f32 v36 = G_71013BE960;
                v4f m57;
                v4f m60;
                f32 m56;
                if (!(t32 >= v36)) {
                    m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m56 = 0.0f;
                } else {
                    v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 1);
                    f64 t34 = __builtin_bit_cast(f64, (u64)t29);
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t33), 1));
                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t35)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vmulxq_laneq_f32(t36, t46, 0);
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t46)), vdup_n_f32(0));
                    f32 t49 = vgetq_lane_f32(t47, 2);
                    m57 = t48;
                    m60 = t47;
                    m56 = t49;
                }
                m62 = m57;
                m65 = m60;
                m61 = m56;
            }
            m68 = m62;
            m72 = m65;
            m67 = m61;
        }
        m76 = m68;
        m79 = m72;
        m75 = m67;
    }
    u64 v37 = self->mUnk30;
    f32 v38 = At<f32>((void*)v37, 0x64);
    f32 t50 = (vgetq_lane_f32(m76, 0) > v38) ? v38 : vgetq_lane_f32(m76, 0);
    f32 t51 = t50 * vgetq_lane_f32(m79, 0);
    [[gnu::nodebug]] f32 t52 = m75 * t50;
    self->mUnkC8 = t51;
    self->mUnkCC = t52;
    return m52;
}
