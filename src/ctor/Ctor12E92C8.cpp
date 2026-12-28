// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
Floats3f Fn_71012E91A0(void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_71012E91A0");
u64 FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");

struct Obj12E92C8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
};

void Init12E92C8(Obj12E92C8* self, u8* a1, u8* a2);

// 0x71012E92C8
void Init12E92C8(Obj12E92C8* self, u8* a1, u8* a2) {  // hot
    alignas(4) u8 loc4[0xC];
    u8* t2 = (u8*)((u64)(((u64)((Stride<16>*)(u64)a1 + ((u32)self->mUnk18 & 0x1FFFF)))) + 0x570160);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u8* v5 = At<u8*>((void*)v4, 0x38);
    At<f32>(loc4, 0) = At<f32>(v5, 0x8);
    At<f32>(loc4, 0x4) = At<f32>(v5, 0x18);
    At<f32>(loc4, 0x8) = At<f32>(v5, 0x28);
    u8* r1 = (u8*)FindLinkedPart2DBCD0(a1, v4);
    if (r1 != 0) {
        u8* v9 = At<u8*>(r1, 0x38);
        At<u32>(loc4, 0x4) = 0;
        u8* v10 = At<u8*>((void*)v4, 0x38);
        f32 v11 = At<f32>(v9, 0x3C);
        f32 v13 = At<f32>(v9, 0x44);
        f32 v12 = At<f32>(v10, 0x3C);
        f32 v14 = At<f32>(v10, 0x44);
        At<f32>(loc4, 0) = ((f32)(v11 - v12));
        At<f32>(loc4, 0x8) = v13 - v14;
    }
    u32 v16 = At<u32>(a2, 0x8);
    At<u64>(self, 0x24) = At<u64>(a2, 0);
    u32 v17 = (u32)self->mUnk30;
    self->mUnk2C = v16;
    if (v17 == 0)
        self->mUnk30 = 1;
    Floats3f r2 = Fn_71002DB3E0(At<u64>(a1, 0x6F02B0), (u8*)self + 0x24);
    Floats3f r3 = Fn_71012E91A0(self, a1, (u8*)self + 0x24, (loc4 + 0), r2.f0, r2.f1, r2.f2);
    self->mUnk24 = r3.f0;
    self->mUnk28 = r3.f1;
    At<f32>(self, 0x2C) = r3.f2;
    if (((u32)self->mUnk30) == 0)
        self->mUnk30 = 1;
}
