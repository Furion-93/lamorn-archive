// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C4340[] __asm__("g_71017C4340");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjF30CFC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x60];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
};

void Fn_7100F30CFC(ObjF30CFC* self) __asm__("Fn_7100F30CFC");

// 0x7100F30CFC
void Fn_7100F30CFC(ObjF30CFC* self) {
    self->mUnk08 = 0x0;
    self->mUnk00 = G_71017C4340;
    self->mUnk10 = 0x0;
    Fn_7100226710((u8*)self + 0x18);
    Fn_7100226710((u8*)self + 0x48);
    self->mUnk78 = 0x3F30122C3B172937;
    self->mUnk80 = 0x3F8000003ED3A8EC;
    self->mUnk88 = 0x3EA48B493F52CCE6;
    self->mUnk90 = 0x3F80000000000000;
    self->mUnk98 = 0x3DB41C853DB41C85;
    self->mUnkA0 = 0x3F8000003DB41C85;
    self->mUnkA8 = 0x1;
    At<u64>(self, 0xAC) = 0x3F80000040A00000;
    self->mUnkB4 = 0x3EA8F5C3;
    self->mUnkB8 = 0x1;
}
