// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DC060[] __asm__("g_71017DC060");

struct Obj101DDD0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xB8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x58];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
};

void Init101DDD0(Obj101DDD0* self);

// 0x710101DDD0
void Init101DDD0(Obj101DDD0* self) {
    u64 v0 = self->mUnk140;
    self->mUnk00 = G_71017DC060;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (!(t4 == 0)) {  // warm 1
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((u64 (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk130;
    u64 m23;
    if (v7 != 0) {
        self->mUnk130 = 0x0;  // warm 1
        u64 t9 = (u64)HeapOwner((void*)v7);  // warm 1
        u64 m17;  // warm 1
        if (t9 == 0) {  // warm 1
            m17 = v7;
        } else {  // warm 1
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v7);
            u64 y1 = p1.y;
            m17 = y1;
        }
        m23 = m17;  // warm 1
    } else {
        m23 = v7;
    }
    ReleaseRefAtWarm1((u8*)self + 0xD0);
    u64 v18 = self->mUnkC0;
    u32 m33;
    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t15;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v19 = self->mUnkC0;  // cold
        u64 v20 = At<u64>((void*)v19, 0x0);  // cold
        u64 v21 = At<u64>((void*)v20, 0x8);  // cold
        ((void (*)(u64))v21)(v19);  // cold
        return;  // cold
    } else {
        return;
    }
}
