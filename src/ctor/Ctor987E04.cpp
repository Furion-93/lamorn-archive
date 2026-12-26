// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj987E04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

Pair2 Fn_7100987E04(Obj987E04* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100987E04");

// 0x7100987E04
Pair2 Fn_7100987E04(Obj987E04* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m73;
    u64 m74;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : t1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = l0 << 4;
        u64 m20;
        u64 m14;
        if (t5 == 0) {
            m20 = v2;
            m14 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m20 = self->mUnk08;
            m14 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m20);
        u64 t7 = (u64)((s64)t6 >> 4);
        u64 m30;
        if ((s64)t6 < (s64)1) {
            m30 = 0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);
            u64 t9 = t8 << 4;
            u64 l1 = 0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u8* t10 = (u8*)(m14 + l1);
                u8* t11 = (u8*)(v4 + l1);
                u64 v5 = At<u64>(t11, 0);
                u64 v6 = At<u64>(t11, 0x8);
                At<u64>(t10, 0) = v5;
                At<u64>(t10, 0x8) = v6;
                if (t9 != (u64)((u8*)l1 + 0x10)) {
                    l1 = (u64)(u8*)l1 + 0x10;
                    continue;
                } else {
                    break;
                }
            }
            m30 = t8;
        }
        u64 m39;
        if ((u64)a2 == 0) {
            m39 = m30;
        } else {
            u64 t12 = (u64)(m30 + (u64)a2);
            u64 t13 = (u64)&((Stride<16>*)(m14))[m30];
            u64 l2 = a2;
            u64 l3 = a3;
            u64 l4 = t13;
            for (;;) {
                u64 v7 = At<u64>((void*)l3, 0);
                u64 v8 = At<u64>((void*)l3, 0x8);
                u64 t14 = l2 - 1;
                At<u64>((void*)l4, 0) = v7;
                At<u64>((void*)l4, 0x8) = v8;
                if (l2 == 1) {
                    break;
                }
                u64 nl2 = t14;
                u64 nl3 = (u64)(u8*)l3 + 0x10;
                u64 nl4 = (u64)(u8*)l4 + 0x10;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
            }
            m39 = t12;
        }
        u64 v9 = (u64)(s32)self->mUnk00;
        if (!(t7 >= v9)) {
            u64 t15 = (u64)&((Stride<16>*)(m14))[m39];
            u64 l5 = t7 << 4;
            u64 l6 = t7;
            u64 l7 = t15;
            for (;;) {
                u64 v10 = self->mUnk08;
                u8* t17 = (u8*)(v10 + l5);
                u64 v11 = At<u64>(t17, 0);
                u64 v12 = At<u64>(t17, 0x8);
                At<u64>((void*)l7, 0) = v11;
                At<u64>((void*)l7, 0x8) = v12;
                u64 v13 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l6 + 0x1) < v13) {
                    u64 nl5 = (u64)(u8*)l5 + 0x10;
                    u64 nl6 = (u64)(u8*)l6 + 0x1;
                    u64 nl7 = (u64)(u8*)l7 + 0x10;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        Pair2 p1 = Free(self->mUnk08);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m73 = r1;
        m74 = y1;
    } else {
        u64 t18 = (u64)((u64)a1 - v2);
        u64 t19 = (u64)((s64)t18 >> 4);
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 4));
        if ((s64)(u64)(t20 + v0) >= 0) {
            u64 t21 = (u64)&((Stride<16>*)(v2))[(u64)a2];
            u64 t22 = t19 - v0;
            u64 t23 = v0 << 4;
            u64 t24 = t21 - 0x10ull;
            u64 l8 = t22;
            u64 l9 = t23;
            for (;;) {
                u64 v15 = self->mUnk08;
                u8* t25 = (u8*)(t24 + l9);
                u64 t26 = l8 + 1;
                u8* t27 = (u8*)(v15 + l9);
                u64 v16 = At<u64>(t27, -0x10);
                u64 v17 = At<u64>(t27, -8);
                At<u64>(t25, 0) = v16;
                At<u64>(t25, 0x8) = v17;
                if ((u64)(l8 + 1) < l8) {
                    break;
                } else {
                    u64 nl8 = t26;
                    u64 nl9 = (u64)(u8*)l9 - 0x10;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            }
        }
        if ((u64)a2 != 0) {
            u64 t28 = (u64)&((Stride<16>*)(v2))[t19];
            u64 l10 = a3;
            u64 l11 = t28;
            u64 l12 = a2;
            for (;;) {
                u64 v18 = At<u64>((void*)l10, 0);
                u64 v19 = At<u64>((void*)l10, 0x8);
                u64 t29 = l12 - 1;
                At<u64>((void*)l11, 0) = v18;
                At<u64>((void*)l11, 0x8) = v19;
                if (l12 == 1) {
                    break;
                }
                u64 nl10 = (u64)(u8*)l10 + 0x10;
                u64 nl11 = (u64)(u8*)l11 + 0x10;
                u64 nl12 = t29;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
            }
        }
        m73 = (u64)self;
        m74 = a1;
    }
    u32 v20 = self->mUnk00;
    u32 t30 = (u32)(v20 + (u32)a2);
    self->mUnk00 = t30;
    return Pair2{m73, m74};
}
