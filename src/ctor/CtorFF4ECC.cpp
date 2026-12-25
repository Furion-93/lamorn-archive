// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjFF4ECC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100FF4ECC(ObjFF4ECC* self, u64 a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_7100FF4ECC");

// 0x7100FF4ECC
void Fn_7100FF4ECC(ObjFF4ECC* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)((u64)a2 + (u64)a3);
    u64 t1 = (u64)(v0 - t0);
    u64 m64;
    if (t1 <= (u64)a2) {
        u64 m15;
        if (v0 == t0) {
            m15 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)((t1 > 0x1ull) ? t1 : 0x0ull + 1);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)a2;
            u64 l3 = t2;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t3 = (u64)(l2 + v2);
                u64 t4 = (u64)(t3 + (u64)a3);
                u64 t5 = (u64)((t4 < v3) ? 0x0ull : v3);
                u64 t6 = (u64)((t3 < v3) ? 0x0ull : v3);
                u64 t7 = (u64)(t4 - t5);
                u64 t8 = (u64)(v2 - t6);
                u64 t9 = (u64)(v1 + t7 * 0x24ull);
                u64 t10 = (u64)(l2 + t8);
                u64 t11 = (u64)(v1 + t10 * 0x24ull);
                f32 r0 = Fn_memcpy(t11, t9, 0x24);
                u64 t12 = (u64)(l3 - 0x1ull);
                if (l3 != 0x1ull) {
                    f32 nl0 = r0;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    u64 nl3 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m4 = 0x0;
                    break;
                }
            }
            m15 = m4;
        }
        u64 v4 = (u64)(s32)self->mUnk18;
        u64 t13 = (u64)(v4 - (u64)a3);
        u64 v5 = self->mUnk10;
        u64 t14 = (u64)(t13 + v5);
        u64 t15 = (u64)((t14 < v4) ? 0x0ull : v4);
        u64 t16 = (u64)(t14 - t15);
        self->mUnk10 = t16;
        m64 = m15;
    } else {
        u64 m43;
        if ((u64)a2 == 0) {
            m43 = (u64)(u64)self;
        } else {
            u64 m33;
            f32 l4 = f0;
            u64 l5 = (u64)(u64)self;
            u64 l6 = (u64)(u64)(u8*)a2 - 0x1;
            for (;;) {
                u64 v6 = self->mUnk00;
                u64 v7 = self->mUnk08;
                u64 v8 = (u64)(s32)self->mUnk18;
                u64 t17 = (u64)(l6 + v7);
                u64 t18 = (u64)(((s64)t17 < (s64)v8) ? 0x0ull : v8);
                u64 t19 = (u64)(((s64)t17 < (s64)0x0ull) ? v8 : -t18);
                u64 t20 = (u64)(t17 + t19);
                u64 t21 = (u64)(v6 + t20 * 0x24ull);
                u64 t22 = (u64)((u64)a3 + l6);
                u64 t23 = (u64)(t22 + v7);
                u64 t24 = (u64)(((s64)t23 < (s64)v8) ? 0x0ull : v8);
                u64 t25 = (u64)(((s64)t23 < (s64)0x0ull) ? v8 : -t24);
                u64 t26 = (u64)(t25 + v7);
                u64 t27 = (u64)(t22 + t26);
                u64 t28 = (u64)(v6 + t27 * 0x24ull);
                f32 r1 = Fn_memcpy(t28, t21, 0x24);
                if ((u64)((u64)(u64)((u8*)l6 - 0x1) + 0x1ull) != 0) {
                    f32 nl4 = r1;
                    u64 nl5 = 0x0;
                    u64 nl6 = (u64)(u64)(u8*)l6 - 0x1;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m33 = 0x0;
                    break;
                }
            }
            m43 = m33;
        }
        u64 v9 = self->mUnk08;
        u64 t29 = (u64)(v9 + (u64)a3);
        u64 v10 = (u64)(s32)self->mUnk18;
        u64 t30 = (u64)((t29 < v10) ? 0x0ull : v10);
        u64 t31 = (u64)(t29 - t30);
        self->mUnk08 = t31;
        m64 = m43;
    }
    u32 v11 = self->mUnk1C;
    u32 t32 = (u32)(v11 - (u32)a3);
    self->mUnk1C = t32;
}
