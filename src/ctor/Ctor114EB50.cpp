// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F8AF8[] __asm__("g_71017F8AF8");
f32 Fn_7100713AFC(u64) __asm__("Fn_7100713AFC");

struct Obj114EB50 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
};

void Init114EB50(Obj114EB50* self, f32 f0);

// 0x710114EB50
void Init114EB50(Obj114EB50* self, f32 f0) {
    u64 v0 = self->mUnk80;
    self->mUnk00 = G_71017F8AF8;
    u64 v1 = (u64)(s32)self->mUnk78;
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
    InlineBufRelease((u8*)self + 0x68);
    u64 v10 = self->mUnk40;
    if (v10 != 0) {
        u32 m34;
        u32 t7 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m34 = (u32)(t7 != 0x1u);
        if (!(m34 != 0)) {
            u64 v11 = self->mUnk40;  // warm 300
            if (!(v11 == 0)) {  // warm 300
                HeapFree((void*)v11);
            }
        }
    }
    HeapFreeNonNull(self);
}
