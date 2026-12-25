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


struct Obj101971C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

Floats3f Fn_710101971C(Obj101971C* self, u64 a1) __asm__("Fn_710101971C");

// 0x710101971C
Floats3f Fn_710101971C(Obj101971C* self, u64 a1) {
    f32 m2;
    f32 m1;
    u64 v0 = self->mUnk40;
    f32 m0;
    u64 m8;
    if (v0 == 0) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m2 = 0.0f;  // cold
        m8 = v0;  // cold
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x18);
        ((void (*)(u64, u64, void*))v4)(v0, v2, (u8*)v2 + 0x30);
        u64 v5 = self->mUnk40;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x38);
        Floats3f r1 = ((Floats3f (*)(u64, u64))v7)(v5, a1);
        u64 xj1_0 = JUNK_X(0);
        m0 = r1.f0;
        m1 = r1.f1;
        m2 = r1.f2;
        m8 = xj1_0;
    }
    return {m0, m1, m2};
}
