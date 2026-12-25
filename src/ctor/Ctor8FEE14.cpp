// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8FEE14 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x14];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x17];
    u8 mUnk84;  // 0x84
    u8 mPad85[0x7];
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0x3];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x17];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x3];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x14];
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x7];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x17];
    u8 mUnk104;  // 0x104
    u8 mPad105[0x7];
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0xF];
    u8 mUnk11C;  // 0x11C
    u8 mPad11D[0xF];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    u32 mUnk130;  // 0x130
};

void Fn_71008FEE14(Obj8FEE14* self, u64 a1) __asm__("Fn_71008FEE14");

// 0x71008FEE14
void Fn_71008FEE14(Obj8FEE14* self, u64 a1) {
    self->mUnk20 = 0x0;
    self->mUnk00 = a1;
    __builtin_memset((u8*)self + 0x8, 0, 0x18);
    self->mUnk28 = 0x0;
    __builtin_memset((u8*)self + 0x30, 0, 0x28);
    self->mUnk6C = 0x0;
    self->mUnk84 = 0x0;
    self->mUnk8C = 0x0;
    self->mUnk90 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkCC = 0x0;
    self->mUnkE4 = 0x0;
    self->mUnkEC = 0x0;
    self->mUnk104 = 0x0;
    self->mUnk10C = 0x0;
    self->mUnk11C = 0x0;
    self->mUnk12C = 0x0;
    self->mUnk130 = 0x0;
    Fn_memcpy((u8*)self + 0x134, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x164, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x194, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x1C4, G_71013C0168, 0x30);
    At<Copy8<16>>(self, 0x1F4) = At<Copy8<16>>(G_71013CE3CC, 0x0);
    At<u64>(self, 0x204) = 0xFFFFFFFF00000001;
}
