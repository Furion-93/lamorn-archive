// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF85634 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitF85634(ObjF85634* self, u64 a1);

// 0x7100F85634
void InitF85634(ObjF85634* self, u64 a1) {
    ReleaseRefAt((u8*)self + 0x40);
    ReleaseRefAt((u8*)self + 0x30);
    u64 v8 = self->mUnk20;
    u64 v9 = (u64)(s32)self->mUnk18;
    if ((u32)v9 != 0) {
        u64 t8 = (u64)(v8 + (v9 << 4));
        u64 l2 = v8;
        for (;;) {
            ReleaseRefAt((u8*)l2 + 0x8);
            if ((u64)((u64)l2 + 0x10) != t8) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
