// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C461C[] __asm__("g_71013C461C");
extern u8 G_7101783AF0[] __asm__("g_7101783AF0");
void Fn_7100108064(void*) __asm__("Fn_7100108064");
void Fn_7100108074(u64, u64, void*, void*) __asm__("Fn_7100108074");
void Fn_7100108C58(void*, u64) __asm__("Fn_7100108C58");
void Fn_71004E1384(u64) __asm__("Fn_71004E1384");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj107FA4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x1];
    u8 mUnk49;  // 0x49
    u8 mPad4A[0x12];
    u8 mUnk5C;  // 0x5C
    u8 mPad5D[0x3];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x4F];
    u8 mUnkB0;  // 0xB0
};

void Fn_7100107FA4(Obj107FA4* self) __asm__("Fn_7100107FA4");

// 0x7100107FA4
void Fn_7100107FA4(Obj107FA4* self) {
    alignas(4) u8 loc1C[0x4];
    Fn_7100108064(self);
    self->mUnk00 = G_7101783AF0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    Fn_7100108C58((u8*)self + 0x20, 0x50);
    u64 r2 = Fn_AllocTagged(0x468, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    Fn_71004E1384(r2);
    self->mUnk38 = r2;
    Pair2 p4 = ((Pair2 (*)(u64, u32, u64, u64, void*, u64))Fn_AllocTagged)(0x40, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    At<u32>(loc1C, 0x0) = 0x28;
    Fn_7100108074(r4, y4, (loc1C + 0x0), G_71013C461C);
    self->mUnk40 = r4;
    self->mUnk49 = 0x0;
    self->mUnk5C = 0x0;
    self->mUnk60 = 0x0;
    self->mUnkB0 = 0x0;
}
