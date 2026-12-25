// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBC70[] __asm__("g_71017BBC70");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj5524C0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x44];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x44];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x44];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x50];
    u32 mUnk13C;  // 0x13C
};

void Init5524C0(Obj5524C0* self);

// 0x71005524C0
void Init5524C0(Obj5524C0* self) {
    self->mUnk00 = G_71017BBC70;
    self->mUnk08 = 0xFFFFFFFFDC34D3D0;
    self->mUnk10 = 0x8;
    Fn_memset((u8*)self + 0x14, 0xFF, 0x44);
    self->mUnk58 = 0x8;
    Fn_memset((u8*)self + 0x5C, 0xFF, 0x44);
    self->mUnkA0 = 0x8;
    Fn_memset((u8*)self + 0xA4, 0xFF, 0x44);
    self->mUnkE8 = 0x8;
    At<u64>(self, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xF4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xFC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x124) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x104) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x10C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x114) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x11C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x12C) = 0x100000000;
    At<u64>(self, 0x134) = 0x100000001;
    self->mUnk13C = 0x1;
}
