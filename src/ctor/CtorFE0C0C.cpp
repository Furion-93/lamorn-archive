// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D6E18[] __asm__("g_71017D6E18");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjFE0C0C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x18];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

void Fn_7100FE0C0C(ObjFE0C0C* self) __asm__("Fn_7100FE0C0C");

// 0x7100FE0C0C
void Fn_7100FE0C0C(ObjFE0C0C* self) {
    self->mUnk00 = G_71017D6E18;
    Fn_7100226710((u8*)self + 0x8);
    self->mUnk38 = 0x1;
    At<u64>(self, 0x3C) = 0x3F80000000000000;
    At<u64>(self, 0x44) = 0x3DCCCCCD00000000;
    At<u64>(self, 0x4C) = 0x3DCCCCCD00000000;
    self->mUnk54 = 0x8;
    self->mUnk58 = 0x3DCCCCCD00000000;
    self->mUnk60 = 0x0;
    self->mUnk64 = 0x1;
}
