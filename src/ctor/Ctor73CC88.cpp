// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101806E90[] __asm__("g_7101806E90");
void Fn_710061B654(void*) __asm__("Fn_710061B654");

struct Obj73CC88 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

void Fn_710073CC88(Obj73CC88* self, u64 a1, u8* a2) __asm__("Fn_710073CC88");

// 0x710073CC88
void Fn_710073CC88(Obj73CC88* self, u64 a1, u8* a2) {
    Fn_710061B654(self);
    self->mUnk00 = G_7101806E90;
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    u64 v2 = At<u64>(a2, 0x10);
    u32 v3 = At<u32>(a2, 0x18);
    self->mUnk20 = v3;
    self->mUnk08 = v0;
    self->mUnk18 = v2;
    self->mUnk10 = v1;
}
