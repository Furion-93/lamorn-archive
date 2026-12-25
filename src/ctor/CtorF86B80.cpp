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

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF86B80 {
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
    u8 mPad88[0x20];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u64 mUnkF0;  // 0xF0
};

void InitF86B80(ObjF86B80* self);

// 0x7100F86B80
void InitF86B80(ObjF86B80* self) {
    u64 v0 = self->mUnkF0;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (!(t4 == 0)) {  // warm 1
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnkE0;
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
    u64 v14 = self->mUnkA8;
    u32 m25;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t11;
    u64 m31;
    if ((s32)m25 > (s32)0x0u) {
        m31 = m23;
    } else {
        u64 v15 = self->mUnkA8;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, u64))v17)(v15, m23);
        u64 y2 = p2.y;
        m31 = y2;
    }
    u64 v18 = self->mUnk80;
    u64 m37;
    if (v18 != 0) {
        self->mUnk80 = 0x0;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, u64))v20)(v18, m31);
        u64 y3 = p3.y;
        m37 = y3;
    } else {
        m37 = m31;
    }
    u64 v21 = self->mUnk48;
    u64 m43;
    if (v21 == 0) {
        m43 = m37;
    } else {
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, void*))v23)(v21, (u8*)self + 0x40);
        u64 y4 = p4.y;
        m43 = y4;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v24 = (u32)self->mUnk28;
    if (v24 != 0) {
        u64 v25 = self->mUnk30;
        if (!(v25 == 0)) {
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x8);
            Pair2 p5 = ((Pair2 (*)(u64, u64))v27)(v25, m43);
            u64 y5 = p5.y;
        }
    }
    u32 v28 = (u32)self->mUnk08;
    if (v28 != 0) {
        u64 v29 = self->mUnk10;  // warm 1
        if (!(v29 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v29);
            u64 t18 = (u64)HeapOwner((void*)v29);
            if (!(t18 == 0)) {
                u64 v34 = At<u64>((void*)t18, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x30);
                ((void (*)(u64, u64))v35)(t18, v29);
            }
        }
    }
    u64 t23 = (u64)HeapOwner(self);
    if (t23 == 0) {
        return;
    } else {
        u64 v40 = At<u64>((void*)t23, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x30);
        ((u64 (*)(u64, void*, u64))v41)(t23, self, v41);
        return;
    }
}
