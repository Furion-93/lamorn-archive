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
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEE60[] __asm__("g_71013BEE60") __attribute__((aligned(8)));
f32 GetFrameTime(u64, u64) __asm__("Fn_7100686CB0");
Floats3f Cross650E90(void*, void*) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj359C98 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x54];
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    u8 mPad78[0x28];
    u8 mUnkA0;  // 0xA0
};

struct Arg1_359C98 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_7100359C98(Obj359C98* self, Arg1_359C98* a1, f32 f0) __asm__("Fn_7100359C98");

// 0x7100359C98
Floats3f Fn_7100359C98(Obj359C98* self, Arg1_359C98* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnk5C;
    f32 v1 = a1->mUnk00;
    f32 v2 = a1->mUnk04;
    f32 v3 = a1->mUnk08;
    f32 m36;
    f32 m35;
    f32 m25;
    u64 m37;
    u64 m38;
    if (!(v0 > 0.0f)) {
        m36 = v2;
        m35 = v1;
        m25 = v3;
        m37 = (u64)self;
        m38 = (u64)a1;
    } else {
        f32 v4 = self->mUnk60;
        f32 v5 = self->mUnk64;
        f32 v6 = self->mUnk68;
        f32 v7 = self->mUnk70;
        f32 v8 = self->mUnk74;
        [[gnu::nodebug]] f32 t0 = v5 * v7;
        f32 v9 = self->mUnk6C;
        f32 v10 = At<f32>(G_71013BEE60, 0);
        f32 t2 = __builtin_elementwise_fma(v6, v8, __builtin_elementwise_fma(v4, v9, t0));
        f32 m13;
        f32 m12;
        f32 m2;
        u64 m14;
        u64 m15;
        if ((t2 < v10) ? !(t2 > 0.5f) : 1) {
            m13 = v2;
            m12 = v1;
            m2 = v3;
            m14 = (u64)((u64)self + 0x60);
            m15 = (u64)((u64)self + 0x6C);
        } else {
            Floats3f r0 = Cross650E90((u8*)self + 0x60, (u8*)self + 0x6C);
            At<f32>(loc4, 0) = r0.f0;
            At<f32>(loc4, 0x4) = r0.f1;
            At<f32>(loc4, 0x8) = r0.f2;
            Floats3f r1 = Normalized(loc4);
            f32 v11 = a1->mUnk00;
            f32 t3 = r1.f1 * a1->mUnk04;
            f32 t5 = __builtin_elementwise_fma(r1.f2, a1->mUnk08, __builtin_elementwise_fma(r1.f0, v11, t3));
            f32 t6 = r1.f0 * t5;
            f32 t7 = r1.f1 * t5;
            f32 t8 = r1.f2 * t5;
            f32 v14 = At<f32>(G_71013BE918, 0);
            f32 t9 = t6 * v14;
            f32 t10 = t7 * v14;
            f32 t11 = t8 * v14;
            f32 t12 = t9 * f0;
            f32 t13 = t10 * f0;
            f32 t14 = t11 * f0;
            f32 r2 = GetFrameTime(0, 0);
            u64 xj2_0 = JUNK_X(0);
            u64 xj2_1 = JUNK_X(1);
            f32 t15 = 1.0f / r2;
            f32 t16 = t15 * t12;
            f32 t17 = t15 * t13;
            f32 t18 = t15 * t14;
            f32 t19 = v1 - t16;
            f32 t20 = v2 - t17;
            f32 t21 = v3 - t18;
            m13 = t20;
            m12 = t19;
            m2 = t21;
            m14 = xj2_0;
            m15 = xj2_1;
        }
        m36 = m13;
        m35 = m12;
        m25 = m2;
        m37 = m14;
        m38 = m15;
    }
    u32 v15 = self->mUnkA0;
    f32 m71;
    f32 m72;
    f32 m66;
    if (v15 == 0) {
        m71 = m35;
        m72 = m36;
        m66 = m25;
    } else {
        u8* v16 = (u8*)self->mUnk00;
        f32 t23 = __builtin_elementwise_fma(m35, m35, m36 * m36);
        f32 v17 = At<f32>(v16, 0x168);
        f32 t24 = __builtin_elementwise_fma(m25, m25, t23);
        f32 t25 = v17 * v17;
        f32 m53;
        f32 m54;
        f32 m48;
        if (t24 > t25) {
            f32 v18 = At<f32>(kPushStep, 0);  // cold
            f32 t26 = m35 * v18;  // cold
            f32 t27 = m36 * v18;  // cold
            f32 t28 = m25 * v18;  // cold
            f32 t29 = t26 * f0;  // cold
            f32 t30 = t27 * f0;  // cold
            f32 t31 = t28 * f0;  // cold
            f32 r3 = GetFrameTime(m37, m38);  // cold
            u64 xj3_0 = JUNK_X(0);  // cold
            f32 t32 = 1.0f / r3;  // cold
            f32 t33 = t29 * t32;  // cold
            f32 t34 = t30 * t32;  // cold
            f32 t35 = t31 * t32;  // cold
            f32 t36 = m35 - t33;  // cold
            f32 t37 = m36 - t34;  // cold
            f32 t38 = m25 - t35;  // cold
            m53 = t36;  // cold
            m54 = t37;  // cold
            m48 = t38;  // cold
        } else {
            m53 = m35;
            m54 = m36;
            m48 = m25;
        }
        m71 = m53;
        m72 = m54;
        m66 = m48;
    }
    return {m71, m72, m66};
}
