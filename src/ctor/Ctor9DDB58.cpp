// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C3A50[] __asm__("g_71017C3A50");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj9DDB58 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_71009DDB58(Obj9DDB58* self) __asm__("Fn_71009DDB58");

// 0x71009DDB58
void Fn_71009DDB58(Obj9DDB58* self) {
    self->mUnk00 = G_71017C3A50;
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u64 r0 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r0, 0x8);
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk28 = v1;
    self->mUnk30 = v2;
    self->mUnk38 = v0;
}
