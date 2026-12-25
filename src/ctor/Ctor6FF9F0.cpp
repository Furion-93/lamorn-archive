// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100316D0C(void*, void*, void*) __asm__("Fn_7100316D0C");
Floats2f Fn_71006FFA60(f32, f32, f32, f32) __asm__("Fn_71006FFA60");
Floats4f Fn_QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf");

struct Obj6FF9F0 {
    u8 mData[1];
};

void Fn_71006FF9F0(Obj6FF9F0* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_71006FF9F0");

// 0x71006FF9F0
void Fn_71006FF9F0(Obj6FF9F0* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 locC[0x4];
    u64 v0 = At<u64>(a1, 0x20);
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x8);
    f32 v3 = At<f32>((void*)v1, 0x28);
    Floats2f r0 = Fn_71006FFA60(f0, f1, v2, v3);
    f32 t0 = -r0.f0;
    At<f32>(locC, 0x0) = t0;
    Floats4f r1 = Fn_QuatRotationY((locC + 0x0), t0, r0.f1);
    At<f32>(loc10, 0x0) = r1.f0;
    At<f32>(loc10, 0x4) = r1.f1;
    At<f32>(loc10, 0x8) = r1.f2;
    At<f32>(loc10, 0xC) = r1.f3;
    Fn_7100316D0C(a1, self, (loc10 + 0x0));
}
