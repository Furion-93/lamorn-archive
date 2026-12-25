// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101777AF0[] __asm__("g_7101777AF0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71001FAF74(void*, u64) __asm__("Fn_71001FAF74");

struct ObjD665AC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u32 InitD665AC(ObjD665AC* self);

// 0x7100D665AC
u32 InitD665AC(ObjD665AC* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = G_7101777AF0;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v0 - v1);  // cold
        u64 v2 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t3 = (u64)((u8*)v2) + t2;  // cold
        u64 v3 = At<u64>((void*)t3, 0x0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // cold
        if (!(t4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            ((void (*)(u64, u64))v6)(t4, v0);  // cold
        }
    }
    u64 v7 = self->mUnk30;
    u64 m23;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0);  // cold
        u64 t5 = (u64)(v7 - v8);  // cold
        u64 v9 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t6 = (u64)(t5 >> 17);  // cold
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t8 = (u64)((u8*)v9) + t7;  // cold
        u64 v10 = At<u64>((void*)t8, 0x0);  // cold
        u64 v11 = At<u64>(G_710182C368, 0);  // cold
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);  // cold
        u64 m17;  // cold
        if (t9 == 0) {  // cold
            m17 = v7;  // cold
        } else {
            u64 v12 = At<u64>((void*)t9, 0x0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v7);  // cold
            u64 r1 = p1.x;  // cold
            u64 y1 = p1.y;  // cold
            m17 = y1;  // cold
        }
        m23 = m17;  // cold
    } else {
        m23 = v7;
    }
    Fn_71001FAF74(self, m23);
    u64 v14 = At<u64>(G_710182C348, 0);
    u64 t10 = (u64)((u64)(u64)self - v14);
    u64 v15 = At<u64>(G_710182C348, 0x10);
    u64 t11 = (u64)(t10 >> 17);
    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
    u64 t13 = (u64)((u8*)v15) + t12;
    u64 v16 = At<u64>((void*)t13, 0x0);
    u64 v17 = At<u64>(G_710182C368, 0);
    u64 t14 = (u64)((v16 == 0x0ull) ? v17 : v16);
    if (t14 == 0) {
        return t14;  // cold
    } else {
        u64 v18 = At<u64>((void*)t14, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x30);
        return ((u32 (*)(u64, void*, u64))v19)(t14, self, v19);
    }
}
