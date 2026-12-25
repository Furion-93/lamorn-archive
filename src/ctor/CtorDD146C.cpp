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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
void Fn_7100473B98(void*, void*) __asm__("Fn_7100473B98");
void Fn_7100DD1388(void*, u64) __asm__("Fn_7100DD1388");
void Fn_7100DD1540(void*, u64) __asm__("Fn_7100DD1540");
void Fn_ReserveWords473BFC(void*, u64) __asm__("_Z18ReserveWords473BFCP12PolicyVectorIj12TaggedPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjDD146C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4C];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void InitDD146C(ObjDD146C* self, u8* a1, u64 a2);

// 0x7100DD146C
void InitDD146C(ObjDD146C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = 0x3;
    self->mUnk14 = 0x1;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk18 = 0x3F800000;
    Fn_memset((u8*)self + 0x1C, 0x0, 0x4C);
    u64 r1 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
    At<u64>((void*)r1, 0x0) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk68 = r1;
    At<Copy4<12>>(self, 0x78) = At<Copy4<12>>(G_71013CB29C, 0x0);
    u64 v3 = At<u64>(G_71013CB294, 0);
    self->mUnk70 = v3;
    Fn_7100DD1388((u8*)self + 0x28, 0x1);
    Fn_7100DD1540((u8*)self + 0x28, a2);
    Fn_ReserveWords473BFC((u8*)self + 0x58, 0x1);
    At<u32>(frame, 0xC) = 0x0;
    Fn_7100473B98((u8*)self + 0x58, (frame + 0xC));
}
