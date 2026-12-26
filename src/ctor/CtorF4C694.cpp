// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

void Fn_710059BA78(void*) __asm__("Fn_710059BA78");

struct ObjF4C694 {
    u8 mPad00[0x118];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
};

void InitF4C694(ObjF4C694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F4C694
void InitF4C694(ObjF4C694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk120;
    u64 v1 = (u64)(s32)self->mUnk118;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        do {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
    }
    InlineBufRelease((u8*)self + 0x108);
    Fn_710059BA78((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
