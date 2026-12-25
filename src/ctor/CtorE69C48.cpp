// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct ObjE69C48 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_7100E69C48(ObjE69C48* self, u8* a1) __asm__("Fn_7100E69C48");

// 0x7100E69C48
void Fn_7100E69C48(ObjE69C48* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    At<void*>(a1, 0x0) = G_71013BF994;
    At<u64>(a1, 0x10) = 0x0;
    At<u64>(a1, 0x8) = 0x0;
    u32 v3 = At<u32>(a1, 0x18);
    self->mUnk18 = v3;
    u32 v4 = At<u32>(a1, 0x1C);
    self->mUnk1C = v4;
    u64 v5 = At<u64>(a1, 0x20);
    self->mUnk20 = v5;
    At<u64>(a1, 0x18) = 0x0;
    At<u64>(a1, 0x20) = 0x0;
    u64 v6 = At<u64>(a1, 0x28);
    u64 v7 = At<u64>(a1, 0x30);
    self->mUnk28 = v6;
    self->mUnk30 = v7;
    u64 v8 = At<u64>(a1, 0x38);
    self->mUnk38 = v8;
    u64 v9 = At<u64>(a1, 0x40);
    self->mUnk40 = v9;
    u64 v10 = At<u64>(a1, 0x48);
    self->mUnk48 = v10;
    u64 v11 = At<u64>(a1, 0x50);
    self->mUnk50 = v11;
    At<void*>(a1, 0x40) = G_71013BF994;
    At<u64>(a1, 0x48) = 0x0;
    At<u64>(a1, 0x50) = 0x0;
}
