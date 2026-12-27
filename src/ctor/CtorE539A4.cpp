// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71017B3220[] __asm__("g_71017B3220");

struct ObjE539A4 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

f32 GetE539A4(ObjE539A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E539A4
f32 GetE539A4(ObjE539A4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // hot 2
    u32 v0 = self->mUnk20;
    f32 m13;
    u64 m14;
    if ((s32)v0 < (s32)2) {
        m13 = 0.0f;
        m14 = (u64)self;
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
        u64 l9 = (u64)self;
        u64 l10 = v1;
        u64 l11 = 0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v2 = At<u8>(l10, 0x1);
            u32 t0 = (s32)(u32)(v2 << 25) >> 25;
            u64 t1 = (u64)(G_71017B3220) + ((u64)(s32)t0 << 3);
            Floats4f r0 = ((Floats4f (*)(u64, u64, u64))At<u64>(t1, 0))(l10, a1, a2);
            u32 v4 = self->mUnk20;
            f32 t2 = l8 + r0.f0;
            u32 t3 = (u32)l11 + 1;
            if ((s32)t3 < (s32)(v4 - 1)) {
                l0 = r0.f0;  // count 100
                l1 = r0.f1;  // count 100
                l2 = r0.f2;  // count 100
                l3 = r0.f3;  // count 100
                l8 = t2;  // count 100
                l9 = 0;  // count 100
                l10 = (u64)l10 + 0x8;  // count 100
                l11 = (u64)t3;  // count 100
                continue;  // count 100
            }
            m4 = t2;
            m5 = 0;
            break;
        }
        m13 = m4;
        m14 = m5;
    }
    return m13;
}
