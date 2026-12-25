// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void Fn_SetRecordLocalPos(u64, u64, void*) __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");

struct Obj1146628 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    f32 mUnk28;  // 0x28
    u8 mPad2C[0xC];
    f32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    f32 mUnk48;  // 0x48
};

void Init1146628(Obj1146628* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2);

// 0x7101146628
void Init1146628(Obj1146628* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 v0 = self->mUnk18;
    u64 v1 = self->mUnk08;
    f32 t0 = v0 + f0;
    self->mUnk18 = t0;
    Floats3f r0 = Fn_EvaluateCurveAt((u8*)v1 + 0x20, 0x0, t0, v0, f2);
    u64 v2 = self->mUnk08;
    f32 v3 = self->mUnk18;
    Floats3f r1 = Fn_EvaluateCurveAt((u8*)v2 + 0x50, 0x0, v3, r0.f1, r0.f2);
    u64 v4 = self->mUnk08;
    f32 v5 = self->mUnk18;
    f32 r2 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v4 + 0x80, 0x0, v5, r1.f1, r1.f2);
    u64 v6 = self->mUnk08;
    At<f32>(loc14, 0x0) = r0.f0;
    At<f32>(loc14, 0x4) = r1.f0;
    At<f32>(loc14, 0x8) = r2;
    u32 v7 = At<u32>((void*)v6, 0xB0);
    if (v7 == 0x1u) {
        f32 v8 = self->mUnk28;
        f32 t1 = r0.f0 + v8;
        f32 v9 = self->mUnk38;
        f32 v10 = self->mUnk48;
        f32 t2 = r1.f0 + v9;
        f32 t3 = r2 + v10;
        At<f32>(loc8, 0x0) = t1;
        At<f32>(loc8, 0x4) = t2;
        At<f32>(loc8, 0x8) = t3;
    } else {
        if (!(v7 != 0)) {
            Floats3f r3 = Fn_Mtx34MulPoint((u8*)self + 0x1C, (loc14 + 0x0));  // warm 10
            At<f32>(loc8, 0x0) = r3.f0;  // warm 10
            At<f32>(loc8, 0x4) = r3.f1;  // warm 10
            At<f32>(loc8, 0x8) = r3.f2;  // warm 10
        }
    }
    u64 v11 = At<u64>(a1, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x70);
    u64 r4 = ((u64 (*)(void*, f32, f32, f32, f32))v12)(a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    Fn_SetRecordLocalPos(r4, a2, (loc8 + 0x0));
}
