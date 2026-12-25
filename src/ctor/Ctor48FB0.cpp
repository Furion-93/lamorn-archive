// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_MaxAxisScale04A0D0(u64) __asm__("_Z18MaxAxisScale04A0D0PK8Matrix34");

struct Obj48FB0 {
    u64 mUnk00;  // 0x00
};

f32 Get48FB0(Obj48FB0* self, u64 a1);

// 0x7100048FB0
f32 Get48FB0(Obj48FB0* self, u64 a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x60);
    u64 r0 = ((u64 (*)(void*, u64))v1)(self, 0x25);
    f32 m0;
    u64 m4;
    if ((((u32)r0 >> 0) & 1) != 0) {
        m0 = 1.0f;  // cold
        m4 = r0;  // cold
    } else {
        f32 r1 = Fn_MaxAxisScale04A0D0(a1);
        u64 xj1_0 = JUNK_X(0);
        f32 t0 = r1 * r1;
        m0 = t0;
        m4 = xj1_0;
    }
    f32 t1 = __builtin_fmaxf(m0, 1.1920928955078125e-07f);
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t2, 0);
    v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    return vgetq_lane_f32(t8, 0);
}

