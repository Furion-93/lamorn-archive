// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101806D50[] __asm__("g_7101806D50");
void Fn_710061B818(void*) __asm__("Fn_710061B818");

struct Obj12DBF0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x4];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u8 mUnk10;  // 0x10
};

void Init12DBF0(Obj12DBF0* self);

// 0x710012DBF0
void Init12DBF0(Obj12DBF0* self) {
    Fn_710061B818(self);
    self->mUnk0C = 0x0;
    self->mUnk00 = G_7101806D50;
    self->mUnk10 = 0x0;
    At<u64>(self, 0x14) = 0x3F800000;
    At<u64>(self, 0x1C) = 0x3F01742E3F800000;
    At<u64>(self, 0x24) = 0x3E4CCCCD3F800000;
}
