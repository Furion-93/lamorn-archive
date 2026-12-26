// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void TurnBy(void*, void*, void*) __asm__("Fn_7100316D0C");
Floats2f Fn_71006FFA60(f32, f32, f32, f32) __asm__("Fn_71006FFA60");
Floats4f QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf");

struct Obj6FF9F0;

struct Arg1_6FF9F0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_71006FF9F0(Obj6FF9F0* self, Arg1_6FF9F0* a1, f32 f0, f32 f1) __asm__("Fn_71006FF9F0");

// 0x71006FF9F0
void Fn_71006FF9F0(Obj6FF9F0* self, Arg1_6FF9F0* a1, f32 f0, f32 f1) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 locC[4];
    u64 v1 = At<u64>(a1->mUnk20, 0x38);
    Floats2f r0 = Fn_71006FFA60(f0, f1, At<f32>(v1, 0x8), At<f32>(v1, 0x28));
    f32 t0 = -r0.f0;
    At<f32>(locC, 0) = t0;
    Floats4f r1 = QuatRotationY(locC, t0, r0.f1);
    At<f32>(loc10, 0) = r1.f0;
    At<f32>(loc10, 0x4) = r1.f1;
    At<f32>(loc10, 0x8) = r1.f2;
    At<f32>(loc10, 0xC) = r1.f3;
    TurnBy(a1, self, loc10);
}
