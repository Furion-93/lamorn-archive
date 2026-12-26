// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void RawMemset(void*, int, u64) __asm__("memset");

struct Obj121AD7C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x348];
    f32 mUnk370;  // 0x370
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
    f32 mUnk37C;  // 0x37C
    f32 mUnk380;  // 0x380
    f32 mUnk384;  // 0x384
    u8 mPad388[0x90];
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u8 mPad448[0x2B8];
    u64 mUnk700;  // 0x700
    u64 mUnk708;  // 0x708
    u64 mUnk710;  // 0x710
    u8 mPad718[0x4];
    u32 mUnk71C;  // 0x71C
};

Floats4f Fn_710121AD7C(Obj121AD7C* self) __asm__("Fn_710121AD7C");

// 0x710121AD7C
Floats4f Fn_710121AD7C(Obj121AD7C* self) {
    f32 v0 = self->mUnk37C;
    self->mUnk71C = 0;
    f32 v1 = self->mUnk380;
    self->mUnk700 = 0;
    f32 v2 = self->mUnk384;
    self->mUnk708 = 0;
    f32 v3 = self->mUnk370;
    f32 v4 = self->mUnk374;
    self->mUnk710 = 0;
    f32 v5 = self->mUnk378;
    At<u64>(self, 0x364) = 0;
    At<u64>(self, 0x36C) = 0;
    At<u64>(self, 0x374) = 0;
    At<u64>(self, 0x37C) = 0;
    At<u64>(self, 0x384) = 0;
    At<u64>(self, 0x38C) = 0;
    RawMemset((u8*)self + 0x3B8, 0, 0x48);
    u64 v6 = self->mUnk20;
    self->mUnk418 = 0;
    self->mUnk420 = 0;
    self->mUnk428 = 0;
    self->mUnk430 = 0;
    self->mUnk438 = 0;
    self->mUnk440 = 0;
    u64 v7 = At<u64>(v6, 0x38);
    f32 v8 = At<f32>(v7, 0x8);
    f32 v9 = At<f32>(v7, 0x18);
    f32 v10 = At<f32>(v7, 0x28);
    f32 t2 = __builtin_elementwise_fma(v10, v10, __builtin_elementwise_fma(v8, v8, v9 * v9));
    u32 t3 = __builtin_bit_cast(u32, t2);
    u32 t4 = t3 & 0x7F800000u;
    u32 t5 = t3 & 0x7FFFFFu;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (t4 == 0 && t5 == 0) {
        At<u64>(self, 0x380) = 0;  // cold
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m2 = 0.0f;  // cold
        m3 = t2;  // cold
    } else {
        f32 t7 = __builtin_elementwise_fma(v0, v8, v1 * v9);
        f32 t9 = __builtin_elementwise_fma(v3, v8, v4 * v9);
        f32 t10 = __builtin_elementwise_fma(v2, v10, t7);
        f32 t11 = __builtin_elementwise_fma(v5, v10, t9);
        f32 t12 = t10 / t2;
        f32 t13 = v9 * t12;
        f32 t14 = t11 / t2;
        f32 t15 = v8 * t12;
        f32 t16 = v10 * t12;
        f32 t17 = v8 * t14;
        f32 t18 = v9 * t14;
        f32 t19 = v10 * t14;
        self->mUnk37C = t15;
        self->mUnk380 = t13;
        self->mUnk384 = t16;
        m0 = t17;
        m1 = t18;
        m2 = t19;
        m3 = t14;
    }
    self->mUnk370 = m0;
    self->mUnk374 = m1;
    self->mUnk378 = m2;
    return {m0, m1, m2, m3};
}
