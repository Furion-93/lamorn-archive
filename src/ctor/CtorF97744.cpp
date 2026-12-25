// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF97744 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x28];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
};

void InitF97744(ObjF97744* self);

// 0x7100F97744
void InitF97744(ObjF97744* self) {
    InlineBufRelease((u8*)self + 0x58);
    ReleaseBlockAt((u8*)self + 0x40);
    ReleaseBlockAt((u8*)self + 0x10);
    HeapFreeNonNull(self);
}
