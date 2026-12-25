// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_SharedArrays_D1Ev(u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF9D65C {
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
    u8 mPad88[0x28];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0xC8];
    u64 mUnk180;  // 0x180
};

u32 InitF9D65C(ObjF9D65C* self);

// 0x7100F9D65C
u32 InitF9D65C(ObjF9D65C* self) {
    u64 v0 = self->mUnk180;
    u64 m11;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t0 = (u64)(v0 - v1);  // warm 1
        u64 v2 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 t1 = (u64)(t0 >> 17);  // warm 1
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t3 = (u64)((u8*)v2) + t2;  // warm 1
        u64 v3 = At<u64>((void*)t3, 0x0);  // warm 1
        u64 v4 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // warm 1
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 r0 = p0.x;  // cold
            u64 y0 = p0.y;  // cold
            m5 = y0;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnkB0;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        self->mUnkB0 = 0x0;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v9)(v7, m11);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m17 = y1;
    }
    u64 v10 = self->mUnk80;
    u64 m23;
    if (v10 == 0) {
        m23 = m17;
    } else {
        self->mUnk80 = 0x0;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, u64))v12)(v10, m17);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        m23 = y2;
    }
    u64 v13 = self->mUnk48;
    u64 m29;
    if (v13 == 0) {
        m29 = m23;
    } else {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, void*))v15)(v13, (u8*)self + 0x40);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        m29 = y3;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v16 = (u32)self->mUnk28;
    u64 m41;
    if (v16 != 0) {
        u64 v17 = self->mUnk30;  // cold
        u64 m35;  // cold
        if (v17 == 0) {  // cold
            m35 = m29;  // cold
        } else {
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
            Pair2 p4 = ((Pair2 (*)(u64, u64))v19)(v17, m29);  // cold
            u64 r4 = p4.x;  // cold
            u64 y4 = p4.y;  // cold
            m35 = y4;  // cold
        }
        m41 = m35;  // cold
    } else {
        m41 = m29;
    }
    u32 v20 = (u32)self->mUnk08;
    if (v20 != 0) {
        u64 v21 = self->mUnk10;  // warm 1
        if (!(v21 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v21, m41);  // cold
            u64 v22 = At<u64>(G_710182C348, 0);  // cold
            u64 t5 = (u64)(v21 - v22);  // cold
            u64 v23 = At<u64>(G_710182C348, 0x10);  // cold
            u64 t6 = (u64)(t5 >> 17);  // cold
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t8 = (u64)((u8*)v23) + t7;  // cold
            u64 v24 = At<u64>((void*)t8, 0x0);  // cold
            u64 v25 = At<u64>(G_710182C368, 0);  // cold
            u64 t9 = (u64)((v24 == 0x0ull) ? v25 : v24);  // cold
            if (!(t9 == 0)) {  // cold
                u64 v26 = At<u64>((void*)t9, 0x0);  // cold
                u64 v27 = At<u64>((void*)v26, 0x30);  // cold
                ((void (*)(u64, u64))v27)(t9, v21);  // cold
            }
        }
    }
    u64 v28 = At<u64>(G_710182C348, 0);
    u64 t10 = (u64)((u64)(u64)self - v28);
    u64 v29 = At<u64>(G_710182C348, 0x10);
    u64 t11 = (u64)(t10 >> 17);
    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
    u64 t13 = (u64)((u8*)v29) + t12;
    u64 v30 = At<u64>((void*)t13, 0x0);
    u64 v31 = At<u64>(G_710182C368, 0);
    u64 t14 = (u64)((v30 == 0x0ull) ? v31 : v30);
    if (t14 == 0) {
        return t14;  // cold
    } else {
        u64 v32 = At<u64>((void*)t14, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x30);
        return ((u32 (*)(u64, void*, u64))v33)(t14, self, v33);
    }
}
