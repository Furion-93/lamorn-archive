// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats3f Fn_71001D5CEC(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001D5CEC");

struct Obj1D5B54 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u32 mUnkD0;  // 0xD0
};

Floats3f Get1D5B54(Obj1D5B54* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z9Get1D5B54P9Obj1D5B54Ph");

// 0x71001D5B54
Floats3f Get1D5B54(Obj1D5B54* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x2B);
    void* m0;
    u64 m25;
    v4f m27;
    f32 m28;
    f32 m29;
    u64 m35;
    if (!(v1 != 0)) {
        m0 = a1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v2 = At<u64>((void*)t0, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x20);  // cold
        if (v3 == 0) {  // cold
            m0 = a1;
            goto tail0;
        }
        Floats3f r0 = Fn_71001D5CEC(a1, v3, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        f32 t1 = -(r0.f0);  // cold
        f32 t2 = -(r0.f1);  // cold
        f32 t3 = -(r0.f2);  // cold
        m27 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);  // cold
        m28 = t2;  // cold
        m29 = t3;  // cold
        m35 = xj0_0;  // cold
        goto tail3;  // cold
    }
    tail0:;
    {
        u32 v4 = self->mUnkD0;
        if ((u32)(v4 + 0x1u) == 0) {
            goto tail1;  // cold
        }
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)m0, v4);
        if (!ent0) {
            goto tail1;  // cold
        } else {
            u64 v5 = (u64)ent0;
            u64 v8 = At<u64>((void*)v5, 0x20);
            if (v8 == 0) {
                goto tail1;  // cold
            }
            u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
            u32 t8 = (u32)(v9 & 0xF8u);
            if (t8 != 0xD8u) {
                goto tail1;  // cold
            }
            u32 v10 = (u32)At<u8>((void*)v0, 0x2A);
            if (v10 == 0) {
                m25 = v8;  // cold
                goto tail2;  // cold
            }
            u64 t9 = (u64)((u8*)m0) + 0x6F0268ull;
            u64 v11 = At<u64>((void*)t9, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x20);
            if (v12 == 0) {
                m25 = v8;  // cold
                goto tail2;  // cold
            }
            u64 v13 = At<u64>((void*)v8, 0x38);
            u64 v14 = At<u64>((void*)v12, 0x38);
            f32 v15 = At<f32>((void*)v13, 0x3C);
            f32 v16 = At<f32>((void*)v14, 0x3C);
            f32 t10 = v15 - v16;
            u32 t11 = __builtin_bit_cast(u32, t10);
            v4f m11;
            f32 m12;
            f32 m13;
            if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m12 = 0.0f;  // cold
                m13 = 0.0f;  // cold
            } else {
                f32 v17 = At<f32>((void*)v13, 0x44);
                f32 v18 = At<f32>((void*)v14, 0x44);
                f32 t12 = v17 - v18;
                u32 t13 = __builtin_bit_cast(u32, t12);
                v4f m6;
                f32 m7;
                f32 m8;
                if ((u32)(0x7F800000u & (u32)~t13) == 0) {
                    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m7 = 0.0f;
                    m8 = 0.0f;
                } else {
                    f32 v19 = At<f32>(G_71013BE960, 0);
                    f32 t14 = __builtin_elementwise_fma(t10, t10, 0.0f);
                    f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                    v4f m2;
                    f32 m3;
                    f32 m4;
                    if (!(t15 >= v19)) {
                        m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m3 = 0.0f;
                        m4 = 0.0f;
                    } else {
                        f64 t16 = __builtin_bit_cast(f64, (u64)t13);
                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t17), 1));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t18)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t30 = vmulxq_laneq_f32(t19, t29, 0);
                        f32 t31 = vgetq_lane_f32(t30, 2);
                        f32 t32 = vgetq_lane_f32(t30, 1);
                        m2 = t30;
                        m3 = t32;
                        m4 = t31;
                    }
                    m6 = m2;
                    m7 = m3;
                    m8 = m4;
                }
                m11 = m6;
                m12 = m7;
                m13 = m8;
            }
            m27 = m11;
            m28 = m12;
            m29 = m13;
            m35 = (u64)(u64)self;
            goto tail3;
        }
    }
    tail1:;
    {
        u64 v20 = self->mUnk20;
        m25 = v20;
        goto tail2;
    }
    tail2:;
    {
        u64 v21 = At<u64>((void*)m25, 0x38);
        f32 v22 = At<f32>((void*)v21, 0x8);
        f32 v23 = At<f32>((void*)v21, 0x18);
        f32 v24 = At<f32>((void*)v21, 0x28);
        m27 = vsetq_lane_f32(v22, vdupq_n_f32(0), 0);
        m28 = v23;
        m29 = v24;
        m35 = (u64)(u64)self;
        goto tail3;
    }
    tail3:;
    return {vgetq_lane_f32(m27, 0), m28, m29};
}

