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
void Fn_b5_Dtor65D7A0(void*) __asm__("_ZN2b510Dtor65D7A0D1Ev");

struct Obj65D668 {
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
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

void Init65D668(Obj65D668* self);

// 0x710065D668
void Init65D668(Obj65D668* self) {
    Fn_b5_Dtor65D7A0((u8*)self + 0x98);
    u64 v0 = self->mUnk90;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;
        } else {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 y1 = p1.y;
            m5 = y1;
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk80;
    u64 m17;
    if (v7 != 0) {
        self->mUnk80 = 0x0;  // cold
        u64 v8 = At<u64>((void*)v7, 0x0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        Pair2 p2 = ((Pair2 (*)(u64, u64))v9)(v7, m11);  // cold
        u64 y2 = p2.y;  // cold
        m17 = y2;  // cold
    } else {
        m17 = m11;
    }
    u64 v10 = self->mUnk48;
    u64 m23;
    if (v10 == 0) {
        m23 = m17;
    } else {
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, void*))v12)(v10, (u8*)self + 0x40);
        u64 y3 = p3.y;
        m23 = y3;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v13 = (u32)self->mUnk28;
    if (v13 != 0) {
        u64 v14 = self->mUnk30;
        if (!(v14 == 0)) {
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x8);
            Pair2 p4 = ((Pair2 (*)(u64, u64))v16)(v14, m23);
            u64 y4 = p4.y;
        }
    }
    u32 v17 = (u32)self->mUnk08;
    if (v17 != 0) {
        u64 v18 = self->mUnk10;
        if (v18 == 0) {
            return;
        } else {
            Fn_SharedArrays_D1Ev(v18);  // cold
            u64 t9 = (u64)HeapOwner((void*)v18);  // cold
            if (t9 == 0) {  // cold
                return;
            } else {  // cold
                u64 v23 = At<u64>((void*)t9, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x30);
                ((u64 (*)(u64, u64, u64))v24)(t9, v18, v24);
                return;
            }
        }
    } else {
        return;
    }
}
