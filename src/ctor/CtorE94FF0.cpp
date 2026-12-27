// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100E950CC(void*, void*) __asm__("Fn_7100E950CC");

struct ObjE94FF0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Arg4_E94FF0 {
    f32 mUnk00;  // 0x00
};

Floats3f Fn_7100E94FF0(ObjE94FF0* self, u64 a1, u64 a2, u64 a3, Arg4_E94FF0* a4) __asm__("Fn_7100E94FF0");

// 0x7100E94FF0
[[gnu::cold]] Floats3f Fn_7100E94FF0(ObjE94FF0* self, u64 a1, u64 a2, u64 a3, Arg4_E94FF0* a4) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    At<void*>(loc10, 0) = self;
    At<u64>(loc10, 0x8) = a1;
    At<u64>(loc0, 0) = a2;
    At<u64>(loc0, 0x8) = a3;
    u64 r0 = Fn_7100E950CC(loc0, loc10);
    f32 m5;
    if ((u8*)a1 == (u8*)a3) {
        m5 = 0.0f;
    } else {
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = (u64)a4;
        u64 l2 = a1;
        for (;;) {
            f32 t0 = __builtin_elementwise_fma(At<f32>(l2, 0), At<f32>(l1, 0), l0);
            u64 t1 = (u64)(((u64)((u8*)l2 + 0x4) == (u64)((u8*)self + 0x18)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l2 + 0x4));
            u8* v0 = (u8*)self->mUnk20;
            if ((u8*)(u64)((u64)(((u8*)t1 == v0) ? 0 : t1)) != (u8*)a3) {
                l0 = t0;
                l1 = (u64)l1 + 0x4;
                l2 = (u64)((u64)(((u8*)t1 == v0) ? 0 : t1));
                continue;
            }
            m0 = t0;
            break;
        }
        m5 = m0;
    }
    f32 v3 = a4->mUnk00;
    f32 m18;
    if (r0 == 1) {
        m18 = v3;
    } else {
        f32 m15;
        f32 l3 = v3;
        f32* p = (f32*)a4 + 1;
        f32* e = (f32*)a4 + r0;
        do {
            l3 += *p;
        } while (++p != e);
        m15 = l3;
        m18 = m15;
    }
    v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m18, vdupq_n_f32(0), 0), 0), t7, 0);
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    return {(m5 * vgetq_lane_f32(t13, 0)), vgetq_lane_f32(t13, 0), vgetq_lane_f32(t12, 0)};
}
