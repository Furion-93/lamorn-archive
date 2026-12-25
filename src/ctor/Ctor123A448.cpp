// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj123A448 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x298];
    u64 mUnk2E0;  // 0x2E0
};

void Init123A448(Obj123A448* self);

// 0x710123A448
void Init123A448(Obj123A448* self) {
    u64 v0 = self->mUnk2E0;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk40;
    u64 m23;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);
        u64 m17;
        if (t9 == 0) {
            m17 = v7;
        } else {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v7);
            u64 y1 = p1.y;
            m17 = y1;
        }
        m23 = m17;
    } else {
        m23 = v7;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v14 = (u32)self->mUnk28;
    if (v14 != 0) {
        u64 v15 = self->mUnk30;
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x8);  // cold
            Pair2 p2 = ((Pair2 (*)(u64, u64))v17)(v15, m23);  // cold
            u64 y2 = p2.y;  // cold
        }
    }
    u32 v18 = (u32)self->mUnk08;
    if (v18 != 0) {
        u64 v19 = self->mUnk10;
        if (!(v19 == 0)) {
            Fn_SharedArrays_D1Ev(v19);
            u64 t14 = (u64)HeapOwner((void*)v19);
            if (!(t14 == 0)) {
                u64 v24 = At<u64>((void*)t14, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x30);
                ((void (*)(u64, u64))v25)(t14, v19);
            }
        }
    }
    u64 t19 = (u64)HeapOwner(self);
    if (t19 == 0) {
        return;
    } else {
        u64 v30 = At<u64>((void*)t19, 0x0);  // cold
        u64 v31 = At<u64>((void*)v30, 0x30);  // cold
        ((u64 (*)(u64, void*, u64))v31)(t19, self, v31);  // cold
        return;  // cold
    }
}
