// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct ObjD64470 {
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
    u64 mUnk48;  // 0x48
};

void InitD64470(ObjD64470* self, u8* a1);

// 0x7100D64470
void InitD64470(ObjD64470* self, u8* a1) {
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
    u64 v10 = At<u64>(a1, 0x48);
    self->mUnk48 = v10;
}
