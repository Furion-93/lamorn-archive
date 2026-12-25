// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj402328 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats4f Fn_7100402328(Obj402328* self, u64 a1, f32 f0, f32 f1) __asm__("Fn_7100402328");

// 0x7100402328
Floats4f Fn_7100402328(Obj402328* self, u64 a1, f32 f0, f32 f1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x97EE0FEAu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m9, 0x0);
    f32 m89;
    f32 m87;
    f32 m67;
    f32 m65;
    u64 m73;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0x97EE0FEAu);
    if (!ent0) {
        m67 = 0.0f;
        m65 = 0.0f;
        m73 = (u64)(u64)self;
    } else {
        f32 m45;
        f32 m43;
        u64 m51;
        f32 m23;
        f32 m21;
        u64 m29;
        f32 m18;
        f32 m17;
        u64 m19;
        f32 m16;
        f32 m15;
        u64 v6 = (u64)ent0;
        u64 r1 = 0x97EE0FEAu;
        f32 v13 = At<f32>((void*)v6, 0x598);
        f32 v14 = At<f32>((void*)v6, 0x5A0);
        m16 = v13;
        m15 = v14;
        m18 = m16;
        m17 = m15;
        m19 = r1;
        m23 = m18;
        m21 = m17;
        m29 = m19;
        m45 = m23;
        m43 = m21;
        m51 = m29;
        m67 = m45;
        m65 = m43;
        m73 = m51;
    }
    m89 = m67;
    m87 = m65;
    u64 v15 = At<u64>((void*)v0, 0x38);
    f32 v16 = At<f32>((void*)v15, 0x0);
    f32 v17 = At<f32>((void*)v15, 0x10);
    f32 v18 = At<f32>((void*)v15, 0x18);
    f32 t9 = v17 * 0.0f;
    f32 t10 = __builtin_elementwise_fma(v16, m89, t9);
    f32 v19 = At<f32>((void*)v15, 0x20);
    f32 t11 = v18 * 0.0f;
    f32 t12 = __builtin_elementwise_fma(v19, m87, t10);
    f32 v20 = At<f32>((void*)v15, 0x8);
    f32 t13 = __builtin_elementwise_fma(v20, m89, t11);
    f32 v21 = At<f32>((void*)v15, 0x28);
    u32 t14 = __builtin_bit_cast(u32, t12);
    f32 t15 = __builtin_elementwise_fma(v21, m87, t13);
    u32 t16 = (u32)(0x7F800000u & ~ t14);
    u32 t17 = __builtin_bit_cast(u32, t15);
    u32 t18 = (u32)(t17 & 0x7F800000u);
    f32 m125;
    f32 m121;
    f32 m122;
    if ((t16 != 0x0u) ? t18 == 0x7F800000u : 1) {
        m125 = 0.0f;  // cold
        m121 = 0.0f;  // cold
        m122 = v21;  // cold
    } else {
        f32 t19 = t15 * t15;
        f32 t20 = __builtin_elementwise_fma(t12, t12, t19);
        f32 v22 = G_71013BE960;
        f32 m119;
        f32 m115;
        f32 m116;
        if (!(t20 >= v22)) {
            m119 = 0.0f;
            m115 = 0.0f;
            m116 = v22;
        } else {
            f32 t21 = t12 * t12;
            f32 t22 = __builtin_elementwise_fma(t15, t15, t21);
            f32 m110;
            if (!(t22 > 0.0f)) {
                m110 = 0.0f;  // cold
            } else {
                v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v23 = G_71013BF2E0;
                v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t23, 0);
                v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                f32 t33 = t22 * vgetq_lane_f32(t32, 0);
                m110 = t33;
            }
            f32 t34 = 1.0f / m110;
            f32 t35 = t15 * t34;
            f32 t36 = -(t12 * t34);
            m119 = t35;
            m115 = t36;
            m116 = 1.0f;
        }
        m125 = m119;
        m121 = m115;
        m122 = m116;
    }
    return {m121, m125, t15, m122};
}
