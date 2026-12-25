// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DC030[] __asm__("g_71017DC030");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj101D664 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
};

u64 Init101D664(Obj101D664* self);

// 0x710101D664
u64 Init101D664(Obj101D664* self) {
    self->mUnk00 = G_71017DC030;
    u64 v0 = self->mUnk50;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk50;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = self->mUnk38;
    u64 v5 = At<u64>(G_710182C348, 0x10);
    u64 v6 = At<u64>(G_710182C348, 0);
    u64 v7 = At<u64>(G_710182C368, 0);
    u64 m25;
    u64 m24;
    u64 m23;
    if (v4 != 0) {
        u64 t4 = (u64)(v4 - v6);  // warm 1
        u64 t5 = (u64)(t4 >> 17);  // warm 1
        u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v8 = At<u64>((u8*)v5 + (u64)t6, 0x0);  // warm 1
        u64 t8 = (u64)((v8 == 0x0ull) ? v7 : v8);  // warm 1
        u64 m16;  // warm 1
        u64 m15;  // warm 1
        u64 m14;  // warm 1
        if (t8 == 0) {  // warm 1
            m16 = v6;  // warm 1
            m15 = v5;  // warm 1
            m14 = v7;  // warm 1
        } else {
            u64 v9 = At<u64>((void*)t8, 0x0);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x30);  // warm 1
            ((void (*)(u64, u64))v10)(t8, v4);  // warm 1
            u64 v11 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v12 = At<u64>(G_710182C348, 0);  // warm 1
            u64 v13 = At<u64>(G_710182C368, 0);  // warm 1
            m16 = v12;  // warm 1
            m15 = v11;  // warm 1
            m14 = v13;  // warm 1
        }
        m25 = m16;  // warm 1
        m24 = m15;  // warm 1
        m23 = m14;  // warm 1
    } else {
        m25 = v6;
        m24 = v5;
        m23 = v7;
    }
    u64 v14 = self->mUnk28;
    u64 m43;
    u64 m42;
    u64 m41;
    if (v14 != 0) {
        u64 t9 = (u64)(v14 - m25);  // warm 1
        u64 t10 = (u64)(t9 >> 17);  // warm 1
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v15 = At<u64>((u8*)m24 + (u64)t11, 0x0);  // warm 1
        u64 t13 = (u64)((v15 == 0x0ull) ? m23 : v15);  // warm 1
        u64 m34;  // warm 1
        u64 m33;  // warm 1
        u64 m32;  // warm 1
        if (t13 == 0) {  // warm 1
            m34 = m25;  // warm 1
            m33 = m24;  // warm 1
            m32 = m23;  // warm 1
        } else {
            u64 v16 = At<u64>((void*)t13, 0x0);  // warm 1
            u64 v17 = At<u64>((void*)v16, 0x30);  // warm 1
            ((void (*)(u64, u64))v17)(t13, v14);  // warm 1
            u64 v18 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v19 = At<u64>(G_710182C348, 0);  // warm 1
            u64 v20 = At<u64>(G_710182C368, 0);  // warm 1
            m34 = v19;  // warm 1
            m33 = v18;  // warm 1
            m32 = v20;  // warm 1
        }
        m43 = m34;  // warm 1
        m42 = m33;  // warm 1
        m41 = m32;  // warm 1
    } else {
        m43 = m25;
        m42 = m24;
        m41 = m23;
    }
    u64 t14 = (u64)((u64)(u64)self - m43);
    u64 t15 = (u64)(t14 >> 17);
    u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
    u64 v21 = At<u64>((u8*)m42 + (u64)t16, 0x0);
    u64 t18 = (u64)((v21 == 0x0ull) ? m41 : v21);
    if (t18 == 0) {
        return t18;  // warm 1
    } else {
        u64 v22 = At<u64>((void*)t18, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x30);
        return ((u64 (*)(u64, void*, u64))v23)(t18, self, v23);
    }
}
