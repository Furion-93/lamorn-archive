// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_71007D6464(void*, void*, f32, f32, f32) __asm__("Fn_71007D6464");

struct Obj7D6394 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u64 mUnkD0;  // 0xD0
    f32 mUnkD8;  // 0xD8
};

f32 Fn_71007D6394(Obj7D6394* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_71007D6394");

// 0x71007D6394
[[gnu::cold]] f32 Fn_71007D6394(Obj7D6394* self, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x104];
    u8* v0 = (u8*)self->mUnk30;
    At<u32>(locC, 0) = 0;
    Fn_71007D6464(v0 + 0x30, (locC + 0), f0, f1, f2);
    u64 v1 = (u64)(s32)At<u32>(locC, 0);
    f32 m9;
    if ((u32)v1 == 0) {
        asm("");  // cold
        self->mUnkD0 = 0;  // cold
        m9 = 3.4028234663852886e+38f;  // cold
    } else {
        u64 t0 = (u64)(v1 << 3);
        f32 m0;
        f32 m1;
        f32 l0 = 0.0f;
        f32 l1 = 3.4028234663852886e+38f;
        u64 l2 = t0;
        u8* l3 = locC + 0x8;
        for (; l2 != 0; l2 -= 8) {
            asm("" : "+r"(l2));
            f32 v2 = At<f32>(l3, 0);
            f32 t3 = ((l1 - v2) >= 0.0f) ? v2 : l1;
            f32 t4 = ((l0 - v2) >= 0.0f) ? l0 : v2;
            l0 = t4;
            l1 = t3;
            l3 = l3 + 0x8;
        }
        m0 = l0;
        m1 = l1;
        f32 t6 = __builtin_fabsf(m0 - m1);
        At<f32>(self, 0xD0) = m1;
        At<f32>(self, 0xD4) = m0;
        f32 m5;
        if (t6 < G_71013BEEAC) {
            asm("");  // cold
            m5 = 3.4028234663852886e+38f;  // cold
        } else {
            asm("");  // warm 1
            v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0 - m1, vdupq_n_f32(0), 0), 0), t8, 0);  // warm 1
            v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
            v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));  // warm 1
            v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
            m5 = vgetq_lane_f32(vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0)), 0);  // warm 1
        }
        m9 = m5;
    }
    self->mUnkD8 = m9;
    return m9;
}
