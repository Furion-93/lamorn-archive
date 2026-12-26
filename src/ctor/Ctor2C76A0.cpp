// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kMinLengthSq[] __asm__("g_71013BE960");
Floats3f GetVelocity(void*, u64) __asm__("Fn_71001B9490");
Floats3f Predict(void*, u64, f32) __asm__("Fn_710035ED90");

struct Obj2C76A0;

struct Arg1_2C76A0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF8];
    u32 mUnk120;  // 0x120
};

Floats3f Fn_71002C76A0(Obj2C76A0* self, Arg1_2C76A0* a1, f32 f0) __asm__("Fn_71002C76A0");

// 0x71002C76A0
Floats3f Fn_71002C76A0(Obj2C76A0* self, Arg1_2C76A0* a1, f32 f0) {
    u32 v0 = a1->mUnk120;
    f32 m41;
    f32 m34;
    f32 m35;
    u64 m20;
    if ((u32)(v0 + 1) == 0) {
        m20 = (u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u8* t1 = (u8*)((u64)((u64)self + (((u64)v0 & 0x1FFFFull) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u8* v1 = At<u8*>(t2, 0);
        if (v1 == 0) {
            m20 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if (At<u32>(v1, 0x18) != v0) {
            m20 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if ((At<u8>(v1, 0x1C) & 6) != 2) {
            m20 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>(v1, 0x20);
        if (v4 == 0) {
            m20 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if ((At<u8>(v4, 0x1C) & 0xF8u) != 0xD8u) {
            m20 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u8* v6 = (u8*)a1->mUnk20;
        u32 v7 = At<u16>(v4, 0x8C);
        f32 m0;
        f32 m1;
        f32 m2;
        u64 m5;
        if (((v7 >> 7) & 1) == 0) {
            Floats3f r0 = GetVelocity(self, v4);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            u8* v8 = At<u8*>(v4, 0x38);  // cold
            f32 t5 = r0.f0 * f0;  // cold
            f32 t6 = r0.f1 * f0;  // cold
            f32 t7 = r0.f2 * f0;  // cold
            f32 v9 = At<f32>(v8, 0x3C);  // cold
            f32 t8 = At<f32>(v8, 0x40) + t6;  // cold
            f32 t9 = v9 + t5;  // cold
            f32 t10 = t7 + At<f32>(v8, 0x44);  // cold
            m0 = t9;  // cold
            m1 = t8;  // cold
            m2 = t10;  // cold
            m5 = xj0_0;  // cold
        } else {
            Floats3f r1 = Predict(self, v4, f0);
            u64 xj1_0 = JUNK_X(0);
            m0 = r1.f0;
            m1 = r1.f1;
            m2 = r1.f2;
            m5 = xj1_0;
        }
        u8* v12 = At<u8*>(v6, 0x38);
        f32 t11 = m0 - At<f32>(v12, 0x3C);
        if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t11)) == 0) {
            m20 = m5;  // cold
            goto tail0;  // cold
        }
        f32 t13 = m1 - At<f32>(v12, 0x40);
        if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t13)) == 0) {
            m20 = m5;  // cold
            goto tail0;  // cold
        }
        f32 t15 = m2 - At<f32>(v12, 0x44);
        if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t15)) == 0) {
            m20 = m5;  // cold
            goto tail0;  // cold
        }
        f32 t18 = __builtin_elementwise_fma(t11, t11, t13 * t13);
        f32 v16 = At<f32>(kMinLengthSq, 0);
        f32 t19 = __builtin_elementwise_fma(t15, t15, t18);
        f32 m10;
        f32 m8;
        f32 m9;
        if (!(t19 >= v16)) {
            m10 = 0.0f;
            m8 = 0.0f;
            m9 = 0.0f;
        } else {
            m10 = t11;
            m8 = t13;
            m9 = t15;
        }
        m41 = m10;
        m34 = m8;
        m35 = m9;
        goto tail3;
    }
    tail0:;
    {
        m41 = 0.0f;
        m34 = 0.0f;
        m35 = 0.0f;
    }
    tail3:;
    return {m41, m34, m35};
}
