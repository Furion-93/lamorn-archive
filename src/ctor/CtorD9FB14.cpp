// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101782E58[] __asm__("g_7101782E58");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_710016C33C(u64) __asm__("Fn_710016C33C");

struct ObjD9FB14 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x28];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

void InitD9FB14(ObjD9FB14* self, u64 a1);

// 0x7100D9FB14
void InitD9FB14(ObjD9FB14* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    self->mUnk00 = G_7101782E58;
    u64 v0 = self->mUnkD8;
    u64 m11;
    if (v0 != 0) {
        self->mUnkD8 = 0x0;  // cold
        At<u64>(frame, 0x18) = v0;  // cold
        Fn_710016C33C(v0);  // cold
        u64 v1 = At<u64>(frame, 0x18);  // cold
        u64 v2 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v1 - v2);  // cold
        u64 v3 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t3 = (u64)((u8*)v3) + t2;  // cold
        u64 v4 = At<u64>((void*)t3, 0x0);  // cold
        u64 v5 = At<u64>(G_710182C348, 0x20);  // cold
        u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v1;
        } else {  // cold
            u64 v6 = At<u64>((void*)t4, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v7)(t4, v1);
            u64 y1 = p1.y;
            m5 = y1;
        }
        m11 = m5;  // cold
    } else {
        m11 = a1;
    }
    u64 v8 = self->mUnkD0;
    u64 m17;
    if (v8 != 0) {
        self->mUnkD0 = 0x0;  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        Pair2 p2 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // cold
        u64 y2 = p2.y;  // cold
        m17 = y2;  // cold
    } else {
        m17 = m11;
    }
    u32 v11 = (u32)self->mUnkC8;
    u64 m23;
    if (v11 != 0) {
        u64 v12 = self->mUnk98;  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
        Pair2 p3 = ((Pair2 (*)(void*, u64))v13)((u8*)self + 0x98, m17);  // warm 1
        u64 y3 = p3.y;  // warm 1
        m23 = y3;  // warm 1
    } else {
        m23 = m17;
    }
    u32 v14 = (u32)self->mUnk90;
    if (v14 != 0) {
        u64 v15 = self->mUnk20;  // warm 1
        u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
        ((void (*)(void*, u64))v16)((u8*)self + 0x20, m23);  // warm 1
    }
    u64 v17 = At<u64>(G_710182C348, 0);
    u64 t5 = (u64)((u64)(u64)self - v17);
    u64 v18 = At<u64>(G_710182C348, 0x10);
    u64 t6 = (u64)(t5 >> 17);
    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
    u64 t8 = (u64)((u8*)v18) + t7;
    u64 v19 = At<u64>((void*)t8, 0x0);
    u64 v20 = At<u64>(G_710182C348, 0x20);
    u64 t9 = (u64)((v19 == 0x0ull) ? v20 : v19);
    if (t9 == 0) {
        return;
    } else {
        u64 v21 = At<u64>((void*)t9, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x30);
        ((u64 (*)(u64, void*, u64))v22)(t9, self, v22);
        return;
    }
}
