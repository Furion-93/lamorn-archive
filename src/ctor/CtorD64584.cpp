// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct ObjD64584 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u16 mUnk30;  // 0x30
    u8 mPad32[0x6];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u8 mUnk68;  // 0x68
};

void InitD64584(ObjD64584* self, u8* a1);

// 0x7100D64584
void InitD64584(ObjD64584* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u32 v2 = At<u32>(a1, 0x10);
    self->mUnk10 = v2;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 v3 = At<u64>(a1, 0x18);
    self->mUnk18 = v3;
    u64 v4 = At<u64>(a1, 0x20);
    self->mUnk20 = v4;
    u64 v5 = At<u64>(a1, 0x28);
    self->mUnk28 = v5;
    At<void*>(a1, 0x18) = G_71013BF994;
    At<u64>(a1, 0x28) = 0x0;
    At<u64>(a1, 0x20) = 0x0;
    u32 v6 = (u32)At<u16>(a1, 0x30);
    self->mUnk30 = (u16)v6;
    u32 v7 = At<u32>(a1, 0x38);
    self->mUnk38 = v7;
    u32 v8 = At<u32>(a1, 0x3C);
    self->mUnk3C = v8;
    u64 v9 = At<u64>(a1, 0x40);
    self->mUnk40 = v9;
    At<u64>(a1, 0x38) = 0x0;
    At<u64>(a1, 0x40) = 0x0;
    u32 v10 = At<u32>(a1, 0x48);
    self->mUnk48 = v10;
    u32 v11 = At<u32>(a1, 0x4C);
    self->mUnk4C = v11;
    u64 v12 = At<u64>(a1, 0x50);
    self->mUnk50 = v12;
    At<u64>(a1, 0x48) = 0x0;
    At<u64>(a1, 0x50) = 0x0;
    u32 v13 = At<u32>(a1, 0x58);
    self->mUnk58 = v13;
    u32 v14 = At<u32>(a1, 0x5C);
    self->mUnk5C = v14;
    u64 v15 = At<u64>(a1, 0x60);
    self->mUnk60 = v15;
    u32 v16 = (u32)At<u8>(a1, 0x68);
    At<u64>(a1, 0x58) = 0x0;
    At<u64>(a1, 0x60) = 0x0;
    self->mUnk68 = (u8)v16;
}
