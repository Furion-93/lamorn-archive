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

extern u8 G_71017C6DF0[] __asm__("g_71017C6DF0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj8AECD8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xF4];
    u32 mUnk110;  // 0x110
};

void Fn_71008AECD8(Obj8AECD8* self) __asm__("Fn_71008AECD8");

// 0x71008AECD8
void Fn_71008AECD8(Obj8AECD8* self) {
    self->mUnk00 = G_71017C6DF0;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    Fn_7100226710((u8*)self + 0x20);
    Fn_7100226710((u8*)self + 0x50);
    Fn_7100226710((u8*)self + 0x80);
    Fn_7100226710((u8*)self + 0xB0);
    Fn_7100226710((u8*)self + 0xE0);
    self->mUnk110 = 0x1;
    At<f32>(self, 0x114) = 0.0f;
    At<f32>(self, 0x118) = 1.0f;
    At<f32>(self, 0x11C) = 1.0f;
    At<f32>(self, 0x120) = 1.0f;
    At<f32>(self, 0x124) = 1.0f;
    At<f32>(self, 0x128) = 1.0f;
}
