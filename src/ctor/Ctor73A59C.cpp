// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
f32 Fn_71007E64EC(f32, f32) __asm__("Fn_71007E64EC");
f32 FastSqrtOutOfLine(f32, f32) __asm__("_Z17FastSqrtOutOfLinef");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj73A59C;

u64 Fn_710073A59C(Obj73A59C* self, u8* a1, f32 f0, f32 f1, f32 f2, u8* a2, u8* a3) __asm__("Fn_710073A59C");

// 0x710073A59C
u64 Fn_710073A59C(Obj73A59C* self, u8* a1, f32 f0, f32 f1, f32 f2, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0x6C];
    f32 v0 = At<f32>(a1, 0x4);
    f32 v1 = At<f32>(self, 0x4);
    f32 t1 = __builtin_fabsf(v0 - v1) + f1;
    f32 r0 = Fn_71007E64EC((v0 > v1) ? f1 : t1, f2);
    At<f32>(a3, 0) = r0;
    u64 r1 = Vec3NearlyEqual(a1, self, G_71013BEE0C);
    u64 m4;
    if ((((u32)r1 >> 0) & 1) != 0) {
        u64 v3 = At<u64>(self, 0);  // cold
        At<u32>(a2, 0x8) = At<u32>(self, 0x8);  // cold
        At<u64>(a2, 0) = v3;  // cold
        m4 = r1;  // cold
    } else {
        f32 t3 = At<f32>(a3, 0) / f2;
        f32 m0;
        if (v0 > v1) {
            m0 = t1;
        } else {
            m0 = f1;
        }
        f32 r2 = FastSqrtOutOfLine((m0 + m0) / f2, JUNK_S(1));
        f32 v6 = At<f32>(self, 0);
        f32 t6 = t3 + r2;
        f32 v7 = At<f32>(a1, 0);
        At<u32>(loc4, 0x4) = 0;
        f32 t7 = v6 - v7;
        f32 v8 = At<f32>(self, 0x8);
        f32 v9 = At<f32>(a1, 0x8);
        At<f32>(loc4, 0) = t7;
        At<f32>(loc4, 0x8) = v8 - v9;
        Floats3f r3 = SafeNormalized(loc4);
        u64 xj3_0 = JUNK_X(0);
        f32 t9 = t6 * r3.f0;
        f32 t10 = t6 * r3.f2;
        f32 v10 = At<f32>(self, 0);
        f32 v11 = At<f32>(self, 0x8);
        f32 t11 = t9 * f0;
        f32 t12 = t10 * f0;
        f32 v12 = At<f32>(a1, 0x4);
        At<f32>(a2, 0) = v10 - t11;
        At<f32>(a2, 0x4) = v12;
        At<f32>(a2, 0x8) = v11 - t12;
        m4 = xj3_0;
    }
    return m4;
}
