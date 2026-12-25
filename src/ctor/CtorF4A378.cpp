// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C74A8[] __asm__("g_71017C74A8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct ObjF4A378 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100F4A378(ObjF4A378* self) __asm__("Fn_7100F4A378");

// 0x7100F4A378
void Fn_7100F4A378(ObjF4A378* self) {
    self->mUnk00 = G_71017C74A8;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk28 = 0x0;
    self->mUnk18 = v0;
    self->mUnk1C = 0x0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk20 = 0x3F80000040000000;
}
