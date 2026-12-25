// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");

struct Obj1188AAC {
    u8 mPad0[0x28];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

void Init1188AAC(Obj1188AAC* self, u64 a1, u8* a2);

// 0x7101188AAC
void Init1188AAC(Obj1188AAC* self, u64 a1, u8* a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 v0 = At<f32>(a2, 0x50);
    f32 v1 = At<f32>(a2, 0x54);
    f32 v2 = At<f32>(a2, 0x58);
    f32 v3 = At<f32>(a2, 0x5C);
    f32 v4 = self->mUnk28;
    f32 v5 = self->mUnk2C;
    [[gnu::nodebug]] f32 t0 = v1 * v5;
    f32 v6 = self->mUnk30;
    f32 t1 = v1 + v1;
    f32 t2 = v2 * v5;
    f32 t3 = __builtin_elementwise_fma(v1, v4, t2);
    f32 t4 = v2 * v6;
    f32 t5 = __builtin_elementwise_fma(v0, v4, t4);
    f32 t6 = v3 * v4;
    f32 t7 = __builtin_elementwise_fma(v0, v5, t6);
    [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(v0, v6, t0);
    f32 t9 = v2 + v2;
    f32 t10 = __builtin_elementwise_fma(v3, v6, t3);
    f32 t11 = __builtin_elementwise_fma(-v5, v3, t5);
    f32 t12 = __builtin_elementwise_fma(-v6, v1, t7);
    f32 t13 = __builtin_elementwise_fma(-v4, v2, t8);
    [[gnu::nodebug]] f32 t14 = v1 * t1;
    f32 t15 = v0 * t1;
    f32 t16 = t1 * v3;
    [[gnu::nodebug]] f32 t17 = v1 * t10;
    [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(t11, v0, t17);
    [[gnu::nodebug]] f32 t19 = v2 * t10;
    [[gnu::nodebug]] f32 t20 = __builtin_elementwise_fma(t12, v0, t19);
    f32 t21 = v3 * t10;
    f32 t22 = __builtin_elementwise_fma(t13, v0, t21);
    f32 t23 = v0 * t9;
    [[gnu::nodebug]] f32 t24 = __builtin_elementwise_fma(-t13, v1, t20);
    f32 t25 = __builtin_elementwise_fma(-t11, v2, t22);
    f32 t26 = t16 + t23;
    [[gnu::nodebug]] f32 t27 = t9 * v3;
    f32 t28 = v2 * t9;
    [[gnu::nodebug]] f32 t29 = __builtin_elementwise_fma(v3, t11, t24);
    f32 t30 = t27 - t15;
    f32 t31 = 1.0f - t14;
    At<f32>(loc14, 0x0) = t26;
    At<f32>(loc14, 0x4) = t30;
    [[gnu::nodebug]] f32 t32 = __builtin_elementwise_fma(-t12, v3, t18);
    f32 t33 = t31 - t28;
    f32 t34 = __builtin_elementwise_fma(v2, t13, t32);
    At<f32>(loc14, 0x8) = t33;
    At<f32>(loc8, 0x0) = t34;
    At<f32>(loc8, 0x4) = t29;
    f32 t35 = __builtin_elementwise_fma(v1, t12, t25);
    At<f32>(loc8, 0x8) = t35;
    Floats4f r0 = Fn_71001B8A40((loc14 + 0x0), (loc8 + 0x0));
    f32 v7 = At<f32>(a2, 0x58);
    f32 v8 = At<f32>(a2, 0x5C);
    f32 v9 = At<f32>(a2, 0x50);
    f32 v10 = At<f32>(a2, 0x54);
    At<u8>(a2, 0x88) = 0x1;
    f32 t36 = r0.f2 * v7;
    f32 t37 = __builtin_elementwise_fma(r0.f1, v10, t36);
    f32 t38 = v9 * r0.f1;
    f32 t39 = __builtin_elementwise_fma(r0.f0, v10, t38);
    f32 t40 = v9 * r0.f2;
    f32 t41 = __builtin_elementwise_fma(r0.f0, v7, t40);
    f32 t42 = __builtin_elementwise_fma(r0.f3, v8, t37);
    f32 t43 = __builtin_elementwise_fma(r0.f2, v8, t39);
    f32 t44 = __builtin_elementwise_fma(r0.f3, v10, t41);
    f32 t45 = __builtin_elementwise_fma(r0.f0, v9, -t42);
    f32 t46 = v9 * r0.f3;
    f32 t47 = __builtin_elementwise_fma(r0.f0, v8, t46);
    f32 t48 = __builtin_elementwise_fma(-v7, r0.f3, t43);
    f32 t49 = __builtin_elementwise_fma(r0.f1, v7, t47);
    f32 t50 = __builtin_elementwise_fma(-v8, r0.f1, t44);
    f32 t51 = __builtin_elementwise_fma(-v10, r0.f2, t49);
    At<f32>(a2, 0x50) = t45;
    At<f32>(a2, 0x54) = t48;
    At<f32>(a2, 0x58) = t50;
    At<f32>(a2, 0x5C) = t51;
}
