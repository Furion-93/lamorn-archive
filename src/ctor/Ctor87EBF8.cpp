// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_710087ED34(u64, u32, u32) __asm__("Fn_710087ED34");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj87EBF8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

Floats4f Fn_710087EBF8(Obj87EBF8* self, u64 a1, u32 a2, u32 a3) __asm__("Fn_710087EBF8");

// 0x710087EBF8
Floats4f Fn_710087EBF8(Obj87EBF8* self, u64 a1, u32 a2, u32 a3) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    f32 r0 = Fn_710087ED34(a1, (u64)(u32)a2, (u64)(u32)a3);
    u64 xj0_0 = JUNK_X(0);
    f32 v0 = G_71013BEE04;
    f32 v1 = G_71013BE478;
    f32 t0 = r0 * v0;
    f32 t1 = __builtin_bit_cast(f32, (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0));
    f32 t2 = (f32)__builtin_bit_cast(s32, t1);
    f32 t3 = __builtin_elementwise_fma(-(t2), v1, r0);
    f32 t4 = t3 + v1;
    f32 t5 = (t3 < 0.0f) ? t4 : t3;
    f32 m14;
    f32 m10;
    f32 m12;
    f32 m13;
    u64 m16;
    if ((u32)a2 != 0) {
        f32 m4;  // cold
        f32 m1;  // cold
        f32 m2;  // cold
        f32 m3;  // cold
        u64 m6;  // cold
        if ((u32)a2 != 0x1u) {  // cold
            m4 = 1.0f;  // cold
            m1 = 0.0f;  // cold
            m2 = 0.0f;  // cold
            m3 = 0.0f;  // cold
            m6 = xj0_0;  // cold
        } else {
            f32 t6 = t5 * 0.5f;  // cold
            f32 r1 = Fn_cosf(t6);  // cold
            f32 r2 = Fn_sinf(t6);  // cold
            u64 xj2_0 = JUNK_X(0);  // cold
            f32 t7 = r2 * 0.0f;  // cold
            m4 = r1;  // cold
            m1 = t7;  // cold
            m2 = t7;  // cold
            m3 = r2;  // cold
            m6 = xj2_0;  // cold
        }
        m14 = m4;  // cold
        m10 = m1;  // cold
        m12 = m2;  // cold
        m13 = m3;  // cold
        m16 = m6;  // cold
    } else {
        f32 t8 = t5 * 0.5f;
        f32 r3 = Fn_cosf(t8);
        f32 r4 = Fn_sinf(t8);
        u64 v2 = self->mUnk30;
        f32 t9 = r4 * 0.0f;
        At<f32>(loc10, 0x8) = r4;
        At<f32>(loc10, 0xC) = t9;
        f32 v3 = At<f32>((void*)v2, 0x38C);
        At<f32>(loc10, 0x0) = r3;
        At<f32>(loc10, 0x4) = t9;
        f32 v4 = G_71013BEF24;
        [[gnu::nodebug]] f32 t10 = v3 * v4;
        f32 t11 = t10 * 0.5f;
        f32 r5 = Fn_cosf(t11);
        f32 r6 = Fn_sinf(t11);
        f32 t12 = r6 * 0.0f;
        At<f32>(loc0, 0x0) = r5;
        At<f32>(loc0, 0x4) = r6;
        At<f32>(loc0, 0x8) = t12;
        At<f32>(loc0, 0xC) = t12;
        Floats4f r7 = Fn_QuatMul((loc10 + 0x0), (loc0 + 0x0));
        u64 xj7_0 = JUNK_X(0);
        m14 = r7.f0;
        m10 = r7.f1;
        m12 = r7.f2;
        m13 = r7.f3;
        m16 = xj7_0;
    }
    return {m14, m10, m12, m13};
}
