// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

u64 Fn_Init2A11D0(void*, void*) __asm__("_Z10Init2A11D0P9Obj2A11D0Ph");

struct ObjCA616C {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
};

Floats4f Fn_7100CA616C(ObjCA616C* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100CA616C");

// 0x7100CA616C
Floats4f Fn_7100CA616C(ObjCA616C* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v0 = self->mUnk60;
    u32 v1 = At<u32>((void*)v0, 0x0);
    f32 m13;
    f32 m14;
    f32 m15;
    f32 m16;
    u64 m21;
    if (v1 == 0) {
        m13 = 0.0f;  // cold
        m14 = 0.0f;  // cold
        m15 = 0.0f;  // cold
        m16 = f3;  // cold
        m21 = (u64)(u64)self;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x170);
        At<u64>(loc0, 0x0) = v0;
        At<u64>(loc0, 0x8) = 0x0;
        At<u64>(loc10, 0x0) = v0;
        At<u64>(loc10, 0x8) = v2;
        u64 r0 = Fn_Init2A11D0((loc0 + 0x0), (loc10 + 0x0));
        f32 v3 = At<f32>((void*)v2, 0x8);
        u64 t0 = (u64)((u64)((u64)v0 + 0x16C) - v2);
        f32 v4 = At<f32>((void*)v2, 0x0);
        f32 v5 = At<f32>((void*)v2, 0x4);
        u64 t1 = (u64)(((s64)t0 > (s64)0xCull) ? 0xCull : 0xFFFFFFFFFFFFFEA4ull);
        u64 t2 = (u64)(v2 + t1);
        u64 v6 = At<u64>((void*)v0, 0x178);
        f32 m6;
        f32 m7;
        f32 m8;
        if (t2 == v6) {
            m6 = v4;
            m7 = v5;
            m8 = v3;
        } else {
            f32 m0;
            f32 m1;
            f32 m2;
            f32 l0 = v4;
            f32 l1 = v5;
            f32 l2 = v3;
            u64 l3 = t2;
            for (;;) {
                f32 v7 = At<f32>((void*)l3, 0x0);
                f32 v8 = At<f32>((void*)l3, 0x4);
                f32 t3 = l1 + v8;
                f32 t4 = l0 + v7;
                f32 v9 = At<f32>((void*)l3, 0x8);
                u64 t5 = (u64)(((u64)((u64)l3 + 0xC) == (u64)((u64)v0 + 0x16C)) ? (u64)((u64)v0 + 0x4) : (u64)((u64)l3 + 0xC));
                f32 t6 = l2 + v9;
                if (t5 != v6) {
                    f32 nl0 = t4;
                    f32 nl1 = t3;
                    f32 nl2 = t6;
                    u64 nl3 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m0 = t4;
                    m1 = t3;
                    m2 = t6;
                    break;
                }
            }
            m6 = m0;
            m7 = m1;
            m8 = m2;
        }
        f32 t7 = (f32)(s64)r0;
        f32 t8 = 1.0f / t7;
        f32 t9 = t8 * m6;
        f32 t10 = t8 * m7;
        f32 t11 = t8 * m8;
        m13 = t9;
        m14 = t10;
        m15 = t11;
        m16 = t8;
        m21 = r0;
    }
    return {m13, m14, m15, m16};
}

