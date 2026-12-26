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

Result RotationY(void*) __asm__("Fn_71001EC44C");
Result Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE9C6C0 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

void InitE9C6C0(ObjE9C6C0* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100E9C6C0
void InitE9C6C0(ObjE9C6C0* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 loc10[0x90];
    alignas(4) u8 locC[0x4];
    f32 v0 = self->mUnk28;
    f32 v2 = At<f32>(a3, 0x54);
    f32 v3 = At<f32>(a3, 0x64);
    At<u64>(loc10, 0x60) = At<u64>(a3, 0x48);
    u32 v4 = At<u32>(a3, 0x50);
    f32 v5 = At<f32>(a3, 0x74);
    At<f32>(loc10, 0x6C) = v2;
    At<f32>(loc10, 0x7C) = v3;
    At<f32>(loc10, 0x8C) = v5;
    At<u32>(loc10, 0x68) = v4;
    u64 v6 = At<u64>(a3, 0x58);
    At<f32>(loc10, 0x30) = -(v0 * f0);
    At<u64>(loc10, 0x70) = v6;
    At<u32>(loc10, 0x78) = At<u32>(a3, 0x60);
    At<u64>(loc10, 0x80) = At<u64>(a3, 0x68);
    At<u32>(loc10, 0x88) = At<u32>(a3, 0x70);
    RotateX75EF6C(loc10 + 0x60, loc10 + 0x30);
    [[gnu::nodebug]] f32 t1 = self->mUnk24 * f0;
    At<f32>(locC, 0) = t1;
    new (loc10) Result(RotationY(locC));
    new (loc10 + 0x30) Result(Mtx34Mul5712F8(loc10, loc10 + 0x60));
    RawMemcpy(loc10 + 0x60, loc10 + 0x30, 0x30);
    f32 v11 = self->mUnk18;
    f32 v12 = self->mUnk1C;
    f32 v13 = self->mUnk20;
    At<f32>(loc10, 0x30) = v11 * f0;
    At<f32>(loc10, 0x34) = v12 * f0;
    At<f32>(loc10, 0x38) = v13 * f0;
    Floats3f r4 = RotateVector(loc10 + 0x60, loc10 + 0x30);
    At<f32>(loc10, 0x6C) = v2 + r4.f0;
    At<f32>(loc10, 0x7C) = v3 + r4.f1;
    At<f32>(loc10, 0x8C) = v5 + r4.f2;
    RawMemcpy((u8*)a3 + 0x48, loc10 + 0x60, 0x30);
    At<u32>(self, 0x28) = 0;
    At<u64>(self, 0x18) = 0;
    At<u64>(self, 0x20) = 0;
}
