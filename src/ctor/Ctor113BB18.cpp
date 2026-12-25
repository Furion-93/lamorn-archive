// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F6E20[] __asm__("g_71017F6E20");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj113BB18 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u32 Init113BB18(Obj113BB18* self, u64 a1);

// 0x710113BB18
u32 Init113BB18(Obj113BB18* self, u64 a1) {
    u64 v0 = self->mUnk18;
    self->mUnk00 = G_71017F6E20;
    u64 m29;
    if (v0 == 0) {
        m29 = a1;
    } else {
        self->mUnk18 = 0x0;
        u64 v1 = At<u64>(G_710182C368, 0);
        u64 v2 = At<u64>((void*)v0, 0x8);
        u64 v3 = At<u64>(G_710182C348, 0x10);
        u64 v4 = At<u64>(G_710182C348, 0);
        u64 m15;
        u64 m16;
        u64 m17;
        u64 m14;
        if (v2 != 0) {
            u64 t0 = (u64)(v2 - v4);  // warm 10
            u64 t1 = (u64)(t0 >> 17);  // warm 10
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // warm 10
            u64 t3 = (u64)((u8*)v3) + t2;  // warm 10
            u64 v5 = At<u64>((void*)t3, 0x0);  // warm 10
            u64 t4 = (u64)((v5 == 0x0ull) ? v1 : v5);  // warm 10
            u64 m6;  // warm 10
            u64 m7;  // warm 10
            u64 m8;  // warm 10
            u64 m5;  // warm 10
            if (t4 == 0) {  // warm 10
                m6 = v4;  // cold
                m7 = v3;  // cold
                m8 = v1;  // cold
                m5 = v2;  // cold
            } else {  // warm 10
                u64 v6 = At<u64>((void*)t4, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x30);  // cold
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v2);  // cold
                u64 r0 = p0.x;  // cold
                u64 y0 = p0.y;  // cold
                u64 v8 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v9 = At<u64>(G_710182C348, 0);  // cold
                u64 v10 = At<u64>(G_710182C368, 0);  // cold
                m6 = v9;  // cold
                m7 = v8;  // cold
                m8 = v10;  // cold
                m5 = y0;  // cold
            }
            m15 = m6;  // warm 10
            m16 = m7;  // warm 10
            m17 = m8;  // warm 10
            m14 = m5;  // warm 10
        } else {
            m15 = v4;
            m16 = v3;
            m17 = v1;
            m14 = v2;
        }
        u64 t5 = (u64)(v0 - m15);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)m16) + t7;
        u64 v11 = At<u64>((void*)t8, 0x0);
        u64 t9 = (u64)((v11 == 0x0ull) ? m17 : v11);
        u64 m23;
        if (t9 == 0) {
            m23 = m14;
        } else {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m23 = y1;
        }
        m29 = m23;
    }
    self->mUnk00 = G_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    u64 v18 = At<u64>(G_710182C348, 0);
    u64 t14 = (u64)((u64)(u64)self - v18);
    u64 v19 = At<u64>(G_710182C348, 0x10);
    u64 t15 = (u64)(t14 >> 17);
    u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
    u64 t17 = (u64)((u8*)v19) + t16;
    u64 v20 = At<u64>((void*)t17, 0x0);
    u64 v21 = At<u64>(G_710182C368, 0);
    u64 t18 = (u64)((v20 == 0x0ull) ? v21 : v20);
    if (t18 == 0) {
        return t18;  // cold
    } else {
        u64 v22 = At<u64>((void*)t18, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x30);
        return ((u32 (*)(u64, void*, u64))v23)(t18, self, v23);
    }
}
