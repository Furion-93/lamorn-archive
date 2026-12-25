// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE564 __asm__("g_71013BE564");
extern const f32 G_71013BE8EC __asm__("g_71013BE8EC");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_71003472D0(void*, u64, u64, f32) __asm__("Fn_71003472D0");
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_cosf(f32) __asm__("cosf");

struct ObjCD5E84 {
    f32 mUnk00;  // 0x00
};

f32 InitCD5E84(ObjCD5E84* self, u8* a1, u8* a2, f32 f0);

// 0x7100CD5E84
f32 InitCD5E84(ObjCD5E84* self, u8* a1, u8* a2, f32 f0) {
    f32 v0 = At<f32>(a2, 0x1B0);
    f32 v1 = G_71013BE4D4;
    f32 t0 = v0 * v1;
    f32 m0;
    u64 m8;
    if (t0 < -5.0f) {
        f32 t1 = 15.0f - t0;  // warm 1
        f32 t2 = t0 + 5.0f;  // warm 1
        f32 v2 = G_71013BE9B0;  // warm 1
        f32 t3 = (t1 >= 0.0f) ? 20.0f : t2;  // warm 1
        f32 t4 = t3 / 20.0f;  // warm 1
        f32 t5 = t4 * v2;  // warm 1
        f32 t6 = (t3 >= 0.0f) ? 0.0f : t5;  // warm 1
        f32 r0 = Fn_cosf(t6);  // warm 1
        u64 xj0_0 = JUNK_X(0);  // warm 1
        f32 t7 = 1.0f - r0;  // warm 1
        f32 v3 = G_71013BEC88;  // warm 1
        f32 v4 = G_71013BE564;  // warm 1
        f32 t8 = __builtin_elementwise_fma(t7, v4, v3);  // warm 1
        m0 = t8;  // warm 1
        m8 = xj0_0;  // warm 1
    } else {
        f32 t9 = -5.0f - t0;
        f32 t10 = t0 + 20.0f;
        f32 v5 = G_71013BEC88;
        f32 t11 = (t9 >= 0.0f) ? 15.0f : t10;
        f32 t12 = t11 / 15.0f;
        f32 t13 = (t11 >= 0.0f) ? 0.0f : t12;
        f32 t14 = __builtin_elementwise_fma(t13, v5, 0.0f);
        m0 = t14;
        m8 = (u64)(u64)self;
    }
    f32 t15 = 1.0f - m0;
    f32 v6 = G_71013BEEAC;
    self->mUnk00 = t15;
    f32 v7 = At<f32>(a1, 0x10);
    f32 t16 = __builtin_fabsf(v7);
    f32 t17 = t16 + -1.0f;
    f32 t18 = __builtin_fabsf(t17);
    f32 m16;
    u64 m24;
    if (t18 < v6) {
        m16 = 0.0f;  // cold
        m24 = m8;  // cold
    } else {
        f32 t19 = -1.0f - v7;
        f32 t20 = (t19 >= 0.0f) ? -1.0f : v7;
        f32 t21 = t20 + -1.0f;
        f32 t22 = (t21 >= 0.0f) ? 1.0f : t20;
        f32 r1 = Fn_asinf(t22);
        u64 xj1_1 = JUNK_X(1);
        f32 t23 = r1 * v1;
        f32 r2 = Fn_71003472D0((u8*)self + 0x8, xj1_1, JUNK_X(2), t23);
        u64 xj2_0 = JUNK_X(0);
        f32 t24 = __builtin_fabsf(r2);
        f32 t25 = -(f0);
        f32 t26 = 0.0f - t24;
        f32 t27 = (r2 >= 0.0f) ? f0 : t25;
        f32 t28 = (t26 >= 0.0f) ? 0.0f : t24;
        f32 t29 = t28 + -50.0f;
        f32 t30 = t28 / 50.0f;
        f32 t31 = (t29 >= 0.0f) ? 1.0f : t30;
        f32 t32 = t27 * t31;
        f32 v8 = self->mUnk00;
        f32 t33 = -(v8);
        f32 t34 = __builtin_fabsf(t32);
        f32 t35 = (t32 >= 0.0f) ? v8 : t33;
        f32 t36 = 0.0f - t34;
        f32 t37 = (t36 >= 0.0f) ? 0.0f : t34;
        f32 t38 = t37 + -0.75f;
        f32 t39 = t37 / 0.75f;
        f32 t40 = (t38 >= 0.0f) ? 1.0f : t39;
        f32 t41 = t35 * t40;
        f32 v9 = G_71013BE8EC;
        [[gnu::nodebug]] f32 t42 = t41 * v9;
        f32 v10 = G_71013BEF24;
        f32 t43 = t42 * v10;
        m16 = t43;
        m24 = xj2_0;
    }
    return m16;
}
