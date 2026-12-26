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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_7100642210(u64, u64) __asm__("Fn_7100642210");
void Fn_7100AF4F80(void*, void*, void*) __asm__("Fn_7100AF4F80");
Result MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Result Pack598090(void*) __asm__("_Z10Pack598090PK12Padded598090");
void RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj75ECF0;

void Init75ECF0(Obj75ECF0* self, u64 a1, u8* a2, u8* a3);

// 0x710075ECF0
void Init75ECF0(Obj75ECF0* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 loc60[0x60];
    alignas(16) u8 loc30[0x30];
    alignas(4) u8 loc24[0xC];
    alignas(16) u8 loc0[0x24];
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x8);
    At<u32>(loc60, 0x4) = 0;
    At<f32>(loc60, 0) = -v0;
    At<f32>(loc60, 0x8) = -v1;
    Floats3f r0 = SafeNormalized(loc60);
    At<f32>(loc60, 0x54) = r0.f0;
    At<f32>(loc60, 0x58) = r0.f1;
    u64 v2 = At<u64>(G_71013BFA88, 0);
    u32 v3 = At<u32>(G_71013BFA88, 0x8);
    u32 v4 = At<u32>(a3, 0);
    f32 t2 = r0.f1 * -0.0f;
    f32 t4 = __builtin_elementwise_fma(r0.f0, 0.0f, r0.f2 * -0.0f);
    f32 t5 = __builtin_elementwise_fma(r0.f1, 0.0f, -r0.f0);
    At<f32>(loc60, 0x5C) = r0.f2;
    At<u64>(loc60, 0x48) = v2;
    At<u32>(loc60, 0x50) = v3;
    f32 t6 = r0.f2 + t2;
    At<f32>(loc60, 0x44) = t5;
    At<f32>(loc60, 0x3C) = t6;
    At<f32>(loc60, 0x40) = t4;
    Floats3f r1 = Fn_7100642210(a1, (u64)v4);
    At<f32>(loc60, 0x30) = r1.f0;
    At<f32>(loc60, 0x34) = r1.f1;
    At<f32>(loc60, 0x38) = r1.f2;
    new (loc60) Result(MatrixFromColumns650EBC(loc60 + 0x3C, loc60 + 0x48, loc60 + 0x54, loc60 + 0x30));
    RawMemcpy(loc30, loc60, 0x30);
    At<u32>(loc0, 0) = 0x3F91361E;
    RotateX75EF6C(loc30, loc0);
    f32 v5 = At<f32>(loc30, 0x4);
    f32 v6 = At<f32>(loc30, 0x14);
    f32 t7 = v5 * 10.0f;
    f32 v7 = At<f32>(loc30, 0x24);
    f32 t8 = v6 * 10.0f;
    f32 t9 = v7 * 10.0f;
    f32 v8 = At<f32>(loc60, 0x30);
    f32 v9 = At<f32>(loc60, 0x34);
    f32 t10 = v8 - t7;
    f32 t11 = v9 - t8;
    f32 v10 = At<f32>(loc60, 0x38);
    At<f32>(loc24, 0) = t10;
    At<f32>(loc24, 0x4) = t11;
    At<f32>(loc24, 0x8) = v10 - t9;
    new (loc0) Result(Pack598090(loc60));
    Fn_7100AF4F80(self, loc0, loc24);
}
