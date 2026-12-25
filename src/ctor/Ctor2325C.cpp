// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776890[] __asm__("g_7101776890");
extern ENGINE_API u8 G_7101822F28[] __asm__("g_7101822F28") __attribute__((aligned(8)));
u64 Fn_7100131530(u64) __asm__("Fn_7100131530");

struct Obj2325C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Init2325C(Obj2325C* self, u64 a1, u64 a2);

// 0x710002325C
void Init2325C(Obj2325C* self, u64 a1, u64 a2) {
    u64 v0 = At<u64>(G_7101822F28, 0);
    self->mUnk00 = (u8*)v0 + 0x10;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = (u32)a2;
    u64 r0 = Fn_7100131530(a1);
    self->mUnk28 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk1C = (u32)r0;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk00 = G_7101776890;
}
