// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71002DD058(void*, void*) __asm__("Fn_71002DD058") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj12E7190 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats4f Init12E7190(Obj12E7190* self, u8* a1, u8* a2);

// 0x71012E7190
Floats4f Init12E7190(Obj12E7190* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = At<u64>(a1, 0x38);
    At<u32>(loc14, 0x4) = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x8);
    At<f32>(loc14, 0x0) = v1;
    f32 v2 = At<f32>((void*)v0, 0x28);
    At<f32>(loc14, 0x8) = v2;
    Floats3f r0 = Fn_SafeNormalized((loc14 + 0x0));
    At<f32>(loc14, 0x0) = r0.f0;
    At<f32>(loc14, 0x4) = r0.f1;
    At<f32>(loc14, 0x8) = r0.f2;
    Floats3f r1 = Fn_71002DD058((u8*)self + 0x58, (loc14 + 0x0));
    At<f32>(loc8, 0x0) = r1.f0;
    At<f32>(loc8, 0x4) = r1.f1;
    At<f32>(loc8, 0x8) = r1.f2;
    Floats3f r2 = Fn_SafeNormalized((loc8 + 0x0));
    u32 t0 = (u32)((!(r2.f0 == 0.0f)) ? 1 : 0);
    u32 t1 = (u32)((r2.f1 == 0.0f) ? t0 : 0x0u + 1);
    u32 t2 = (u32)((r2.f2 == 0.0f) ? t1 : 0x0u + 1);
    u64 v3 = self->mUnk08;
    f32 t3 = (t2 != 0x0u) ? r2.f1 : r0.f1;
    f32 t4 = (t2 != 0x0u) ? r2.f0 : r0.f0;
    f32 t5 = (t2 != 0x0u) ? r2.f2 : r0.f2;
    f32 v4 = At<f32>((void*)v3, 0x88);
    u64 v5 = At<u64>(a1, 0x38);
    f32 v6 = At<f32>((void*)v5, 0x3C);
    f32 v7 = At<f32>((void*)v5, 0x40);
    f32 t6 = v4 * t4;
    f32 t7 = v4 * t5;
    f32 t8 = v6 + t6;
    f32 t9 = v4 * t3;
    f32 t10 = v7 + t9;
    f32 v8 = At<f32>((void*)v5, 0x44);
    u32 v9 = (u32)At<u8>(a2, 0x8);
    f32 t11 = t7 + v8;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v9 == 0) {
        m0 = t8;
        m1 = t10;
        m2 = t11;
        m3 = t4;
    } else {
        f32 v10 = At<f32>(a2, 0x0);
        f32 v11 = At<f32>(a2, 0x4);
        f32 t12 = t4 * v11;
        f32 t13 = t5 * v10;
        f32 t14 = t3 * v10;
        f32 t15 = t3 * v11;
        f32 t16 = t5 * v11;
        f32 t17 = t4 * v10;
        f32 t18 = t13 + t12;
        f32 t19 = t14 + t15;
        f32 t20 = t16 - t17;
        f32 t21 = t8 + t18;
        f32 t22 = t10 + t19;
        f32 t23 = t11 + t20;
        m0 = t21;
        m1 = t22;
        m2 = t23;
        m3 = t20;
    }
    return {m0, m1, m2, m3};
}
