// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj125E55C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710125E55C(Obj125E55C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710125E55C");

// 0x710125E55C
u64 Fn_710125E55C(Obj125E55C* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = v0 + (u64)a2;
    u64 m33;
    if (t0 <= v1) {
        u64 t1 = (u64)a1 - v2;
        u64 t2 = (s64)t1 >> 3;
        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t1 >> 3));
        if (!((s64)(u64)(t3 + v0) < 0)) {
            u64 t4 = (u64)&((u64*)(v2))[(u64)a2];
            u64 t5 = t4 - 8;
            u64 l0 = v0;
            for (;;) {
                u64 v3 = self->mUnk08;
                u8* t6 = (u8*)((u64)&((u64*)(v3))[l0]);
                u64 v4 = At<u64>(t6, -8);
                u8* t7 = (u8*)((u64)&((u64*)(t5))[l0]);
                At<u64>(t7, 0) = v4;
                if (t2 != (u64)((u8*)l0 - 1)) {
                    l0 = (u64)l0 - 1;
                    continue;
                }
                break;
            }
        }
        if ((u64)a2 != 0) {
            u64 t8 = (u64)&((u64*)(v2))[t2];
            u64 l1 = a3;
            u64 l2 = t8;
            u64 l3 = a2;
            for (;;) {
                u64 v5 = At<u64>(l1, 0);
                u64 t9 = l3 - 1;
                At<u64>(l2, 0) = v5;
                if (l3 == 1) {
                    break;
                }
                u64 nl1 = (u64)l1 + 0x8;
                u64 nl2 = (u64)l2 + 0x8;
                l1 = nl1;
                l2 = nl2;
                l3 = t9;
            }
        }
        m33 = (u64)self;
    } else {
        u32 t10 = (u32)v1 << 1;
        u32 t11 = (u32)(((u32)v1 == 0) ? 4 : t10);
        u64 t12 = (u64)(s32)t11;
        u64 l4 = t12;
        for (;;) {
            u64 t13 = l4 << 1;
            if (l4 < t0) {
                l4 = t13;
                continue;
            }
            break;
        }
        u64 t14 = l4 << 3;
        u64 m18;
        u64 m17;
        if (t14 == 0) {
            m18 = v2;
            m17 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t14, kAllocTag, 0);
            u64 v6 = self->mUnk08;
            m18 = v6;
            m17 = r0;
        }
        u64 t15 = (u64)a1 - m18;
        u64 t16 = (s64)t15 >> 3;
        u64 m20;
        if ((s64)t15 < (s64)1) {
            m20 = 0;
        } else {
            u64 t17 = (u64)(((s64)t16 > (s64)1) ? t16 : 0 + 1);
            u64 t18 = t17 << 3;
            u64 l5 = 0;
            for (;;) {
                u8* v7 = (u8*)self->mUnk08;
                u8* t19 = (u8*)((u64)(v7) + l5);
                u64 v8 = At<u64>(t19, 0);
                u8* t20 = (u8*)((u64)((u8*)m17) + l5);
                At<u64>(t20, 0) = v8;
                if (t18 != (u64)((u8*)l5 + 0x8)) {
                    l5 = (u64)l5 + 0x8;
                    continue;
                }
                break;
            }
            m20 = t17;
        }
        u64 m24;
        if ((u64)a2 == 0) {
            m24 = m20;
        } else {
            u64 t21 = m20 + (u64)a2;
            u64 t22 = (u64)&((u64*)(m17))[m20];
            u64 l6 = a2;
            u64 l7 = a3;
            u64 l8 = t22;
            for (;;) {
                u64 v9 = At<u64>(l7, 0);
                u64 t23 = l6 - 1;
                At<u64>(l8, 0) = v9;
                if (l6 == 1) {
                    break;
                }
                u64 nl7 = (u64)l7 + 0x8;
                l6 = t23;
                l7 = nl7;
                l8 = (u64)l8 + 0x8;
            }
            m24 = t21;
        }
        u64 v10 = (u64)(s32)self->mUnk00;
        if (!(t16 >= v10)) {
            u64 t24 = (u64)&((u64*)(m17))[m24];
            u64 l9 = t16;
            u64 l10 = t24;
            for (;;) {
                u64 v11 = self->mUnk08;
                u8* t25 = (u8*)((u64)&((u64*)(v11))[l9]);
                At<u64>(l10, 0) = At<u64>(t25, 0);
                u64 v13 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l9 + 0x1) < v13) {
                    u64 nl9 = (u64)l9 + 0x1;
                    u64 nl10 = (u64)l10 + 0x8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
                break;
            }
        }
        u64 v14 = self->mUnk08;
        u64 r1 = Free(v14);
        self->mUnk08 = m17;
        self->mUnk04 = (u32)l4;
        m33 = r1;
    }
    u32 v15 = self->mUnk00;
    u32 t26 = v15 + (u32)a2;
    self->mUnk00 = t26;
    return m33;
}
