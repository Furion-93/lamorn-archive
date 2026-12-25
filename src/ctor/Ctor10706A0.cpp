// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj10706A0 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u64 mUnk68;  // 0x68
};

void Init10706A0(Obj10706A0* self);

// 0x71010706A0
void Init10706A0(Obj10706A0* self) {
    InlineBufRelease((u8*)self + 0x50);
    InlineBufRelease((u8*)self + 0x20);
    HeapFreeNonNull(self);
}
