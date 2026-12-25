// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_7100F9A4A4(void*, void*) __asm__("Fn_7100F9A4A4");
void Fn_MoveSelfLinked5F1C20(void*, void*) __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");

struct Obj77B0C4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x80];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x30];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x1B0];
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
};

void Init77B0C4(Obj77B0C4* self, u8* a1);

// 0x710077B0C4
void Init77B0C4(Obj77B0C4* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    Fn_7100F9A4A4((u8*)self + 0x10, (u8*)a1 + 0x10);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x30, (u8*)a1 + 0x30);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x60, (u8*)a1 + 0x60);
    u64 v2 = At<u64>(a1, 0x90);
    self->mUnk90 = v2;
    u64 v3 = At<u64>(a1, 0x98);
    self->mUnk98 = v3;
    u64 v4 = At<u64>(a1, 0xA0);
    self->mUnkA0 = v4;
    At<void*>(a1, 0x90) = G_71013BF994;
    At<u64>(a1, 0x98) = 0x0;
    At<u64>(a1, 0xA0) = 0x0;
    Fn_MoveSelfLinked5F1C20((u8*)self + 0xA8, (u8*)a1 + 0xA8);
    u64 v5 = At<u64>(a1, 0xD8);
    self->mUnkD8 = v5;
    u64 v6 = At<u64>(a1, 0xE0);
    self->mUnkE0 = v6;
    u64 v7 = At<u64>(a1, 0xE8);
    self->mUnkE8 = v7;
    At<void*>(a1, 0xD8) = G_71013BF994;
    At<u64>(a1, 0xE8) = 0x0;
    At<u64>(a1, 0xE0) = 0x0;
    Fn_MoveSelfLinked5F1C20((u8*)self + 0xF0, (u8*)a1 + 0xF0);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x120, (u8*)a1 + 0x120);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x150, (u8*)a1 + 0x150);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x180, (u8*)a1 + 0x180);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x1B0, (u8*)a1 + 0x1B0);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x1E0, (u8*)a1 + 0x1E0);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x210, (u8*)a1 + 0x210);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x240, (u8*)a1 + 0x240);
    Fn_MoveSelfLinked5F1C20((u8*)self + 0x270, (u8*)a1 + 0x270);
    u64 v8 = At<u64>(a1, 0x2A0);
    u64 v9 = At<u64>(a1, 0x2A8);
    u64 v10 = At<u64>(a1, 0x2B0);
    u64 v11 = At<u64>(a1, 0x2B8);
    self->mUnk2B8 = v11;
    self->mUnk2B0 = v10;
    self->mUnk2A8 = v9;
    self->mUnk2A0 = v8;
}
