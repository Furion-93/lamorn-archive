// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct ObjEA5CB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7100EA5CB0(ObjEA5CB0* self, u8* a1) __asm__("Fn_7100EA5CB0");

// 0x7100EA5CB0
void Fn_7100EA5CB0(ObjEA5CB0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    u64 v3 = At<u64>(a1, 0x18);
    self->mUnk18 = v3;
    u64 v4 = At<u64>(a1, 0x20);
    self->mUnk20 = v4;
    At<u64>(a1, 0x20) = 0x0;
    u64 v5 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x10) = G_71013BF994;
    At<u64>(a1, 0x18) = 0x0;
    self->mUnk28 = v5;
    u64 v6 = At<u64>(a1, 0x30);
    self->mUnk30 = v6;
    u64 v7 = At<u64>(a1, 0x38);
    self->mUnk38 = v7;
    At<void*>(a1, 0x28) = G_71013BF994;
    At<u64>(a1, 0x30) = 0x0;
    At<u64>(a1, 0x38) = 0x0;
    u64 v8 = At<u64>(a1, 0x40);
    u64 v9 = At<u64>(a1, 0x46);
    At<u64>(self, 0x46) = v9;
    At<u64>(self, 0x40) = v8;
}
