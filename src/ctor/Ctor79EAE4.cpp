// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_Ranges79EB20_Init(void*) __asm__("_ZN12Ranges79EB204InitEv");

struct Obj79EAE4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Init79EAE4(Obj79EAE4* self);

// 0x710079EAE4
u64 Init79EAE4(Obj79EAE4* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    Fn_Ranges79EB20_Init((u8*)self + 0x18);
    return Fn_7100226710((u8*)self + 0xE8);
}
