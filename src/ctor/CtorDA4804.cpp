// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDA4804 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Fn_7100DA4804(ObjDA4804* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100DA4804");

// 0x7100DA4804
void Fn_7100DA4804(ObjDA4804* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk48;
    u64 m13;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk50;
        u64 t0 = (u64)(v0 << 3);
        u64 m4;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = v1;
        u64 l11 = a2;
        u64 l12 = t0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x0);
            At<u64>(frame, 0x18) = l9;
            At<u64>(frame, 0x8) = l13;
            At<u64>(frame, 0x10) = l11;
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>(frame, 0x8);
            u64 v5 = At<u64>(frame, 0x10);
            u64 v6 = At<u64>((void*)v3, 0x50);
            Floats4f r0 = ((Floats4f (*)(u64, u64, u64, u64))v6)(v2, l9, v5, v4);
            u64 v7 = At<u64>(frame, 0x18);
            u64 t1 = (u64)(l12 - 0x8ull);
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x10);
            if (l12 != 0x8ull) {
                f32 nl0 = r0.f0;
                f32 nl1 = r0.f1;
                f32 nl2 = r0.f2;
                f32 nl3 = r0.f3;
                u64 nl8 = 0x0;
                u64 nl9 = v7;
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                u64 nl11 = v9;
                u64 nl12 = t1;
                u64 nl13 = v8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        m13 = m4;
    } else {
        m13 = (u64)(u64)self;
    }
}
