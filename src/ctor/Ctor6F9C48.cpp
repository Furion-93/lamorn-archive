// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CED90[] __asm__("g_71017CED90");

struct Obj6F9C48 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_71006F9C48(Obj6F9C48* self) __asm__("Fn_71006F9C48");

// 0x71006F9C48
void Fn_71006F9C48(Obj6F9C48* self) {
    self->mUnk00 = G_71017CED90;
    At<u64>(self, 0x20) = 0x0;
    self->mUnk08 = 0x0;
    At<u64>(self, 0x25) = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
