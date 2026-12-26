// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjE7E820 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x2D4];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x38];
    u64 mUnk328;  // 0x328
    u32 mUnk330;  // 0x330
    u8 mPad334[0x5C];
    u8 mUnk390;  // 0x390
};

u64 Fn_7100E7E820(ObjE7E820* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E7E820");

// 0x7100E7E820
u64 Fn_7100E7E820(ObjE7E820* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (self->mUnk390 != 0) {
        if (!((s32)self->mUnk330 < (s32)1)) {
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)self + 0x338;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = 0;
            u64 l12 = (u64)self + 0x338;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                Floats4f r0 = ((Floats4f (*)(u64))VtableEntry(l12, 0))(l8);
                u64 v4 = (u64)(s32)self->mUnk330;
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v4) {
                    l0 = r0.f0;
                    l1 = r0.f1;
                    l2 = r0.f2;
                    l3 = r0.f3;
                    l8 = (u64)l12 + 0x28;
                    l9 = 0;
                    l11 = (u64)l11 + 0x1;
                    l12 = (u64)l12 + 0x28;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v5 = self->mUnk328;
    u64 m24;
    if (v5 == 0) {
        m24 = v5;
    } else {
        self->mUnk328 = 0;
        u64 r1 = (u64)((void* (*)(u64))VtableEntry(v5, 0x8))(v5);
        m24 = r1;
    }
    if (self->mUnk08 != 0) {
        u64 v9 = self->mUnk2E0;
        if (v9 != 0) {
            u64 v10 = self->mUnk2E8;
            u64 l18 = v9;
            for (;;) {
                u64 t0 = (u64)(((u64)((u64)l18 + 0xC) == (u64)((u64)self + 0x2DC)) ? (u64)((u64)self + 0xC) : (u64)((u64)l18 + 0xC));
                if (t0 == v10) {
                    break;
                }
                l18 = t0;
            }
        }
    }
    return m24;
}
