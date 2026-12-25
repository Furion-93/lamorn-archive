// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1238278 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x48];
    u64 mUnk60;  // 0x60
};

void Init1238278(Obj1238278* self);

// 0x7101238278
void Init1238278(Obj1238278* self) {
    InlineBufRelease((u8*)self + 0x48);
    ReleaseBlockAt((u8*)self + 0x10);
    HeapFreeNonNull(self);
}
