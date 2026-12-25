// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern ENGINE_API u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_710181F440[] __asm__("g_710181F440");
void Fn_7100AE76B8(void*) __asm__("Fn_7100AE76B8");
void Fn_7100AE76C8(void*) __asm__("Fn_7100AE76C8");
void Fn_7100AE772C(void*) __asm__("Fn_7100AE772C");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjAE7578 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x240];
    u64 mUnk298;  // 0x298
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x4];
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x4];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u8 mPad300[0xB8];
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u32 mUnk3D8;  // 0x3D8
    u8 mUnk3DC;  // 0x3DC
};

void Fn_7100AE7578(ObjAE7578* self) __asm__("Fn_7100AE7578");

// 0x7100AE7578
void Fn_7100AE7578(ObjAE7578* self) {
    self->mUnk00 = G_710181F440;
    u32 v0 = At<u32>(G_71013CB2A4, 0);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    At<u64>(self, 0x1C) = v1;
    At<u64>(self, 0x44) = v1;
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>(G_71013CB2A4, 0);
    At<u64>(self, 0x24) = v3;
    self->mUnk2C = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v3;
    self->mUnk40 = v4;
    At<u64>(self, 0x4C) = v3;
    self->mUnk54 = v4;
    Fn_memset((u8*)self + 0x58, 0x0, 0xA0);
    Fn_7100AE76C8((u8*)self + 0xF8);
    Fn_7100AE76C8((u8*)self + 0x178);
    Fn_7100AE76C8((u8*)self + 0x1F8);
    Fn_7100AE76B8((u8*)self + 0x278);
    Fn_7100AE76B8((u8*)self + 0x280);
    Fn_7100AE76B8((u8*)self + 0x288);
    Fn_7100AE76B8((u8*)self + 0x290);
    u64 v5 = At<u64>(G_71013CB294, 0);
    u64 v6 = At<u64>(G_71013CB294, 0x8);
    self->mUnk298 = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk2B8 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2C8 = v5;
    self->mUnk2E0 = 0x0;
    self->mUnk2E8 = 0x0;
    self->mUnk2F0 = 0x0;
    u32 v7 = At<u32>(G_71013CB2A4, 0);
    self->mUnk2D0 = v6;
    self->mUnk2D8 = v7;
    self->mUnk2F8 = 0x0;
    Fn_7100AE772C((u8*)self + 0x300);
    new ((u8*)self + 0x3A0) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk3B8 = 0x3FC0000000000000;
    self->mUnk3C0 = 0x0;
    self->mUnk3C8 = 0x4302000040A00000;
    self->mUnk3D0 = 0x4000000040000000;
    self->mUnk3D8 = 0xBF400000;
    self->mUnk3DC = 0x1;
}
