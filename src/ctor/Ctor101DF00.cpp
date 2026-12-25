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
u64 Fn_71000FBF14(void*) __asm__("Fn_71000FBF14");

struct Obj101DF00 {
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

void Init101DF00(Obj101DF00* self);

// 0x710101DF00
void Init101DF00(Obj101DF00* self) {
    u64 v0 = self->mUnk140;
    self->mUnk00 = G_71017DC060;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        if (!(t4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk130;
    u64 m23;
    if (v7 != 0) {
        self->mUnk130 = 0x0;  // cold
        u64 t9 = (u64)HeapOwner((void*)v7);  // cold
        u64 m17;  // cold
        if (t9 == 0) {  // cold
            m17 = v7;
        } else {  // cold
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v7);
            u64 y1 = p1.y;
            m17 = y1;
        }
        m23 = m17;  // cold
    } else {
        m23 = v7;
    }
    u64 v14 = self->mUnkD0;
    u32 m25;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t11;
    u64 m31;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v15 = self->mUnkD0;  // cold
        u64 v16 = At<u64>((void*)v15, 0x0);  // cold
        u64 v17 = At<u64>((void*)v16, 0x8);  // cold
        Pair2 p2 = ((Pair2 (*)(u64, u64))v17)(v15, m23);  // cold
        u64 y2 = p2.y;  // cold
        m31 = y2;  // cold
    } else {
        m31 = m23;
    }
    ReleaseRefAt((u8*)self + 0xC0);
    Fn_71000FBF14(self);
}
