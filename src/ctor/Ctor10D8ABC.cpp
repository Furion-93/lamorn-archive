// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017EDCE0[] __asm__("g_71017EDCE0");
void DestroySharedArrays6BF484(void*) __asm__("_ZN18SharedArrays6BF484D2Ev");

struct Obj10D8ABC {
    void* mVtable;  // 0x00
    u8 mPad08[0xF8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x10];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
};

void Init10D8ABC(Obj10D8ABC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010D8ABC
[[gnu::cold]] void Init10D8ABC(Obj10D8ABC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk120;
    self->mVtable = Vtable_71017EDCE0;
    u64 v1 = (u64)(s32)self->mUnk118;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        do {
            ReleaseRefAt((u8*)l11 + 0x8);
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
    }
    InlineBufRelease((u8*)self + 0x108);
    ReleaseRefAt((u8*)self + 0x100);
    DestroySharedArrays6BF484((u8*)self + 0x48);
    HeapFreeNonNull(self);
}
