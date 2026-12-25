// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9B28FC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4C];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x60];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

void Fn_71009B28FC(Obj9B28FC* self, u8* a1) __asm__("Fn_71009B28FC");

// 0x71009B28FC
void Fn_71009B28FC(Obj9B28FC* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    At<void*>(a1, 0x0) = G_71013BF994;
    At<u64>(a1, 0x10) = 0x0;
    At<u64>(a1, 0x8) = 0x0;
    u64 v3 = At<u64>(a1, 0x18);
    u32 v4 = At<u32>(a1, 0x20);
    self->mUnk20 = v4;
    self->mUnk18 = v3;
    Fn_memcpy((u8*)self + 0x28, (u8*)a1 + 0x28, 0x44);
    u64 v5 = At<u64>(a1, 0x70);
    self->mUnk70 = v5;
    u64 v6 = At<u64>(a1, 0x78);
    self->mUnk78 = v6;
    u64 v7 = At<u64>(a1, 0x80);
    self->mUnk80 = v7;
    At<void*>(a1, 0x70) = G_71013BF994;
    At<u64>(a1, 0x78) = 0x0;
    At<u64>(a1, 0x80) = 0x0;
    u64 v8 = At<u64>(a1, 0x9D);
    u64 v9 = At<u64>(a1, 0x90);
    u64 v10 = At<u64>(a1, 0x98);
    u64 v11 = At<u64>(a1, 0x88);
    self->mUnk88 = v11;
    self->mUnk90 = v9;
    At<u64>(self, 0x98) = v10;
    At<u64>(self, 0x9D) = v8;
    Fn_memcpy((u8*)self + 0xA8, (u8*)a1 + 0xA8, 0x50);
    u64 v12 = At<u64>(a1, 0xF8);
    self->mUnkF8 = v12;
    u64 v13 = At<u64>(a1, 0x100);
    self->mUnk100 = v13;
    u64 v14 = At<u64>(a1, 0x108);
    self->mUnk108 = v14;
    At<void*>(a1, 0xF8) = G_71013BF994;
    At<u64>(a1, 0x100) = 0x0;
    At<u64>(a1, 0x108) = 0x0;
    u64 v15 = At<u64>(a1, 0x110);
    self->mUnk110 = v15;
}
