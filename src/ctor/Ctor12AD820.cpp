// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_DampVector(void*, f32, f32) __asm__("_Z10DampVectorPK8DampVec3ff") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj12AD820 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Init12AD820(Obj12AD820* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x71012AD820
Floats3f Init12AD820(Obj12AD820* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a2, 0x2C);
    f32 t1 = v1 - v3;
    f32 v5 = At<f32>(a3, 0x8);
    At<f32>(loc24, 0x0) = t0;
    At<f32>(loc24, 0x4) = t1;
    f32 t2 = v4 - v5;
    At<f32>(loc24, 0x8) = t2;
    Floats3f r0 = Fn_SafeNormalized((loc24 + 0x0));
    f32 v6 = At<f32>(a2, 0x0);
    f32 v7 = At<f32>(a2, 0x10);
    f32 v8 = At<f32>(a1, 0x84);
    f32 v9 = At<f32>(a1, 0x88);
    f32 t3 = v7 * v9;
    f32 v10 = At<f32>(a2, 0x20);
    f32 v11 = At<f32>(a1, 0x8C);
    f32 t4 = __builtin_elementwise_fma(v8, v6, t3);
    u64 v12 = self->mUnk08;
    f32 t5 = __builtin_elementwise_fma(v11, v10, t4);
    f32 t6 = v6 * t5;
    f32 t7 = v7 * t5;
    f32 t8 = v10 * t5;
    f32 t9 = v8 - t6;
    f32 t10 = v9 - t7;
    f32 t11 = v11 - t8;
    At<f32>(loc18, 0x0) = t6;
    At<f32>(loc18, 0x4) = t7;
    At<f32>(loc18, 0x8) = t8;
    f32 t12 = r0.f1 * t10;
    f32 t13 = __builtin_elementwise_fma(t9, r0.f0, t12);
    f32 t14 = __builtin_elementwise_fma(t11, r0.f2, t13);
    f32 t15 = r0.f0 * t14;
    f32 t16 = r0.f1 * t14;
    f32 t17 = r0.f2 * t14;
    f32 t18 = t9 - t15;
    f32 t19 = t10 - t16;
    f32 t20 = t11 - t17;
    At<f32>(locC, 0x0) = t18;
    At<f32>(locC, 0x4) = t19;
    f32 v13 = At<f32>((void*)v12, 0x10);
    At<f32>(locC, 0x8) = t20;
    Floats3f r1 = Fn_DampVector((locC + 0x0), f0, v13);
    f32 t21 = t16 + r1.f1;
    f32 v14 = At<f32>((void*)v12, 0x14);
    f32 t22 = t15 + r1.f0;
    f32 t23 = t17 + r1.f2;
    Floats3f r2 = Fn_DampVector((loc18 + 0x0), f0, v14);
    f32 v15 = At<f32>(a4, 0x0);
    f32 v16 = At<f32>(a4, 0x4);
    f32 t24 = t22 + r2.f0;
    f32 v17 = At<f32>(a5, 0x0);
    f32 v18 = At<f32>(a5, 0x4);
    f32 t25 = t21 + r2.f1;
    f32 v19 = At<f32>(a4, 0x10);
    f32 v20 = At<f32>(a4, 0x14);
    f32 t26 = t23 + r2.f2;
    f32 v21 = At<f32>(a4, 0x20);
    f32 v22 = At<f32>(a4, 0x24);
    f32 t27 = v16 * v18;
    f32 t28 = v20 * v18;
    f32 t29 = v22 * v18;
    [[gnu::nodebug]] f32 t30 = v17 * v15;
    [[gnu::nodebug]] f32 t31 = v17 * v19;
    f32 t32 = v17 * v21;
    f32 v23 = At<f32>((void*)v12, 0x8);
    f32 v24 = At<f32>((void*)v12, 0xC);
    f32 t33 = v24 * t27;
    f32 t34 = v24 * t28;
    f32 t35 = v24 * t29;
    [[gnu::nodebug]] f32 t36 = v23 * t30;
    f32 t37 = v23 * t31;
    [[gnu::nodebug]] f32 t38 = v23 * t32;
    f32 t39 = t33 - t36;
    f32 t40 = t34 - t37;
    f32 t41 = t35 - t38;
    f32 t42 = t39 * f0;
    f32 t43 = t40 * f0;
    f32 t44 = t41 * f0;
    f32 t45 = t24 + t42;
    f32 t46 = t25 + t43;
    f32 t47 = t26 + t44;
    return {t45, t46, t47};
}
