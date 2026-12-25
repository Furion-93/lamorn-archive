// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_Cross650E90(void*, void*) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjD5BA18 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

u32 InitD5BA18(ObjD5BA18* self, u8* a1, u8* a2);

// 0x7100D5BA18
u32 InitD5BA18(ObjD5BA18* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    Floats3f r0 = Fn_Cross650E90(a1, self);
    At<f32>(loc4, 0x0) = r0.f0;
    At<f32>(loc4, 0x4) = r0.f1;
    At<f32>(loc4, 0x8) = r0.f2;
    f32 r1 = Fn_Vec3Length((loc4 + 0x0));
    f32 t0 = __builtin_fabsf(r1);
    f32 v0 = G_71013BEEAC;
    if (!(t0 < v0)) {
        f32 v1 = At<f32>(loc4, 0x8);
        f32 t1 = 1.0f / r1;
        f32 v2 = At<f32>(loc4, 0x0);
        f32 v3 = At<f32>(loc4, 0x4);
        f32 t2 = t1 * v2;
        f32 v4 = At<f32>(a1, 0x0);
        f32 v5 = At<f32>(a1, 0x4);
        f32 t3 = t1 * v3;
        f32 v6 = self->mUnk00;
        f32 v7 = self->mUnk04;
        f32 t4 = t1 * v1;
        f32 v8 = self->mUnk08;
        f32 v9 = self->mUnk0C;
        [[gnu::nodebug]] f32 t5 = -(v5 * t4);
        f32 v10 = At<f32>(a1, 0x8);
        f32 v11 = At<f32>(a1, 0xC);
        f32 t6 = __builtin_elementwise_fma(t3, v10, t5);
        f32 t7 = -(v10 * t2);
        f32 t8 = __builtin_elementwise_fma(t4, v4, t7);
        f32 t9 = -(v4 * t3);
        f32 t10 = __builtin_elementwise_fma(t2, v5, t9);
        f32 t11 = -(t4 * v6);
        f32 t12 = __builtin_elementwise_fma(v8, t2, t11);
        f32 t13 = -(t3 * v8);
        f32 t14 = __builtin_elementwise_fma(v7, t4, t13);
        f32 t15 = -(t2 * v7);
        [[gnu::nodebug]] f32 t16 = __builtin_elementwise_fma(v6, t3, t15);
        At<f32>(a2, 0x10) = t3;
        At<f32>(a2, 0x14) = t4;
        f32 t17 = t6 * v9;
        f32 t18 = v9 * t8;
        f32 t19 = t10 * v9;
        f32 t20 = v11 * t14;
        f32 t21 = t12 * v11;
        f32 t22 = t16 * v11;
        f32 t23 = t17 + t20;
        f32 t24 = t18 + t21;
        f32 t25 = t19 + t22;
        f32 t26 = t1 * t23;
        f32 t27 = t1 * t24;
        f32 t28 = t1 * t25;
        At<f32>(a2, 0x0) = t26;
        At<f32>(a2, 0x4) = t27;
        At<f32>(a2, 0x8) = t28;
        At<f32>(a2, 0xC) = t2;
    }
    u32 t29 = (u32)((!(t0 < v0)) ? 1 : 0);
    return t29;
}
