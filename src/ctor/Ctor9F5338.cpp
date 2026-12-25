// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013A634F[] __asm__("g_71013A634F");  // "Controls_HintPrompt"
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710180FCF8[] __asm__("g_710180FCF8");

struct Obj9F5338 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

void Fn_71009F5338(Obj9F5338* self) __asm__("Fn_71009F5338");

// 0x71009F5338
void Fn_71009F5338(Obj9F5338* self) {
    __builtin_memset((u8*)self + 0x54, 0, 0x10);
    __builtin_memset((u8*)self + 0x10, 0, 0x10);
    self->mUnk00 = G_710180FCF8;
    self->mUnk08 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = G_71013A634F;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x13;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk50 = v2;
    At<u64>(self, 0x64) = 0x4040000041F00000;
    self->mUnk40 = v0;
    self->mUnk48 = v1;
}
