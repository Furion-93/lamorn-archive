// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C13B0[] __asm__("g_71017C13B0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9FDA74 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x1C];
    u32 mUnk8C;  // 0x8C
};

void Fn_71009FDA74(Obj9FDA74* self, u64 a1) __asm__("Fn_71009FDA74");

// 0x71009FDA74
void Fn_71009FDA74(Obj9FDA74* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C13B0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x1344B4AA;
    At<u64>(self, 0x4C) = 0x0;
    At<u64>(self, 0x54) = 0x0;
    self->mUnk5C = 0x1344B4AA;
    At<u64>(self, 0x74) = 0x0;
    At<u64>(self, 0x7C) = 0x0;
    At<u64>(self, 0x84) = 0x0;
    self->mUnk8C = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
}
