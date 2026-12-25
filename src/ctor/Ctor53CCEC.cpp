// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_710099F6A4(void*, void*) __asm__("Fn_710099F6A4");
void Fn_7100A53EF0(void*, void*) __asm__("Fn_7100A53EF0");
void Fn_7100F1B67C(void*, void*) __asm__("Fn_7100F1B67C");
void Fn_7100F1B6CC(void*, void*) __asm__("Fn_7100F1B6CC");
void Fn_7100F1B71C(void*, void*) __asm__("Fn_7100F1B71C");
void Fn_7100F1B76C(void*, void*) __asm__("Fn_7100F1B76C");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj53CCEC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
    u8 mPad40[0xE0];
    u8 mUnk120;  // 0x120
    u8 mPad121[0x2F];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
};

u64 Init53CCEC(Obj53CCEC* self, u8* a1);

// 0x710053CCEC
u64 Init53CCEC(Obj53CCEC* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    At<void*>(a1, 0x0) = G_71013BF994;
    __builtin_memset((u8*)a1 + 0x8, 0, 0x10);
    Fn_710099F6A4((u8*)self + 0x18, (u8*)a1 + 0x18);
    u64 v3 = At<u64>(a1, 0x38);
    self->mUnk38 = v3;
    Fn_memcpy((u8*)self + 0x40, (u8*)a1 + 0x40, 0x59);
    Fn_7100A53EF0((u8*)self + 0xA0, (u8*)a1 + 0xA0);
    u32 v4 = (u32)At<u8>(a1, 0x120);
    self->mUnk120 = (u8)v4;
    Fn_memcpy((u8*)self + 0x128, (u8*)a1 + 0x128, 0x28);
    u64 v5 = At<u64>(a1, 0x150);
    self->mUnk150 = v5;
    u64 v6 = At<u64>(a1, 0x158);
    self->mUnk158 = v6;
    u64 v7 = At<u64>(a1, 0x160);
    self->mUnk160 = v7;
    At<void*>(a1, 0x150) = G_71013BF994;
    At<u64>(a1, 0x158) = 0x0;
    At<u64>(a1, 0x160) = 0x0;
    Fn_7100F1B67C((u8*)self + 0x168, (u8*)a1 + 0x168);
    Fn_7100F1B6CC((u8*)self + 0x188, (u8*)a1 + 0x188);
    Fn_7100F1B71C((u8*)self + 0x1A8, (u8*)a1 + 0x1A8);
    Fn_7100F1B76C((u8*)self + 0x1C8, (u8*)a1 + 0x1C8);
    return Fn_memcpy((u8*)self + 0x378, (u8*)a1 + 0x378, 0x24);
}
