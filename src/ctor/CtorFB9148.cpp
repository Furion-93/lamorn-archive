// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct ObjFB9148 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_7100FB9148(ObjFB9148* self, u8* a1) __asm__("Fn_7100FB9148");

// 0x7100FB9148
void Fn_7100FB9148(ObjFB9148* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk08 = v1;
    At<Copy8<16>>(self, 0x10) = At<Copy8<16>>(a1, 0x10);
    At<void*>(a1, 0x0) = G_71013BF994;
    At<u64>(a1, 0x8) = 0x0;
    At<u64>(a1, 0x10) = 0x0;
    u64 v4 = At<u64>(a1, 0x20);
    self->mUnk20 = v4;
    u64 v5 = At<u64>(a1, 0x28);
    self->mUnk28 = v5;
    At<void*>(a1, 0x18) = G_71013BF994;
    At<u64>(a1, 0x20) = 0x0;
    At<u64>(a1, 0x28) = 0x0;
    u64 v6 = At<u64>(a1, 0x3F);
    At<u64>(self, 0x3F) = v6;
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>(a1, 0x30);
}
