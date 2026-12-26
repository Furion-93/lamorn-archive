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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_710017487C(u64, void*, void*, u64) __asm__("Fn_710017487C");
Floats4f Fn_71001EDDCC(void*, void*, void*) __asm__("Fn_71001EDDCC");
void SetRotation(u64, void*) __asm__("Fn_71005F8DEC");
u64 FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
Floats3f Mtx34_598838_MultiplyTransposed(void*,
                                         void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
Floats4f Normalized2856D8(void*) __asm__("_Z16Normalized2856D8RK10Quat2856D8");
Result Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
Floats4f QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");

struct Obj1264B04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x120];
    u32 mUnk148;  // 0x148
};

u64 Init1264B04(Obj1264B04* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x7101264B04
u64 Init1264B04(Obj1264B04* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(4) u8 loc74[0xC];
    alignas(8) u8 loc68[0xC];
    alignas(4) u8 loc5C[0xC];
    alignas(8) u8 loc48[0x14];
    alignas(8) u8 loc18[0x30];
    alignas(8) u8 loc8[0x10];
    u32 v0 = self->mUnk148;
    At<f32>(loc74, 0) = f0;
    At<f32>(loc74, 0x4) = f1;
    At<f32>(loc74, 0x8) = f2;
    At<f32>(loc68, 0) = f3;
    At<f32>(loc68, 0x4) = f4;
    At<f32>(loc68, 0x8) = f5;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    u8* v2 = At<u8*>(v1, 0);
    u64 v3 = At<u64>(v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = FindEntityRecord556F30(v1, a1);
    u64 m1;
    if (r1 == 0) {
        m1 = r1;
    } else {
        f32 v4 = G_71013BEF24;
        f32 t3 = f6 * 360.0f;
        f32 t4 = t3 * v4;
        At<f32>(loc18, 0) = t4;
        Floats4f r2 = Fn_71001EDDCC((loc74 + 0), (loc68 + 0), (loc18 + 0));
        At<f32>(loc48, 0x10) = r2.f0;
        At<f32>(loc5C, 0) = r2.f1;
        At<f32>(loc5C, 0x4) = r2.f2;
        At<f32>(loc5C, 0x8) = r2.f3;
        new ((loc18 + 0)) Result(Pose1B7C1C_GetMatrix(r1));
        Floats3f r4 = Mtx34_598838_MultiplyTransposed((loc18 + 0), (loc5C + 0));
        At<f32>(loc48, 0) = r2.f0;
        At<f32>(loc48, 0x4) = r4.f0;
        At<f32>(loc48, 0x8) = r4.f1;
        At<f32>(loc48, 0xC) = r4.f2;
        Floats4f r5 = QuatMul((u8*)r1 + 0x40, (loc48 + 0));
        At<f32>(loc8, 0) = r5.f0;
        At<f32>(loc8, 0x4) = r5.f1;
        At<f32>(loc8, 0x8) = r5.f2;
        At<f32>(loc8, 0xC) = r5.f3;
        Floats4f r6 = Normalized2856D8((loc8 + 0));
        u64 v5 = self->mUnk20;
        At<f32>(loc18, 0) = r6.f0;
        At<f32>(loc18, 0x4) = r6.f1;
        At<f32>(loc18, 0x8) = r6.f2;
        At<f32>(loc18, 0xC) = r6.f3;
        SetRotation(v5, (loc18 + 0));
        f64 v6 = At<f64>(r1, 0x28);
        f64 v7 = At<f64>(r1, 0x30);
        f64 v8 = At<f64>(r1, 0x120);
        f64 v9 = At<f64>(r1, 0x128);
        f64 v10 = At<f64>(r1, 0x38);
        f64 v11 = At<f64>(r1, 0x130);
        f64 t5 = v7 - v9;
        f64 t6 = v6 - v8;
        f64 t7 = v10 - v11;
        f32 t8 = (f32)t5;
        f32 t9 = (f32)t6;
        At<f32>(loc8, 0) = t9;
        At<f32>(loc8, 0x4) = t8;
        f32 t10 = (f32)t7;
        At<f32>(loc8, 0x8) = t10;
        u64 r8 = Fn_710017487C(r1, (loc8 + 0), (loc18 + 0), 1);
        m1 = r8;
    }
    return m1;
}
