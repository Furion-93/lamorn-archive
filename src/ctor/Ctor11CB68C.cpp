// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11CB68C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x48];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x58];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u8 mPad108[0x10];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

void Init11CB68C(Obj11CB68C* self, u8* a1);

// 0x71011CB68C
void Init11CB68C(Obj11CB68C* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk08 = v1;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    At<void*>(a1, 0x0) = G_71013BF994;
    __builtin_memset((u8*)a1 + 0x8, 0, 0x10);
    Fn_memcpy((u8*)self + 0x18, (u8*)a1 + 0x18, 0x44);
    u64 v3 = At<u64>(a1, 0x60);
    self->mUnk60 = v3;
    u64 v4 = At<u64>(a1, 0x68);
    self->mUnk68 = v4;
    u64 v5 = At<u64>(a1, 0x70);
    self->mUnk70 = v5;
    At<u64>(a1, 0x70) = 0x0;
    At<void*>(a1, 0x60) = G_71013BF994;
    At<u64>(a1, 0x68) = 0x0;
    u64 v6 = At<u64>(a1, 0x8D);
    u64 v7 = At<u64>(a1, 0x80);
    u64 v8 = At<u64>(a1, 0x88);
    u64 v9 = At<u64>(a1, 0x78);
    self->mUnk78 = v9;
    self->mUnk80 = v7;
    At<u64>(self, 0x88) = v8;
    At<u64>(self, 0x8D) = v6;
    Fn_memcpy((u8*)self + 0x98, (u8*)a1 + 0x98, 0x44);
    u64 v10 = At<u64>(a1, 0xE0);
    self->mUnkE0 = v10;
    u64 v11 = At<u64>(a1, 0xE8);
    self->mUnkE8 = v11;
    u64 v12 = At<u64>(a1, 0xF0);
    self->mUnkF0 = v12;
    At<void*>(a1, 0xE0) = G_71013BF994;
    __builtin_memset((u8*)a1 + 0xE8, 0, 0x10);
    u64 v13 = At<u64>(a1, 0x10D);
    u64 v14 = At<u64>(a1, 0x100);
    u64 v15 = At<u64>(a1, 0x108);
    u64 v16 = At<u64>(a1, 0xF8);
    self->mUnkF8 = v16;
    self->mUnk100 = v14;
    At<u64>(self, 0x108) = v15;
    At<u64>(self, 0x10D) = v13;
    u64 v17 = At<u64>(a1, 0x118);
    self->mUnk118 = v17;
    u64 v18 = At<u64>(a1, 0x120);
    self->mUnk120 = v18;
    u64 v19 = At<u64>(a1, 0x128);
    self->mUnk128 = v19;
    At<void*>(a1, 0x118) = G_71013BF994;
    __builtin_memset((u8*)a1 + 0x120, 0, 0x10);
}
