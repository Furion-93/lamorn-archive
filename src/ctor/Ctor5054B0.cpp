// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57E2[] __asm__("g_71013A57E2");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017D97A8[] __asm__("g_71017D97A8");
void Fn_71005055CC(void*, void*) __asm__("Fn_71005055CC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5054B0 {
    u8 mData[1];
};

struct Ret5054B0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret5054B0 Init5054B0(Obj5054B0* self);

// 0x71005054B0
Ret5054B0 Init5054B0(Obj5054B0* self) {
    Ret5054B0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x108, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x8) = 0x0;
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017D97A8;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB2A4, 0);
    At<u32>((void*)r0, 0x7F) = 0x0;
    At<u64>((void*)r0, 0x3C) = 0x3F8000003F800000;
    At<u32>((void*)r0, 0x38) = v2;
    At<u32>((void*)r0, 0x78) = v2;
    At<u32>((void*)r0, 0x7C) = 0x0;
    At<u16>((void*)r0, 0x83) = 0x1;
    At<u32>((void*)r0, 0xB8) = 0x1;
    At<u64>((void*)r0, 0x44) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x88) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0xBC) = 0x3F800000425C0000;
    At<u64>((void*)r0, 0x30) = v1;
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u32>((void*)r0, 0x90) = 0x0;
    At<u32>((void*)r0, 0xD4) = 0x0;
    At<u64>((void*)r0, 0xCC) = 0x0;
    At<u64>((void*)r0, 0xC4) = 0x0;
    At<u64>((void*)r0, 0xD8) = 0x42B40000;
    At<u64>((void*)r0, 0xE0) = 0x41200000;
    At<u64>((void*)r0, 0xE8) = 0x101010000010000;
    At<u32>((void*)r0, 0xF0) = 0x100;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = v0;
    At<void*>((void*)r0, 0x50) = (G_71013A57E2 + 0x10);
    At<u64>((void*)r0, 0x58) = 0x0;
    At<u64>((void*)r0, 0x68) = v0;
    At<u64>((void*)r0, 0x70) = v1;
    At<u64>((void*)r0, 0xA8) = 0x0;
    At<u64>((void*)r0, 0xB0) = 0x0;
    At<u64>((void*)r0, 0x98) = 0x0;
    At<u64>((void*)r0, 0xA0) = 0x0;
    Fn_71005055CC(self, (u8*)r0 + 0x8);
    At<u32>((void*)r0, 0xF8) = 0x0;
    u64 v3 = At<u64>(G_71013BFA88, 0);
    u32 v4 = At<u32>(G_71013BFA88, 0x8);
    ret.mUnk00 = r0;
    At<u64>((void*)r0, 0xFC) = v3;
    At<u32>((void*)r0, 0x104) = v4;
    return ret;
}
