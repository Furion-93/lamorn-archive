// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ u64 j_; j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj7C88A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x28];
    u64 mUnkD0;  // 0xD0
};

Floats3f Fn_71007C88A0(Obj7C88A0* self, u64 a1, f32 f0, f32 f1) __asm__("Fn_71007C88A0");

// 0x71007C88A0
Floats3f Fn_71007C88A0(Obj7C88A0* self, u64 a1, f32 f0, f32 f1) {
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnkA0;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 m42;
    f32 m43;
    f32 m44;
    u64 m50;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 v3 = At<u64>((void*)v1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x40);
        u64 r0 = ((u64 (*)(u64))v4)(v1);
        u64 m1;
        u64 m0;
        f32 m2;
        f32 m3;
        f32 m4;
        u64 m6;
        if ((((u32)r0 >> 0) & 1) != 0) {
            u64 v5 = self->mUnkA0;  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);  // cold
            u64 v7 = At<u64>((void*)v6, 0x50);  // cold
            m1 = v7;  // cold
            m0 = v5;  // cold
            goto tail1;  // cold
        } else {
            goto tail0;
        }
        tail1:;
        {
            Floats3f r1 = ((Floats3f (*)(u64, u64, u64, f32, f32))m1)(m0, a1, v2, f0, f1);
            u64 xj1_0 = JUNK_X(0);
            m2 = r1.f0;
            m3 = r1.f1;
            m4 = r1.f2;
            m6 = xj1_0;
        }
        m42 = m2;
        m43 = m3;
        m44 = m4;
        m50 = m6;
        goto tail3;
    }
    tail0:;
    {
        u64 v8 = self->mUnkD0;  // cold
        f32 m25;  // cold
        f32 m26;  // cold
        f32 m27;  // cold
        u64 m33;  // cold
        if (v8 == 0) {  // cold
            m25 = 0.0f;  // cold
            m26 = 0.0f;  // cold
            m27 = 0.0f;  // cold
            m33 = v8;  // cold
        } else {  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x38);  // cold
            Floats3f r2 = ((Floats3f (*)(u64, u64, u64, f32, f32))v10)(v8, a1, v2, f0, f1);  // cold
            u64 xj2_0 = JUNK_X(0);  // cold
            m25 = r2.f0;  // cold
            m26 = r2.f1;  // cold
            m27 = r2.f2;  // cold
            m33 = xj2_0;  // cold
        }
        m42 = m25;  // cold
        m43 = m26;  // cold
        m44 = m27;  // cold
        m50 = m33;  // cold
    }
    tail3:;
    return {m42, m43, m44};
}
