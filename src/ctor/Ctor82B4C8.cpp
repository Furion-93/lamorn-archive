// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj82B4C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret82B4C8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret82B4C8 Fn_710082B4C8(Obj82B4C8* self, u64 a1) __asm__("Fn_710082B4C8");

// 0x710082B4C8
Ret82B4C8 Fn_710082B4C8(Obj82B4C8* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    Ret82B4C8 ret;
    Floats3f r0 = Fn_SafeNormalized(a1);
    [[gnu::nodebug]] f32 t0 = __builtin_elementwise_fma(r0.f1, 0.0f, -r0.f2);
    f32 t1 = r0.f0 * -0.0f;
    f32 t2 = r0.f1 * -0.0f;
    f32 t3 = __builtin_elementwise_fma(r0.f2, 0.0f, t1);
    f32 t4 = r0.f0 + t2;
    At<f32>(loc4, 0x0) = t0;
    At<f32>(loc4, 0x4) = t3;
    At<f32>(loc4, 0x8) = t4;
    Floats3f r1 = Fn_SafeNormalized((u64)(u64)(loc4 + 0x0));
    f32 t5 = -(r0.f1 * r1.f2);
    f32 t6 = __builtin_elementwise_fma(r1.f1, r0.f2, t5);
    f32 t7 = -(r0.f2 * r1.f0);
    f32 t8 = __builtin_elementwise_fma(r1.f2, r0.f0, t7);
    f32 t9 = -(r0.f0 * r1.f1);
    At<f32>(loc4, 0x0) = t6;
    At<f32>(loc4, 0x4) = t8;
    f32 t10 = __builtin_elementwise_fma(r1.f0, r0.f1, t9);
    At<f32>(loc4, 0x8) = t10;
    Floats3f r2 = Fn_SafeNormalized((u64)(u64)(loc4 + 0x0));
    u64 v0 = self->mUnk30;
    ret.mUnk04 = r2.f0;
    ret.mUnk14 = r2.f1;
    u64 v1 = self->mUnk20;
    f32 t11 = -r1.f0;
    f32 t12 = -r1.f1;
    f32 t13 = -r1.f2;
    ret.mUnk08 = r0.f0;
    f32 v2 = At<f32>((void*)v0, 0xDA8);
    u64 v3 = At<u64>((void*)v1, 0x38);
    ret.mUnk00 = t11;
    ret.mUnk10 = t12;
    f32 v4 = At<f32>((void*)v3, 0x44);
    f32 v5 = At<f32>((void*)v3, 0x3C);
    f32 v6 = At<f32>((void*)v3, 0x40);
    ret.mUnk18 = r0.f1;
    ret.mUnk28 = r0.f2;
    ret.mUnk20 = t13;
    ret.mUnk24 = r2.f2;
    f32 t14 = v2 * 0.0f;
    f32 t15 = v2 + v6;
    f32 t16 = t14 + v5;
    ret.mUnk1C = t15;
    f32 t17 = t14 + v4;
    ret.mUnk0C = t16;
    ret.mUnk2C = t17;
    return ret;
}
