// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D4470[] __asm__("g_71017D4470");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjFCC058 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x34];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x10];
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10];
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
};

void Fn_7100FCC058(ObjFCC058* self) __asm__("Fn_7100FCC058");

// 0x7100FCC058
void Fn_7100FCC058(ObjFCC058* self) {
    self->mUnk00 = G_71017D4470;
    self->mUnk08 = 0x3F8000003F800000;
    self->mUnk10 = 0x3F8000003F800000;
    self->mUnk18 = 0x3F8000003F800000;
    self->mUnk20 = 0x3F8000003F800000;
    self->mUnk28 = 0x3F800000;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x3F8000003F800000;
    self->mUnk40 = 0x3F800000;
    Fn_7100226710((u8*)self + 0x48);
    u64 r1 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x78) = At<Copy4<20>>((void*)r1, 0x0);
    u64 r2 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x8C) = At<Copy4<20>>((void*)r2, 0x0);
    u64 r3 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xA0) = At<Copy4<20>>((void*)r3, 0x0);
    u64 r4 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xB4) = At<Copy4<20>>((void*)r4, 0x0);
    u64 r5 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xC8) = At<Copy4<20>>((void*)r5, 0x0);
    u64 r6 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xDC) = At<Copy4<20>>((void*)r6, 0x0);
    self->mUnkF0 = 0x3C23D70A3F733333;
    self->mUnkF8 = 0x3C23D70A;
}
