// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f PerlinNoise3(u64, f32, f32, f32) __asm__("_Z12PerlinNoise3fffi");

struct ObjE0C6A8;

f32 Fn_7100E0C6A8(ObjE0C6A8* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_7100E0C6A8");

// 0x7100E0C6A8
f32 Fn_7100E0C6A8(ObjE0C6A8* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    f32 m12;
    u64 m15;
    if ((s32)(u32)(u64)self < (s32)1) {
        m12 = 0.0f;
        m15 = (u64)self;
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
        u64 l9 = (u64)self;
        u64 l10 = (u64)(u32)(u64)self;
        bool again;
#pragma nounroll
        do {
            Floats4f r0 = PerlinNoise3(0x100, 0.0f, l8 * f0, l8 * f1);
            f32 t2 = __builtin_elementwise_fma(r0.f0, l2, l1);
            f32 t3 = l8 + l8;
            again = (u32)l10 != 1;
            m2 = t2;
            m7 = 0;
            l0 = r0.f0;
            l1 = t2;
            l2 = l2 * f3;
            l3 = r0.f3;
            l8 = t3;
            l9 = 0;
            l10 = (u32)l10 - 1;
        } while (again);
        m12 = m2;
        m15 = m7;
    }
    return m12;
}
