// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Floats4f RotationBetween(void*, void*, f32) __asm__("Fn_71001EE140");
Result SourceMatrix(u64) __asm__("Fn_7100283AF4");
u64 TableEntry(u64) __asm__("Fn_7100B51FD8");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats4f QuatNlerp88304C(void*, void*, f32) __asm__("_Z15QuatNlerp88304CRK10Quat88304CS1_f");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE5BED0 {
    u8 mPad00[0x38];
    f32 mUnk38;  // 0x38
};

void InitE5BED0(ObjE5BED0* self, u64 a1, u64 a2);

// 0x7100E5BED0
void InitE5BED0(ObjE5BED0* self, u64 a1, u64 a2) {
    alignas(4) u8 loc74[0xC];
    alignas(16) u8 loc60[0x10];
    alignas(16) u8 loc30[0x30];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(8) u8 loc8[0x10];
    u64 r0 = TableEntry(1);
    f32 m12;
    f32 m13;
    f32 m18;
    f32 m19;
    if ((u32)a2 == 0) {
        m12 = 0.0f;
        m13 = 0.0f;
        m18 = 0.0f;
        m19 = 0.0f;
    } else {
        f32 v0 = At<f32>((void*)r0, 0xC);
        f32 v1 = At<f32>((void*)r0, 0x1C);
        f32 v2 = At<f32>((void*)r0, 0x2C);
        f32 m0;
        f32 m1;
        f32 m3;
        f32 m4;
        u64 l0 = a1;
        u64 l1 = (u64)(u32)a2;
        for (;;) {
            f32 v3 = At<f32>((void*)l0, 0x1C);
            f32 v4 = At<f32>((void*)l0, 0x20);
            f32 v5 = At<f32>((void*)l0, 0x24);
            f32 t0 = v1 - v4;
            At<f32>(loc74, 0) = v0 - v3;
            At<f32>(loc74, 0x4) = t0;
            At<f32>(loc74, 0x8) = v2 - v5;
            f32 r1 = Vec3Length((loc74 + 0));
            f32 r2 = EvaluateCurveAt((u8*)self + 0x8, 0, r1);
            u64 v6 = At<u64>((void*)l0, 0);
            u64 v7 = At<u64>((void*)l0, 0x8);
            At<u64>(loc60, 0) = v6;
            At<u64>(loc60, 0x8) = v7;
            new ((loc30 + 0)) Result(SourceMatrix(l0));
            f32 v8 = At<f32>(loc30, 0x8);
            f32 v9 = At<f32>(loc30, 0x18);
            At<f32>(loc24, 0) = v8;
            At<f32>(loc24, 0x4) = v9;
            f32 v10 = At<f32>(loc30, 0);
            f32 v11 = At<f32>(loc30, 0x10);
            f32 v12 = At<f32>(loc30, 0x28);
            f32 v13 = At<f32>(loc30, 0x20);
            At<f32>(loc18, 0) = v10;
            At<f32>(loc18, 0x4) = v11;
            At<f32>(loc24, 0x8) = v12;
            At<f32>(loc18, 0x8) = v13;
            Floats4f r4 = RotationBetween((loc24 + 0), (loc18 + 0), v12);
            At<f32>(loc8, 0) = r4.f0;
            At<f32>(loc8, 0x4) = r4.f1;
            At<f32>(loc8, 0x8) = r4.f2;
            At<f32>(loc8, 0xC) = r4.f3;
            Floats4f r5 = QuatNlerp88304C((loc60 + 0), (loc8 + 0), r2);
            u64 xj5_0 = JUNK_X(0);
            At<f32>((void*)l0, 0) = r5.f0;
            f32 t3 = 1.0f - r2;
            u64 t4 = l1 - 1;
            At<f32>((void*)l0, 0x4) = r5.f1;
            f32 v14 = At<f32>((void*)l0, 0x10);
            f32 v15 = At<f32>((void*)l0, 0x14);
            At<f32>((void*)l0, 0x8) = r5.f2;
            f32 v16 = At<f32>((void*)l0, 0x18);
            At<f32>((void*)l0, 0xC) = r5.f3;
            f32 v17 = self->mUnk38;
            f32 t5 = v14 * v17;
            f32 t6 = v17 * v15;
            f32 t7 = v17 * v16;
            [[gnu::nodebug]] f32 t8 = r2 * t5;
            f32 t9 = __builtin_elementwise_fma(v14, t3, t8);
            f32 t11 = __builtin_elementwise_fma(v15, t3, r2 * t6);
            [[gnu::nodebug]] f32 t12 = r2 * t7;
            At<f32>((void*)l0, 0x10) = t9;
            f32 t13 = __builtin_elementwise_fma(v16, t3, t12);
            At<f32>((void*)l0, 0x14) = t11;
            At<f32>((void*)l0, 0x18) = t13;
            if (l1 == 1) {
                m0 = t13;
                m1 = t11;
                m3 = v16;
                m4 = t7;
                break;
            }
            l0 = (u64)((u64)l0 + 0x28);
            l1 = t4;
        }
        m12 = m0;
        m13 = m1;
        m18 = m3;
        m19 = m4;
    }

}
