// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj117ABB0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
};

void Init117ABB0(Obj117ABB0* self);

// 0x710117ABB0
void Init117ABB0(Obj117ABB0* self) {
    u64 v0 = self->mUnk58;
    if (v0 != 0) {
        HeapFree((void*)v0);  // cold
    }
    u64 v7 = self->mUnk48;
    if (v7 != 0) {
        HeapFree((void*)v7);  // cold
    }
    self->mUnk00 = G_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    HeapFreeSel(self);  // inline HeapFreeSel
}
