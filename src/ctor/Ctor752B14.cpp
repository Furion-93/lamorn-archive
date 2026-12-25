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
extern u8 G_7101826964[] __asm__("g_7101826964");
extern u64 G_7101850DF8 __asm__("g_7101850DF8");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj752B14 {
    u8 mPad0[0xA4];
    f32 mUnkA4;  // 0xA4
};

f32 Fn_7100752B14(Obj752B14* self, f32 f0) __asm__("Fn_7100752B14");

// 0x7100752B14
f32 Fn_7100752B14(Obj752B14* self, f32 f0) {
    f32 v0 = self->mUnkA4;
    f32 t0 = v0 + f0;
    f32 m17;
    u64 m25;
    if (t0 >= 0.0f) {
        m17 = 1.0f;  // cold
        m25 = (u64)(u64)self;  // cold
    } else {
        f32 m0;
        u64 m8;
        if (!(t0 <= -95.0f)) {
            f32 v1 = G_71013BEA00;  // cold
            f32 t1 = t0 * v1;  // cold
            f32 r0 = Fn_powf(10.0f, t1);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            m0 = r0;  // cold
            m8 = xj0_0;  // cold
        } else {
            m0 = 0.0f;
            m8 = (u64)(u64)self;
        }
        m17 = m0;
        m25 = m8;
    }
    f32 v2 = At<f32>(G_7101826964, 0);
    f32 v3 = At<f32>(G_7101826964, 0x8);
    u64 v4 = G_7101850DF8;
    f32 m33;
    if (v4 == 0) {
        m33 = 0.0f;  // cold
    } else {
        f32 v5 = At<f32>((void*)v4, 0x390);
        f32 v6 = At<f32>((void*)v4, 0x394);
        f32 t2 = v5 * v6;
        m33 = t2;
    }
    f32 t3 = v2 * v3;
    f32 t4 = m17 * t3;
    f32 t5 = t4 * m33;
    return t5;
}
