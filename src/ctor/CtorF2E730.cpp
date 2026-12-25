// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF2E730 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void InitF2E730(ObjF2E730* self);

// 0x7100F2E730
void InitF2E730(ObjF2E730* self) {
    InlineBufRelease((u8*)self + 0x30);
    ReleaseBlockAt((u8*)self + 0x20);
    HeapFreeNonNull(self);
}
