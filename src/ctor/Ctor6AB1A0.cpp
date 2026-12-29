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

void Init6AB1A0(Obj6AB1A0* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("_Z10Init6AB1A0P9Obj6AB1A0mmmf");

// State 1 runs up to the end of the track, state 3 back to its start, four times as fast.
// 0x71006AB1A0
void Init6AB1A0(Obj6AB1A0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 product[0x30];
    alignas(4) u8 angle[0x4];
    alignas(4) u8 turn[0x10];
    alignas(4) u8 matrix[0x30];
    u8* track = (u8*)self->mUnk30 + 0x178;
    u32 state = self->mUnk558;
    asm("" : "+r"(state));
    if (state == 1) {
        f32 end = Track6915E0_Duration(track);  // warm 1
        f32 now = self->mUnk55C;  // warm 1
        if (!(now < end)) {  // warm 1
            self->mUnk558 = 2;  // warm 1
        } else {  // warm 1
            f32 next = now + f0;  // warm 1
            self->mUnk55C = next - end >= 0.0f ? end : next;  // warm 1
        }
    } else if (state == 3) {
        f32 now = self->mUnk55C;  // cold
        if (!(now > 0.0f)) {  // cold
            Fn_7100A4C968(self, a1, 0);  // cold
            self->mUnk558 = 0;  // cold
        } else {
            f32 next = __builtin_elementwise_fma(f0, -4.0f, now);  // cold
            self->mUnk55C = next >= 0.0f ? next : 0.0f;  // cold
        }
    }
    At<f32>(angle, 0) = EvaluateCurveAt(track, 0, self->mUnk55C) * At<f32>(kDegToRadCF, 0);
    Floats4f r = RotationX6AB2E8(angle);
    At<f32>(turn, 0x0) = r.f0;
    At<f32>(turn, 0x4) = r.f1;
    At<f32>(turn, 0x8) = r.f2;
    At<f32>(turn, 0xC) = r.f3;
    Fn_71006AB334(self, a1, a3, turn);
    new (matrix) Result(QuatToMatrix(turn));
    new (product) Result(Mtx34Mul5712F8(a2, matrix));
    RawMemcpy(a2, product, 0x30);
}
