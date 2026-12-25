// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_71004EB680(void*, void*) __asm__("Fn_71004EB680");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
f32 Fn_71004EB70C(u64, f32) __asm__("Fn_71004EB70C");
f32 Fn_71004EB71C(u64, f32, f32, f32) __asm__("Fn_71004EB71C");
f32 Fn_7100763C78(void*) __asm__("Fn_7100763C78");
f32 Fn_EvaluateCurveAt(u64, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj4EB450 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x18];
    f32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
};

f32 Fn_71004EB450(Obj4EB450* self, u8* a1) __asm__("Fn_71004EB450");

// 0x71004EB450
f32 Fn_71004EB450(Obj4EB450* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnkA8;
    if ((u32)(v0 + 0x2u) != 0) {
        u64 m5;
        f32 m7;
        if ((u32)(v0 + 0x1u) == 0) {
            u64 v1 = self->mUnk30;
            u32 v2 = At<u32>((void*)v1, 0x1A0);
            if (!((s32)v2 < (s32)0x2u)) {
                m5 = (u64)((u64)v1 + 0x190);
                goto tail1;
            }
        } else {
            u64 v3 = self->mUnk30;
            u64 t0 = (u64)(s32)v0;
            u64 v4 = At<u64>((void*)v3, 0x208);
            u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
            u32 v5 = At<u32>((void*)t1, 0x118);
            if (!((s32)v5 < (s32)0x2u)) {
                u64 t2 = (u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                u64 t3 = (u64)(t2 + 0x108ull);
                m5 = t3;
                goto tail1;
            }
        }
        m7 = 0.0f;
        goto tail2;
        tail1:;
        {
            u64 v6 = At<u64>((void*)m5, 0x18);
            u64 v7 = (u64)(s32)At<u32>((void*)m5, 0x10);
            u64 t4 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x1Cu);
            f32 v8 = At<f32>((void*)t4, -0x1C);
            m7 = v8;
        }
        tail2:;
        f32 v9 = self->mUnkA4;
        if (!(v9 < m7)) {
            goto tail0;
        } else {
            u64 t5 = (u64)(a1) + 0x6F02E0ull;
            u64 v10 = At<u64>((void*)t5, 0x0);
            f32 v11 = At<f32>((void*)v10, 0x4);
            u32 v12 = self->mUnk88;
            u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
            f32 t7 = v9 + v11;
            self->mUnkA4 = t7;
            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
            u64 v13 = At<u64>((void*)t9, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x10);
            Floats3f r0 = ((Floats3f (*)(u64, f32, f32))v15)(v13, t7, v9);
            f32 r1 = Fn_71004EB71C(v13, r0.f0, r0.f1, r0.f2);
            if (!(r1 > 0.015625f)) {
                return r1;
            } else {
                f32 r2 = Fn_7100763C78(a1);
                u64 v16 = self->mUnk30;
                u32 v17 = (u32)At<u8>((void*)v16, 0x216);
                v4f m19;
                if (v17 == 0) {
                    m19 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                } else {
                    f32 t10 = r2 + -1.0f;
                    f32 t11 = __builtin_fabsf(t10);
                    f32 v18 = G_71013BEEAC;
                    v4f m16;
                    if (!(t11 < v18)) {
                        f32 t12 = __builtin_fabsf(r2);
                        v4f m13;
                        if (t12 < v18) {
                            m13 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                        } else {
                            v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r2, vdupq_n_f32(0), 0), 0), t13, 0);
                            v4f t15 = vcombine_f32(vget_low_f32(vrecpeq_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vget_low_f32(vrecpsq_f32(t15, t14)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t16)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vget_low_f32(vrecpsq_f32(t17, t14)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t18)), vdup_n_f32(0));
                            m13 = t19;
                        }
                        m16 = m13;
                    } else {
                        m16 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                    }
                    m19 = m16;
                }
                u32 v19 = self->mUnkA8;
                v4f m28;
                f32 m25;
                if ((u32)(v19 + 0x2u) == 0) {
                    m28 = m19;
                    m25 = 1.0f;
                } else {
                    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m19), 0);
                    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m19), 1);
                    u64 m21;
                    if ((u32)(v19 + 0x1u) == 0) {
                        m21 = (u64)((u64)v16 + 0x190);
                    } else {
                        u64 v20 = At<u64>((void*)v16, 0x208);
                        u64 t20 = (u64)(s32)v19;
                        u64 t21 = (u64)(v20 + (u64)(s64)(s32)(u32)t20 * (u64)(s64)(s32)0x170u);
                        u64 t22 = (u64)(t21 + 0x108ull);
                        m21 = t22;
                    }
                    f32 v21 = self->mUnkA4;
                    f32 r3 = Fn_EvaluateCurveAt(m21, 0x0, v21);
                    u64 v22 = At<u64>(frame, 0x0);
                    u64 v23 = At<u64>(frame, 0x8);
                    m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23)));
                    m25 = r3;
                }
                u32 v24 = self->mUnk88;
                f32 t23 = vgetq_lane_f32(m28, 0) * m25;
                u64 t24 = (u64)((u64)v24 & 0x1FFFFull);
                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                u64 v25 = At<u64>((void*)t26, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x10);
                ((void (*)(u64, f32, f32, f32, f32))v27)(v25, m25, JUNK_S(1), JUNK_S(2), vgetq_lane_f32(m28, 0));
                u64 r5 = Fn_71004EB700(v25);
                return Fn_71004EB70C(r5, t23);
            }
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        return Fn_71004EB680(self, a1);
    }
}
