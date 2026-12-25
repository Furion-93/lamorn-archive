// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DA870[] __asm__("g_71017DA870");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA18794 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x18];
    u8 mUnk5C;  // 0x5C
};

void Fn_7100A18794(ObjA18794* self, u64 a1) __asm__("Fn_7100A18794");

// 0x7100A18794
void Fn_7100A18794(ObjA18794* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk00 = G_71017DA870;
    self->mUnk40 = 0xFFFFFFFF;
    At<u64>(self, 0x44) = 0x0;
    At<u64>(self, 0x4C) = 0x0;
    At<u64>(self, 0x54) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk5C = 0x0;
}
