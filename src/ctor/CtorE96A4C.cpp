// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f ViewWidthEA47F0(u64, void*, f32) __asm__("_Z15ViewWidthEA47F0PK15ViewOwnerEA47F0PKff");

struct ObjE96A4C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
};

struct Arg2_E96A4C {
    u8 mPad00[0x48];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
};

struct Arg3_E96A4C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void Fn_7100E96A4C(ObjE96A4C* self, u64 a1, Arg2_E96A4C* a2, Arg3_E96A4C* a3) __asm__("Fn_7100E96A4C");

// 0x7100E96A4C
void Fn_7100E96A4C(ObjE96A4C* self, u64 a1, Arg2_E96A4C* a2, Arg3_E96A4C* a3) {
    f32 v0 = a2->mUnk64;
    f32 v1 = a2->mUnk68;
    f32 v2 = a2->mUnk54;
    f32 v3 = a2->mUnk58;
    f32 v4 = a3->mUnk00;
    f32 v5 = a3->mUnk04;
    f32 v6 = a2->mUnk50;
    f32 v7 = a2->mUnk60;
    f32 t0 = v5 - v0;
    f32 v8 = a3->mUnk08;
    f32 t1 = v4 - v2;
    [[gnu::nodebug]] f32 t2 = v7 * t0;
    f32 v9 = a2->mUnk70;
    f32 v10 = a2->mUnk74;
    f32 t3 = v8 - v10;
    f32 t4 = __builtin_elementwise_fma(t1, v6, t2);
    f32 v11 = a2->mUnk48;
    f32 t5 = __builtin_elementwise_fma(t3, v9, t4);
    Floats3f r0 = ViewWidthEA47F0(a1, (u8*)a2 + 0x78, t5);
    u8* v12 = (u8*)self->mUnk10;
    f32 t6 = r0.f0 * 0.5f;
    f32 v13 = self->mUnk18;
    f32 r1 = EvaluateCurveAt(v12 + 0x8, 0, v13, 0.5f, r0.f2);
    f32 v14 = a3->mUnk08;
    f32 t7 = r1 + -0.5f;
    f32 v15 = a3->mUnk00;
    f32 v16 = a3->mUnk04;
    f32 v17 = a2->mUnk64;
    f32 t8 = t7 + t7;
    f32 t9 = t6 * t8;
    f32 t10 = v11 * t9;
    [[gnu::nodebug]] f32 t11 = v3 * t9;
    [[gnu::nodebug]] f32 t12 = v1 * t9;
    f32 t13 = v15 + t10;
    f32 v18 = a2->mUnk54;
    f32 t14 = v16 + t11;
    f32 t15 = v14 + t12;
    f32 v19 = a2->mUnk74;
    f32 t16 = t13 - v18;
    f32 t17 = t14 - v17;
    f32 t18 = t15 - v19;
    f32 t19 = -(v3 * t17);
    f32 t20 = __builtin_elementwise_fma(-t16, v11, t19);
    f32 t21 = __builtin_elementwise_fma(-t18, v1, t20);
    f32 t22 = v11 * t21;
    f32 t23 = v3 * t21;
    f32 t24 = v1 * t21;
    f32 t25 = v18 - t22;
    f32 t26 = v17 - t23;
    f32 t27 = v19 - t24;
    a2->mUnk54 = t25;
    a2->mUnk64 = t26;
    a2->mUnk74 = t27;
}
