// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF59400 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

void InitF59400(ObjF59400* self);

// 0x7100F59400
void InitF59400(ObjF59400* self) {
    ReleaseBlockAt((u8*)self + 0x48);
    InlineBufRelease((u8*)self + 0x20);
    HeapFreeNonNull(self);
}
