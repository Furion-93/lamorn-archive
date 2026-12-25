// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE7E820 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x2D4];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x38];
    u64 mUnk328;  // 0x328
    u32 mUnk330;  // 0x330
    u8 mPad334[0x5C];
    u8 mUnk390;  // 0x390
};

u64 Fn_7100E7E820(ObjE7E820* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E7E820");

// 0x7100E7E820
u64 Fn_7100E7E820(ObjE7E820* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk390;
    if (!(v0 == 0)) {
        u32 v1 = self->mUnk330;
        if (!((s32)v1 < (s32)0x1u)) {
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)((u64)self + 0x338);
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = 0x0;
            u64 l12 = (u64)((u64)self + 0x338);
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u64 v2 = At<u64>((void*)l12, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x0);
                Floats4f r0 = ((Floats4f (*)(u64))v3)(l8);
                u64 v4 = (u64)(s32)self->mUnk330;
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v4) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    f32 nl3 = r0.f3;
                    u64 nl8 = (u64)((u64)l12 + 0x28);
                    u64 nl9 = 0x0;
                    u64 nl11 = (u64)((u64)l11 + 0x1);
                    u64 nl12 = (u64)((u64)l12 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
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
        self->mUnk328 = 0x0;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        u64 r1 = (u64)((void* (*)(u64))v7)(v5);
        m24 = r1;
    }
    u32 v8 = self->mUnk08;
    if (!(v8 == 0)) {
        u64 v9 = self->mUnk2E0;
        if (!(v9 == 0)) {
            u64 v10 = self->mUnk2E8;
            u64 l18 = v9;
            for (;;) {
                u64 t0 = (u64)(((u64)((u64)l18 + 0xC) == (u64)((u64)self + 0x2DC)) ? (u64)((u64)self + 0xC) : (u64)((u64)l18 + 0xC));
                if (t0 != v10) {
                    l18 = t0;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return m24;
}
