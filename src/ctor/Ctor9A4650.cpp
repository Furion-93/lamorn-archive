// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats3f CellPosition(u64, u32, u32, void*, u64, u64, void*, u64) __asm__("Fn_71009A47C0");

struct Obj9A4650;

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
    if ((u32)((u32)a1 + 1) == 0) {
        ret.mUnk0C = 0;
        m29 = (u64)self;
    } else {
        u8* t0 = (u8*)((u64)(self) + 0x6F0270ull);
        u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x70);
        u64 m22;
        if (v1 == 0) {
            ret.mUnk0C = 0;
            m22 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0xB6C);
            u32 v3 = At<u32>(v1, 0xB70);
            u32 t1 = v3 * v2;
            u64 m15;
            if (t1 == 0) {
                ret.mUnk0C = 0;
                m15 = (u64)self;
            } else {
                u64 v4 = At<u64>(v1, 0x80);
                u32 t2 = v2 - 1;
                u32 t3 = v3 - 1;
                u64 t4 = (u64)(v4 + ((u64)(u32)t1 << 2));
                u32 t5 = t2 >> 1;
                u32 t6 = t3 >> 1;
                u64 t7 = -v4;
                u64 m7;
                f32 l0 = 3.4028234663852886e+38f;
                u64 l1 = (u64)self;
                u64 l2 = v4;
                u64 l3 = 0;
                u64 l4 = 0;
                u64 l5 = 0;
                u64 l6 = 0;
                for (;;) {
                cont0:;
                    u64 l7 = l1;
                    u64 l8 = l2;
                    u64 l9 = t7 + l2;
                    for (;;) {
                        u32 v5 = At<u32>(l8, 0);
                        u32 t9 = v5 & 0x7Eu;
                        u64 m1;
                        f32 m0;
                        u64 m2;
                        if ((u32)(v5 & 0x7Eu) != 0) {
                            u32 t11 = (t9 >> 1) - 1;
                            u64 t12 = (u64)((u64)((u64)v1 + 0x8C) + (u64)(u32)t11 * (u64)(u32)0x14u);
                            u64 t13 = l9 >> 2;
                            u32 t14 = v2 == 0 ? 0 : (u32)t13 / v2;
                            u32 t15 = t14 - t6;
                            u32 t16 = (u32)t13 - t14 * v2;
                            u32 t17 = t16 - t5;
                            u64 t18 = (u64)((u64)t16 | ((u64)t14 << 32));
                            f32 t21 = (f32)(s32)((t17 * t17) + t15 * t15);
                            m1 = t12;
                            m0 = t21;
                            m2 = t18;
                        } else {
                            m1 = (u64)kNoParam;
                            m0 = 3.4028234663852886e+38f;
                            m2 = 0;
                        }
                        if ((At<u32>(m1, 0) == (u32)a1) ? m0 <= l0 : 0) {
                            u64 t22 = m2 >> 32;
                            if ((u64)((u64)l8 + 0x4) < t4) {
                                l0 = m0;
                                l1 = (u64)v5;
                                l2 = (u64)l8 + 0x4;
                                l3 = 1;
                                l4 = t22;
                                l5 = (u64)(u32)m2;
                                l6 = (u64)v5;
                                goto cont0;
                            } else {
                                Floats3f r0 = CellPosition((u64)v5, (u64)(u32)m2, (u32)t22, v1 + 0x68, (u64)(u32)m2, (u64)v5, kNoParam, l9);
                                u64 xj0_0 = JUNK_X(0);
                                ret.mUnk00 = r0.f0;
                                ret.mUnk04 = r0.f1;
                                ret.mUnk08 = r0.f2;
                                ret.mUnk0C = 1;
                                m7 = xj0_0;
                                goto brk0;
                            }
                        } else {
                            if ((u64)((u64)l8 + 0x4) < t4) {
                                l7 = (u64)v5;
                                l8 = (u64)l8 + 0x4;
                                l9 = (u64)l9 + 0x4;
                                continue;
                            }
                            if ((((u32)l3 >> 0) & 1) != 0) {
                                Floats3f r1 = CellPosition((u64)(u32)l6, (u64)(u32)l5, (u32)l4, v1 + 0x68, l5, l6, kNoParam, (u64)((u64)l9 + 0x4));  // cold
                                u64 xj1_0 = JUNK_X(0);  // cold
                                ret.mUnk00 = r1.f0;  // cold
                                ret.mUnk04 = r1.f1;  // cold
                                ret.mUnk08 = r1.f2;  // cold
                                ret.mUnk0C = 1;  // cold
                                m7 = xj1_0;  // cold
                                goto brk0;  // cold
                            } else {
                                ret.mUnk0C = 0;
                                m7 = (u64)(u32)l6;
                                goto brk0;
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
