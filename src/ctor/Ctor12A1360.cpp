// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj12A1360 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71012A1360(Obj12A1360* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71012A1360");

// 0x71012A1360
void Fn_71012A1360(Obj12A1360* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m100;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        u64 t0 = (u64)((u64)a1 - v2);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
        u64 t3 = (u64)(~t2);
        if (!((s64)(u64)(t3 + v0) < 0)) {
            u64 t4 = (u64)&((u16*)(v0))[v0];
            u64 t5 = (u64)(t2 - v0);
            u64 t6 = (u64)(t4 << 4);
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t5;
            u64 l3 = t6;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t7 = (u64)(v2 + l3);
                u64 t8 = (u64)((u64)(u64)((u8*)l3 - 0x30) + v3);
                f32 r0 = Fn_memcpy(t7, t8, 0x30);
                u64 t9 = (u64)(l2 + 0x1ull);
                if (!((u64)(l2 + 0x1ull) < l2)) {
                    f32 nl0 = r0;
                    u64 nl1 = 0x0;
                    u64 nl2 = t9;
                    u64 nl3 = (u64)(u64)(u8*)l3 - 0x30;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t10 = (u64)(v2 + t2 * 0x30ull);
        u64 r1 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t10, a2, 0x30);
        m100 = r1;
    } else {
        u32 t11 = (u32)((u32)v1 << 1);
        u32 t12 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t11);
        u64 t13 = (u64)(s32)t12;
        u64 l4 = t13;
        for (;;) {
            u64 t14 = (u64)(l4 << 1);
            if (l4 < (u64)(u64)((u8*)v0 + 0x1)) {
                l4 = t14;
                continue;
            } else {
                break;
            }
        }
        u64 t15 = (u64)&((u16*)(l4))[l4];
        u64 t16 = (u64)(t15 << 4);
        u64 m42;
        u64 m37;
        u64 m41;
        if (t16 == 0) {
            m42 = v2;
            m37 = t16;
            m41 = 0x0;
        } else {
            u64 r2 = Fn_AllocTagged(t16, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v4 = self->mUnk08;
            m42 = v4;
            m37 = r2;
            m41 = r2;
        }
        u64 t17 = (u64)((u64)a1 - m42);
        u64 t18 = (u64)(((__int128)(s64)t17 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t19 = (u64)((s64)t18 >> 3);
        u64 t20 = (u64)(t19 + (t18 >> 63));
        u64 m69;
        if ((s64)t17 < (s64)0x1ull) {
            m69 = 0x0;
        } else {
            u64 t21 = (u64)(((s64)t20 > (s64)0x1ull) ? t20 : 0x0ull + 1);
            u64 l5 = m37;
            u64 l6 = 0x0;
            u64 l7 = t21;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 t22 = (u64)(m41 + l6);
                u64 t23 = (u64)(v5 + l6);
                u64 r3 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t22, t23, 0x30);
                u64 t24 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl5 = r3;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x30;
                    u64 nl7 = t24;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            m69 = t21;
        }
        u64 t25 = (u64)(m41 + m69 * 0x30ull);
        Fn_memcpy(t25, a2, 0x30);
        u64 v6 = (u64)(s32)self->mUnk00;
        if (!(t20 >= v6)) {
            u64 t26 = (u64)&((u16*)(t20))[t20];
            u64 t27 = (u64)(t26 << 4);
            u64 t28 = (u64)(m41 + m69 * 0x30ull);
            u64 t29 = (u64)(t28 + 0x30ull);
            u64 l8 = t29;
            u64 l9 = t20;
            u64 l10 = t27;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 t30 = (u64)(v7 + l10);
                Fn_memcpy(l8, t30, 0x30);
                u64 v8 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l9 + 0x1) < v8) {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x30;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x30;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v9 = self->mUnk08;
        u64 r6 = Fn_Free(v9);
        self->mUnk08 = m41;
        self->mUnk04 = (u32)l4;
        m100 = r6;
    }
    u32 v10 = self->mUnk00;
    u32 t31 = (u32)(v10 + 0x1u);
    self->mUnk00 = t31;
}
