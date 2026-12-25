// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71017BE768[] __asm__("g_71017BE768");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj77A478 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0xB8];
    void* mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x30];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    void* mUnk1F8;  // 0x1F8
    u8 mPad200[0x8];
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u32 mUnk228;  // 0x228
};

u64 Fn_710077A478(Obj77A478* self) __asm__("Fn_710077A478");

// 0x710077A478
u64 Fn_710077A478(Obj77A478* self) {
    self->mUnk00 = G_71017BE768;
    u8* early1 = (u8*)self + 0x14;
    u8* early7 = (u8*)self + 0x238;
    Fn_memset((u8*)self + 0x8, 0x0, 0xF8);
    self->mUnkA8 = early1;
    self->mUnkF0 = (u8*)self + 0xBC;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    Fn_memset((u8*)self + 0x100, 0x0, 0x108);
    self->mUnk1B0 = (u8*)self + 0x11C;
    self->mUnk1F8 = (u8*)self + 0x1C4;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk1E8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk218 = v0;
    self->mUnk220 = v1;
    self->mUnk228 = v2;
    Fn_710043E9AC((u8*)self + 0x22C);
    return Fn_memset(early7, 0x0, 0x49);
}
