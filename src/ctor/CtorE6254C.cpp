// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B4A30[] __asm__("g_71017B4A30");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjE6254C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 InitE6254C(ObjE6254C* self);

// 0x7100E6254C
u64 InitE6254C(ObjE6254C* self) {
    u64 v0 = self->mUnk08;
    self->mUnk00 = G_71017B4A30;
    u64 v1 = At<u64>(G_710182C368, 0);
    u64 m13;
    if (v0 == 0) {
        m13 = v1;
    } else {
        self->mUnk08 = 0x0;
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 v3 = At<u64>(G_710182C348, 0x10);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v3) + t2;
        u64 v4 = At<u64>((void*)t3, 0x0);
        u64 t4 = (u64)((v4 == 0x0ull) ? v1 : v4);
        u64 m6;
        if (t4 == 0) {
            m6 = v1;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
            u64 v7 = At<u64>(G_710182C368, 0);
            m6 = v7;
        }
        m13 = m6;
    }
    u64 v8 = At<u64>(G_710182C348, 0);
    u64 t5 = (u64)((u64)(u64)self - v8);
    u64 v9 = At<u64>(G_710182C348, 0x10);
    u64 t6 = (u64)(t5 >> 17);
    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
    u64 t8 = (u64)((u8*)v9) + t7;
    u64 v10 = At<u64>((void*)t8, 0x0);
    u64 t9 = (u64)((v10 == 0x0ull) ? m13 : v10);
    if (t9 == 0) {
        return t9;  // cold
    } else {
        u64 v11 = At<u64>((void*)t9, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x30);
        return ((u64 (*)(u64, void*, u64))v12)(t9, self, v12);
    }
}
