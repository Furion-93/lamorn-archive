// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017E64E8[] __asm__("g_71017E64E8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj10851C4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u64 Init10851C4(Obj10851C4* self);

// 0x71010851C4
u64 Init10851C4(Obj10851C4* self) {
    self->mUnk00 = G_71017E64E8;
    u64 v0 = self->mUnk40;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk40;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = self->mUnk30;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = self->mUnk30;  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64))v7)(v5);  // warm 1
    }
    u64 v8 = self->mUnk20;
    u32 m17;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t9;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v9 = self->mUnk20;  // warm 10
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 10
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 10
        ((void (*)(u64))v11)(v9);  // warm 10
    }
    self->mUnk00 = G_71017E3790;
    u64 v12 = self->mUnk10;
    u32 m25;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t13;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v13 = self->mUnk10;  // warm 3
        u64 v14 = At<u64>((void*)v13, 0x0);  // warm 3
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 3
        ((void (*)(u64))v15)(v13);  // warm 3
    }
    u64 v16 = At<u64>(G_710182C348, 0x10);
    u64 v17 = At<u64>(G_710182C348, 0);
    u64 t16 = (u64)((u64)(u64)self - v17);
    u64 t17 = (u64)(t16 >> 17);
    u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
    u64 v18 = At<u64>((u8*)v16 + (u64)t18, 0x0);
    u64 v19 = At<u64>(G_710182C368, 0);
    u64 t20 = (u64)((v18 == 0x0ull) ? v19 : v18);
    if (t20 == 0) {
        return t20;  // warm 4
    } else {
        u64 v20 = At<u64>((void*)t20, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x30);
        return ((u64 (*)(u64, void*, u64))v21)(t20, self, v21);
    }
}
