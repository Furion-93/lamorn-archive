// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA207C8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Fn_7100A207C8(ObjA207C8* self, u8* a1) __asm__("Fn_7100A207C8");

// 0x7100A207C8
void Fn_7100A207C8(ObjA207C8* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u32 v1 = At<u32>(a1, 0x4);
    self->mUnk04 = v1;
    u64 v2 = At<u64>(a1, 0x8);
    self->mUnk08 = v2;
    __builtin_memset((u8*)a1 + 0x0, 0, 0x10);
    u64 v3 = At<u64>(a1, 0x10);
    u32 v4 = At<u32>(a1, 0x18);
    self->mUnk18 = v4;
    self->mUnk10 = v3;
    u32 v5 = At<u32>(a1, 0x20);
    self->mUnk20 = v5;
    u32 v6 = At<u32>(a1, 0x24);
    self->mUnk24 = v6;
    u64 v7 = At<u64>(a1, 0x28);
    self->mUnk28 = v7;
    __builtin_memset((u8*)a1 + 0x20, 0, 0x10);
    u32 v8 = At<u32>(a1, 0x30);
    self->mUnk30 = v8;
    u32 v9 = At<u32>(a1, 0x38);
    self->mUnk38 = v9;
    u32 v10 = At<u32>(a1, 0x40);
    self->mUnk40 = v10;
    u32 v11 = At<u32>(a1, 0x44);
    self->mUnk44 = v11;
    u64 v12 = At<u64>(a1, 0x48);
    self->mUnk48 = v12;
    __builtin_memset((u8*)a1 + 0x40, 0, 0x10);
    At<u32>(a1, 0x38) = 0x0;
}
