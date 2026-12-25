// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BA578[] __asm__("g_71017BA578");
void Fn_TableOwnerUnkF0_D1Ev(void*) __asm__("_ZN15TableOwnerUnkF0D1Ev");

struct ObjEAA0B8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitEAA0B8(ObjEAA0B8* self);

// 0x7100EAA0B8
void InitEAA0B8(ObjEAA0B8* self) {
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017BA578;
    if (v0 != 0) {
        HeapFree((void*)v0);  // cold
    }
    u64 v7 = self->mUnk20;
    if (v7 != 0) {
        HeapFree((void*)v7);  // cold
    }
    Fn_TableOwnerUnkF0_D1Ev((u8*)self + 0x8);
    HeapFreeSel(self);  // inline HeapFreeSel
}
