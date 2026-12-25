// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710129B53C(void*, void*) __asm__("Fn_710129B53C");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj129A9E8 {
    u8 mData[1];
};

Floats3f Init129A9E8(Obj129A9E8* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710129A9E8
Floats3f Init129A9E8(Obj129A9E8* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a3, 0x0);
    f32 v2 = At<f32>(a2, 0x8);
    At<u32>(loc4, 0x4) = 0x0;
    f32 v3 = At<f32>(a3, 0x8);
    f32 t0 = v0 - v1;
    At<f32>(loc4, 0x0) = t0;
    f32 t1 = v2 - v3;
    At<f32>(loc4, 0x8) = t1;
    f32 r0 = Fn_710129B53C((loc4 + 0x0), a1);
    u64 xj0_0 = JUNK_X(0);
    f32 m0;
    u64 m4;
    if (!(r0 == -1.0f)) {
        m0 = 0.0f;  // cold
        m4 = xj0_0;  // cold
    } else {
        f32 t2 = 1.0f - f0;
        f32 r1 = Fn_EvaluateCurveAt((u8*)self + 0x8, 0x0, t2);
        u64 xj1_0 = JUNK_X(0);
        m0 = r1;
        m4 = xj1_0;
    }
    f32 v4 = At<f32>(a1, 0x0);
    f32 v5 = At<f32>(a1, 0x4);
    f32 t4 = m0 * v4;
    f32 t3 = m0 * v5;
    f32 v6 = At<f32>(a1, 0x8);
    f32 t5 = m0 * v6;
    f32 t6 = v4 - t4;
    f32 t7 = v5 - t3;
    f32 t8 = v6 - t5;
    return {t6, t7, t8};
}
