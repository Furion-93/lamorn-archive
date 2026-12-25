// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj102048C {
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
    u8 mPad50[0x80];
    u64 mUnkD0;  // 0xD0
};

void Init102048C(Obj102048C* self, u64 a1);

// 0x710102048C
void Init102048C(Obj102048C* self, u64 a1) {
    u64 v0 = self->mUnkD0;
    u64 m29;
    if (v0 != 0) {
        self->mUnkD0 = 0x0;  // count 400
        u64 v1 = At<u64>(G_710182C348, 0x10);  // count 400
        u64 v2 = At<u64>(G_710182C348, 0);  // count 400
        u64 v3 = At<u64>((void*)v0, 0xC8);  // count 400
        u64 v4 = At<u64>(G_710182C348, 0x20);  // count 400
        u64 m15;  // count 400
        u64 m16;  // count 400
        u64 m17;  // count 400
        u64 m14;  // count 400
        if (v3 != 0) {  // count 400
            u64 t0 = (u64)(v3 - v2);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v1) + t2;
            u64 v5 = At<u64>((void*)t3, 0x0);
            u64 t4 = (u64)((v5 == 0x0ull) ? v4 : v5);
            u64 m6;
            u64 m7;
            u64 m8;
            u64 m5;
            if (t4 == 0) {
                m6 = v2;
                m7 = v1;
                m8 = v4;
                m5 = v3;
            } else {
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v3);
                u64 y0 = p0.y;
                u64 v8 = At<u64>(G_710182C348, 0x10);
                u64 v9 = At<u64>(G_710182C348, 0);
                u64 v10 = At<u64>(G_710182C348, 0x20);
                m6 = v9;
                m7 = v8;
                m8 = v10;
                m5 = y0;
            }
            m15 = m6;
            m16 = m7;
            m17 = m8;
            m14 = m5;
        } else {  // count 400
            m15 = v2;
            m16 = v1;
            m17 = v4;
            m14 = v3;
        }
        u64 t5 = (u64)(v0 - m15);  // count 400
        u64 t6 = (u64)(t5 >> 17);  // count 400
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // count 400
        u64 t8 = (u64)((u8*)m16) + t7;  // count 400
        u64 v11 = At<u64>((void*)t8, 0x0);  // count 400
        u64 t9 = (u64)((v11 == 0x0ull) ? m17 : v11);  // count 400
        u64 m23;  // count 400
        if (t9 == 0) {  // count 400
            m23 = m14;
        } else {  // count 400
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v0);
            u64 y1 = p1.y;
            m23 = y1;
        }
        m29 = m23;  // count 400
    } else {
        m29 = a1;
    }
    u64 v14 = self->mUnk48;
    u64 m35;
    if (v14 == 0) {
        m35 = m29;
    } else {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, void*))v16)(v14, (u8*)self + 0x40);
        u64 y2 = p2.y;
        m35 = y2;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v17 = (u32)self->mUnk28;
    if (v17 != 0) {
        u64 v18 = self->mUnk30;
        if (!(v18 == 0)) {
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            Pair2 p3 = ((Pair2 (*)(u64, u64))v20)(v18, m35);
            u64 y3 = p3.y;
        }
    }
    u32 v21 = (u32)self->mUnk08;
    if (v21 != 0) {
        u64 v22 = self->mUnk10;  // count 400
        if (!(v22 == 0)) {  // count 400
            Fn_SharedArrays_D1Ev(v22);
            HeapFree((void*)v22);
        }
    }
    HeapFree(self);
}
