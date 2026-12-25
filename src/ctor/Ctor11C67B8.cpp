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

extern u8 G_71018065B8[] __asm__("g_71018065B8");

struct Obj11C67B8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

void Init11C67B8(Obj11C67B8* self);

// 0x71011C67B8
void Init11C67B8(Obj11C67B8* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = G_71018065B8;
    u64 v1 = At<u64>(self, 0x30);
    u64 m17;
    if (v1 != v0) {
        u64 m11;
        if (v0 != 0) {
            u64 t4 = (u64)HeapOwner((void*)v0);  // warm 10
            u64 m5;  // warm 10
            if (t4 == 0) {  // warm 10
                m5 = v0;  // warm 1
            } else {  // warm 10
                u64 v6 = At<u64>((void*)t4, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x30);  // cold
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v0);  // cold
                u64 y0 = p0.y;  // cold
                m5 = y0;  // cold
            }
            m11 = m5;  // warm 10
        } else {
            m11 = v0;
        }
        m17 = m11;
    } else {
        At<void*>(self, 0x30) = (u8*)self + 0x28;
        m17 = v0;
    }
    u64 v8 = self->mUnk20;
    u32 m19;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m19 = t6;
    if ((s32)m19 <= (s32)0x0u) {
        u64 v9 = self->mUnk20;  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
        ((void (*)(u64, u64))v11)(v9, m17);  // warm 1
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;  // cold
    } else {
        u64 v16 = At<u64>((void*)t13, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x30);
        ((u64 (*)(u64, void*, u64))v17)(t13, self, v17);
        return;
    }
}
