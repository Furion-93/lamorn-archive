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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB02648 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x2C];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    void* mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4C];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    void* mUnkD0;  // 0xD0
    u8 mPadD8[0x90];
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x8];
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
};

void InitB02648(ObjB02648* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1);

// 0x7100B02648
void InitB02648(ObjB02648* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1) {
    self->mUnk00 = (u32)a1;
    self->mUnk04 = (u32)a2;
    self->mUnk08 = f0;
    self->mUnk0C = f1;
    self->mUnk10 = (u32)a3;
    __builtin_memset((u8*)self + 0x18, 0, 0x5);
    self->mUnk20 = 0x0;
    __builtin_memset((u8*)self + 0x50, 0, 0x10);
    self->mUnk60 = (u8*)self + 0x28;
    __builtin_memset((u8*)self + 0x68, 0, 0x5);
    self->mUnk70 = 0x0;
    __builtin_memset((u8*)self + 0xC0, 0, 0x10);
    self->mUnkD0 = (u8*)self + 0x74;
    Fn_memcpy((u8*)self + 0xD8, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x108, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x138, G_71013C0168, 0x30);
    At<Copy4<12>>(self, 0x168) = At<Copy4<12>>(G_71013BFD50, 0x0);
    __builtin_memset((u8*)self + 0x180, 0, 0x10);
    At<Copy4<12>>(self, 0x174) = At<Copy4<12>>(G_71013BFA88, 0x0);
    __builtin_memset((u8*)self + 0x190, 0, 0x10);
    self->mUnk1A0 = 0x10100000000;
}
