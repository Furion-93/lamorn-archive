// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF2BD5C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x20];
    u64 mUnk68;  // 0x68
};

void InitF2BD5C(ObjF2BD5C* self);

// 0x7100F2BD5C
void InitF2BD5C(ObjF2BD5C* self) {
    InlineBufRelease((u8*)self + 0x50);
    ReleaseBlockAt((u8*)self + 0x40);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
