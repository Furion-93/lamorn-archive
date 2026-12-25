// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE8BEE4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x30];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    void* mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x14];
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    void* mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    void* mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    void* mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

void InitE8BEE4(ObjE8BEE4* self);

// 0x7100E8BEE4
void InitE8BEE4(ObjE8BEE4* self) {
    self->mUnk00 = 0xFFFFFFFF;
    self->mUnk34 = 0x1;
    Fn_memcpy((u8*)self + 0x4, G_71013C0168, 0x30);
    At<u64>(self, 0xA2) = 0x0;
    At<u64>(self, 0x9C) = 0x0;
    self->mUnk38 = G_71017DF7C8;
    self->mUnk40 = G_71013A57F2;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u64 v2 = At<u64>(G_71013CB294, 0);
    __builtin_memset((u8*)self + 0x48, 0, 0x10);
    self->mUnkD8 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk88 = v0;
    self->mUnk90 = v1;
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    self->mUnkD0 = G_71017E1550;
    self->mUnkB8 = v2;
    self->mUnkB0 = G_71017E14B8;
    self->mUnk98 = v3;
    __builtin_memset((u8*)self + 0x58, 0, 0x10);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnkC0 = v4;
    self->mUnkF0 = v4;
    self->mUnkC8 = v5;
    self->mUnkF8 = v5;
    self->mUnk100 = G_71017E05A8;
    __builtin_memset((u8*)self + 0x68, 0, 0x20);
    self->mUnkE0 = G_71017DEED8;
    self->mUnkE8 = v2;
}
