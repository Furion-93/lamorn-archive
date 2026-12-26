// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyFloat2(void*, void*) __asm__("_Z10CopyFloat2PK6Float2PS_");
void CopyRecord11CEAE4(void*, void*) __asm__("_Z17CopyRecord11CEAE4PK13Record11CEAE4PS_");

struct Obj12E5E60 {
    u8 mPad00[0x44];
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

struct Arg1_12E5E60 {
    u8 mPad00[0x44];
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

void Fn_71012E5E60(Obj12E5E60* self, Arg1_12E5E60* a1) __asm__("Fn_71012E5E60");

// 0x71012E5E60
void Fn_71012E5E60(Obj12E5E60* self, Arg1_12E5E60* a1) {
    CopyRecord11CEAE4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = At<u64>(self, 0x34);
    u64 v1 = At<u64>(self, 0x3C);
    a1->mUnk44 = self->mUnk44;
    At<u64>(a1, 0x3C) = v1;
    At<u64>(a1, 0x34) = v0;
    u64 v4 = self->mUnk48;
    u64 v5 = self->mUnk50;
    a1->mUnk58 = self->mUnk58;
    a1->mUnk48 = v4;
    a1->mUnk50 = v5;
    CopyFloat2((u8*)self + 0x5C, (u8*)a1 + 0x5C);
    CopyFloat2((u8*)self + 0x64, (u8*)a1 + 0x64);
    CopyFloat2((u8*)self + 0x6C, (u8*)a1 + 0x6C);
    CopyFloat2((u8*)self + 0x74, (u8*)a1 + 0x74);
    CopyFloat2((u8*)self + 0x7C, (u8*)a1 + 0x7C);
    a1->mUnk84 = self->mUnk84;
    a1->mUnk88 = self->mUnk88;
    a1->mUnk8C = self->mUnk8C;
    a1->mUnk90 = self->mUnk90;
    a1->mUnk94 = self->mUnk94;
    a1->mUnk98 = self->mUnk98;
}
