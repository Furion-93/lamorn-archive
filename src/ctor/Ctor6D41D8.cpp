// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CC228[] __asm__("g_71017CC228");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj6D41D8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x80];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Fn_71006D41D8(Obj6D41D8* self) __asm__("Fn_71006D41D8");

// 0x71006D41D8
void Fn_71006D41D8(Obj6D41D8* self) {
    self->mUnk00 = G_71017CC228;
    Fn_InitIdRefs50D52C((u8*)self + 0x8);
    At<u64>(self, 0xA7) = 0x0;
    self->mUnk98 = 0x0;
    At<u64>(self, 0xA0) = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
}
