// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_Ids5D5338_Init(void*) __asm__("_ZN9Ids5D53384InitEv");
u64 Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj5D52FC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_71005D52FC(Obj5D52FC* self) __asm__("Fn_71005D52FC");

// 0x71005D52FC
u64 Fn_71005D52FC(Obj5D52FC* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    Fn_Ids5D5338_Init((u8*)self + 0x14);
    return Fn_InitIdRefs50D52C((u8*)self + 0x60);
}
