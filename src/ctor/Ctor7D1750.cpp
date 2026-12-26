// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001F3140(u64) __asm__("Fn_71001F3140");
Result AnglesToMatrix(void*, void*) __asm__("Fn_71001F3570");
void Fn_71004A7928(void*, u64, void*, void*, f32) __asm__("Fn_71004A7928");
void Fn_71004AD128(void*, void*) __asm__("Fn_71004AD128");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
void ResetPoints(void*, void*) __asm__("Fn_71007D1A0C");
void Fn_71007D1B34(void*, u64) __asm__("Fn_71007D1B34");
Floats3f Get7D18E4(void*, u64, void*, void*, void*) __asm__("_Z9Get7D18E4P9Obj7D18E4mmPhm");
void Init7D18FC(void*, f32, f32, f32) __asm__("_Z10Init7D18FCP9Obj7D18FC");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7D1750 {
    u8 mPad00[0x1A4];
    f32 mUnk1A4;  // 0x1A4
    f32 mUnk1A8;  // 0x1A8
    f32 mUnk1AC;  // 0x1AC
    u8 mPad1B0[0x28];
    f32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x10];
    u32 mUnk1EC;  // 0x1EC
    u8 mUnk1F0;  // 0x1F0
};

void Init7D1750(Obj7D1750* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x71007D1750
void Init7D1750(Obj7D1750* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(8) u8 loc18[0x48];
    alignas(4) u8 locC[0xC];
    Fn_71007D1B34(self, a1);
    f32 v0 = At<f32>(a2, 0x370);
    f32 v1 = At<f32>(a2, 0x380);
    At<f32>(loc18, 0) = v0;
    At<f32>(loc18, 0x4) = v1;
    At<f32>(loc18, 0x8) = At<f32>(a2, 0x390);
    ResetPoints(self, loc18);
    u8* v3 = At<u8*>(a2, 0x38);
    At<u32>(loc18, 0x4) = 0;
    f32 v4 = At<f32>(v3, 0xC);
    f32 v5 = At<f32>(v3, 0x1C);
    f32 v6 = At<f32>(v3, 0x2C);
    self->mUnk1A4 = v4;
    self->mUnk1A8 = v5;
    self->mUnk1AC = v6;
    u8* v7 = At<u8*>(a2, 0x38);
    At<f32>(loc18, 0) = At<f32>(v7, 0x8);
    At<f32>(loc18, 0x8) = At<f32>(v7, 0x28);
    Floats3f r2 = SafeNormalized(loc18);
    At<f32>(loc18, 0) = r2.f0;
    At<f32>(loc18, 0x4) = r2.f1;
    At<f32>(loc18, 0x8) = r2.f2;
    Floats3f r3 = Get7D18E4(self, a1, a2, loc18, a4);
    At<f32>(loc18, 0x3C) = r3.f0;
    At<f32>(loc18, 0x40) = r3.f1;
    At<f32>(loc18, 0x44) = r3.f2;
    Fn_71004AD128(self, loc18 + 0x3C);
    At<u64>(self, 0x1A4) = At<u64>(loc18, 0x3C);
    At<u32>(self, 0x1AC) = At<u32>(loc18, 0x44);
    new (loc18 + 0x30) Result(Fn_71001F3140(At<u64>(a2, 0x38)));
    At<u32>(loc18, 0x38) = 0;
    new (loc18) Result(AnglesToMatrix(loc18 + 0x30, loc18 + 0x3C));
    Floats3f r7 = RawMemcpy((u8*)a4 + 0x48, loc18, 0x30);
    Init7D18FC(self, r7.f0, r7.f1, r7.f2);
    u8* v13 = At<u8*>(a2, 0x38);
    f32 v14 = At<f32>(v13, 0x8);
    f32 v15 = At<f32>(v13, 0x18);
    f32 v16 = At<f32>(v13, 0x28);
    At<f32>(locC, 0) = -v14;
    At<f32>(locC, 0x4) = -v15;
    At<f32>(locC, 0x8) = -v16;
    NormalizedSafe(loc18, locC);
    f32 r10 = Fn_710069F440(loc18);
    self->mUnk1D8 = r10;
    self->mUnk1EC = FloatBits(0.5f);
    if (((u32)self->mUnk1F0) != 0) {
        self->mUnk1EC = 0;
        self->mUnk1F0 = 1;
    }
    Fn_71004A7928(self, a1, a2, a4, 0.0f);
}
