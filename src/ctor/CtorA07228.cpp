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

extern u8 G_710180D668[] __asm__("g_710180D668");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjA07228 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x10];
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x10];
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x10];
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x10];
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128
};

void Fn_7100A07228(ObjA07228* self) __asm__("Fn_7100A07228");

// 0x7100A07228
void Fn_7100A07228(ObjA07228* self) {
    self->mUnk00 = G_710180D668;
    Fn_7100226710((u8*)self + 0x8);
    u64 r1 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x38) = At<Copy4<20>>((void*)r1, 0x0);
    u64 r2 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x4C) = At<Copy4<20>>((void*)r2, 0x0);
    u64 r3 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x60) = At<Copy4<20>>((void*)r3, 0x0);
    u64 r4 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x74) = At<Copy4<20>>((void*)r4, 0x0);
    u64 r5 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x88) = At<Copy4<20>>((void*)r5, 0x0);
    u64 r6 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x9C) = At<Copy4<20>>((void*)r6, 0x0);
    u64 r7 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xB0) = At<Copy4<20>>((void*)r7, 0x0);
    u64 r8 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xC4) = At<Copy4<20>>((void*)r8, 0x0);
    u64 r9 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xD8) = At<Copy4<20>>((void*)r9, 0x0);
    u64 r10 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0xEC) = At<Copy4<20>>((void*)r10, 0x0);
    u64 r11 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x100) = At<Copy4<20>>((void*)r11, 0x0);
    u64 r12 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x114) = At<Copy4<20>>((void*)r12, 0x0);
    self->mUnk128 = 0x3F800000;
}
