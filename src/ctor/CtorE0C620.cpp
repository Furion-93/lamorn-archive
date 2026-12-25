// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f Fn_PerlinNoise3(u64, f32, f32, f32) __asm__("_Z12PerlinNoise3fffi");

struct ObjE0C620 {
    u8 mData[1];
};

f32 Fn_7100E0C620(ObjE0C620* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E0C620");

// 0x7100E0C620
f32 Fn_7100E0C620(ObjE0C620* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    f32 m12;
    u64 m15;
    if ((s32)(u32)(u64)(u64)self < (s32)0x1u) {
        m12 = 0.0f;
        m15 = (u64)(u64)self;
    } else {
        f32 m2;
        u64 m7;
        f32 l0 = f0;
        f32 l1 = 0.0f;
        f32 l2 = 1.0f;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        f32 l8 = f2;
        u64 l9 = (u64)(u64)self;
        u64 l10 = (u64)(u32)(u64)(u64)self;
        bool again;
#pragma nounroll
        do {
            f32 t0 = l8 * f0;
            f32 t1 = l8 * f1;
            Floats4f r0 = Fn_PerlinNoise3(0x100, t0, t1, 0.0f);
            f32 t2 = __builtin_elementwise_fma(r0.f0, l2, l1);
            f32 t3 = l8 + l8;
            u32 t4 = (u32)((u32)l10 - 0x1u);
            f32 t5 = l2 * f3;
            again = (u32)l10 != 0x1u;
            m2 = t2;
            m7 = 0x0;
            f32 nl0 = r0.f0;
            f32 nl1 = t2;
            f32 nl2 = t5;
            f32 nl3 = r0.f3;
            f32 nl8 = t3;
            u64 nl9 = 0x0;
            u64 nl10 = (u64)t4;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l8 = nl8;
            l9 = nl9;
            l10 = nl10;
        } while (again);
        m12 = m2;
        m15 = m7;
    }
    return m12;
}
