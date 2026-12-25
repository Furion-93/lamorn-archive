// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_71005C36A8(u64) __asm__("Fn_71005C36A8");
u64 Fn_FindEntity5C3900(u64, void*) __asm__("_Z16FindEntity5C3900RK8ParamSetP11EntityWorld");

struct Obj5C3640 {
    u8 mData[1];
};

Floats4f Fn_71005C3640(Obj5C3640* self) __asm__("Fn_71005C3640");

// 0x71005C3640
Floats4f Fn_71005C3640(Obj5C3640* self) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    f32 m17;
    f32 m16;
    f32 m9;
    f32 m10;
    u64 m18;
    if (v1 == 0) {
        m17 = 0.0f;  // cold
        m16 = 1.0f;  // cold
        m9 = 0.0f;  // cold
        m10 = 0.0f;  // cold
        m18 = v1;  // cold
    } else {
        u64 r0 = Fn_FindEntity5C3900(v1, self);
        f32 m5;
        f32 m4;
        f32 m1;
        f32 m2;
        u64 m6;
        if (r0 == 0) {
            m5 = 0.0f;
            m4 = 1.0f;
            m1 = 0.0f;
            m2 = 0.0f;
            m6 = r0;
        } else {
            Floats4f r1 = Fn_71005C36A8(r0);
            u64 xj1_0 = JUNK_X(0);
            m5 = r1.f0;
            m4 = r1.f3;
            m1 = r1.f1;
            m2 = r1.f2;
            m6 = xj1_0;
        }
        m17 = m5;
        m16 = m4;
        m9 = m1;
        m10 = m2;
        m18 = m6;
    }
    return {m17, m9, m10, m16};
}
