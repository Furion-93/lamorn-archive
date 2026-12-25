// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFECBA0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
};

void InitFECBA0(ObjFECBA0* self);

// 0x7100FECBA0
void InitFECBA0(ObjFECBA0* self) {
    InlineBufRelease((u8*)self + 0x38);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
