// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101812FA0[] __asm__("g_7101812FA0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct ObjABE4D8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100ABE4D8(ObjABE4D8* self) __asm__("Fn_7100ABE4D8");

// 0x7100ABE4D8
void Fn_7100ABE4D8(ObjABE4D8* self) {
    self->mUnk00 = G_7101812FA0;
    u64 r0 = Fn_71001CFE90();
    u64 v1 = At<u64>((void*)r0, 0x8);
    u32 v2 = At<u32>((void*)r0, 0x10);
    u64 v0 = At<u64>((void*)r0, 0x0);
    self->mUnk08 = v0;
    self->mUnk10 = v1;
    self->mUnk18 = v2;
    self->mUnk1C = 0x42340000;
}
