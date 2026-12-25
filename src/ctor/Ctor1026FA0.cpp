// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017DCF08[] __asm__("g_71017DCF08");
extern ENGINE_API u8 G_71017DD058[] __asm__("g_71017DD058");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1026FA0 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x80];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x14];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    void* mUnkF8;  // 0xF8
    u8 mPad100[0x30];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x18];
    u16 mUnk15C;  // 0x15C
};

void Init1026FA0(Obj1026FA0* self, u8* a1);

// 0x7101026FA0
void Init1026FA0(Obj1026FA0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x58);
    u32 v1 = (u32)At<u8>(a1, 0x3C);
    u32 v2 = (u32)At<u8>((void*)v0, 0x50);
    u32 t0 = (u32)(((v1 != 0x0u) ? v2 != 0x0u : 0) ? 1 : 0);
    At<u8>(a1, 0x3C) = (u8)t0;
    self->mUnk00 = G_71017BDA60;
    u32 v3 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v3;
    u64 v4 = At<u64>(a1, 0x48);
    self->mUnk10 = v4;
    At<u8>(a1, 0x40) = 0x0;
    u32 v5 = (u32)self->mUnk1C;
    u32 v6 = At<u32>(a1, 0x18);
    u32 t1 = (u32)(v5 & 0xF8u);
    self->mUnk18 = v6;
    self->mUnk1C = (u8)t1;
    u32 v7 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t2 = (u32)(0xD0u | (v7 << 3));
    self->mUnk1C = (u8)t2;
    u32 v8 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v8;
    u64 v9 = At<u64>(a1, 0x58);
    self->mUnk30 = v9;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk00 = G_71017DCF08;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    At<Copy4<8>>(self, 0x48) = At<Copy4<8>>((void*)v0, 0x8);
    self->mUnk00 = G_71017DD058;
    self->mUnkD0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    Fn_memset((u8*)self + 0x50, 0x0, 0x7D);
    self->mUnkF8 = (u8*)self + 0xD8;
    Fn_memcpy((u8*)self + 0x100, G_71013C0168, 0x30);
    u64 v12 = self->mUnk30;
    At<Copy4<20>>(self, 0x130) = At<Copy4<20>>((void*)v12, 0x10);
    At<u64>(self, 0x144) = 0x0;
    At<u64>(self, 0x14C) = 0x0;
    At<u64>(self, 0x154) = 0x0;
    self->mUnk15C = 0x101;
}
