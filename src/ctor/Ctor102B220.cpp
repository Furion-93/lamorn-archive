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

struct Obj102B220 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
};

void Init102B220(Obj102B220* self);

// 0x710102B220
void Init102B220(Obj102B220* self) {
    u64 v0 = self->mUnk88;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;
        } else {  // warm 1
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 y0 = p0.y;
            m5 = y0;
        }
        m11 = m5;  // warm 1
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk48;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
        u64 y1 = p1.y;
        m17 = y1;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v10 = (u32)self->mUnk28;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;  // cold
        if (!(v11 == 0)) {  // cold
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v13)(v11, m17);
            u64 y2 = p2.y;
        }
    }
    u32 v14 = (u32)self->mUnk08;
    if (v14 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (!(v15 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v15);
            u64 t9 = (u64)HeapOwner((void*)v15);
            if (!(t9 == 0)) {
                u64 v20 = At<u64>((void*)t9, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                ((void (*)(u64, u64))v21)(t9, v15);
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    } else {
        u64 v26 = At<u64>((void*)t14, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x30);
        ((u64 (*)(u64, void*, u64))v27)(t14, self, v27);
        return;
    }
}
