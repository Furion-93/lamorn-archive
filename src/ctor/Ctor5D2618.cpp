// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DB5C0[] __asm__("g_71017DB5C0");

struct Obj5D2618 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_71005D2618(Obj5D2618* self) __asm__("Fn_71005D2618");

// 0x71005D2618
void Fn_71005D2618(Obj5D2618* self) {
    self->mUnk00 = G_71017DB5C0;
    At<u64>(self, 0x30) = 0x0;
    self->mUnk08 = 0x0;
    At<u32>(self, 0x37) = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
