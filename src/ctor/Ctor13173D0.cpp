// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181BE28[] __asm__("g_710181BE28");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj13173D0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

void Fn_71013173D0(Obj13173D0* self, u64 a1) __asm__("Fn_71013173D0");

// 0x71013173D0
void Fn_71013173D0(Obj13173D0* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181BE28;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFF;
    At<u64>(self, 0x54) = 0x0;
    At<u64>(self, 0x5C) = 0x0;
}
