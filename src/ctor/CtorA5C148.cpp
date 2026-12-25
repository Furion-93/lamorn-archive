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

extern u8 G_7101813050[] __asm__("g_7101813050");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjA5C148 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u16 mUnk6C;  // 0x6C
};

void Fn_7100A5C148(ObjA5C148* self) __asm__("Fn_7100A5C148");

// 0x7100A5C148
void Fn_7100A5C148(ObjA5C148* self) {
    self->mUnk00 = G_7101813050;
    Fn_7100226710((u8*)self + 0x8);
    u64 r1 = Fn_71001CFE90();
    At<f32>(self, 0x50) = 5.0f;
    At<f32>(self, 0x54) = 25.0f;
    At<f32>(self, 0x58) = 4.0f;
    At<f32>(self, 0x5C) = 25.0f;
    self->mUnk68 = 0x0;
    At<f32>(self, 0x60) = 0.25f;
    At<f32>(self, 0x64) = -1.0f;
    At<Copy4<20>>(self, 0x38) = At<Copy4<20>>((void*)r1, 0x0);
    self->mUnk4C = 0x0;
    self->mUnk6C = 0x101;
}
