// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "util/Opaque.h"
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

extern u8 G_7101801F80[] __asm__("g_7101801F80");

struct Obj119CE68 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Init119CE68(Obj119CE68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710119CE68
void Init119CE68(Obj119CE68* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_7101801F80;
    u64 v1 = (u64)(s32)self->mUnk28;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAt((u8*)l11 + 0x20);
            ReleaseBlockAt((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x30) == t0) {
                break;
            } else {
                u64 nl11 = Opaque((u64)((u64)l11 + 0x30));
                l11 = nl11;
                continue;
            }
        }
    }
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
