// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101812058[] __asm__("g_7101812058");

struct Obj808248 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
};

void Fn_7100808248(Obj808248* self) __asm__("Fn_7100808248");

// 0x7100808248
void Fn_7100808248(Obj808248* self) {
    self->mUnk00 = G_7101812058;
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x24) = v3;
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    self->mUnk2C = v4;
}
