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
extern u8 kMinLengthSq[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats3f GetVelocity(void*, void*) __asm__("Fn_71001B9490");
Floats3f Predict(void*, void*, f32) __asm__("Fn_710035ED90");

struct Obj43D1F0;

struct Arg1_43D1F0 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x4C];
    u16 mUnk8C;  // 0x8C
};

struct Arg2_43D1F0 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

Floats3f Fn_710043D1F0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj43D1F0* self,
                       Arg1_43D1F0* a1, Arg2_43D1F0* a2) __asm__("Fn_710043D1F0");

// 0x710043D1F0
Floats3f Fn_710043D1F0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj43D1F0* self,
                       Arg1_43D1F0* a1, Arg2_43D1F0* a2) {
    u32 v0 = a1->mUnk8C;
    f32 m0;
    f32 m1;
    f32 m3;
    if (((v0 >> 7) & 1) == 0) {
        Floats3f r0 = GetVelocity(self, a1);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        u64 v1 = a1->mUnk38;  // cold
        f32 t0 = r0.f0 * f0;  // cold
        f32 t1 = r0.f1 * f0;  // cold
        f32 t2 = r0.f2 * f0;  // cold
        f32 v2 = At<f32>(v1, 0x3C);  // cold
        f32 v3 = At<f32>(v1, 0x40);  // cold
        f32 t3 = v3 + t1;  // cold
        f32 t4 = v2 + t0;  // cold
        f32 v4 = At<f32>(v1, 0x44);  // cold
        f32 t5 = t2 + v4;  // cold
        m0 = t4;  // cold
        m1 = t3;  // cold
        m3 = t5;  // cold
    } else {
        Floats3f r1 = Predict(self, a1, f0);
        u64 xj1_0 = JUNK_X(0);
        m0 = r1.f0;
        m1 = r1.f1;
        m3 = r1.f2;
    }
    u64 v5 = a2->mUnk38;
    f32 v6 = At<f32>(v5, 0x3C);
    f32 t6 = m0 - v6;
    u32 t7 = __builtin_bit_cast(u32, t6);
    f32 m16;
    f32 m17;
    f32 m18;
    if ((u32)(0x7F800000u & (u32)~t7) == 0) {
        goto tail0;  // cold
    }
    {
        f32 v7 = At<f32>(v5, 0x40);
        f32 t8 = m1 - v7;
        u32 t9 = __builtin_bit_cast(u32, t8);
        if ((u32)(0x7F800000u & (u32)~t9) == 0) {
            goto tail0;  // cold
        }
        f32 v8 = At<f32>(v5, 0x44);
        f32 t10 = m3 - v8;
        u32 t11 = __builtin_bit_cast(u32, t10);
        if ((u32)(0x7F800000u & (u32)~t11) == 0) {
            goto tail0;  // cold
        }
        f32 t12 = t8 * t8;
        f32 t13 = __builtin_elementwise_fma(t6, t6, t12);
        f32 v9 = At<f32>(kMinLengthSq, 0);
        f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
        f32 m8;
        f32 m9;
        f32 m10;
        if (!(t14 >= v9)) {
            m8 = 0.0f;
            m9 = 0.0f;
            m10 = 0.0f;
        } else {
            m8 = t6;
            m9 = t8;
            m10 = t10;
        }
        m16 = m8;
        m17 = m9;
        m18 = m10;
        goto tail2;
    }
    tail0:;
    {
        m16 = 0.0f;
        m17 = 0.0f;
        m18 = 0.0f;
    }
    tail2:;
    return {m16, m17, m18};
}
