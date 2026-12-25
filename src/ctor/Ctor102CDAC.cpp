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
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");

struct Obj102CDAC {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0x10];
    f32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x20];
    u64 mUnkA0;  // 0xA0
};

f32 Init102CDAC(Obj102CDAC* self, u8* a1);

// 0x710102CDAC
f32 Init102CDAC(Obj102CDAC* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    new ((loc8 + 0x0)) Result(((Result (*)(void*))v1)(a1));
    f32 v2 = At<f32>(loc8, 0x8);
    f32 v3 = At<f32>(loc8, 0xC);
    f32 v4 = At<f32>(loc8, 0x14);
    f32 t0 = v4 - v2;
    f32 v5 = At<f32>(loc8, 0x0);
    f32 t1 = v3 - v5;
    u64 v6 = self->mUnk78;
    f32 t2 = (t0 < t1) ? t1 : t0;
    f32 v7 = self->mUnk70;
    f32 t3 = v7 * t2;
    At<f32>((void*)v6, 0xC) = t3;
    u64 v8 = self->mUnkA0;
    f32 m0;
    f32 m1;
    v4f m2;
    f32 m3;
    f32 m4;
    if (v8 == 0) {
        m0 = v2;
        m1 = v5;
        m2 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);
        m3 = v7;
        m4 = 0.0f;
    } else {
        f32 v9 = At<f32>(loc8, 0x14);
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v10 = At<f32>(loc8, 0xC);
        f32 v11 = G_71013BEF18;
        f32 t5 = v9 - v2;
        f32 t6 = v10 - v5;
        f32 t7 = __builtin_fmaxf(t5, v11);
        f32 t8 = __builtin_fmaxf(t6, v11);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        f32 t21 = v2 * vgetq_lane_f32(t19, 0);
        f32 t22 = -(vgetq_lane_f32(t19, 0));
        f32 t23 = -(vgetq_lane_f32(t20, 0) * v5);
        At<f32>((void*)v8, 0x10) = vgetq_lane_f32(t20, 0);
        At<f32>((void*)v8, 0x14) = t22;
        f32 t24 = t21 + 1.0f;
        At<f32>((void*)v8, 0x18) = t23;
        At<f32>((void*)v8, 0x1C) = t24;
        m0 = t24;
        m1 = t23;
        m2 = t20;
        m3 = 1.0f;
        m4 = t22;
    }
    u64 v12 = At<u64>(a1, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    u64 r1 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v13)(a1, m0, m1, vgetq_lane_f32(m2, 0), m3, m4, JUNK_S(5), JUNK_S(6), JUNK_S(7));
    f32 v14 = At<f32>((void*)r1, 0xC);
    f32 v15 = At<f32>((void*)r1, 0x10);
    u32 v16 = At<u32>(G_71013BFA94, 0x8);
    u64 v17 = At<u64>(G_71013BFA94, 0);
    f32 t25 = __builtin_elementwise_fma(v14, 0.0f, -(v15));
    f32 v18 = At<f32>((void*)r1, 0x14);
    self->mUnk58 = v16;
    self->mUnk50 = v17;
    f32 t26 = __builtin_elementwise_fma(v18, 0.0f, t25);
    self->mUnk5C = t26;
    return t26;
}
