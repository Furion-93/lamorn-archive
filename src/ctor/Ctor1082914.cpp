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
extern u8 G_71017E6168[] __asm__("g_71017E6168");

struct Obj1082914 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x98];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x40];
    u64 mUnkF8;  // 0xF8
};

void Init1082914(Obj1082914* self);

// 0x7101082914
void Init1082914(Obj1082914* self) {
    u64 v0 = self->mUnkF8;
    self->mUnk00 = G_71017E6168;
    if (v0 != 0) {
        HeapFree((void*)v0);  // cold
    }
    u64 v7 = self->mUnkB0;
    if (v7 != 0) {
        HeapFree((void*)v7);  // cold
    }
    self->mUnk00 = G_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    HeapFreeSel(self);  // inline HeapFreeSel
}
