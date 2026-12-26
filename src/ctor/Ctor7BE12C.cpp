// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

extern u8 G_71013BEA40[] __asm__("g_71013BEA40") __attribute__((aligned(8)));
extern u8 G_71013BEC7C[] __asm__("g_71013BEC7C") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats2f Fn_71003832C8(void*, u64) __asm__("Fn_71003832C8");
u64 Fn_71007360CC(void*, u64) __asm__("Fn_71007360CC");
u64 Init85E010(u64, void*) __asm__("_Z10Init85E010P9Obj85E010Ph");

struct Obj7BE12C;

u32 Init7BE12C(Obj7BE12C* self, u64 a1);

// 0x71007BE12C
u32 Init7BE12C(Obj7BE12C* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    Floats2f r0 = Fn_71003832C8(self, a1);
    f32 t1 = __builtin_elementwise_fma(r0.f1, r0.f1, r0.f0 * r0.f0);
    f32 m3;
    if (!(t1 > 0.0f)) {
        m3 = 0.0f;  // cold
    } else {
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v0 = At<f64>(kRsqrtMin, 0);
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t2, 0);
        v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(t3, vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrsqrte_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t9)), vdup_n_f32(0));
        m3 = t1 * vgetq_lane_f32(vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0)), 0);
    }
    u64 r1 = Fn_71007360CC(self, a1);
    f32 v1 = At<f32>(r1, 0);
    f32 v2 = At<f32>(r1, 0x8);
    At<u32>(loc4, 0x4) = 0;
    At<f32>(loc4, 0) = v1 * 11.0f;
    f32 t14 = v2 * 11.0f;
    At<f32>(loc4, 0x8) = t14;
    u64 r2 = Init85E010(a1, loc4);
    f32 v3 = At<f32>(G_71013BEA40, 0);
    u32 m8;
    u32 m7;
    if (m3 < v3) {
        m8 = 0x1D;
        m7 = 0x11;
    } else {
        f32 v4 = At<f32>(G_71013BEC7C, 0);
        u32 m5;
        u32 m4;
        if (!(m3 < v4)) {
            m5 = 0x1E;  // cold
            m4 = 0x12;  // cold
        } else {
            m5 = 0x1D;
            m4 = 0x11;
        }
        m8 = m5;
        m7 = m4;
    }
    u32 t15 = (u32)(((u32)((u32)r2 & 1) != 0) ? m8 : m7);
    return t15;
}
