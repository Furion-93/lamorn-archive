// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
f32 Fn_71007E64EC(f32, f32) __asm__("Fn_71007E64EC");
f32 Fn_FastSqrtOutOfLine(f32, f32) __asm__("_Z17FastSqrtOutOfLinef");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj73A59C {
    u8 mData[1];
};

u64 Fn_710073A59C(Obj73A59C* self, u8* a1, f32 f0, f32 f1, f32 f2, u8* a2, u8* a3) __asm__("Fn_710073A59C");

// 0x710073A59C
u64 Fn_710073A59C(Obj73A59C* self, u8* a1, f32 f0, f32 f1, f32 f2, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0x6C];
    f32 v0 = At<f32>(a1, 0x4);
    f32 v1 = At<f32>(self, 0x4);
    f32 t0 = __builtin_fabsf(v0 - v1);
    f32 t1 = t0 + f1;
    f32 t2 = (v0 > v1) ? f1 : t1;
    f32 r0 = Fn_71007E64EC(t2, f2);
    At<f32>(a3, 0x0) = r0;
    f32 v2 = G_71013BEE0C;
    u64 r1 = Fn_Vec3NearlyEqual(a1, self, v2);
    u64 m4;
    if ((((u32)r1 >> 0) & 1) != 0) {
        u64 v3 = At<u64>(self, 0x0);  // cold
        u32 v4 = At<u32>(self, 0x8);  // cold
        At<u32>(a2, 0x8) = v4;  // cold
        At<u64>(a2, 0x0) = v3;  // cold
        m4 = r1;  // cold
    } else {
        f32 v5 = At<f32>(a3, 0x0);
        f32 t3 = v5 / f2;
        f32 m0;
        if (v0 > v1) {
            m0 = t1;
        } else {
            m0 = f1;
        }
        f32 t4 = m0 + m0;
        f32 t5 = t4 / f2;
        f32 r2 = Fn_FastSqrtOutOfLine(t5, JUNK_S(1));
        f32 v6 = At<f32>(self, 0x0);
        f32 t6 = t3 + r2;
        f32 v7 = At<f32>(a1, 0x0);
        At<u32>(loc4, 0x4) = 0x0;
        f32 t7 = v6 - v7;
        f32 v8 = At<f32>(self, 0x8);
        f32 v9 = At<f32>(a1, 0x8);
        At<f32>(loc4, 0x0) = t7;
        f32 t8 = v8 - v9;
        At<f32>(loc4, 0x8) = t8;
        Floats3f r3 = Fn_SafeNormalized((loc4 + 0x0));
        u64 xj3_0 = JUNK_X(0);
        f32 t9 = t6 * r3.f0;
        f32 t10 = t6 * r3.f2;
        f32 v10 = At<f32>(self, 0x0);
        f32 v11 = At<f32>(self, 0x8);
        f32 t11 = t9 * f0;
        f32 t12 = t10 * f0;
        f32 v12 = At<f32>(a1, 0x4);
        f32 t13 = v10 - t11;
        At<f32>(a2, 0x0) = t13;
        At<f32>(a2, 0x4) = v12;
        f32 t14 = v11 - t12;
        At<f32>(a2, 0x8) = t14;
        m4 = xj3_0;
    }
    return m4;
}
