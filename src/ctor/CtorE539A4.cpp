// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3220[] __asm__("g_71017B3220");

struct ObjE539A4 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

f32 GetE539A4(ObjE539A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E539A4
f32 GetE539A4(ObjE539A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk20;
    f32 m13;
    u64 m14;
    if ((s32)v0 < (s32)0x2u) {
        m13 = 0.0f;  // cold
        m14 = (u64)(u64)self;  // cold
    } else {
        u64 v1 = self->mUnk28;
        f32 m4;
        u64 m5;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        f32 l8 = 0.0f;
        u64 l9 = (u64)(u64)self;
        u64 l10 = v1;
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v2 = (u32)At<u8>((void*)l10, 0x1);
            u32 t0 = (u32)((s32)(u32)(v2 << 25) >> 25);
            u64 t1 = (u64)(G_71017B3220) + ((u64)(s32)t0 << 3);
            u64 v3 = At<u64>((void*)t1, 0x0);
            Floats4f r0 = ((Floats4f (*)(u64, u64, u64))v3)(l10, a1, a2);
            u32 v4 = self->mUnk20;
            f32 t2 = l8 + r0.f0;
            u32 t3 = (u32)((u32)l11 + 0x1u);
            u32 t4 = (u32)(v4 - 0x1u);
            if ((s32)t3 < (s32)t4) {
                f32 nl0 = r0.f0;
                f32 nl1 = r0.f1;
                f32 nl2 = r0.f2;
                f32 nl3 = r0.f3;
                f32 nl8 = t2;
                u64 nl9 = 0x0;
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                u64 nl11 = (u64)t3;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m4 = t2;
                m5 = 0x0;
                break;
            }
        }
        m13 = m4;
        m14 = m5;
    }
    return m13;
}
