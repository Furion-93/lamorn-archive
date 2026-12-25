// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_b5_Object323B10(void*) __asm__("_ZN2b512Object323B10D1Ev");

struct Obj133B9BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Init133B9BC(Obj133B9BC* self);

// 0x710133B9BC
void Init133B9BC(Obj133B9BC* self) {
    Fn_b5_Object323B10((u8*)self + 0x480);
    Fn_b5_Object323B10((u8*)self + 0x318);
    Fn_b5_Object323B10((u8*)self + 0x1B0);
    Fn_b5_Object323B10((u8*)self + 0x48);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
