// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100867FD8(void*) __asm__("Fn_7100867FD8");

struct Obj9A984C {
    u8 mData[1];
};

void Fn_71009A984C(Obj9A984C* self) __asm__("Fn_71009A984C");

// 0x71009A984C
void Fn_71009A984C(Obj9A984C* self) {
    Fn_7100867FD8(self);
    At<f32>(self, 0x2C) = 2.0999999f;
    At<f32>(self, 0x30) = 190.0f;
    At<f32>(self, 0x34) = 1440.0f;
    At<f32>(self, 0x38) = 0.75f;
    At<f32>(self, 0x3C) = 120.0f;
    At<f32>(self, 0x40) = 4.0f;
    At<f32>(self, 0x44) = 8.64999962f;
    At<f32>(self, 0x48) = 180.0f;
    At<f32>(self, 0x4C) = 180.0f;
    At<f32>(self, 0x50) = 6.0f;
    At<f32>(self, 0x54) = 450.0f;
    At<f32>(self, 0x58) = 20.0f;
    At<f32>(self, 0x5C) = 0.150000006f;
    At<f32>(self, 0x60) = 0.150000006f;
    At<f32>(self, 0x64) = 0.0500000007f;
    At<f32>(self, 0x68) = 0.899999976f;
    At<f32>(self, 0x6C) = 180.0f;
    At<f32>(self, 0x70) = 4.0f;
    At<f32>(self, 0x74) = 114.0f;
    At<f32>(self, 0x78) = 0.400000006f;
}
