// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_FreeChain3C1554(u64) __asm__("_Z15FreeChain3C1554P15ChainLink3C1554");

struct Obj3C143C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init3C143C(Obj3C143C* self);

// 0x71003C143C
void Init3C143C(Obj3C143C* self) {
    u64 v0 = self->mUnk00;
    if (!(v0 == 0)) {
        self->mUnk00 = 0x0;
        Fn_FreeChain3C1554(v0);
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((u64 (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk08;
    if (!(v7 == 0)) {
        self->mUnk08 = 0x0;
        Fn_FreeChain3C1554(v7);
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v7 - v9);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v8) + t7;
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 v11 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
        if (!(t9 == 0)) {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((u64 (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk10;
    if (!(v14 == 0)) {
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v14 - v16);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v15) + t12;
        u64 v17 = At<u64>((void*)t13, 0x0);
        u64 v18 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (u64)((v17 == 0x0ull) ? v18 : v17);
        if (!(t14 == 0)) {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            ((u64 (*)(u64, u64))v20)(t14, v14);
        }
        self->mUnk10 = 0x0;
    }
}
