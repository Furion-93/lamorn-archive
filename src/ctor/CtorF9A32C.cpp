// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_ArenaElement_D1Ev(u64) __asm__("_ZN12ArenaElementD1Ev");

struct ObjF9A32C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitF9A32C(ObjF9A32C* self, f32 f0);

// 0x7100F9A32C
void InitF9A32C(ObjF9A32C* self, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x2C0u);
    u8* e3 = (u8*)((u64)((u8*)v0 + (t0)));
    if ((u8*)v0 != e3) {
        u8* l2 = (u8*)(v0);
        for (;;) {
            u8* nl2 = l2 + 0x2C0;
            Fn_ArenaElement_D1Ev((u64)l2);
            if (nl2 != e3) {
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
