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

extern u8 G_71017CB3E8[] __asm__("g_71017CB3E8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA4AD88 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xE0];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
};

void Fn_7100A4AD88(ObjA4AD88* self) __asm__("Fn_7100A4AD88");

// 0x7100A4AD88
void Fn_7100A4AD88(ObjA4AD88* self) {
    self->mUnk00 = G_71017CB3E8;
    Fn_memset((u8*)self + 0x8, 0x0, 0xE0);
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0xE8) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnkF8 = v0;
    u64 r2 = Fn_71001CFE90();
    u32 v5 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0xFC) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk10C = v5;
    u64 r3 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x110) = At<Copy8<16>>((void*)r3, 0x0);
    At<u32>(self, 0x13F) = 0x0;
    At<u64>(self, 0x12C) = 0x0;
    At<u64>(self, 0x134) = 0x4080000040800000;
    At<u64>(self, 0x124) = 0x40A00000;
    At<u32>(self, 0x13C) = 0x0;
    self->mUnk120 = v6;
    At<u16>(self, 0x143) = 0x1;
}
