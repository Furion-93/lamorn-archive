// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101784EC8[] __asm__("g_7101784EC8");

struct Obj1011FA4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    f32 mUnk30;  // 0x30
};

void Init1011FA4(Obj1011FA4* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0);

// 0x7101011FA4
void Init1011FA4(Obj1011FA4* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0) {
    self->mUnk00 = (G_7101784EC8 + 0x10);
    self->mUnk08 = a2;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    self->mUnk10 = v0;
    self->mUnk18 = v1;
    u64 v2 = At<u64>(a4, 0x0);
    u64 v3 = At<u64>(a4, 0x8);
    self->mUnk30 = f0;
    self->mUnk20 = v2;
    self->mUnk28 = v3;
}
