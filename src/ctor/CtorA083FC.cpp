// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA083FC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x8];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u16 mUnk38;  // 0x38
    u8 mUnk3A;  // 0x3A
    u8 mPad3B[0x5];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u16 mUnk68;  // 0x68
    u8 mUnk6A;  // 0x6A
    u8 mPad6B[0x5];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u16 mUnkA0;  // 0xA0
    u8 mUnkA2;  // 0xA2
    u8 mPadA3[0x5];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u16 mUnkD0;  // 0xD0
    u8 mUnkD2;  // 0xD2
    u8 mPadD3[0x5];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u16 mUnk108;  // 0x108
    u8 mUnk10A;  // 0x10A
    u8 mPad10B[0x5];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u16 mUnk138;  // 0x138
    u8 mUnk13A;  // 0x13A
    u8 mPad13B[0x5];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
};

void Fn_7100A083FC(ObjA083FC* self) __asm__("Fn_7100A083FC");

// 0x7100A083FC
void Fn_7100A083FC(ObjA083FC* self) {
    self->mUnk00 = 0x0;
    At<u64>(self, 0x4) = 0x10001000001;
    self->mUnk0C = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk38 = 0x0;
    self->mUnk3A = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk68 = 0x0;
    self->mUnk6A = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkA0 = 0x0;
    self->mUnkA2 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)self + 0xD0, 0, 0x3);
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk108 = 0x0;
    self->mUnk10A = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk138 = 0x0;
    self->mUnk13A = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x3F80000040A00000;
    self->mUnk160 = 0x0;
}
