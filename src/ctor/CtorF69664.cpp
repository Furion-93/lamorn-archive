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
extern u8 G_71017C4320[] __asm__("g_71017C4320");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF69664 {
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
    void* mUnk80;  // 0x80
    u8 mPad88[0x20];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xE8];
    u64 mUnk198;  // 0x198
};

void InitF69664(ObjF69664* self);

// 0x7100F69664
void InitF69664(ObjF69664* self) {
    u64 v0 = self->mUnk198;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (!(t4 == 0)) {  // warm 1
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnkA8;
    self->mUnk80 = G_71017C4320;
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
    u64 v14 = self->mUnk48;
    u64 m29;
    if (v14 == 0) {
        m29 = m23;
    } else {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, void*))v16)(v14, (u8*)self + 0x40);
        u64 y2 = p2.y;
        m29 = y2;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v17 = (u32)self->mUnk28;
    if (v17 != 0) {
        u64 v18 = self->mUnk30;
        if (!(v18 == 0)) {
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            Pair2 p3 = ((Pair2 (*)(u64, u64))v20)(v18, m29);
            u64 y3 = p3.y;
        }
    }
    u32 v21 = (u32)self->mUnk08;
    if (v21 != 0) {
        u64 v22 = self->mUnk10;  // warm 1
        if (!(v22 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v22);
            u64 t14 = (u64)HeapOwner((void*)v22);
            if (!(t14 == 0)) {
                u64 v27 = At<u64>((void*)t14, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x30);
                ((void (*)(u64, u64))v28)(t14, v22);
            }
        }
    }
    u64 t19 = (u64)HeapOwner(self);
    if (t19 == 0) {
        return;
    } else {
        u64 v33 = At<u64>((void*)t19, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x30);
        ((u64 (*)(u64, void*, u64))v34)(t19, self, v34);
        return;
    }
}
