// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats4f Fn_71002CF13C(void*, f32, f32, f32, f32) __asm__("Fn_71002CF13C");
Floats3f Fn_QuatLogB376D8(void*) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");

struct Obj2CF0C4 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x28];
    f32 mUnk50;  // 0x50
};

Floats4f Fn_71002CF0C4(Obj2CF0C4* self) __asm__("Fn_71002CF0C4");

// 0x71002CF0C4
Floats4f Fn_71002CF0C4(Obj2CF0C4* self) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnk50;
    f32 t0 = v0 + -1.0f;
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    f32 t1 = __builtin_fabsf(t0);
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    u64 m8;
    if (!(t1 < v1)) {
        Floats3f r0 = Fn_QuatLogB376D8((u8*)self + 0x18);  // cold
        f32 v2 = self->mUnk50;  // cold
        f32 t2 = v2 * r0.f0;  // cold
        f32 t3 = v2 * r0.f1;  // cold
        At<f32>(loc4, 0x0) = t2;  // cold
        At<f32>(loc4, 0x4) = t3;  // cold
        f32 t4 = v2 * r0.f2;  // cold
        At<f32>(loc4, 0x8) = t4;  // cold
        Floats4f r1 = Fn_71002CF13C((loc4 + 0x0), t4, t3, r0.f2, v2);  // cold
        u64 xj1_0 = JUNK_X(0);  // cold
        m0 = r1.f0;  // cold
        m1 = r1.f1;  // cold
        m2 = r1.f2;  // cold
        m3 = r1.f3;  // cold
        m8 = xj1_0;  // cold
    } else {
        f32 v3 = self->mUnk18;
        f32 v4 = self->mUnk1C;
        f32 v5 = self->mUnk20;
        f32 v6 = self->mUnk24;
        m0 = v3;
        m1 = v4;
        m2 = v5;
        m3 = v6;
        m8 = (u64)(u64)self;
    }
    return {m0, m1, m2, m3};
}

