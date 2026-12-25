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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71009A47C0(u64, u32, u32, void*, u64, u64, void*, u64) __asm__("Fn_71009A47C0");

struct Obj9A4650 {
    u8 mData[1];
};

struct Ret9A4650 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret9A4650 Fn_71009A4650(Obj9A4650* self, u64 a1) __asm__("Fn_71009A4650");

// 0x71009A4650
Ret9A4650 Fn_71009A4650(Obj9A4650* self, u64 a1) {
    Ret9A4650 ret;
    u64 m29;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        ret.mUnk0C = 0x0;
        m29 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(self) + 0x6F0270ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x70);
        u64 m22;
        if (v1 == 0) {
            ret.mUnk0C = 0x0;
            m22 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0xB6C);
            u32 v3 = At<u32>((void*)v1, 0xB70);
            u32 t1 = (u32)(v3 * v2);
            u64 m15;
            if (t1 == 0) {
                ret.mUnk0C = 0x0;
                m15 = (u64)(u64)self;
            } else {
                u64 v4 = At<u64>((void*)v1, 0x80);
                u32 t2 = (u32)(v2 - 0x1u);
                u32 t3 = (u32)(v3 - 0x1u);
                u64 t4 = (u64)(v4 + ((u64)(u32)t1 << 2));
                u32 t5 = (u32)(t2 >> 1);
                u32 t6 = (u32)(t3 >> 1);
                u64 t7 = (u64)(-v4);
                u64 m7;
                f32 l0 = 3.4028234663852886e+38f;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v4;
                u64 l3 = 0x0;
                u64 l4 = 0x0;
                u64 l5 = 0x0;
                u64 l6 = 0x0;
                for (;;) {
                cont0:;
                    u64 t8 = (u64)(t7 + l2);
                    u64 l7 = l1;
                    u64 l8 = l2;
                    u64 l9 = t8;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l8, 0x0);
                        u32 t9 = (u32)(v5 & 0x7Eu);
                        u64 m1;
                        f32 m0;
                        u64 m2;
                        if ((u32)(v5 & 0x7Eu) != 0) {
                            u32 t10 = (u32)(t9 >> 1);
                            u32 t11 = (u32)(t10 - 0x1u);
                            u64 t12 = (u64)((u64)((u64)v1 + 0x8C) + (u64)(u64)(u32)t11 * (u64)(u64)(u32)0x14u);
                            u64 t13 = (u64)(l9 >> 2);
                            u32 t14 = (u32)(v2 == 0 ? 0 : (u32)t13 / v2);
                            u32 t15 = (u32)(t14 - t6);
                            u32 t16 = (u32)((u32)t13 - t14 * v2);
                            u32 t17 = (u32)(t16 - t5);
                            u64 t18 = (u64)((u64)t16 | ((u64)t14 << 32));
                            u32 t19 = (u32)(t17 * t17);
                            u32 t20 = (u32)(t19 + t15 * t15);
                            f32 t21 = (f32)(s32)t20;
                            m1 = t12;
                            m0 = t21;
                            m2 = t18;
                        } else {
                            m1 = (u64)(u64)G_71013CE3C0;
                            m0 = 3.4028234663852886e+38f;
                            m2 = 0x0;
                        }
                        u32 v6 = At<u32>((void*)m1, 0x0);
                        if ((v6 == (u32)a1) ? m0 <= l0 : 0) {
                            u64 t22 = (u64)(m2 >> 32);
                            if ((u64)((u64)l8 + 0x4) < t4) {
                                f32 nl0 = m0;
                                u64 nl1 = (u64)v5;
                                u64 nl2 = (u64)((u64)l8 + 0x4);
                                u64 nl3 = 0x1;
                                u64 nl4 = t22;
                                u64 nl5 = (u64)(u32)m2;
                                u64 nl6 = (u64)v5;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                goto cont0;
                            } else {
                                Floats3f r0 = Fn_71009A47C0((u64)v5, (u64)(u32)m2, (u32)t22, (u8*)v1 + 0x68, (u64)(u32)m2, (u64)v5, G_71013CE3C0, l9);
                                u64 xj0_0 = JUNK_X(0);
                                ret.mUnk00 = r0.f0;
                                ret.mUnk04 = r0.f1;
                                ret.mUnk08 = r0.f2;
                                ret.mUnk0C = 0x1;
                                m7 = xj0_0;
                                goto brk0;
                            }
                        } else {
                            if ((u64)((u64)l8 + 0x4) < t4) {
                                u64 nl7 = (u64)v5;
                                u64 nl8 = (u64)((u64)l8 + 0x4);
                                u64 nl9 = (u64)((u64)l9 + 0x4);
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                if ((((u32)l3 >> 0) & 1) != 0) {
                                    Floats3f r1 = Fn_71009A47C0((u64)(u32)l6, (u64)(u32)l5, (u32)l4, (u8*)v1 + 0x68, l5, l6, G_71013CE3C0, (u64)((u64)l9 + 0x4));  // cold
                                    u64 xj1_0 = JUNK_X(0);  // cold
                                    ret.mUnk00 = r1.f0;  // cold
                                    ret.mUnk04 = r1.f1;  // cold
                                    ret.mUnk08 = r1.f2;  // cold
                                    ret.mUnk0C = 0x1;  // cold
                                    m7 = xj1_0;  // cold
                                    goto brk0;  // cold
                                } else {
                                    ret.mUnk0C = 0x0;
                                    m7 = (u64)(u32)l6;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
                brk0:;
                m15 = m7;
            }
            m22 = m15;
        }
        m29 = m22;
    }
    return ret;
}
