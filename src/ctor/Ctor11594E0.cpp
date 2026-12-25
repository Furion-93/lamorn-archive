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

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj11594E0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u64 mUnk70;  // 0x70
};

void Init11594E0(Obj11594E0* self);

// 0x71011594E0
void Init11594E0(Obj11594E0* self) {
    u64 v0 = self->mUnk70;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (!(t4 == 0)) {  // warm 1
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            ((void (*)(u64, u64))v6)(t4, v0);  // cold
        }
    }
    u64 v7 = self->mUnk30;
    u64 m23;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // warm 1
        u64 m17;  // warm 1
        if (t9 == 0) {  // warm 1
            m17 = v7;  // cold
        } else {  // warm 1
            u64 v12 = At<u64>((void*)t9, 0x0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v7);  // cold
            u64 y1 = p1.y;  // cold
            m17 = y1;  // cold
        }
        m23 = m17;  // warm 1
    } else {
        m23 = v7;
    }
    u32 v14 = (u32)self->mUnk18;
    u64 m35;
    if (v14 == 0) {
        m35 = m23;
    } else {
        u64 v15 = self->mUnk20;
        u64 m29;
        if (v15 == 0) {
            m29 = m23;
        } else {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v17)(v15, m23);
            u64 y2 = p2.y;
            m29 = y2;
        }
        m35 = m29;
    }
    self->mUnk00 = G_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;  // cold
    } else {
        u64 v26 = At<u64>((void*)t18, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x30);
        ((u64 (*)(u64, void*, u64))v27)(t18, self, v27);
        return;
    }
}
