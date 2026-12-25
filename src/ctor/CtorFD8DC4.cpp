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

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFD8DC4 {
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
    u8 mPad50[0x98];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x10];
    u64 mUnk100;  // 0x100
};

void InitFD8DC4(ObjFD8DC4* self);

// 0x7100FD8DC4
void InitFD8DC4(ObjFD8DC4* self) {
    ReleaseRefAtWarm1((u8*)self + 0x100);
    u64 v4 = self->mUnkE8;
    if (v4 != 0) {
        u64 t8 = (u64)HeapOwner((void*)v4);  // warm 10
        if (!(t8 == 0)) {  // warm 10
            u64 v9 = At<u64>((void*)t8, 0x0);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x30);  // warm 1
            ((void (*)(u64, u64))v10)(t8, v4);  // warm 1
        }
    }
    u64 v11 = self->mUnk48;
    u64 m31;
    if (v11 != 0) {
        u64 t13 = (u64)HeapOwner((void*)v11);  // warm 10
        u64 m25;  // warm 10
        if (t13 == 0) {  // warm 10
            m25 = v11;
        } else {  // warm 10
            u64 v16 = At<u64>((void*)t13, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v17)(t13, v11);
            u64 y2 = p2.y;
            m25 = y2;
        }
        m31 = m25;  // warm 10
    } else {
        m31 = v11;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v18 = (u32)self->mUnk28;
    if (v18 != 0) {
        u64 v19 = self->mUnk30;  // warm 1
        if (!(v19 == 0)) {  // warm 1
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            Pair2 p3 = ((Pair2 (*)(u64, u64))v21)(v19, m31);
            u64 y3 = p3.y;
        }
    }
    u32 v22 = (u32)self->mUnk08;
    if (v22 != 0) {
        u64 v23 = self->mUnk10;  // warm 10
        if (!(v23 == 0)) {  // warm 10
            Fn_SharedArrays_D1Ev(v23);  // warm 10
            u64 t18 = (u64)HeapOwner((void*)v23);  // warm 10
            if (!(t18 == 0)) {  // warm 10
                u64 v28 = At<u64>((void*)t18, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x30);
                ((void (*)(u64, u64))v29)(t18, v23);
            }
        }
    }
    u64 t23 = (u64)HeapOwner(self);
    if (t23 == 0) {
        return;
    } else {
        u64 v34 = At<u64>((void*)t23, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x30);
        ((u64 (*)(u64, void*, u64))v35)(t23, self, v35);
        return;
    }
}
