// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017ED6A0[] __asm__("g_71017ED6A0");
void Fn_InitDefaultBlock804810(void*) __asm__("_Z22InitDefaultBlock804810P11Block804810");

struct Obj8047C0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x2C];
    u32 mUnk34;  // 0x34
    u16 mUnk38;  // 0x38
};

void Fn_71008047C0(Obj8047C0* self) __asm__("Fn_71008047C0");

// 0x71008047C0
void Fn_71008047C0(Obj8047C0* self) {
    self->mUnk00 = G_71017ED6A0;
    Fn_InitDefaultBlock804810((u8*)self + 0x8);
    At<u64>(self, 0x1C) = 0x0;
    At<u64>(self, 0x24) = 0x83F800000;
    At<u64>(self, 0x2C) = 0x4296000040F00000;
    self->mUnk34 = 0x0;
    self->mUnk38 = 0x0;
}
