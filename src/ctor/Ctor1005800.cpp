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

struct Obj1005800 {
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
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
};

void Init1005800(Obj1005800* self);

// 0x7101005800
void Init1005800(Obj1005800* self) {
    u64 v0 = self->mUnk40;
    self->mUnk5C = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;
        } else {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 y0 = p0.y;
            m5 = y0;
        }
        self->mUnk40 = 0x0;  // cold
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    self->mUnk58 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v7 = (u32)self->mUnk28;
    if (v7 != 0) {
        u64 v8 = self->mUnk30;  // cold
        if (!(v8 == 0)) {  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);
            u64 y1 = p1.y;
        }
    }
    u32 v11 = (u32)self->mUnk08;
    if (v11 != 0) {
        u64 v12 = self->mUnk10;  // warm 1
        if (!(v12 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v12);
            u64 t9 = (u64)HeapOwner((void*)v12);
            if (!(t9 == 0)) {
                u64 v17 = At<u64>((void*)t9, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x30);
                ((void (*)(u64, u64))v18)(t9, v12);
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    } else {
        u64 v23 = At<u64>((void*)t14, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x30);
        ((u64 (*)(u64, void*, u64))v24)(t14, self, v24);
        return;
    }
}
