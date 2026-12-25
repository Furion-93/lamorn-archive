// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DC7D8[] __asm__("g_71017DC7D8");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj1020D6C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0xF0];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x10];
    u32 mUnk19C;  // 0x19C
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
};

void Fn_7101020D6C(Obj1020D6C* self) __asm__("Fn_7101020D6C");

// 0x7101020D6C
void Fn_7101020D6C(Obj1020D6C* self) {
    self->mUnk00 = G_71017DC7D8;
    Fn_7100226710((u8*)self + 0x8);
    Fn_7100226710((u8*)self + 0x38);
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    Fn_7100226710((u8*)self + 0x98);
    Fn_7100226710((u8*)self + 0xC8);
    Fn_7100226710((u8*)self + 0xF8);
    Fn_7100226710((u8*)self + 0x128);
    Fn_7100226710((u8*)self + 0x158);
    self->mUnk188 = 0x1;
    self->mUnk19C = 0x0;
    At<u64>(self, 0x18C) = 0x0;
    At<u64>(self, 0x194) = 0x0;
    self->mUnk1A0 = 0x40A0000040A00000;
    self->mUnk1A8 = 0x40A00000;
    self->mUnk1B0 = 0x3F00000000000000;
}
