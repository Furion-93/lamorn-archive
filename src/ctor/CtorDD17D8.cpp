// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct ObjDD17D8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u16 mUnk28;  // 0x28
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x5];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u16 mUnk58;  // 0x58
    u8 mUnk5A;  // 0x5A
    u8 mPad5B[0x5];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u16 mUnk88;  // 0x88
    u8 mUnk8A;  // 0x8A
    u8 mPad8B[0x5];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u16 mUnkB8;  // 0xB8
    u8 mUnkBA;  // 0xBA
    u8 mPadBB[0x5];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u16 mUnkE8;  // 0xE8
    u8 mUnkEA;  // 0xEA
    u8 mPadEB[0x5];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u16 mUnk118;  // 0x118
    u8 mUnk11A;  // 0x11A
};

void InitDD17D8(ObjDD17D8* self);

// 0x7100DD17D8
void InitDD17D8(ObjDD17D8* self) {
    __builtin_memset((u8*)self + 0x0, 0, 0x10);
    __builtin_memset((u8*)self + 0x10, 0, 0x10);
    self->mUnk20 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk28 = 0x0;
    self->mUnk2A = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk58 = 0x0;
    self->mUnk5A = 0x0;
    __builtin_memset((u8*)self + 0x60, 0, 0x20);
    self->mUnk80 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk88 = 0x0;
    self->mUnk8A = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkB8 = 0x0;
    self->mUnkBA = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkE8 = 0x0;
    self->mUnkEA = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk118 = 0x0;
    self->mUnk11A = 0x0;
}
