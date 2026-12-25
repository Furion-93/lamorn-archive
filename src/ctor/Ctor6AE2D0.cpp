// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE8C0 __asm__("g_71013BE8C0");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEB6C __asm__("g_71013BEB6C");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_710027EF54(u64) __asm__("Fn_710027EF54");
Floats3f Fn_71006AF770(u64) __asm__("Fn_71006AF770");
f32 Fn_71006AF7C0(void*, f32, f32) __asm__("Fn_71006AF7C0") NOCAPTURE;
Floats3f Fn_71006AF824(void*, u64) __asm__("Fn_71006AF824");
Floats4f Fn_71006AF8B0(u64, void*) __asm__("Fn_71006AF8B0");
f32 Fn_71006AF940(void*, void*, void*, void*, void*, void*, f32) __asm__("Fn_71006AF940") NOCAPTURE;
f32 Fn_71006AFA70(u64, void*, void*) __asm__("Fn_71006AFA70") NOCAPTURE;
Floats3f Fn_Init6AFB1C(void*, u64) __asm__("_Z10Init6AFB1CP9Obj6AFB1Cm");
f32 Fn_InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");
f32 Fn_ScaleFov(void*, f32) __asm__("_Z8ScaleFovPKff") NOCAPTURE;

struct Obj6AE2D0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u32 mUnk30;  // 0x30
};

f32 Fn_71006AE2D0(Obj6AE2D0* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71006AE2D0");

// 0x71006AE2D0
f32 Fn_71006AE2D0(Obj6AE2D0* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk10;
    f32 v1 = G_71013BEF24;
    f32 v2 = At<f32>((void*)v0, 0x10);
    f32 v3 = At<f32>((void*)v0, 0x14);
    f32 v4 = G_71013BEE04;
    f32 v5 = G_71013BE478;
    f32 t0 = v3 * v1;
    f32 t1 = v2 * v1;
    f32 t2 = __builtin_fabsf(v2 - v3);
    f32 t3 = t0 * v4;
    f32 t4 = t1 * v4;
    f32 t5 = __builtin_bit_cast(f32, (u32)(t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4));
    f32 t6 = (f32)__builtin_bit_cast(s32, t5);
    f32 t7 = __builtin_elementwise_fma(-(t6), v5, t1);
    f32 t8 = __builtin_bit_cast(f32, (u32)(t3 != t3 ? 0 : t3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t3));
    f32 t9 = (f32)__builtin_bit_cast(s32, t8);
    f32 t10 = __builtin_elementwise_fma(-(t9), v5, t0);
    f32 t11 = t7 + v5;
    f32 t12 = (t7 < 0.0f) ? t11 : t7;
    f32 t13 = t10 + v5;
    f32 t14 = (t10 < 0.0f) ? t13 : t10;
    At<f32>(frame, 0x58) = t14;
    At<f32>(frame, 0x5C) = t12;
    f32 v6 = G_71013BEEAC;
    f32 m4;
    u64 m18;
    if (!(t2 < v6)) {
        At<f32>(frame, 0x10) = v4;
        At<f32>(frame, 0x14) = v5;
        At<f32>(frame, 0xC) = v1;
        Floats3f r0 = Fn_71006AF824(a1, a3);
        At<f32>(frame, 0x4C) = r0.f0;
        At<f32>(frame, 0x50) = r0.f1;
        At<f32>(frame, 0x54) = r0.f2;
        Floats3f r1 = Fn_Init6AFB1C(a1, a2);
        At<f32>(frame, 0x40) = r1.f0;
        At<f32>(frame, 0x44) = r1.f1;
        u64 t15 = (u64)(a1) + 0x6F0298ull;
        u64 v7 = At<u64>((void*)t15, 0x0);
        At<f32>(frame, 0x48) = r1.f2;
        f32 r2 = Fn_710027EF54(v7);
        f32 r3 = Fn_ScaleFov((frame + 0x5C), r2);
        At<f32>(frame, 0x3C) = r3;
        f32 r4 = Fn_ScaleFov((frame + 0x58), r2);
        u32 v8 = self->mUnk30;
        At<f32>(frame, 0x38) = r4;
        f32 r5 = Fn_71006AFA70((u64)v8, (u8*)self + 0x18, (frame + 0x4C));
        f32 v9 = G_71013BE4D4;
        f32 v10 = G_71013BEB6C;
        f32 t16 = r3 * v9;
        f32 t17 = r4 * v9;
        f32 t18 = r5 * v9;
        f32 t19 = t16 * v10;
        f32 t20 = t17 * v10;
        f32 t21 = __builtin_fabsf(t18);
        f32 r6 = Fn_InverseLerpClamped60A850(t19, t21, t20);
        u32 v11 = self->mUnk30;
        Floats4f r7 = Fn_71006AF8B0((u64)v11, (u8*)self + 0x18);
        u32 v12 = self->mUnk30;
        At<f32>(frame, 0x28) = r7.f0;
        At<f32>(frame, 0x2C) = r7.f1;
        At<f32>(frame, 0x30) = r7.f2;
        At<f32>(frame, 0x34) = r7.f3;
        Floats3f r8 = Fn_71006AF770((u64)v12);
        u64 v13 = self->mUnk10;
        At<f32>(frame, 0x1C) = r8.f0;
        At<f32>(frame, 0x20) = r8.f1;
        At<f32>(frame, 0x24) = r8.f2;
        f32 v14 = At<f32>((void*)v13, 0x138);
        f32 r9 = Fn_71006AF940((u8*)self + 0x18, (frame + 0x28), (frame + 0x1C), (frame + 0x4C), (frame + 0x3C), (frame + 0x38), v14);
        u64 v15 = self->mUnk10;
        f32 v16 = At<f32>((void*)v15, 0x138);
        f32 r10 = Fn_71006AF940((u8*)self + 0x18, (frame + 0x28), (frame + 0x1C), (frame + 0x40), (frame + 0x3C), (frame + 0x38), v16);
        f32 m2;
        if (!(r10 > r9)) {
            m2 = r9;
        } else {
            f32 t22 = r10 - r9;
            f32 v17 = G_71013BE8C0;
            f32 t23 = t22 + v17;
            f32 v18 = G_71013BE964;
            f32 t24 = (t23 >= 0.0f) ? v18 : t22;
            f32 t25 = r9 + t24;
            m2 = t25;
        }
        f32 t26 = r6 - m2;
        f32 t27 = t17 - t16;
        f32 t28 = (t26 >= 0.0f) ? r6 : m2;
        f32 t29 = __builtin_elementwise_fma(t27, t28, t16);
        f32 v19 = At<f32>(frame, 0xC);
        f32 t30 = t29 * v19;
        f32 v20 = At<f32>(frame, 0x10);
        f32 v21 = At<f32>(frame, 0x14);
        f32 t31 = t30 * v20;
        f32 t32 = __builtin_bit_cast(f32, (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31));
        f32 t33 = (f32)__builtin_bit_cast(s32, t32);
        f32 t34 = __builtin_elementwise_fma(-(t33), v21, t30);
        f32 t35 = t34 + v21;
        f32 t36 = (t34 < 0.0f) ? t35 : t34;
        At<f32>(frame, 0x18) = t36;
        f32 r11 = Fn_71006AF7C0((frame + 0x18), r2, t35);
        u64 xj11_0 = JUNK_X(0);
        m4 = r11;
        m18 = xj11_0;
    } else {
        m4 = t12;
        m18 = (u64)(u64)self;
    }
    return m4;
}
