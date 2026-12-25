// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj110A974 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

void Init110A974(Obj110A974* self);

// 0x710110A974
void Init110A974(Obj110A974* self) {
    ReleaseBlockAt((u8*)self + 0x40);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
