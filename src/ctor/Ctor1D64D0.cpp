// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 ldexpf(u64, f32) __asm__("ldexpf");

struct Obj1D64D0;

struct Ret1D64D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret1D64D0 Fn_71001D64D0(Obj1D64D0* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001D64D0");

// 0x71001D64D0
Ret1D64D0 Fn_71001D64D0(Obj1D64D0* self, f32 f0, f32 f1, f32 f2) {
    Ret1D64D0 ret;
    u32 t0 = (u32)(((u32)(u64)self >> 6) & 0x1F);
    u32 m29;
    f32 m25;
    u64 m26;
    f32 m18;
    f32 m19;
    if (t0 == 0x1Fu) {
        m29 = 0;
        m25 = 0.0f;
        m26 = (u64)self;
        m18 = f1;
        m19 = f2;
    } else {
        u32 t1 = (u32)(u64)self & 0x3Fu;
        f32 m8;
        u64 m9;
        f32 m1;
        f32 m2;
        if (t0 == 0) {
            f32 t2 = (f32)(u32)t1;
            f32 t3 = t2 * 6.103515625e-05f;
            m8 = t3 * 0.015625f;
            m9 = (u64)self;
            m1 = 0.015625f;
            m2 = f2;
        } else {
            u32 t5 = t0 - 0xFu;
            f32 r0 = ldexpf((u64)t5, 1.0f);
            u64 xj0_0 = JUNK_X(0);
            f32 t6 = (f32)(u32)t1;
            f32 t7 = t6 * 0.015625f;
            f32 t8 = t7 + 1.0f;
            f32 t9 = t8 * r0;
            m8 = t9;
            m9 = xj0_0;
            m1 = t8;
            m2 = 0.015625f;
        }
        m29 = 1;
        m25 = m8;
        m26 = m9;
        m18 = m1;
        m19 = m2;
    }
    u32 t10 = (u32)(((u32)(u64)self >> 17) & 0x1F);
    u32 m65;
    f32 m55;
    f32 m54;
    f32 m56;
    if (t10 == 0x1Fu) {
        m65 = 0;
        m55 = 0.0f;
        m54 = m18;
        m56 = m19;
    } else {
        u32 t11 = (u32)(((u32)(u64)self >> 11) & 0x3F);
        f32 m38;
        f32 m37;
        f32 m39;
        if (t10 == 0) {
            f32 t12 = (f32)(u32)t11;
            f32 t13 = t12 * 6.103515625e-05f;
            m38 = t13 * 0.015625f;
            m37 = 0.015625f;
            m39 = m19;
        } else {
            u32 t15 = t10 - 0xFu;
            f32 r1 = ldexpf((u64)t15, 1.0f);
            u64 xj1_0 = JUNK_X(0);
            f32 t16 = (f32)(u32)t11;
            f32 t17 = t16 * 0.015625f;
            f32 t18 = t17 + 1.0f;
            f32 t19 = t18 * r1;
            m38 = t19;
            m37 = t18;
            m39 = 0.015625f;
        }
        m65 = 1;
        m55 = m38;
        m54 = m37;
        m56 = m39;
    }
    u32 t20 = (u32)(u64)self >> 27;
    u32 m105;
    f32 m89;
    f32 m90;
    if (t20 == 0x1Fu) {
        m105 = 0;
        m89 = m54;
        m90 = m56;
    } else {
        u32 t21 = (u32)(((u32)(u64)self >> 22) & 0x1F);
        f32 m72;
        if (t20 == 0) {
            f32 t22 = (f32)(u32)t21;
            f32 t23 = t22 * 6.103515625e-05f;
            m72 = t23 * 0.03125f;
        } else {
            u32 t25 = t20 - 0xFu;
            f32 r2 = ldexpf((u64)t25, 1.0f);
            u64 xj2_0 = JUNK_X(0);
            f32 t26 = (f32)(u32)t21;
            f32 t27 = t26 * 0.03125f;
            f32 t29 = (t27 + 1.0f) * r2;
            m72 = t29;
        }
        u32 t30 = m29 & m65;
        u32 m87;
        if (t30 != 1) {
            m87 = 0;
        } else {
            ret.mUnk00 = m25;
            ret.mUnk04 = m55;
            ret.mUnk08 = m72;
            m87 = t30;
        }
        m105 = m87;
        m89 = 0.0f;
        m90 = 0.0f;
    }
    ret.mUnk0C = (u8)m105;
    return ret;
}
