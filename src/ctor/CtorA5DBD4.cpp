// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA50[] __asm__("g_71013BFA50");
void Fn_7100A5DC2C(void*) __asm__("Fn_7100A5DC2C");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA5DBD4 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3F];
    u32 mUnk44;  // 0x44
    u8 mUnk48;  // 0x48
};

void InitA5DBD4(ObjA5DBD4* self);

// 0x7100A5DBD4
void InitA5DBD4(ObjA5DBD4* self) {
    self->mUnk04 = 0x0;
    self->mUnk00 = 0xFFFFFFFF;
    Fn_7100A5DC2C((u8*)self + 0x8);
    Fn_memcpy((u8*)self + 0x10, G_71013BFA50, 0x24);
    self->mUnk48 = 0x1;
    self->mUnk44 = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    At<u64>(self, 0x34) = 0x0;
}
