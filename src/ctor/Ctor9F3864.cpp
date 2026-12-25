// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181E5F0[] __asm__("g_710181E5F0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9F3864 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
};

void Fn_71009F3864(Obj9F3864* self, u64 a1) __asm__("Fn_71009F3864");

// 0x71009F3864
void Fn_71009F3864(Obj9F3864* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181E5F0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0xFFFFFFFF;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v2 = At<u64>((void*)r1, 0x8);
    u64 v1 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0x4C) = v1;
    At<u64>(self, 0x54) = v2;
    self->mUnk5C = v0;
    self->mUnk60 = 0x0;
}
