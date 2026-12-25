// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101852178[] __asm__("g_7101852178") __attribute__((aligned(8)));
extern u8 G_7101852180[] __asm__("g_7101852180") __attribute__((aligned(8)));
extern u8 G_7101852190[] __asm__("g_7101852190") __attribute__((aligned(8)));
extern u8 G_71018521D8[] __asm__("g_71018521D8");
extern ENGINE_API u8 G_7101852220[] __asm__("g_7101852220");
extern u8 G_7101852268[] __asm__("g_7101852268") __attribute__((aligned(8)));
extern u8 G_71018522B0[] __asm__("g_71018522B0") __attribute__((aligned(8)));
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDEAFE0 {
    u8 mData[1];
};

void InitDEAFE0(ObjDEAFE0* self);

// 0x7100DEAFE0
void InitDEAFE0(ObjDEAFE0* self) {
    At<u8>(G_7101852178, 0) = 0x0;
    At<u64>(G_7101852180, 0) = 0x0;
    At<u8>(G_7101852180, 0x8) = 0x1;
    Fn_memcpy(G_7101852190, G_71013C0168, 0x30);
    u64 v0 = At<u64>(G_71013BFA94, 0);
    u32 v1 = At<u32>(G_71013BFA94, 0x8);
    At<u64>(G_7101852190, 0x30) = v0;
    At<u32>(G_7101852190, 0x38) = v1;
    At<u64>(G_7101852190, 0x3C) = 0x3F8000003F800000;
    At<u32>(G_7101852190, 0x44) = 0x3F800000;
    Fn_memcpy(G_71018521D8, G_71013C0168, 0x30);
    At<u32>(G_7101852190, 0x8C) = 0x3F800000;
    At<u64>(G_7101852190, 0x78) = v0;
    At<u32>(G_7101852190, 0x80) = v1;
    At<u64>(G_7101852190, 0x84) = 0x3F8000003F800000;
    Fn_memcpy(G_7101852220, G_71013C0168, 0x30);
    At<u64>(G_7101852190, 0xC0) = v0;
    At<u32>(G_7101852190, 0xC8) = v1;
    At<u64>(G_7101852190, 0xCC) = 0x3F8000003F800000;
    At<u32>(G_7101852190, 0xD4) = 0x3F800000;
    Fn_memcpy(G_7101852268, G_71013C0168, 0x30);
    At<u64>(G_7101852268, 0x3C) = 0x3F8000003F800000;
    At<u64>(G_7101852190, 0x108) = v0;
    At<u32>(G_7101852190, 0x110) = v1;
    At<u32>(G_7101852190, 0x11C) = 0x3F800000;
    Fn_memcpy(G_71018522B0, G_71013C0168, 0x30);
    At<u64>(G_7101852190, 0x150) = v0;
    At<u32>(G_7101852190, 0x158) = v1;
    At<u64>(G_71018522B0, 0x3C) = 0x3F8000003F800000;
    At<u64>(G_71018522B0, 0x44) = 0x3F800000;
}
