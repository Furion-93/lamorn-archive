// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_Cross650E90(void*, void*) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj1125C80 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    f32 mUnk08;  // 0x08
};

u32 Fn_7101125C80(Obj1125C80* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) __asm__("Fn_7101125C80");

// 0x7101125C80
u32 Fn_7101125C80(Obj1125C80* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = self->mUnk00;
    f32 v2 = At<f32>(a2, 0x8);
    At<u32>(loc14, 0x4) = 0x0;
    f32 t0 = v0 - v1;
    f32 v3 = self->mUnk08;
    At<f32>(loc14, 0x0) = t0;
    f32 t1 = v2 - v3;
    At<f32>(loc14, 0x8) = t1;
    Floats3f r0 = Fn_SafeNormalized((loc14 + 0x0));
    f32 v4 = At<f32>(a1, 0x0);
    f32 v5 = At<f32>(a1, 0x4);
    [[gnu::nodebug]] f32 t2 = r0.f1 * v5;
    f32 v6 = At<f32>(a1, 0x8);
    f32 t3 = __builtin_elementwise_fma(r0.f0, v4, t2);
    f32 t4 = __builtin_elementwise_fma(r0.f2, v6, t3);
    At<f32>(a3, 0x0) = t4;
    u32 m8;
    f32 m5;
    if (t4 >= 0.0f) {
        Floats3f r1 = Fn_Cross650E90(a1, G_71013BFA88);  // cold
        At<f32>(loc8, 0x0) = r1.f0;  // cold
        At<f32>(loc8, 0x4) = r1.f1;  // cold
        At<f32>(loc8, 0x8) = r1.f2;  // cold
        Floats3f r2 = Fn_SafeNormalized((loc8 + 0x0));  // cold
        f32 v7 = At<f32>(loc14, 0x0);  // cold
        f32 v8 = At<f32>(loc14, 0x4);  // cold
        f32 t5 = r2.f1 * v8;  // cold
        f32 v9 = At<f32>(loc14, 0x8);  // cold
        f32 t6 = __builtin_elementwise_fma(v7, r2.f0, t5);  // cold
        f32 t7 = __builtin_elementwise_fma(v9, r2.f2, t6);  // cold
        f32 t8 = __builtin_fabsf(t7);  // cold
        u32 m3;  // cold
        f32 m0;  // cold
        if (t8 <= f1) {  // cold
            m3 = 0x1;
            m0 = v9;
        } else {  // cold
            f32 t9 = -f1;
            f32 t10 = (t7 >= 0.0f) ? f1 : t9;
            f32 t11 = r2.f0 * t10;
            f32 t12 = r2.f1 * t10;
            f32 t13 = r2.f2 * t10;
            f32 t14 = v7 - t11;
            f32 t15 = v8 - t12;
            At<f32>(loc8, 0x0) = t14;
            At<f32>(loc8, 0x4) = t15;
            f32 t16 = v9 - t13;
            At<f32>(loc8, 0x8) = t16;
            Floats3f r3 = Fn_SafeNormalized((loc8 + 0x0));
            f32 v10 = At<f32>(a1, 0x0);
            f32 v11 = At<f32>(a1, 0x4);
            [[gnu::nodebug]] f32 t17 = r3.f1 * v11;
            f32 v12 = At<f32>(a1, 0x8);
            f32 t18 = __builtin_elementwise_fma(r3.f0, v10, t17);
            f32 t19 = __builtin_elementwise_fma(r3.f2, v12, t18);
            u32 t20 = (u32)((t19 >= f0) ? 1 : 0);
            m3 = t20;
            m0 = v10;
        }
        m8 = m3;  // cold
        m5 = m0;  // cold
    } else {
        m8 = 0x0;
        m5 = v4;
    }
    return m8;
}
