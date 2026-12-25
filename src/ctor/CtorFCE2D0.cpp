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
void Fn_DetachAllNodes2F7254(void*) __asm__("_Z20DetachAllNodes2F7254P9TListBaseI9OwnedNodeE");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFCE2D0 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
};

void InitFCE2D0(ObjFCE2D0* self, u64 a1);

// 0x7100FCE2D0
void InitFCE2D0(ObjFCE2D0* self, u64 a1) {
    u64 v0 = self->mUnk58;
    if (v0 != 0) {
        self->mUnk58 = 0x0;  // count 400
        u64 v1 = At<u64>(G_710182C348, 0x20);  // count 400
        u64 v2 = At<u64>((void*)v0, 0xC8);  // count 400
        u64 v3 = At<u64>(G_710182C348, 0x10);  // count 400
        u64 v4 = At<u64>(G_710182C348, 0);  // count 400
        u64 m15;  // count 400
        u64 m16;  // count 400
        u64 m17;  // count 400
        if (v2 != 0) {  // count 400
            u64 t0 = (u64)(v2 - v4);  // cold
            u64 t1 = (u64)(t0 >> 17);  // cold
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t3 = (u64)((u8*)v3) + t2;  // cold
            u64 v5 = At<u64>((void*)t3, 0x0);  // cold
            u64 t4 = (u64)((v5 == 0x0ull) ? v1 : v5);  // cold
            u64 m6;  // cold
            u64 m7;  // cold
            u64 m8;  // cold
            if (t4 == 0) {  // cold
                m6 = v4;
                m7 = v3;
                m8 = v1;
            } else {  // cold
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v2);
                u64 y0 = p0.y;
                u64 v8 = At<u64>(G_710182C348, 0x10);
                u64 v9 = At<u64>(G_710182C348, 0);
                u64 v10 = At<u64>(G_710182C348, 0x20);
                m6 = v9;
                m7 = v8;
                m8 = v10;
            }
            m15 = m6;  // cold
            m16 = m7;  // cold
            m17 = m8;  // cold
        } else {  // count 400
            m15 = v4;
            m16 = v3;
            m17 = v1;
        }
        u64 t5 = (u64)(v0 - m15);  // count 400
        u64 t6 = (u64)(t5 >> 17);  // count 400
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // count 400
        u64 t8 = (u64)((u8*)m16) + t7;  // count 400
        u64 v11 = At<u64>((void*)t8, 0x0);  // count 400
        u64 t9 = (u64)((v11 == 0x0ull) ? m17 : v11);  // count 400
        if (!(t9 == 0)) {  // count 400
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v0);
            u64 y1 = p1.y;
        }
    }
    Fn_DetachAllNodes2F7254((u8*)self + 0x38);
    self->mUnk00 = G_71017BDA60;
    u32 v14 = (u32)self->mUnk28;
    if (v14 != 0) {
        u64 v15 = self->mUnk30;
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
    }
    u32 v18 = (u32)self->mUnk08;
    if (v18 != 0) {
        u64 v19 = self->mUnk10;  // count 400
        if (!(v19 == 0)) {  // count 400
            Fn_SharedArrays_D1Ev(v19);
            HeapFree((void*)v19);
        }
    }
    HeapFree(self);
}
