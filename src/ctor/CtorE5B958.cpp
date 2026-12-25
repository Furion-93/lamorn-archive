// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B4170[] __asm__("g_71017B4170");

struct ObjE5B958 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
};

void Fn_7100E5B958(ObjE5B958* self) __asm__("Fn_7100E5B958");

// 0x7100E5B958
void Fn_7100E5B958(ObjE5B958* self) {
    self->mUnk08 = 0x1;
    self->mUnk18 = 0x0;
    At<u64>(self, 0xC) = 0x3F99999A;
    self->mUnk00 = G_71017B4170;
    self->mUnk14 = 0x3F800000;
}
