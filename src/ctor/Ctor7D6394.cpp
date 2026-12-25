// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_71007D6464(void*, void*, f32, f32, f32) __asm__("Fn_71007D6464");

struct Obj7D6394 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    f32 mUnkD8;  // 0xD8
};

f32 Fn_71007D6394(Obj7D6394* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_71007D6394");

// 0x71007D6394
f32 Fn_71007D6394(Obj7D6394* self, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x104];
    u64 v0 = self->mUnk30;
    At<u32>(locC, 0x0) = 0x0;
    Fn_71007D6464((u8*)v0 + 0x30, (locC + 0x0), f0, f1, f2);
    u64 v1 = (u64)(s32)At<u32>(locC, 0x0);
    v4f m9;
    if ((u32)v1 == 0) {
        At<u64>(self, 0xD0) = 0x0;
        m9 = vsetq_lane_f32(3.4028234663852886e+38f, vdupq_n_f32(0), 0);
    } else {
        u64 t0 = (u64)(v1 << 3);
        f32 m0;
        f32 m1;
        f32 l0 = 0.0f;
        f32 l1 = 3.4028234663852886e+38f;
        u64 l2 = t0;
        u64 l3 = (u64)(u64)(locC + 0x8);
        for (;;) {
            f32 v2 = At<f32>((void*)l3, 0x0);
            f32 t1 = l1 - v2;
            f32 t2 = l0 - v2;
            f32 t3 = (t1 >= 0.0f) ? v2 : l1;
            f32 t4 = (t2 >= 0.0f) ? l0 : v2;
            u64 t5 = (u64)(l2 - 0x8ull);
            if (l2 != 0x8ull) {
                f32 nl0 = t4;
                f32 nl1 = t3;
                u64 nl2 = t5;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m0 = t4;
                m1 = t3;
                break;
            }
        }
        f32 t6 = __builtin_fabsf(m0 - m1);
        At<f32>(self, 0xD0) = m1;
        At<f32>(self, 0xD4) = m0;
        f32 v3 = G_71013BEEAC;
        v4f m5;
        if (t6 < v3) {
            m5 = vsetq_lane_f32(3.4028234663852886e+38f, vdupq_n_f32(0), 0);
        } else {
            f32 t7 = m0 - m1;
            v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
            v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
            m5 = t14;
        }
        m9 = m5;
    }
    self->mUnkD8 = vgetq_lane_f32(m9, 0);
    return vgetq_lane_f32(m9, 0);
}
