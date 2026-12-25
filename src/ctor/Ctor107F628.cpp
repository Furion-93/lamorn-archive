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

extern u8 G_71017E5A58[] __asm__("g_71017E5A58");
void Fn_b5_Dtor4C5F40(void*) __asm__("_ZN2b510Dtor4C5F40D1Ev");

struct Obj107F628 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xF0];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
};

void Init107F628(Obj107F628* self, u64 a1);

// 0x710107F628
void Init107F628(Obj107F628* self, u64 a1) {
    self->mUnk00 = G_71017E5A58;
    ReleaseRefAt((u8*)self + 0x110);
    u64 v4 = self->mUnk100;
    u64 v5 = (u64)(s32)self->mUnkF8;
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
    InlineBufRelease((u8*)self + 0xE8);
    Fn_b5_Dtor4C5F40((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
