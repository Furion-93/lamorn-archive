// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_b5_Dtor4C5F40(void*) __asm__("_ZN2b510Dtor4C5F40D1Ev");

struct Obj107E7A4 {
    u8 mPad0[0xE8];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
};

void Init107E7A4(Obj107E7A4* self, u64 a1);

// 0x710107E7A4
void Init107E7A4(Obj107E7A4* self, u64 a1) {
    ReleaseRefAt((u8*)self + 0x100);
    u64 v4 = self->mUnkF0;
    u64 v5 = (u64)(s32)self->mUnkE8;
    if ((u32)v5 != 0) {
        u64 t4 = (u64)(v4 + (v5 << 4));
        u64 l2 = v4;
        for (;;) {
            ReleaseRefAt((u8*)l2 + 0x8);
            if ((u64)((u64)l2 + 0x10) != t4) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    InlineBufRelease((u8*)self + 0xD8);
    Fn_b5_Dtor4C5F40((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
