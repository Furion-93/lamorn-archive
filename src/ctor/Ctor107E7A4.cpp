// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

void DestroyDtor4C5F40(void*) __asm__("_ZN2b510Dtor4C5F40D1Ev");

struct Obj107E7A4 {
    u8 mPad00[0xE8];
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
        u64 t4 = v4 + (v5 << 4);
        u64 l2 = v4;
        do {
            ReleaseRefAt((u8*)l2 + 0x8);
            l2 = (u64)l2 + 0x10;
        } while (l2 != t4);
    }
    InlineBufRelease((u8*)self + 0xD8);
    DestroyDtor4C5F40((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
