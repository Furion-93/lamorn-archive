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

extern u8 G_71017E5A28[] __asm__("g_71017E5A28");
void Fn_b5_Dtor4C5F40(void*) __asm__("_ZN2b510Dtor4C5F40D1Ev");

struct Obj107F4A0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x100];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
};

void Init107F4A0(Obj107F4A0* self, u64 a1);

// 0x710107F4A0
void Init107F4A0(Obj107F4A0* self, u64 a1) {
    self->mUnk00 = G_71017E5A28;
    ReleaseRefAt((u8*)self + 0x120);
    u64 v4 = self->mUnk110;
    u64 v5 = (u64)(s32)self->mUnk108;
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
    InlineBufRelease((u8*)self + 0xF8);
    Fn_b5_Dtor4C5F40((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
