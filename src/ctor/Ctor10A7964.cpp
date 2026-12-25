// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E9B48[] __asm__("g_71017E9B48");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj10A7964 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x150];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u8 mUnk170;  // 0x170
};

void Fn_71010A7964(Obj10A7964* self) __asm__("Fn_71010A7964");

// 0x71010A7964
void Fn_71010A7964(Obj10A7964* self) {
    self->mUnk00 = G_71017E9B48;
    Fn_7100226710((u8*)self + 0x8);
    Fn_7100226710((u8*)self + 0x38);
    Fn_7100226710((u8*)self + 0x68);
    Fn_7100226710((u8*)self + 0x98);
    Fn_7100226710((u8*)self + 0xC8);
    Fn_7100226710((u8*)self + 0xF8);
    Fn_7100226710((u8*)self + 0x128);
    At<u32>(self, 0x171) = 0x0;
    self->mUnk158 = 0x4207000042700000;
    self->mUnk160 = 0xC248000042F00000;
    self->mUnk168 = 0x42480000;
    self->mUnk170 = 0x1;
    At<u16>(self, 0x175) = 0x100;
}
