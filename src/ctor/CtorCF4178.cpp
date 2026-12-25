// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE71C[] __asm__("g_71013BE71C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_7101A67700[] __asm__("g_7101A67700") __attribute__((aligned(8)));
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjCF4178 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5B0];
    f32 mUnk5D8;  // 0x5D8
    f32 mUnk5DC;  // 0x5DC
    f32 mUnk5E0;  // 0x5E0
    u8 mUnk5E4;  // 0x5E4
};

void Fn_7100CF4178(ObjCF4178* self, u8* a1) __asm__("Fn_7100CF4178");

// 0x7100CF4178
void Fn_7100CF4178(ObjCF4178* self, u8* a1) {
    self->mUnk5E4 = 0x0;
    u64 v0 = At<u64>(G_71013BFAC4, 0);
    u32 v1 = At<u32>(G_71013BFAC4, 0x8);
    At<u32>(self, 0x5F0) = v1;
    At<u64>(self, 0x5E8) = v0;
    u32 v2 = At<u32>(G_7101A67700, 0);
    u32 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v2);
    if (!((u32)(r0 + 0x1u) == 0)) {
        u32 t0 = (u32)(r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v3 = At<u64>((void*)t2, 0x0);
        if (!(v3 == 0)) {
            u32 v4 = At<u32>((void*)v3, 0x18);
            if (!(v4 != r0)) {
                u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                u32 t3 = (u32)(v5 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v6 = At<u64>((void*)v3, 0x20);
                    if (!(v6 == 0)) {
                        u64 v7 = self->mUnk20;
                        u64 v8 = At<u64>((void*)v6, 0x38);
                        u64 v9 = At<u64>((void*)v7, 0x38);
                        f32 v10 = At<f32>((void*)v8, 0x3C);
                        f32 v11 = At<f32>((void*)v9, 0x3C);
                        f32 v12 = At<f32>((void*)v9, 0x44);
                        f32 t4 = v10 - v11;
                        f32 v13 = At<f32>((void*)v8, 0x44);
                        f32 t5 = v13 - v12;
                        f32 t6 = t4 * t4;
                        f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
                        f32 m0;
                        if (!(t7 > 0.0f)) {
                            m0 = 0.0f;
                        } else {
                            v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v14 = At<f64>(G_71013BF2E0, 0);
                            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
                            v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
                            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                            v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                            f32 t18 = t7 * vgetq_lane_f32(t17, 0);
                            m0 = t18;
                        }
                        f32 t19 = 1.0f / m0;
                        f32 t20 = t4 * t19;
                        f32 t21 = t19 * 0.0f;
                        f32 t22 = t5 * t19;
                        f32 t23 = t20 * 27.5f;
                        f32 t24 = t21 * 27.5f;
                        f32 t25 = t22 * 27.5f;
                        f32 v15 = At<f32>((void*)v8, 0x40);
                        u32 v16 = (u32)self->mUnk5E4;
                        f32 t26 = v10 + t23;
                        f32 t27 = v15 + t24;
                        f32 t28 = v13 + t25;
                        self->mUnk5D8 = t26;
                        self->mUnk5DC = t27;
                        self->mUnk5E0 = t28;
                        if (!(v16 != 0)) {
                            self->mUnk5E4 = 0x1;
                        }
                        f32 m3;
                        if (m0 <= 12.5f) {
                            f32 t29 = m0 / 10.0f;  // cold
                            f32 t30 = 1.0f - t29;  // cold
                            f32 t31 = (t30 >= 0.0f) ? 1.0f : t29;  // cold
                            m3 = t31;  // cold
                        } else {
                            f32 v17 = At<f32>(G_71013BE71C, 0);
                            f32 t32 = m0 / v17;
                            m3 = t32;
                        }
                        At<f32>(self, 0x5E8) = m3;
                        At<f32>(self, 0x5F0) = m3;
                        At<u32>(self, 0x5EC) = 0x3F800000;
                    }
                }
            }
        }
    }
}
