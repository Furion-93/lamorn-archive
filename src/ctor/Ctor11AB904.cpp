// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101803518[] __asm__("g_7101803518");
void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj11AB904 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
};

void Init11AB904(Obj11AB904* self);

// 0x71011AB904
void Init11AB904(Obj11AB904* self) {
    self->mUnk00 = G_7101803518;
    InlineBufRelease((u8*)self + 0x18);
    Fn_71003C29F0(self);
    HeapFreeNonNull(self);
}
