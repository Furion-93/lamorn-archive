// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct ObjF85634 {
    u8 mPad00[0x18];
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
[[gnu::cold]] void InitF85634(ObjF85634* self, u64 a1) {
    ReleaseRefAt((u8*)self + 0x40);
    ReleaseRefAt((u8*)self + 0x30);
    u64 v8 = self->mUnk20;
    asm("" : "+r"(v8));
    u64 v9 = (u64)(s32)self->mUnk18;
    if ((u32)v9 != 0) {
        u64 t8 = v8 + (v9 << 4);
        u64 l2 = v8;
        do {
            ReleaseRefAt((u8*)l2 + 0x8);
            l2 = (u64)l2 + 0x10;
        } while (l2 != t8);
    }
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
