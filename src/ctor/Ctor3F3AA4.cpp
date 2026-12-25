// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_TripleDA4614_C1EOS_(void*, void*) __asm__("_ZN12TripleDA4614C1EOS_");

struct Obj3F3AA4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

void Init3F3AA4(Obj3F3AA4* self, u8* a1);

// 0x71003F3AA4
void Init3F3AA4(Obj3F3AA4* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x0);
    self->mUnk00 = (u8)v0;
    u32 v1 = At<u32>(a1, 0x8);
    self->mUnk08 = v1;
    u32 v2 = At<u32>(a1, 0xC);
    self->mUnk0C = v2;
    u64 v3 = At<u64>(a1, 0x10);
    self->mUnk10 = v3;
    __builtin_memset((u8*)a1 + 0x8, 0, 0x10);
    u32 v4 = At<u32>(a1, 0x18);
    self->mUnk18 = v4;
    u32 v5 = At<u32>(a1, 0x1C);
    self->mUnk1C = v5;
    u64 v6 = At<u64>(a1, 0x20);
    self->mUnk20 = v6;
    __builtin_memset((u8*)a1 + 0x18, 0, 0x10);
    Fn_TripleDA4614_C1EOS_((u8*)self + 0x28, (u8*)a1 + 0x28);
    u32 v7 = At<u32>(a1, 0x58);
    self->mUnk58 = v7;
    u32 v8 = At<u32>(a1, 0x5C);
    self->mUnk5C = v8;
    u64 v9 = At<u64>(a1, 0x60);
    self->mUnk60 = v9;
    __builtin_memset((u8*)a1 + 0x58, 0, 0x10);
    u64 v10 = At<u64>(a1, 0x68);
    u64 v11 = At<u64>(a1, 0x70);
    self->mUnk68 = v10;
    self->mUnk70 = v11;
}
