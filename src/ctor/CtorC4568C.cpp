// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_DetachAllNodes2F7254(void*) __asm__("_Z20DetachAllNodes2F7254P9TListBaseI9OwnedNodeE");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjC4568C {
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
    u8 mPad90[0x30];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u64 mUnkC8;  // 0xC8
};

u64 InitC4568C(ObjC4568C* self);

// 0x7100C4568C
u64 InitC4568C(ObjC4568C* self) {
    Fn_DetachAllNodes2F7254((u8*)self + 0xD0);
    u32 v0 = (u32)self->mUnkC0;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnkC8;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u64 v4 = self->mUnk88;
    if (!(v4 == 0)) {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        ((void (*)(u64, void*))v6)(v4, (u8*)self + 0x80);
    }
    u64 v7 = self->mUnk48;
    self->mUnk88 = 0x0;
    u64 m22;
    if (v7 == 0) {
        m22 = v7;
    } else {
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        u64 r3 = ((u64 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
        m22 = r3;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v10 = (u32)self->mUnk28;
    u64 m34;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;  // cold
        u64 m28;  // cold
        if (v11 == 0) {  // cold
            m28 = v11;  // cold
        } else {
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            u64 r4 = ((u64 (*)(u64))v13)(v11);  // warm 1
            m28 = r4;  // warm 1
        }
        m34 = m28;  // warm 1
    } else {
        m34 = m22;
    }
    u32 v14 = (u32)self->mUnk08;
    if (v14 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (v15 == 0) {  // warm 1
            return m34;  // warm 1
        } else {
            Fn_SharedArrays_D1Ev(v15);  // warm 1
            u64 v16 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v17 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t0 = (u64)(v15 - v17);  // warm 1
            u64 t1 = (u64)(t0 >> 17);  // warm 1
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 v18 = At<u64>((u8*)v16 + (u64)t2, 0x0);  // warm 1
            u64 v19 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t4 = (u64)((v18 == 0x0ull) ? v19 : v18);  // warm 1
            if (t4 == 0) {  // warm 1
                return t4;  // warm 1
            } else {
                u64 v20 = At<u64>((void*)t4, 0x0);  // warm 1
                u64 v21 = At<u64>((void*)v20, 0x30);  // warm 1
                return ((u64 (*)(u64, u64, u64))v21)(t4, v15, v21);  // warm 1
            }
        }
    } else {
        return m34;
    }
}
