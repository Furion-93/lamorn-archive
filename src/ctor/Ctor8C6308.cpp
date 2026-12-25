// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CC820[] __asm__("g_71017CC820");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj8C6308 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
};

void Fn_71008C6308(Obj8C6308* self) __asm__("Fn_71008C6308");

// 0x71008C6308
void Fn_71008C6308(Obj8C6308* self) {
    self->mUnk00 = G_71017CC820;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk24 = 0x0;
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = 0xBF80000042C80000;
}
