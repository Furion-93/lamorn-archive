// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71017DEEC8[] __asm__("g_71017DEEC8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern ENGINE_API u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
void Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_7100241AD0(void*, void*) __asm__("Fn_7100241AD0");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj47D3F4 {
    u8 mData[1];
};

void Init47D3F4(Obj47D3F4* self);

// 0x710047D3F4
void Init47D3F4(Obj47D3F4* self) {
    alignas(16) u8 frame[0x110];
    u64 t0 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
    At<u8>(frame, 0x34) = 0x1;
    Fn_memcpy(t0, G_71013C0168, 0x30);
    At<u16>(frame, 0xA8) = 0x0;
    At<u64>(frame, 0xA0) = 0x0;
    At<void*>(frame, 0x38) = G_71017DF7C8;
    At<void*>(frame, 0x40) = G_71013A57F2;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u64 v2 = At<u64>(G_71013CB294, 0);
    At<void*>(frame, 0xD0) = G_71017E1550;
    At<u64>(frame, 0x88) = v0;
    At<u64>(frame, 0x90) = v1;
    At<void*>(frame, 0xB0) = G_71017E14B8;
    At<u64>(frame, 0xB8) = v2;
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u32>(frame, 0xD8) = 0x0;
    At<u64>(frame, 0xC0) = v3;
    At<u64>(frame, 0xF0) = v3;
    At<u32>(frame, 0xC8) = v5;
    At<u32>(frame, 0xF8) = v5;
    At<void*>(frame, 0x100) = G_71017E05A8;
    At<u32>(frame, 0x108) = 0x0;
    At<u32>(frame, 0x0) = 0x1;
    At<u32>(frame, 0x98) = v4;
    At<u32>(frame, 0x9C) = 0x1;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<void*>(frame, 0xE0) = (G_71017DEEC8 + 0x10);
    At<u64>(frame, 0xE8) = v2;
    Fn_7100241AD0(self, (frame + 0x0));
    At<u32>(frame, 0x9C) = 0x9;
    Fn_7100241AD0(self, (frame + 0x0));
    Fn_71000C4DC4((frame + 0x38));
}
