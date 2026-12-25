// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180C5F8[] __asm__("g_710180C5F8");
void Fn_71006C1A1C(void*) __asm__("Fn_71006C1A1C");

struct Obj11FDAAC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x58];
    u64 mUnk60;  // 0x60
};

void Init11FDAAC(Obj11FDAAC* self);

// 0x71011FDAAC
void Init11FDAAC(Obj11FDAAC* self) {
    u64 v0 = self->mUnk60;
    self->mUnk00 = G_710180C5F8;
    if (v0 != 0) {
        HeapFree((void*)v0);  // count 400
    }
    Fn_71006C1A1C((u8*)self + 0x10);
    HeapFree(self);
}
