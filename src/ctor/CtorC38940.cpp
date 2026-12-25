// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
void Fn_State4D65E0_Reset(u64) __asm__("_ZN11State4D65E05ResetEv");

struct ObjC38940 {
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

u64 InitC38940(ObjC38940* self);

// 0x7100C38940
u64 InitC38940(ObjC38940* self) {
    u64 v0 = self->mUnk90;
    if (!(v0 == 0)) {
        self->mUnk90 = 0x0;
        Fn_State4D65E0_Reset(v0);
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 v3 = At<u64>((u8*)v1 + (u64)t2, 0x0);
        u64 v4 = At<u64>(G_710182C368, 0);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk80;
    if (v7 != 0) {
        self->mUnk80 = 0x0;  // cold
        u64 v8 = At<u64>((void*)v7, 0x0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        ((void (*)(u64))v9)(v7);  // cold
    }
    u64 v10 = self->mUnk48;
    u64 m22;
    if (v10 == 0) {
        m22 = v10;
    } else {
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        u64 r3 = ((u64 (*)(u64, void*))v12)(v10, (u8*)self + 0x40);
        m22 = r3;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v13 = (u32)self->mUnk28;
    u64 m34;
    if (v13 != 0) {
        u64 v14 = self->mUnk30;  // warm 1
        u64 m28;  // warm 1
        if (v14 == 0) {  // warm 1
            m28 = v14;  // warm 1
        } else {
            u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
            u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
            u64 r4 = ((u64 (*)(u64))v16)(v14);  // warm 1
            m28 = r4;  // warm 1
        }
        m34 = m28;  // warm 1
    } else {
        m34 = m22;
    }
    u32 v17 = (u32)self->mUnk08;
    if (v17 != 0) {
        u64 v18 = self->mUnk10;  // warm 1
        if (v18 == 0) {  // warm 1
            return m34;  // warm 1
        } else {
            Fn_SharedArrays_D1Ev(v18);  // warm 1
            u64 v19 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v20 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t5 = (u64)(v18 - v20);  // warm 1
            u64 t6 = (u64)(t5 >> 17);  // warm 1
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 v21 = At<u64>((u8*)v19 + (u64)t7, 0x0);  // warm 1
            u64 v22 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t9 = (u64)((v21 == 0x0ull) ? v22 : v21);  // warm 1
            if (t9 == 0) {  // warm 1
                return t9;  // warm 1
            } else {
                u64 v23 = At<u64>((void*)t9, 0x0);  // warm 1
                u64 v24 = At<u64>((void*)v23, 0x30);  // warm 1
                return ((u64 (*)(u64, u64, u64))v24)(t9, v18, v24);  // warm 1
            }
        }
    } else {
        return m34;
    }
}
