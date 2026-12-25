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

extern u8 G_7101820738[] __asm__("g_7101820738");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj987028 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x20];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x20];
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x20];
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

void Fn_7100987028(Obj987028* self) __asm__("Fn_7100987028");

// 0x7100987028
void Fn_7100987028(Obj987028* self) {
    self->mUnk00 = G_7101820738;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x18) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk28 = v0;
    At<u64>(self, 0x2C) = 0x0;
    At<u64>(self, 0x34) = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x3C) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk4C = v3;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    u64 r2 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x60) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk70 = v6;
    At<u64>(self, 0x74) = 0x0;
    At<u64>(self, 0x7C) = 0x0;
    u64 r3 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x84) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk94 = v9;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    u64 r4 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0xA8) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnkB8 = v12;
    At<u64>(self, 0xBC) = 0x0;
    At<u64>(self, 0xC4) = 0x0;
    u64 r5 = Fn_71001CFE90();
    u32 v15 = At<u32>((void*)r5, 0x10);
    At<Copy8<16>>(self, 0xCC) = At<Copy8<16>>((void*)r5, 0x0);
    self->mUnkDC = v15;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    u64 r6 = Fn_71001CFE90();
    u32 v18 = At<u32>((void*)r6, 0x10);
    At<Copy8<16>>(self, 0xF0) = At<Copy8<16>>((void*)r6, 0x0);
    self->mUnk100 = v18;
}
