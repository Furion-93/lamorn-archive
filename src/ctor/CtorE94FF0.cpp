// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100E950CC(void*, void*) __asm__("Fn_7100E950CC");

struct ObjE94FF0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Fn_7100E94FF0(ObjE94FF0* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_7100E94FF0");

// 0x7100E94FF0
Floats3f Fn_7100E94FF0(ObjE94FF0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    At<void*>(loc10, 0x0) = self;
    At<u64>(loc10, 0x8) = a1;
    At<u64>(loc0, 0x0) = a2;
    At<u64>(loc0, 0x8) = a3;
    u64 r0 = Fn_7100E950CC((loc0 + 0x0), (loc10 + 0x0));
    f32 m5;
    if ((u8*)a1 == (u8*)a3) {
        m5 = 0.0f;
    } else {
        u64 v0 = self->mUnk20;
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = (u64)(u64)a4;
        u64 l2 = a1;
        for (;;) {  // warm
            f32 v1 = At<f32>((void*)l2, 0x0);  // warm 10
            f32 v2 = At<f32>((void*)l1, 0x0);  // warm 10
            f32 t0 = __builtin_elementwise_fma(v1, v2, l0);  // warm 10
            u64 t1 = (u64)(((u64)(u64)((u8*)l2 + 0x4) == (u64)(u64)((u8*)self + 0x18)) ? (u64)(u64)((u8*)self + 0x4) : (u64)(u64)((u8*)l2 + 0x4));  // warm 10
            u64 t2 = (u64)(((u8*)t1 == (u8*)v0) ? 0x0ull : t1);  // warm 10
            if ((u8*)t2 != (u8*)a3) {  // warm 10
                f32 nl0 = t0;  // warm 10
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // warm 10
                u64 nl2 = t2;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                m0 = t0;  // warm 10
                break;  // warm 10
            }
        }
        m5 = m0;
    }
    f32 v3 = At<f32>(a4, 0x0);
    f32 m18;
    if (r0 == 0x1ull) {
        m18 = v3;
    } else {
        u64 t3 = (u64)(r0 << 2);
        u64 t4 = (u64)(t3 - 0x4ull);
        f32 m15;
        f32 l3 = v3;
        u64 l4 = (u64)(u64)(u8*)a4 + 0x4;
        u64 l5 = t4;
        for (;;) {
            f32 v4 = At<f32>((void*)l4, 0x0);
            u64 t5 = (u64)(l5 - 0x4ull);
            f32 t6 = l3 + v4;
            if (l5 != 0x4ull) {
                f32 nl3 = t6;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                u64 nl5 = t5;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m15 = t6;
                break;
            }
        }
        m18 = m15;
    }
    v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m18, vdupq_n_f32(0), 0), 0), t7, 0);
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    f32 t14 = m5 * vgetq_lane_f32(t13, 0);
    return {t14, vgetq_lane_f32(t13, 0), vgetq_lane_f32(t12, 0)};
}
