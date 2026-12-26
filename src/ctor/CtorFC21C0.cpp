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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Result MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
void NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f PickPosFC0EF0(void*, u64, u64) __asm__("_Z13PickPosFC0EF0P9ObjFC0EF0Pvm");
Floats3f RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct ObjFC21C0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x274];
    f32 mUnk2AC;  // 0x2AC
    u8 mPad2B0[0x1C];
    f32 mUnk2CC;  // 0x2CC
    u8 mPad2D0[0x58];
    f32 mUnk328;  // 0x328
};

Floats3f Fn_7100FC21C0(ObjFC21C0* self, u64 a1, u64 a2) __asm__("Fn_7100FC21C0");

// 0x7100FC21C0
Floats3f Fn_7100FC21C0(ObjFC21C0* self, u64 a1, u64 a2) {
    alignas(4) u8 loc44[0xC];
    alignas(8) u8 loc38[0xC];
    alignas(8) u8 loc8[0x30];
    Floats3f r0 = PickPosFC0EF0(self, a1, (u64)a2 & 0xFFull);
    f32 v0 = self->mUnk328;
    f32 v1 = self->mUnk2AC;
    f32 v2 = self->mUnk2CC;
    At<u32>(loc38, 0x4) = 0;
    At<f32>(loc38, 0) = v1;
    At<f32>(loc38, 0x8) = v2;
    f32 t1 = ((u64)((u64)a2 & 1) == 0) ? r0.f1 : v0;
    NormalizeInPlace66BAEC(loc38);
    f32 v3 = At<f32>(loc38, 0);
    f32 v4 = At<f32>(loc38, 0x4);
    f32 v5 = At<f32>(loc38, 0x8);
    f32 t2 = v4 * -0.0f;
    f32 t3 = -v5;
    f32 t5 = __builtin_elementwise_fma(-v4, 0.0f, -t3);
    f32 t6 = __builtin_elementwise_fma(-v5, 0.0f, -(v3 * -0.0f));
    At<f32>(loc44, 0) = t5;
    At<f32>(loc44, 0x4) = t6;
    At<f32>(loc44, 0x8) = -(v3 + t2);
    new (loc8) Result(MatrixFromColumns650EBC(loc44, G_71013BFA88, loc38, G_71013BFA7C));
    Floats3f r3 = RotateVector(loc8, ((u8*)self->mUnk30) + 0x8);
    return {r0.f0 + r3.f0, t1 + r3.f1, (r0.f2 + r3.f2)};
}
