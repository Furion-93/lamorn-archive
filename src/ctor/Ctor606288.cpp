// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj606288 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

void Fn_7100606288(Obj606288* self, u8* a1) __asm__("Fn_7100606288");

// 0x7100606288
void Fn_7100606288(Obj606288* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    At<u64>(a1, 0x10) = 0x0;
    u64 v3 = At<u64>(a1, 0x18);
    At<void*>(a1, 0x0) = G_71013BF994;
    At<u64>(a1, 0x8) = 0x0;
    self->mUnk18 = v3;
    u64 v4 = At<u64>(a1, 0x20);
    self->mUnk20 = v4;
    u64 v5 = At<u64>(a1, 0x28);
    self->mUnk28 = v5;
    At<u64>(a1, 0x28) = 0x0;
    At<void*>(a1, 0x18) = G_71013BF994;
    At<u64>(a1, 0x20) = 0x0;
    u64 v6 = At<u64>(a1, 0x30);
    self->mUnk30 = v6;
    u64 v7 = At<u64>(a1, 0x38);
    self->mUnk38 = v7;
    u64 v8 = At<u64>(a1, 0x40);
    self->mUnk40 = v8;
    At<u64>(a1, 0x40) = 0x0;
    At<void*>(a1, 0x30) = G_71013BF994;
    At<u64>(a1, 0x38) = 0x0;
    u64 v9 = At<u64>(a1, 0x48);
    self->mUnk48 = v9;
    u64 v10 = At<u64>(a1, 0x50);
    self->mUnk50 = v10;
    u64 v11 = At<u64>(a1, 0x58);
    self->mUnk58 = v11;
    At<u64>(a1, 0x58) = 0x0;
    At<void*>(a1, 0x48) = G_71013BF994;
    At<u64>(a1, 0x50) = 0x0;
    u64 v12 = At<u64>(a1, 0x60);
    u64 v13 = At<u64>(a1, 0x68);
    self->mUnk60 = v12;
    self->mUnk68 = v13;
}
