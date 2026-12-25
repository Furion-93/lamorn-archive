// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_7100EFCD68(void*, void*) __asm__("Fn_7100EFCD68");
void Fn_7100EFCE14(void*, void*) __asm__("Fn_7100EFCE14");
void Fn_MoveElemPairEFCFDC(void*, void*) __asm__("_Z18MoveElemPairEFCFDCP14ElemPairEFCFDCS0_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj563808 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x440];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u8 mUnk478;  // 0x478
    u8 mPad479[0x7];
    u64 mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u64 mUnk490;  // 0x490
    f32 mUnk498;  // 0x498
    u8 mPad49C[0x2BC];
    u16 mUnk758;  // 0x758
};

void Init563808(Obj563808* self, u8* a1);

// 0x7100563808
void Init563808(Obj563808* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    Fn_7100EFCE14((u8*)self + 0x20, (u8*)a1 + 0x20);
    Fn_memcpy((u8*)self + 0x390, (u8*)a1 + 0x390, 0x2C);
    Fn_MoveElemPairEFCFDC((u8*)self + 0x3C0, (u8*)a1 + 0x3C0);
    u64 v4 = At<u64>(a1, 0x460);
    u64 v5 = At<u64>(a1, 0x468);
    u64 v6 = At<u64>(a1, 0x470);
    u32 v7 = (u32)At<u8>(a1, 0x478);
    self->mUnk478 = (u8)v7;
    self->mUnk470 = v6;
    self->mUnk468 = v5;
    self->mUnk460 = v4;
    u64 v8 = At<u64>(a1, 0x480);
    self->mUnk480 = v8;
    u64 v9 = At<u64>(a1, 0x488);
    self->mUnk488 = v9;
    u64 v10 = At<u64>(a1, 0x490);
    self->mUnk490 = v10;
    f32 v11 = At<f32>(a1, 0x498);
    At<u64>(a1, 0x488) = 0x0;
    At<u64>(a1, 0x490) = 0x0;
    At<void*>(a1, 0x480) = G_71013BF994;
    self->mUnk498 = v11;
    Fn_memcpy((u8*)self + 0x4A0, (u8*)a1 + 0x4A0, 0x51);
    Fn_7100EFCD68((u8*)self + 0x4F8, (u8*)a1 + 0x4F8);
    u32 v12 = (u32)At<u16>(a1, 0x758);
    self->mUnk758 = (u16)v12;
}
