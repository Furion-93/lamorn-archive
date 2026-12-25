// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern const f32 G_71013BE734 __asm__("g_71013BE734");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017A3BD8[] __asm__("g_71017A3BD8");
extern u32 G_7101851A94 __asm__("g_7101851A94");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj3A3884 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

u64 Init3A3884(Obj3A3884* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x71003A3884
u64 Init3A3884(Obj3A3884* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a4, 0x0);
    self->mUnk00 = G_7101788160;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0xBA0003;
    u32 v2 = G_7101851A94;
    u32 t0 = (u32)(v2 + 0x1u);
    G_7101851A94 = t0;
    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    f32 t5 = (f32)(s32)(u32)a3;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk00 = G_71017A3BD8;
    f32 t6 = 360.0f / t5;
    f32 v3 = G_71013BEF24;
    f32 t7 = t6 * v3;
    self->mUnk40 = t7;
    u64 v4 = At<u64>(a2, 0x0);
    At<u64>(frame, 0x0) = v4;
    u32 v5 = At<u32>(a2, 0x8);
    At<u32>(frame, 0x8) = v5;
    u64 r0 = Fn_CanNormalizeVec((frame + 0x0));
    f32 m13;
    f32 m11;
    f32 m9;
    f32 m14;
    f32 m8;
    f32 m12;
    u64 m17;
    if ((((u32)r0 >> 0) & 1) == 0) {
        f32 v6 = At<f32>(a2, 0x0);
        f32 v7 = At<f32>(a2, 0x4);
        f32 v8 = At<f32>(a2, 0x8);
        f32 t8 = v6 * -0.0f;
        f32 t9 = v8 * -0.0f;
        f32 t10 = __builtin_elementwise_fma(v7, 0.0f, t9);
        f32 t11 = __builtin_elementwise_fma(v6, 0.0f, -(v7));
        f32 t12 = v8 + t8;
        m13 = t12;
        m11 = 1.0f;
        m9 = 0.0f;
        m14 = t11;
        m8 = 0.0f;
        m12 = t10;
        m17 = r0;
    } else {
        Floats3f r1 = Fn_Normalized((frame + 0x0));
        u64 xj1_0 = JUNK_X(0);
        f32 v9 = G_71013BE734;
        f32 m4;
        f32 m5;
        f32 m3;
        if (!(r1.f0 > v9)) {
            f32 v10 = At<f32>(a2, 0x0);
            f32 v11 = At<f32>(a2, 0x4);
            f32 v12 = At<f32>(a2, 0x8);
            f32 t13 = v10 * -0.0f;
            f32 t14 = v12 * -0.0f;
            f32 t15 = __builtin_elementwise_fma(v11, 0.0f, t14);
            f32 t16 = __builtin_elementwise_fma(v10, 0.0f, -(v11));
            f32 t17 = v12 + t13;
            m4 = t17;
            m5 = t16;
            m3 = t15;
        } else {
            f32 v13 = At<f32>(a2, 0x0);
            f32 v14 = At<f32>(a2, 0x4);
            f32 v15 = At<f32>(a2, 0x8);
            f32 t18 = __builtin_elementwise_fma(v14, 0.0f, -(v15));
            f32 t19 = v13 * -0.0f;
            f32 t20 = __builtin_elementwise_fma(v15, 0.0f, t19);
            f32 t21 = v14 * -0.0f;
            f32 t22 = v13 + t21;
            m4 = t20;
            m5 = t22;
            m3 = t18;
        }
        m13 = m4;
        m11 = r1.f2;
        m9 = r1.f1;
        m14 = m5;
        m8 = r1.f0;
        m12 = m3;
        m17 = xj1_0;
    }
    f32 t23 = -(m13 * m11);
    f32 t24 = __builtin_elementwise_fma(m9, m14, t23);
    [[gnu::nodebug]] f32 t25 = -(m14 * m8);
    [[gnu::nodebug]] f32 t26 = __builtin_elementwise_fma(m11, m12, t25);
    self->mUnk28 = m12;
    self->mUnk2C = m13;
    [[gnu::nodebug]] f32 t27 = -(m12 * m9);
    [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(m8, m13, t27);
    self->mUnk30 = m14;
    self->mUnk34 = t24;
    self->mUnk38 = t26;
    self->mUnk3C = t28;
    return m17;
}
