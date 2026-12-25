// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100713AFC(u64) __asm__("Fn_7100713AFC");

struct Obj114CE34 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x30];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

void Init114CE34(Obj114CE34* self, f32 f0);

// 0x710114CE34
void Init114CE34(Obj114CE34* self, f32 f0) {
    u64 v0 = self->mUnk70;
    u64 v1 = (u64)(s32)self->mUnk68;
    u64 t0 = (u64)(v1 << 5);
    u8* e3 = (u8*)((u64)((u8*)v0 + (t0)));
    if ((u8*)v0 != e3) {
        u8* l2 = (u8*)(v0);
        for (;;) {
            Fn_7100713AFC((u64)l2);
            u8* nl2 = l2 + 0x20;
            if (nl2 != e3) {
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    } else {
    }
    InlineBufRelease((u8*)self + 0x58);
    ReleaseBlockAt((u8*)self + 0x30);
    HeapFreeNonNull(self);
}
