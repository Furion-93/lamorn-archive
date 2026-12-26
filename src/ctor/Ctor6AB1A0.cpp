// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_71006AB334(void*, u64, u64, void*) __asm__("Fn_71006AB334");
void Fn_7100A4C968(void*, u64, u32) __asm__("Fn_7100A4C968");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Result Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats4f RotationX6AB2E8(void*) __asm__("_Z15RotationX6AB2E8PKf");
f32 Track6915E0_Duration(void*) __asm__("_ZNK11Track6915E08DurationEv");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj6AB1A0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x520];
    u32 mUnk558;  // 0x558
    f32 mUnk55C;  // 0x55C
};

void Init6AB1A0(Obj6AB1A0* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x71006AB1A0
void Init6AB1A0(Obj6AB1A0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc50[0x30];
    alignas(4) u8 loc3C[0x14];
    alignas(4) u8 locC[0x30];
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = self->mUnk558;
    if (v1 == 1) {
        f32 r0 = Track6915E0_Duration(v0 + 0x178);  // cold
        f32 v2 = self->mUnk55C;  // cold
        if (!(v2 < r0)) {  // cold
            self->mUnk558 = 2;  // cold
        } else {
            f32 t0 = v2 + f0;  // cold
            self->mUnk55C = ((t0 - r0) >= 0.0f) ? r0 : t0;  // cold
        }
    } else {
        if (v1 == 3) {
            f32 v3 = self->mUnk55C;  // cold
            if (!(v3 > 0.0f)) {  // cold
                Fn_7100A4C968(self, a1, 0);  // cold
                self->mUnk558 = 0;  // cold
            } else {
                f32 t3 = __builtin_elementwise_fma(f0, -4.0f, v3);  // cold
                self->mUnk55C = (t3 >= 0.0f) ? t3 : 0.0f;  // cold
            }
        }
    }
    f32 r2 = EvaluateCurveAt(v0 + 0x178, 0, self->mUnk55C);
    At<f32>(loc3C, 0x10) = r2 * At<f32>(kDegToRadCF, 0);
    Floats4f r3 = RotationX6AB2E8(loc3C + 0x10);
    At<f32>(loc3C, 0) = r3.f0;
    At<f32>(loc3C, 0x4) = r3.f1;
    At<f32>(loc3C, 0x8) = r3.f2;
    At<f32>(loc3C, 0xC) = r3.f3;
    Fn_71006AB334(self, a1, a3, loc3C);
    new (locC) Result(QuatToMatrix(loc3C));
    new (loc50) Result(Mtx34Mul5712F8(a2, locC));
    RawMemcpy(a2, loc50, 0x30);
}
