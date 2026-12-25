// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8F1344 {
    u8 mPad0[0x950];
    u8 mUnk950;  // 0x950
    u8 mPad951[0x7];
    u64 mUnk958;  // 0x958
    u64 mUnk960;  // 0x960
    u64 mUnk968;  // 0x968
    u8 mPad970[0x10];
    u32 mUnk980;  // 0x980
    u8 mPad984[0x84];
    u64 mUnkA08;  // 0xA08
    u64 mUnkA10;  // 0xA10
    void* mUnkA18;  // 0xA18
    u32 mUnkA20;  // 0xA20
    u8 mUnkA24;  // 0xA24
    u8 mPadA25[0x3];
    u32 mUnkA28;  // 0xA28
    u8 mPadA2C[0x104];
    u64 mUnkB30;  // 0xB30
    u64 mUnkB38;  // 0xB38
    void* mUnkB40;  // 0xB40
    u32 mUnkB48;  // 0xB48
    u8 mPadB4C[0x65];
    u8 mUnkBB1;  // 0xBB1
};

void Fn_71008F1344(Obj8F1344* self) __asm__("Fn_71008F1344");

// 0x71008F1344
void Fn_71008F1344(Obj8F1344* self) {
    _ZN10DamageInfoC2Ev(self);
    __builtin_memset((u8*)self + 0x958, 0, 0x20);
    At<u64>(self, 0x975) = 0x0;
    self->mUnk950 = 0x0;
    self->mUnk980 = 0x0;
    __builtin_memset((u8*)self + 0xA08, 0, 0x10);
    self->mUnkA18 = (u8*)self + 0x984;
    __builtin_memset((u8*)self + 0xA20, 0, 0x5);
    self->mUnkA28 = 0x0;
    __builtin_memset((u8*)self + 0xB30, 0, 0x10);
    self->mUnkB40 = (u8*)self + 0xA2C;
    self->mUnkB48 = 0x0;
    Fn_memset((u8*)self + 0xB50, 0x0, 0x61);
    self->mUnkBB1 = 0x1;
}
