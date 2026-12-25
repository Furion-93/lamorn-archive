// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D583C[] __asm__("g_71013D583C");

struct Obj1E4798 {
    u16 mUnk00;  // 0x00
    u8 mPad2[0x16];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u16 mUnk40;  // 0x40
    u8 mUnk42;  // 0x42
    u8 mPad43[0x39];
    u32 mUnk7C;  // 0x7C
    u8 mUnk80;  // 0x80
    u8 mPad81[0x13];
    u32 mUnk94;  // 0x94
    u8 mUnk98;  // 0x98
};

void Init1E4798(Obj1E4798* self);

// 0x71001E4798
void Init1E4798(Obj1E4798* self) {
    At<u64>(self, 0x4) = 0x7F7FFFFF;
    At<f32>(self, 0x38) = 55.0f;
    self->mUnk00 = 0x0;
    u64 v0 = At<u64>(G_71013D583C, 0x10);
    u64 v1 = At<u64>(G_71013D583C, 0x18);
    At<u64>(self, 0xC) = 0x0;
    self->mUnk3C = 0x0;
    __builtin_memset((u8*)self + 0x40, 0, 0x3);
    At<u64>(self, 0x44) = v0;
    __builtin_memset((u8*)self + 0x64, 0, 0x18);
    self->mUnk80 = 0x0;
    self->mUnk98 = 0x0;
    u64 v2 = At<u64>(G_71013D583C, 0);
    u64 v3 = At<u64>(G_71013D583C, 0x8);
    __builtin_memset((u8*)self + 0x18, 0, 0x20);
    At<u64>(self, 0x4C) = v1;
    At<u64>(self, 0x54) = v2;
    At<u64>(self, 0x5C) = v3;
    At<f32>(self, 0x7C) = 1.0f;
    At<f32>(self, 0x84) = 1.0f;
    At<f32>(self, 0x88) = 0.0f;
    At<f32>(self, 0x8C) = 0.0f;
    At<f32>(self, 0x90) = 0.400000006f;
    At<f32>(self, 0x94) = 0.400000006f;
}
