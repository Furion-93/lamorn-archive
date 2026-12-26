// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100BAD600(u64, void*, void*, void*, void*, f32, f32) __asm__("Fn_7100BAD600");
Floats3f Fn_71011EE664(void*) __asm__("Fn_71011EE664");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj30A5D4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x54];
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3B];
    u32 mUnkB0;  // 0xB0
};

u32 Init30A5D4(Obj30A5D4* self, u64 a1, u8* a2);

// 0x710030A5D4
u32 Init30A5D4(Obj30A5D4* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x48];
    Floats3f r0 = Fn_71011EE664((u8*)self + 0x18);
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    At<f32>(loc8, 0x3C) = r0.f0 - v0;
    At<f32>(loc8, 0x40) = r0.f1 - v1;
    At<f32>(loc8, 0x44) = r0.f2 - v2;
    f32 r1 = Vec3Length(loc8 + 0x3C);
    f32 v3 = At<f32>(loc8, 0x44);
    f32 v4 = At<f32>(loc8, 0x3C);
    f32 v5 = At<f32>(loc8, 0x40);
    f32 t3 = 1.0f / r1;
    At<f32>(loc8, 0) = t3 * v4;
    At<f32>(loc8, 0x4) = t3 * v5;
    At<f32>(loc8, 0x8) = t3 * v3;
    NormalizedSafe(loc8 + 0x30, loc8);
    u64 t7 = (u64)self->mUnkB0 & 0x1FFFFull;
    u8* t8 = (u8*)((u64)((Stride<16>*)(u64)a1 + t7));
    u8* t9 = (u8*)((u64)(t8) + 0x570160ull);
    u64 v7 = At<u64>(t9, 0);
    u8* v8 = At<u8*>(v7, 0);
    u64 v9 = At<u64>(v8, 0x10);
    Floats4f r3 = ((Floats4f (*)(u64))v9)(v7);
    u64 v10 = At<u64>(v7, 0xA8);
    u32 v11 = self->mUnk74;
    u32 v12 = At<u8>(v10, 0xD11);
    u32 v13 = At<u32>(v10, 0x10);
    if (v12 != 0 && v11 == 0) {
        u32 v14 = self->mUnk1C;
        At<u32>(v10, 0x10) = v14;
        u8* v15 = At<u8*>(v10, 0x8);
        if (v15 != 0) {
            At<u32>(v15, 0x8) = v14;
        }
    }
    f32 v16 = At<f32>(v10, 0xBDC);
    u64 v17 = At<u64>(v10, 0xBF4);
    u32 v18 = self->mUnk18;
    At<u64>(loc8, 0x20) = 0;
    At<u64>(loc8, 0x28) = v17;
    At<u32>(loc8, 0x2C) = v18;
    new (loc8) Result(Fn_7100BAD600(v10, loc8 + 0x20, a2, loc8 + 0x30, loc8 + 0x28, r1, v16));
    u8* v19 = At<u8*>(v10, 0x8);
    At<u32>(v10, 0x10) = v13;
    if (v19 != 0) {
        At<u32>(v19, 0x8) = v13;
    }
    u32 v20 = At<u8>(loc8, 0x1C);
    u32 v21 = At<u8>(loc8, 0x18);
    u32 t10 = (u32)((v20 != 0 && v21 == 0) ? 1 : 0);
    return t10;
}
