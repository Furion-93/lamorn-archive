// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F8AC8[] __asm__("g_71017F8AC8");
f32 Fn_7100713AFC(u64) __asm__("Fn_7100713AFC");

struct Obj114E9C8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x48];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x30];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
};

void Init114E9C8(Obj114E9C8* self, f32 f0);

// 0x710114E9C8
void Init114E9C8(Obj114E9C8* self, f32 f0) {
    u64 v0 = self->mUnk90;
    self->mUnk00 = G_71017F8AC8;
    u64 v1 = (u64)(s32)self->mUnk88;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 << 5);  // warm 1
        u64 l2 = v0;  // warm 1
        u64 l3 = t0;  // warm 1
        for (;;) {  // warm 1
            Fn_7100713AFC(l2);
            u64 t1 = (u64)(l3 - 0x20ull);
            if (l3 != 0x20ull) {
                u64 nl2 = (u64)((u64)l2 + 0x20);
                u64 nl3 = t1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    } else {
    }
    InlineBufRelease((u8*)self + 0x78);
    u64 v10 = self->mUnk50;
    if (v10 != 0) {
        u32 m34;
        u32 t7 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m34 = (u32)(t7 != 0x1u);
        if (!(m34 != 0)) {
            u64 v11 = self->mUnk50;  // warm 300
            if (!(v11 == 0)) {  // warm 300
                HeapFree((void*)v11);
            }
        }
    }
    HeapFreeNonNull(self);
}
