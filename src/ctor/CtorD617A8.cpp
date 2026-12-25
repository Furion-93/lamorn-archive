// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776478[] __asm__("g_7101776478");
extern u8 G_7101822FA0[] __asm__("g_7101822FA0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjD617A8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    void* mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

u64 InitD617A8(ObjD617A8* self);

// 0x7100D617A8
u64 InitD617A8(ObjD617A8* self) {
    self->mUnk00 = G_7101776478;
    u64 v0 = At<u64>(G_7101822FA0, 0);
    self->mUnk20 = (u8*)v0 + 0x10;
    u64 v1 = self->mUnk48;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v2 = self->mUnk48;  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v2);  // cold
    }
    u64 v5 = self->mUnk38;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v6 = self->mUnk38;  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x0);  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
        ((void (*)(u64))v8)(v6);  // warm 1
    }
    u64 v9 = At<u64>(G_710182C348, 0x10);
    u64 v10 = At<u64>(G_710182C348, 0);
    u64 t8 = (u64)((u64)(u64)self - v10);
    u64 t9 = (u64)(t8 >> 17);
    u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
    u64 v11 = At<u64>((u8*)v9 + (u64)t10, 0x0);
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 t12 = (u64)((v11 == 0x0ull) ? v12 : v11);
    if (t12 == 0) {
        return t12;  // warm 1
    } else {
        u64 v13 = At<u64>((void*)t12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x30);
        return ((u64 (*)(u64, void*, u64))v14)(t12, self, v14);
    }
}
