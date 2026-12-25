// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1169628 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

void Init1169628(Obj1169628* self);

// 0x7101169628
void Init1169628(Obj1169628* self) {
    InlineBufRelease((u8*)self + 0x28);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
