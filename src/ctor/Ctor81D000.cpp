// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE870 __asm__("g_71013BE870");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_7100030DE0(u64, void*, f32) __asm__("Fn_7100030DE0") NOCAPTURE;
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550") NOCAPTURE;
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0") NOCAPTURE;
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880") NOCAPTURE;
f32 Fn_Box81D200_Volume(void*) __asm__("_ZNK9Box81D2006VolumeEv") NOCAPTURE;

struct Obj81D000 {
    u64 mUnk00;  // 0x00
};

f32 Fn_710081D000(Obj81D000* self, u8* a1) __asm__("Fn_710081D000");

// 0x710081D000
f32 Fn_710081D000(Obj81D000* self, u8* a1) {
    alignas(4) u8 loc4[0x3C];
    u64 v0 = self->mUnk00;
    f32 m36;
    f32 m46;
    u64 m37;
    u64 m55;
    if (v0 == 0) {
        m36 = 0.0f;
        m37 = v0;
        goto tail0;
    }
    {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r0 = ((u64 (*)(u64))v2)(v0);
        f32 m17;
        f32 m24;
        u64 m20;
        if (!((u32)r0 != 0x6EDE23E6u)) {
            u64 v22 = self->mUnk00;
            f32 v23 = At<f32>(a1, 0x30);
            f32 v24 = At<f32>(a1, 0x3C);
            f32 v25 = At<f32>((void*)v22, 0x24);
            f32 t32 = __builtin_elementwise_fma(v25, v23, v24);
            f32 v26 = G_71013BE870;
            f32 t33 = t32 * v26;
            f32 t34 = t32 * t33;
            f32 t35 = t32 * t34;
            m17 = t35;
            m20 = r0;
            goto tail1;
        }
        {
            if ((s32)(u32)r0 <= (s32)0x6C7E0ADu) {
                f32 m8;
                u64 m9;
                if ((u32)r0 != 0xCEF3FCF1u) {
                    f32 m0;
                    u64 m1;
                    if ((u32)r0 != 0x80DA4F71u) {
                        m0 = 0.0f;
                        m1 = r0;
                    } else {
                        u64 v3 = self->mUnk00;
                        new ((loc4 + 0x0)) Result(Fn_7100030DE0(v3, a1, JUNK_S(0)));
                        f32 r2 = Fn_Box81D200_Volume((loc4 + 0x0));
                        u64 xj2_0 = JUNK_X(0);
                        m0 = r2;
                        m1 = xj2_0;
                    }
                    m8 = m0;
                    m9 = m1;
                } else {
                    u64 v4 = self->mUnk00;
                    new ((loc4 + 0x0)) Result(Fn_7100031880(v4, a1));
                    f32 v5 = At<f32>(loc4, 0x30);
                    f32 v6 = At<f32>(loc4, 0x34);
                    f32 t0 = v6 + v6;
                    f32 v7 = At<f32>(loc4, 0x38);
                    f32 t1 = v5 + v5;
                    f32 t2 = t1 * t0;
                    f32 t3 = v7 + v7;
                    f32 t4 = t2 * t3;
                    m8 = t4;
                    m9 = 0x0;
                }
                m36 = m8;
                m37 = m9;
                goto tail0;
            }
            if (!((u32)r0 != 0x6C7E0AEu)) {
                u64 v19 = self->mUnk00;
                new ((loc4 + 0x0)) Result(Fn_7100031550(v19, a1));
                f32 v20 = At<f32>(loc4, 0x18);
                f32 v21 = At<f32>(loc4, 0x1C);
                f32 t29 = v20 + v20;
                [[gnu::nodebug]] f32 t30 = t29 * v21;
                f32 t31 = v21 * t30;
                m17 = t31;
                m20 = 0x0;
                goto tail1;
            }
            if ((u32)r0 != 0x32FA4C2Du) {
                m36 = 0.0f;
                m37 = r0;
                goto tail0;
            }
            u64 v8 = self->mUnk00;
            new ((loc4 + 0x0)) Result(Fn_71000316D0(v8, a1));
            f32 v9 = At<f32>(loc4, 0x14);
            f32 v10 = At<f32>(loc4, 0x18);
            f32 v11 = G_71013BE870;
            f32 t5 = v10 * v11;
            f32 v12 = At<f32>(loc4, 0x8);
            f32 v13 = At<f32>(loc4, 0xC);
            f32 t6 = v12 - v9;
            f32 t7 = v10 * t5;
            f32 t8 = v10 * t7;
            f32 v14 = At<f32>(loc4, 0x0);
            f32 v15 = At<f32>(loc4, 0x4);
            f32 t9 = v14 - v13;
            f32 v16 = At<f32>(loc4, 0x10);
            f32 t10 = v15 - v16;
            f32 t11 = t9 * t9;
            f32 v17 = G_71013BED30;
            f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
            f32 t13 = t8 * v17;
            f32 t14 = __builtin_elementwise_fma(t6, t6, t12);
            f32 m12;
            if (!(t14 > 0.0f)) {
                m12 = 0.0f;
            } else {
                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v18 = G_71013BF2E0;
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                m12 = t25;
            }
            f32 t26 = v10 * m12;
            f32 t27 = v10 * t26;
            f32 t28 = __builtin_elementwise_fma(t27, v17, t13);
            m24 = t28;
            goto tail2;
        }
        tail1:;
        {
            f32 v27 = G_71013BED30;
            f32 t36 = m17 * v27;
            m36 = t36;
            m37 = m20;
            goto tail0;
        }
        tail2:;
        m46 = m24;
        m55 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        m46 = m36;
        m55 = m37;
    }
    tail3:;
    return m46;
}
