// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_7101812E60[] __asm__("g_7101812E60");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_7100655858(void*) __asm__("Fn_7100655858");

struct ObjAF17D8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x430];
    u64 mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u32 mUnk468;  // 0x468
    u8 mPad46C[0x10];
    u32 mUnk47C;  // 0x47C
    u64 mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u32 mUnk490;  // 0x490
    u8 mPad494[0x10];
    u32 mUnk4A4;  // 0x4A4
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x10];
    u32 mUnk4CC;  // 0x4CC
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u32 mUnk4E0;  // 0x4E0
    u8 mPad4E4[0x10];
    u32 mUnk4F4;  // 0x4F4
    u64 mUnk4F8;  // 0x4F8
    u32 mUnk500;  // 0x500
    u8 mPad504[0x64];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u32 mUnk578;  // 0x578
    u8 mUnk57C;  // 0x57C
};

void Fn_7100AF17D8(ObjAF17D8* self) __asm__("Fn_7100AF17D8");

// 0x7100AF17D8
void Fn_7100AF17D8(ObjAF17D8* self) {
    self->mUnk00 = G_7101812E60;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    Fn_7100226710((u8*)self + 0x28);
    Fn_7100226710((u8*)self + 0x58);
    Fn_7100226710((u8*)self + 0x88);
    Fn_7100226710((u8*)self + 0xB8);
    Fn_7100655858((u8*)self + 0xE8);
    self->mUnk4F8 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB29C, 0);
    At<u64>(self, 0x46C) = v0;
    At<u64>(self, 0x474) = v1;
    self->mUnk458 = v0;
    self->mUnk480 = v0;
    self->mUnk4A8 = v0;
    self->mUnk460 = v1;
    self->mUnk488 = v1;
    self->mUnk4B0 = v1;
    At<u64>(self, 0x494) = v0;
    At<u64>(self, 0x49C) = v1;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk468 = v2;
    self->mUnk47C = v2;
    self->mUnk490 = v2;
    self->mUnk4A4 = v2;
    self->mUnk4B8 = v2;
    self->mUnk4CC = v5;
    self->mUnk4E0 = v5;
    self->mUnk4F4 = v5;
    self->mUnk4D0 = v3;
    self->mUnk4D8 = v4;
    self->mUnk500 = 0x41400000;
    At<u64>(self, 0x4BC) = v3;
    At<u64>(self, 0x4C4) = v4;
    At<u64>(self, 0x4E4) = v3;
    At<u64>(self, 0x4EC) = v4;
    Fn_7100226710((u8*)self + 0x508);
    Fn_7100226710((u8*)self + 0x538);
    self->mUnk570 = 0x0;
    self->mUnk568 = 0x0;
    self->mUnk578 = 0x43480000;
    self->mUnk57C = 0x0;
}
