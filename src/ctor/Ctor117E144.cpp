// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

struct Obj117E144 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void Init117E144(Obj117E144* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117E144
void Init117E144(Obj117E144* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk50;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        do {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
    }
    InlineBufRelease((u8*)self + 0x40);
    ReleaseRefAtWarm1((u8*)self + 0x28);
    HeapFreeNonNull(self);
}
