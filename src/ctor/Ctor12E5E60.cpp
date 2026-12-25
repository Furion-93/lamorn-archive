// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CopyFloat2(void*, void*) __asm__("_Z10CopyFloat2PK6Float2PS_");
void Fn_CopyRecord11CEAE4(void*, void*) __asm__("_Z17CopyRecord11CEAE4PK13Record11CEAE4PS_");

struct Obj12E5E60 {
    u8 mPad0[0x44];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x28];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
};

void Fn_71012E5E60(Obj12E5E60* self, u8* a1) __asm__("Fn_71012E5E60");

// 0x71012E5E60
void Fn_71012E5E60(Obj12E5E60* self, u8* a1) {
    Fn_CopyRecord11CEAE4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = At<u64>(self, 0x34);
    u64 v1 = At<u64>(self, 0x3C);
    u32 v2 = self->mUnk44;
    At<u32>(a1, 0x44) = v2;
    At<u64>(a1, 0x3C) = v1;
    At<u64>(a1, 0x34) = v0;
    u64 v4 = self->mUnk48;
    u64 v5 = self->mUnk50;
    u32 v3 = self->mUnk58;
    At<u32>(a1, 0x58) = v3;
    At<u64>(a1, 0x48) = v4;
    At<u64>(a1, 0x50) = v5;
    Fn_CopyFloat2((u8*)self + 0x5C, (u8*)a1 + 0x5C);
    Fn_CopyFloat2((u8*)self + 0x64, (u8*)a1 + 0x64);
    Fn_CopyFloat2((u8*)self + 0x6C, (u8*)a1 + 0x6C);
    Fn_CopyFloat2((u8*)self + 0x74, (u8*)a1 + 0x74);
    Fn_CopyFloat2((u8*)self + 0x7C, (u8*)a1 + 0x7C);
    f32 v6 = self->mUnk84;
    At<f32>(a1, 0x84) = v6;
    f32 v7 = self->mUnk88;
    At<f32>(a1, 0x88) = v7;
    f32 v8 = self->mUnk8C;
    At<f32>(a1, 0x8C) = v8;
    f32 v9 = self->mUnk90;
    At<f32>(a1, 0x90) = v9;
    f32 v10 = self->mUnk94;
    At<f32>(a1, 0x94) = v10;
    f32 v11 = self->mUnk98;
    At<f32>(a1, 0x98) = v11;
}
