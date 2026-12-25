// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181E410[] __asm__("g_710181E410");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9DE864 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u8 mUnk54;  // 0x54
};

void Fn_71009DE864(Obj9DE864* self, u64 a1) __asm__("Fn_71009DE864");

// 0x71009DE864
void Fn_71009DE864(Obj9DE864* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk00 = G_710181E410;
    self->mUnk48 = 0xFFFFFFFF;
    At<u64>(self, 0x4C) = 0x0;
    self->mUnk54 = 0x0;
}
