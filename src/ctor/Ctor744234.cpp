// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj744234 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100744234(Obj744234* self, u64 a1, u8* a2) __asm__("Fn_7100744234");

// 0x7100744234
void Fn_7100744234(Obj744234* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m62;
    if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 + (l0 << 2));
        u64 t5 = (u64)(t4 << 2);
        u64 m20;
        u64 m14;
        if (t5 == 0) {
            m20 = v2;
            m14 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m20 = v3;
            m14 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m20);
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t8 = (u64)((s64)t7 >> 3);
        u64 t9 = (u64)(t8 + (t7 >> 63));
        u64 m33;
        if ((s64)t6 < (s64)0x1ull) {
            m33 = 0x0;
        } else {
            u64 t10 = (u64)(((s64)t9 > (s64)0x1ull) ? t9 : 0x0ull + 1);
            u64 l1 = 0x0;
            u64 l2 = t10;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t11 = (u64)(m14 + l1);
                u64 t12 = (u64)(l2 - 0x1ull);
                u64 t13 = (u64)(v4 + l1);
                u64 v5 = At<u64>((void*)t13, 0x0);
                u64 v6 = At<u64>((void*)t13, 0x8);
                At<u64>((void*)t11, 0x0) = v5;
                At<u64>((void*)t11, 0x8) = v6;
                u32 v7 = At<u32>((void*)t13, 0x10);
                At<u32>((void*)t11, 0x10) = v7;
                if (l2 != 0x1ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                    u64 nl2 = t12;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            m33 = t10;
        }
        u64 v8 = At<u64>(a2, 0x0);
        u64 v9 = At<u64>(a2, 0x8);
        u64 t14 = (u64)(m14 + m33 * 0x14ull);
        At<u64>((void*)t14, 0x0) = v8;
        At<u64>((void*)t14, 0x8) = v9;
        u32 v10 = At<u32>(a2, 0x10);
        At<u32>((void*)t14, 0x10) = v10;
        u64 v11 = (u64)(s32)self->mUnk00;
        if (!(t9 >= v11)) {
            u64 t15 = (u64)(t9 + (t9 << 2));
            u64 t16 = (u64)(t15 << 2);
            u64 t17 = (u64)(m14 + m33 * 0x14ull);
            u64 t18 = (u64)(t17 + 0x24ull);
            u64 l3 = t16;
            u64 l4 = t9;
            u64 l5 = t18;
            for (;;) {
                u64 v12 = self->mUnk08;
                u64 t19 = (u64)(v12 + l3);
                u64 v13 = At<u64>((void*)t19, 0x0);
                u64 v14 = At<u64>((void*)t19, 0x8);
                At<u64>((void*)l5, -0x10) = v13;
                At<u64>((void*)l5, -0x8) = v14;
                u32 v15 = At<u32>((void*)t19, 0x10);
                At<u32>((void*)l5, 0x0) = v15;
                u64 v16 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l4 + 0x1) < v16) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v17 = self->mUnk08;
        u64 r1 = Fn_Free(v17);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m62 = r1;
    } else {
        u64 t20 = (u64)((u64)a1 - v2);
        u64 t21 = (u64)((s64)t20 >> 2);
        u64 t22 = (u64)(t21 * 0xCCCCCCCCCCCCCCCDull);
        u64 t23 = (u64)(~t22);
        if (!((s64)(u64)(t23 + v0) < 0)) {
            u64 t24 = (u64)(t22 - v0);
            u64 t25 = (u64)(v0 + (v0 << 2));
            u64 t26 = (u64)(t25 << 2);
            u64 l6 = t24;
            u64 l7 = t26;
            for (;;) {
                u64 v18 = self->mUnk08;
                u64 t27 = (u64)(v2 + l7);
                u64 t28 = (u64)(l6 + 0x1ull);
                u64 t29 = (u64)(v18 + l7);
                u64 v19 = At<u64>((void*)t29, -0x14);
                u64 v20 = At<u64>((void*)t29, -0xC);
                At<u64>((void*)t27, 0x0) = v19;
                At<u64>((void*)t27, 0x8) = v20;
                u32 v21 = At<u32>((void*)t29, -0x4);
                At<u32>((void*)t27, 0x10) = v21;
                if (!((u64)(l6 + 0x1ull) < l6)) {
                    u64 nl6 = t28;
                    u64 nl7 = (u64)(u64)(u8*)l7 - 0x14;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t30 = (u64)(v2 + t22 * 0x14ull);
        u64 v22 = At<u64>(a2, 0x0);
        u64 v23 = At<u64>(a2, 0x8);
        At<u64>((void*)t30, 0x0) = v22;
        At<u64>((void*)t30, 0x8) = v23;
        u32 v24 = At<u32>(a2, 0x10);
        At<u32>((void*)t30, 0x10) = v24;
        m62 = (u64)(u64)self;
    }
    u32 v25 = self->mUnk00;
    u32 t31 = (u32)(v25 + 0x1u);
    self->mUnk00 = t31;
}
