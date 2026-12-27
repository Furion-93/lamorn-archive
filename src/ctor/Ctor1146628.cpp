// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
NOCAPTURE void SetRecordLocalPos(u64, u64, void*) __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");

struct Obj1146628 {
    u8 mPad00[0x8];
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
void Init1146628(Obj1146628* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2) {  // hot
    auto* keep = Opaque(self);
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u8* v1 = (u8*)self->mUnk08;
    f32 v0 = self->mUnk18;  // warm 100
    [[gnu::nodebug]] f32 t0 = v0 + f0;
    self->mUnk18 = t0;
    Floats3f r0 = EvaluateCurveAt(v1 + 0x20, 0, t0, v0, f2);
    Floats3f r1 = EvaluateCurveAt(0x50 + ((u8*)keep->mUnk08), 0, keep->mUnk18, r0.f1, r0.f2);
    u8* v4 = (u8*)keep->mUnk08;
    f32 r2 = ((f32 (*)(void*, u64, f32, f32, f32))EvaluateCurveAt)(v4 + 0x80, 0, keep->mUnk18, r1.f1, r1.f2);
    At<f32>(loc14, 0) = r0.f0;
    u8* v6 = (u8*)(keep->mUnk08);
    At<f32>(loc14, 0x4) = r1.f0;
    At<f32>(loc14, 0x8) = r2;
    u32 v7 = At<u32>(v6, 0xB0);
    if (v7 == 1) {
        f32 t1 = r0.f0 + keep->mUnk28;  // cold
        f32 v9 = keep->mUnk38;  // cold
        f32 v10 = keep->mUnk48;  // cold
        f32 t2 = r1.f0 + v9;  // cold
        f32 t3 = r2 + v10;  // cold
        At<f32>(loc8, 0) = t1;  // cold
        At<f32>(loc8, 0x4) = t2;  // cold
        At<f32>(loc8, 0x8) = t3;  // cold
    } else {
        if (v7 == 0) {  // count 1
            Floats3f r3 = Mtx34MulPoint((u8*)keep + 0x1C, loc14);  // cold
            At<f32>(loc8, 0) = r3.f0;  // cold
            At<f32>(loc8, 0x4) = r3.f1;  // cold
            At<f32>(loc8, 0x8) = r3.f2;  // cold
        }
    }
    u64 v12 = At<u64>(At<u64>(a1, 0), 0x70);  // cold
    u64 r4 = ((u64 (*)(void*, f32, f32, f32, f32))v12)(a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
    SetRecordLocalPos(r4, a2, loc8);  // cold
}
