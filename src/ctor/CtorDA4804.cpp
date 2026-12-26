// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjDA4804 {
    u8 mPad00[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Fn_7100DA4804(ObjDA4804* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100DA4804");

// 0x7100DA4804
void Fn_7100DA4804(ObjDA4804* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk48;
    u64 m13;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk50;
        u64 m4;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = v1;
        u64 l11 = a2;
        u64 l12 = v0 << 3;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v2 = At<u64>(l10, 0);
            At<u64>(frame, 0x18) = l9;
            At<u64>(frame, 0x8) = l13;
            At<u64>(frame, 0x10) = l11;
            u64 v5 = At<u64>(frame, 0x10);
            u64 v6 = At<u64>(At<u64>(v2, 0), 0x50);
            Floats4f r0 = ((Floats4f (*)(u64, u64, u64, u64))v6)(v2, l9, v5, At<u64>(frame, 0x8));
            u64 v7 = At<u64>(frame, 0x18);
            u64 t1 = l12 - 8;
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x10);
            if (l12 != 8) {
                l0 = r0.f0;
                l1 = r0.f1;
                l2 = r0.f2;
                l3 = r0.f3;
                l8 = 0;
                l9 = v7;
                l10 = (u64)l10 + 0x8;
                l11 = v9;
                l12 = t1;
                l13 = v8;
                continue;
            }
            m4 = 0;
            break;
        }
        m13 = m4;
    } else {
        m13 = (u64)self;
    }
}
