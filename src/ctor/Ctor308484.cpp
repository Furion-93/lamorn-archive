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

u64 Fn_71003086C8(void*, u64, u64, u64, u64, u64, void*, void*, void*, void*, f32) __asm__("Fn_71003086C8");
Floats3f Fn_EvaluateCurveAt(void*, void*, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj308484 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u8 mUnk14;  // 0x14
    u8 mPad15[0x93];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x18];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

u64 Init308484(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, Obj308484* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u8* a6, u8* a7, u64 a8);

// 0x7100308484
u64 Init308484(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, Obj308484* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u8* a6, u8* a7, u64 a8) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = (u64)(s32)At<u32>(a3, 0x0);
    u64 v1 = (u64)(s32)self->mUnkC8;
    u64 t0 = (u64)((u64)((u64)v1 - 0x1) == 0 ? 0 : v0 / (u64)((u64)v1 - 0x1));
    u64 t1 = (u64)(v0 - t0 * (u64)((u64)v1 - 0x1));
    u64 v2 = self->mUnkD0;
    u64 t2 = (u64)(v2 + (t1 << 3));
    u64 v3 = At<u64>((void*)t2, 0x0);
    u64 v4 = At<u64>((void*)t2, 0x8);
    u64 m5;
    if ((u8*)v3 == (u8*)v4) {
        m5 = 0x0;
    } else {
        u64 m2;
        u64 l0 = v3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x10);
            if ((u32)v0 != v5) {
                u64 v6 = At<u64>((void*)l0, 0x8);
                if (v6 != v4) {
                    l0 = v6;
                    continue;
                } else {
                    m2 = 0x0;
                    break;
                }
            } else {
                u64 v7 = self->mUnkA8;
                if (l0 == v7) {
                    m2 = 0x0;
                    break;
                } else {
                    u32 v8 = At<u32>((void*)l0, 0x28);
                    if (v8 == 0) {
                        m2 = 0x0;
                        break;
                    } else {
                        u64 v9 = At<u64>((void*)l0, 0x40);
                        u64 v10 = (u64)(s32)At<u32>((void*)l0, 0x38);
                        u64 t3 = (u64)(v9 + (v10 << 4));
                        u64 v11 = At<u64>((void*)t3, -0x10);
                        m2 = v11;
                        break;
                    }
                }
            }
        }
        m5 = m2;
    }
    u64 r0 = Fn_71003086C8(self, a1, m5, a4, a5, a8, (frame + 0x4C), (frame + 0x48), (frame + 0x44), (frame + 0x40), f0);
    u64 m44;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m44 = r0;
    } else {
        f32 v12 = At<f32>(frame, 0x48);
        f32 v13 = At<f32>(frame, 0x4C);
        f32 t4 = v13 * f4;
        f32 v14 = At<f32>(a6, 0x0);
        f32 v15 = At<f32>(a6, 0x4);
        f32 v16 = At<f32>(frame, 0x44);
        f32 v17 = At<f32>(a7, 0x0);
        f32 v18 = At<f32>(a7, 0x4);
        f32 t5 = v16 * f4;
        f32 t6 = v15 * f3;
        f32 v19 = At<f32>(frame, 0x40);
        f32 t7 = v12 * f2;
        f32 t8 = v18 * f3;
        f32 t9 = t4 * v14;
        f32 t10 = v19 * f2;
        f32 v20 = At<f32>(a6, 0x8);
        f32 v21 = At<f32>(a6, 0xC);
        f32 t11 = t5 * v17;
        f32 t12 = t7 * v20;
        f32 v22 = At<f32>(a7, 0x8);
        f32 v23 = At<f32>(a7, 0xC);
        At<f32>(frame, 0x30) = t9;
        At<f32>(frame, 0x34) = t6;
        At<f32>(frame, 0x20) = t11;
        At<f32>(frame, 0x24) = t8;
        f32 t13 = t10 * v22;
        f32 t14 = v21 * f1;
        f32 t15 = v23 * f1;
        At<f32>(frame, 0x38) = t12;
        At<f32>(frame, 0x3C) = t14;
        At<f32>(frame, 0x28) = t13;
        At<f32>(frame, 0x2C) = t15;
        f32 m25;
        if (m5 == 0) {
            m25 = t9;
        } else {
            u32 v24 = At<u32>((void*)m5, 0xD0);
            f32 m16;
            if (v24 != 0) {
                At<f32>(frame, 0x1C) = t13;
                Floats3f r1 = Fn_EvaluateCurveAt((u8*)m5 + 0xC0, (u8*)self + 0x34, t14, t9, t12);
                f32 t16 = t12 * r1.f0;
                At<f32>(frame, 0x38) = t16;
                Floats3f r2 = Fn_EvaluateCurveAt((u8*)m5 + 0xC0, (u8*)self + 0x18, t6, r1.f1, r1.f2);
                f32 v25 = At<f32>(frame, 0x1C);
                f32 t17 = t9 * r2.f0;
                At<f32>(frame, 0x30) = t17;
                u32 v26 = At<u32>((void*)m5, 0xD0);
                f32 m8;
                if (v26 == 0) {
                    m8 = v25;
                } else {
                    Floats3f r3 = Fn_EvaluateCurveAt((u8*)m5 + 0xC0, (u8*)self + 0x6C, t15, v25, r2.f2);
                    f32 t18 = v25 * r3.f0;
                    At<f32>(frame, 0x28) = t18;
                    f32 r4 = ((f32 (*)(void*, void*, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)m5 + 0xC0, (u8*)self + 0x50, t8, r3.f1, r3.f2);
                    f32 t19 = t11 * r4;
                    At<f32>(frame, 0x20) = t19;
                    m8 = t19;
                }
                m16 = m8;
            } else {
                m16 = t9;
            }
            m25 = m16;
        }
        u64 v27 = self->mUnk00;
        u32 v28 = self->mUnk08;
        u64 v29 = At<u64>((void*)v27, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x58);
        u64 r5 = ((u64 (*)(u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v30)(v27, (u64)v28, (frame + 0x30), (frame + 0x20), JUNK_S(0), m25, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        f32 v31 = At<f32>(frame, 0x38);
        if (v31 > 0.0f) {
            self->mUnk14 = 0x1;
        } else {
            f32 v32 = At<f32>(frame, 0x30);
            if (v32 > 0.0f) {
                self->mUnk14 = 0x1;
            } else {
                f32 v33 = At<f32>(frame, 0x28);
                if (v33 > 0.0f) {
                    self->mUnk14 = 0x1;
                } else {
                    f32 v34 = At<f32>(frame, 0x20);
                    if (!(!(v34 > 0.0f))) {
                        self->mUnk14 = 0x1;
                    }
                }
            }
        }
        m44 = r5;
    }
    return m44;
}
