// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj11A10CC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
};

void Init11A10CC(Obj11A10CC* self);

// 0x71011A10CC
void Init11A10CC(Obj11A10CC* self) {
    u64 v0 = self->mUnk30;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // cold
        } else {  // warm 1
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 y0 = p0.y;  // cold
            m5 = y0;  // cold
        }
        m11 = m5;  // warm 1
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk18;
    u64 m17;
    if (v7 != 0) {
        self->mUnk18 = 0x0;  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))v9)(v7, m11);  // warm 1
        u64 y1 = p1.y;  // warm 1
        m17 = y1;  // warm 1
    } else {
        m17 = m11;
    }
    self->mUnk00 = G_71017E3790;
    u64 v10 = self->mUnk10;
    u32 m19;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m19 = t6;
    if ((s32)m19 <= (s32)0x0u) {
        u64 v11 = self->mUnk10;  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64, u64))v13)(v11, m17);  // warm 1
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;  // cold
    } else {
        u64 v18 = At<u64>((void*)t13, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x30);
        ((u64 (*)(u64, void*, u64))v19)(t13, self, v19);
        return;
    }
}
