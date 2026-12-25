// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D1E28[] __asm__("g_71017D1E28");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj764108 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x42];
    u16 mUnk5E;  // 0x5E
    u8 mUnk60;  // 0x60
};

void Fn_7100764108(Obj764108* self) __asm__("Fn_7100764108");

// 0x7100764108
void Fn_7100764108(Obj764108* self) {
    self->mUnk00 = G_71017D1E28;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    Fn_7100226710((u8*)self + 0x20);
    At<u64>(self, 0x56) = 0x0;
    At<u64>(self, 0x50) = 0x0;
    self->mUnk5E = 0x101;
    self->mUnk60 = 0x1;
}
