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

extern u8 G_71017EDCB0[] __asm__("g_71017EDCB0");
void Fn_SharedArrays6BF484_D2Ev(void*) __asm__("_ZN18SharedArrays6BF484D2Ev");

struct Obj10D8938 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x108];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x10];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
};

void Init10D8938(Obj10D8938* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010D8938
void Init10D8938(Obj10D8938* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk130;
    self->mUnk00 = G_71017EDCB0;
    u64 v1 = (u64)(s32)self->mUnk128;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
    InlineBufRelease((u8*)self + 0x118);
    ReleaseRefAt((u8*)self + 0x110);
    Fn_SharedArrays6BF484_D2Ev((u8*)self + 0x58);
    HeapFreeNonNull(self);
}
