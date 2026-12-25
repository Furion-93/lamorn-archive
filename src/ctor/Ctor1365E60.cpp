// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_7101365EE4(void*, void*) __asm__("Fn_7101365EE4");

struct Obj1365E60 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Init1365E60(Obj1365E60* self, u8* a1);

// 0x7101365E60
void Init1365E60(Obj1365E60* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    At<void*>(a1, 0x0) = G_71013BF994;
    __builtin_memset((u8*)a1 + 0x8, 0, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    self->mUnk18 = v3;
    u64 v4 = At<u64>(a1, 0x20);
    self->mUnk20 = v4;
    u64 v5 = At<u64>(a1, 0x28);
    self->mUnk28 = v5;
    At<void*>(a1, 0x18) = G_71013BF994;
    __builtin_memset((u8*)a1 + 0x20, 0, 0x10);
    Fn_7101365EE4((u8*)self + 0x30, (u8*)a1 + 0x30);
    u64 v6 = At<u64>(a1, 0x50);
    u64 v7 = At<u64>(a1, 0x55);
    At<u64>(self, 0x55) = v7;
    At<u64>(self, 0x50) = v6;
}
