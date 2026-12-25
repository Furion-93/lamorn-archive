// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_7100B6EBAC(void*, u64, u64, f32, f32) __asm__("Fn_7100B6EBAC");

struct ObjB6E980 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 GetB6E980(ObjB6E980* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, u8* a2, u8* a3);

// 0x7100B6E980
u64 GetB6E980(ObjB6E980* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk18;
    u64 m74;
    f32 m63;
    if (!(v0 == 0)) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk20;
        if (v1 != 0) {
            goto tail0;
        }
        m74 = (u64)(u64)self;
        m63 = f1;
        goto tail1;
    }
    tail0:;
    {
        f32 v2 = At<f32>(a3, 0x54);
        f32 v3 = At<f32>(a3, 0x64);
        f32 v4 = At<f32>(a3, 0x74);
        f32 v5 = At<f32>(a2, 0x370);
        f32 v6 = At<f32>(a2, 0x380);
        f32 v7 = At<f32>(a2, 0x390);
        At<f32>(a3, 0x18) = v2;
        At<f32>(a3, 0x1C) = v3;
        At<f32>(a3, 0x20) = v4;
        u32 v8 = (u32)At<u8>(a3, 0x24);
        if (!(v8 != 0)) {
            At<u8>(a3, 0x24) = 0x1;
        }
        u64 v9 = self->mUnk18;
        f32 m33;
        f32 m24;
        f32 m26;
        f32 m25;
        if (v9 == 0) {
            m33 = v3;
            m24 = v5;
            m26 = v2;
            m25 = v4;
        } else {
            f32 t0 = v5 - v2;
            f32 t1 = v6 - v3;
            u64 v10 = self->mUnk20;
            v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
            v4f m2;
            if (v10 != 0) {
                v4f t3 = vsetq_lane_f32(0.0f, t2, 1);  // warm 1
                m2 = t3;  // warm 1
            } else {
                m2 = t2;
            }
            u32 t4 = __builtin_bit_cast(u32, vgetq_lane_f32(m2, 0));
            f32 t5 = v7 - v4;
            v4f m8;
            f32 m3;
            v4f m9;
            v4f m10;
            v4f m11;
            f32 m4;
            f32 m12;
            f32 m5;
            f32 m13;
            if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                m3 = t1;
                m4 = f4;
                m5 = f6;
                goto tail2;
            }
            {
                f32 t6 = vgetq_lane_f32(m2, 1);
                u32 t7 = __builtin_bit_cast(u32, t6);
                if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                    m3 = t6;
                    m4 = f4;
                    m5 = f6;
                    goto tail2;
                }
                u32 t8 = __builtin_bit_cast(u32, t5);
                if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                    m3 = t6;
                    m4 = f4;
                    m5 = f6;
                    goto tail2;
                }
                f32 t9 = t6 * t6;
                f32 t10 = __builtin_elementwise_fma(vgetq_lane_f32(m2, 0), vgetq_lane_f32(m2, 0), t9);
                f32 v11 = G_71013BE960;
                f32 t11 = __builtin_elementwise_fma(t5, t5, t10);
                if (!(t11 >= v11)) {
                    m3 = v11;
                    m4 = t11;
                    m5 = t10;
                    goto tail2;
                }
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(m2), vget_low_f32(m2)), vdup_n_f32(0));
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0), vreinterpretq_u64_f32(m2), 1));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t12)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t24)), vdup_n_f32(0));
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 1);
                f32 t27 = vgetq_lane_f32(t25, 2);
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t27);
                At<u64>(frame, 0x8) = 0x0;
                m8 = t26;
                m9 = t24;
                m10 = vsetq_lane_f32(t27, vdupq_n_f32(0), 0);
                m11 = t23;
                m12 = t11;
                m13 = t10;
                goto tail3;
            }
            tail2:;
            {
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t5);
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m2), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m2), 1);
                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m9 = vsetq_lane_f32(m3, vdupq_n_f32(0), 0);
                m10 = m2;
                m11 = vsetq_lane_f32(t5, vdupq_n_f32(0), 0);
                m12 = m4;
                m13 = m5;
            }
            tail3:;
            u64 v12 = At<u64>((void*)v9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x38);
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m8), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m8), 1);
            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v13)(v9, vgetq_lane_f32(m8, 0), vgetq_lane_f32(m9, 0), vgetq_lane_f32(m10, 0), vgetq_lane_f32(m11, 0), m12, f5, m13);
            u64 v14 = self->mUnk18;
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x20);
            f32 r1 = ((f32 (*)(u64, f32))v16)(v14, f0);
            u64 v17 = At<u64>(frame, 0x20);
            u64 v18 = At<u64>(frame, 0x28);
            f32 m22;
            f32 m17;
            f32 m19;
            f32 m18;
            if (!(__builtin_bit_cast(f32, (u32)v17) > 0.0f)) {
                m22 = v3;
                m17 = __builtin_bit_cast(f32, (u32)v17);
                m19 = v2;
                m18 = v4;
            } else {
                u64 v19 = At<u64>(frame, 0x0);
                u64 v20 = At<u64>(frame, 0x8);
                u64 v21 = At<u64>(frame, 0x10);
                u64 v22 = At<u64>(frame, 0x18);
                f32 t28 = r1 * __builtin_bit_cast(f32, (u32)v21);
                f32 t29 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 1);
                f32 t30 = __builtin_bit_cast(f32, (u32)v19) * r1;
                f32 t31 = v2 + t28;
                f32 t32 = v3 + t29;
                f32 t33 = v4 + t30;
                m22 = t32;
                m17 = t28;
                m19 = t31;
                m18 = t33;
            }
            m33 = m22;
            m24 = m17;
            m26 = m19;
            m25 = m18;
        }
        u64 v23 = self->mUnk20;
        f32 m52;
        u64 m53;
        f32 m45;
        if (v23 != 0) {
            At<f32>(frame, 0x20) = m33;  // cold
            f32 t34 = v6 - m33;  // cold
            u64 v24 = At<u64>((void*)v23, 0x0);  // cold
            u64 v25 = At<u64>((void*)v24, 0x38);  // cold
            ((void (*)(u64, f32, f32, f32))v25)(v23, t34, m24, JUNK_S(2));  // cold
            u32 v26 = At<u32>(a3, 0x0);  // cold
            f32 r3 = Fn_7100B6EBAC(self, a1, (u64)v26, f0, t34);  // cold
            u64 v27 = self->mUnk20;  // cold
            f32 t35 = r3 * f0;  // cold
            u64 v28 = At<u64>((void*)v27, 0x0);  // cold
            u64 v29 = At<u64>((void*)v28, 0x20);  // cold
            f32 r4 = ((f32 (*)(u64, f32))v29)(v27, t35);  // cold
            u64 xj4_0 = JUNK_X(0);  // cold
            f32 t36 = __builtin_fabsf(r4);  // cold
            f32 v30 = G_71013BEEAC;  // cold
            f32 m43;  // cold
            if (!(t36 < v30)) {  // cold
                f32 v31 = At<f32>(frame, 0x20);  // cold
                f32 t37 = v31 + r4;  // cold
                m43 = t37;  // cold
            } else {
                f32 v32 = At<f32>(frame, 0x20);  // cold
                m43 = v32;  // cold
            }
            m52 = m43;  // cold
            m53 = xj4_0;  // cold
            m45 = t36;  // cold
        } else {
            m52 = m33;
            m53 = v23;
            m45 = m24;
        }
        At<f32>(a3, 0x54) = m26;
        At<f32>(a3, 0x64) = m52;
        At<f32>(a3, 0x74) = m25;
        m74 = m53;
        m63 = m45;
    }
    tail1:;
    return m74;
}
