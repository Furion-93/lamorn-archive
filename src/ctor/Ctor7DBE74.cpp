// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEACC __asm__("g_71013BEACC");
extern u8 G_7101786CA0[] __asm__("g_7101786CA0");
extern u8 G_7101786CE0[] __asm__("g_7101786CE0");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj7DBE74 {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPadA[0x6];
    void* mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x18];
    u64 mUnk68;  // 0x68
};

u64 Fn_71007DBE74(Obj7DBE74* self, u8* a1) __asm__("Fn_71007DBE74");

// 0x71007DBE74
u64 Fn_71007DBE74(Obj7DBE74* self, u8* a1) {
    self->mUnk68 = 0x0;
    self->mUnk08 = 0x200;
    self->mUnk00 = G_7101786CA0;
    self->mUnk10 = G_7101786CE0;
    At<u64>(self, 0x18) = 0x44FA000000000000;
    At<u32>(self, 0x60) = 0x0;
    At<u64>(self, 0x20) = 0x0;
    self->mUnk28 = 0x0;
    At<u64>(self, 0x30) = 0x0;
    self->mUnk38 = 0x0;
    At<u32>(self, 0x30) = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    At<u64>(self, 0x50) = 0x0;
    At<u64>(self, 0x58) = 0x0;
    u64 v0 = At<u64>(a1, 0x18);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u32 v3 = At<u32>(a1, 0x20);
    At<u64>(self, 0x18) = v1;
    f32 v4 = At<f32>(self, 0x1C);
    f32 t0 = __builtin_ceilf(v4);
    f32 t1 = t0 + 1.0f;
    At<u32>(self, 0x30) = v3;
    f32 t2 = 2000.0f - t1;
    At<u64>(self, 0x20) = v2;
    self->mUnk28 = v0;
    f32 t3 = (t2 >= 0.0f) ? t1 : 2000.0f;
    f32 v5 = G_71013BEACC;
    At<f32>(self, 0x1C) = t3;
    f32 v6 = At<f32>(a1, 0x8);
    f32 t4 = v6 * v5;
    u64 t5 = (u64)(t4 != t4 ? 0 : t4 <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : t4 >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)t4);
    self->mUnk48 = t5;
    f32 v7 = At<f32>(a1, 0x1C);
    f32 m6;
    u64 m10;
    if (v7 >= 0.0f) {
        m6 = 1.0f;
        m10 = (u64)(u64)self;
    } else {
        f32 m0;
        u64 m4;
        if (!(v7 <= -95.0f)) {
            f32 v8 = G_71013BEA00;  // cold
            f32 t6 = v7 * v8;  // cold
            f32 r0 = Fn_powf(10.0f, t6);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            m0 = r0;  // cold
            m4 = xj0_0;  // cold
        } else {
            m0 = 0.0f;
            m4 = (u64)(u64)self;
        }
        m6 = m0;
        m10 = m4;
    }
    At<f32>(self, 0x50) = m6;
    f32 v9 = At<f32>(a1, 0x10);
    At<f32>(self, 0x54) = v9;
    f32 v10 = At<f32>(a1, 0x20);
    f32 m18;
    u64 m22;
    if (v10 >= 0.0f) {
        m18 = 1.0f;
        m22 = m10;
    } else {
        f32 m12;
        u64 m16;
        if (!(v10 <= -95.0f)) {
            f32 v11 = G_71013BEA00;  // cold
            f32 t7 = v10 * v11;  // cold
            f32 r1 = Fn_powf(10.0f, t7);  // cold
            u64 xj1_0 = JUNK_X(0);  // cold
            m12 = r1;  // cold
            m16 = xj1_0;  // cold
        } else {
            m12 = 0.0f;
            m16 = m10;
        }
        m18 = m12;
        m22 = m16;
    }
    At<f32>(self, 0x58) = m18;
    f32 v12 = At<f32>(a1, 0x18);
    At<f32>(self, 0x5C) = v12;
    f32 v13 = At<f32>(self, 0x24);
    f32 t8 = 1.0f - v13;
    At<f32>(self, 0x60) = t8;
    return m22;
}
