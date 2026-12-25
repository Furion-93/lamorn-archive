// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101777A48[] __asm__("g_7101777A48");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjD662F0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

u64 InitD662F0(ObjD662F0* self);

// 0x7100D662F0
u64 InitD662F0(ObjD662F0* self) {
    self->mUnk00 = G_7101777A48;
    u64 v0 = self->mUnk28;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk28;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = self->mUnk18;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = self->mUnk18;  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64))v7)(v5);  // warm 1
    }
    u64 v8 = At<u64>(G_710182C348, 0x10);
    u64 v9 = At<u64>(G_710182C348, 0);
    u64 t8 = (u64)((u64)(u64)self - v9);
    u64 t9 = (u64)(t8 >> 17);
    u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
    u64 v10 = At<u64>((u8*)v8 + (u64)t10, 0x0);
    u64 v11 = At<u64>(G_710182C368, 0);
    u64 t12 = (u64)((v10 == 0x0ull) ? v11 : v10);
    if (t12 == 0) {
        return t12;  // warm 1
    } else {
        u64 v12 = At<u64>((void*)t12, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x30);
        return ((u64 (*)(u64, void*, u64))v13)(t12, self, v13);
    }
}
