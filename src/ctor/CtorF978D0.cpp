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

struct ObjF978D0 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u8 mUnk70;  // 0x70
};

void InitF978D0(ObjF978D0* self, u64 a1);

// 0x7100F978D0
void InitF978D0(ObjF978D0* self, u64 a1) {
    u32 v0 = (u32)self->mUnk70;
    u64 m17;
    if (v0 != 0) {
        u64 v1 = self->mUnk60;  // cold
        u64 m11;  // cold
        if (v1 == 0) {  // cold
            m11 = v1;
        } else {  // cold
            u64 t4 = (u64)HeapOwner((void*)v1);
            u64 m5;
            if (t4 == 0) {
                m5 = v1;
            } else {
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v1);
                u64 y0 = p0.y;
                m5 = y0;
            }
            m11 = m5;
        }
        m17 = m11;  // cold
    } else {
        m17 = a1;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v8 = (u32)self->mUnk28;
    if (v8 != 0) {
        u64 v9 = self->mUnk30;
        if (!(v9 == 0)) {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v11)(v9, m17);
            u64 y1 = p1.y;
        }
    }
    u32 v12 = (u32)self->mUnk08;
    if (v12 != 0) {
        u64 v13 = self->mUnk10;  // warm 1
        if (!(v13 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v13);
            u64 t9 = (u64)HeapOwner((void*)v13);
            if (!(t9 == 0)) {
                u64 v18 = At<u64>((void*)t9, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x30);
                ((void (*)(u64, u64))v19)(t9, v13);
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    } else {
        u64 v24 = At<u64>((void*)t14, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x30);
        ((u64 (*)(u64, void*, u64))v25)(t14, self, v25);
        return;
    }
}
