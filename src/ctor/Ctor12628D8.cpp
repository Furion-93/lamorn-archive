// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj12628D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71012628D8(Obj12628D8* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71012628D8");

// 0x71012628D8
void Fn_71012628D8(Obj12628D8* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m74;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 2);
        u64 t3 = t2 * 0xAAAAAAAAAAAAAAABull;
        if (!((s64)(u64)((~t3) + v0) < 0)) {
            u64 t6 = (u64)(v0 + (v0 << 1));
            u64 t7 = (u64)(v2 + (u64)a2 * 0xCull);
            u64 t9 = t7 - 0xCull;
            u64 l0 = t3 - v0;
            u64 l1 = t6 << 2;
            for (;;) {
                u64 v3 = self->mUnk08;
                u8* t10 = (u8*)(t9 + l1);
                u64 t11 = l0 + 1;
                u8* t12 = (u8*)(v3 + l1);
                u64 v4 = At<u64>(t12, -0xC);
                At<u32>(t10, 0x8) = At<u32>(t12, -4);
                At<u64>(t10, 0) = v4;
                if (!((u64)(l0 + 1) < l0)) {
                    u64 nl1 = (u64)(u8*)l1 - 0xC;
                    l0 = t11;
                    l1 = nl1;
                    continue;
                }
                break;
            }
        }
        if ((u64)a2 != 0) {
            u64 l2 = a3;
            u64 l3 = v2 + t3 * 0xCull;
            u64 l4 = a2;
            for (;;) {
                u64 v6 = At<u64>((void*)l2, 0);
                u64 t14 = l4 - 1;
                At<u32>((void*)l3, 0x8) = At<u32>((void*)l2, 0x8);
                At<u64>((void*)l3, 0) = v6;
                if (l4 == 1) {
                    break;
                }
                u64 nl2 = (u64)(u8*)l2 + 0xC;
                u64 nl3 = (u64)(u8*)l3 + 0xC;
                l2 = nl2;
                l3 = nl3;
                l4 = t14;
            }
        }
        m74 = (u64)self;
    } else {
        u32 t15 = (u32)((u32)v1 << 1);
        u32 t16 = (u32)(((u32)v1 == 0) ? 4 : t15);
        u64 t17 = (u64)(s32)t16;
        u64 l5 = t17;
        for (;;) {
            u64 t18 = l5 << 1;
            if (l5 < t0) {
                l5 = t18;
                continue;
            }
            break;
        }
        u64 t19 = (u64)(l5 + (l5 << 1));
        u64 t20 = t19 << 2;
        u64 m38;
        u64 m32;
        if (t20 == 0) {
            m38 = v2;
            m32 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t20, kAllocTag, 0);
            m38 = self->mUnk08;
            m32 = r0;
        }
        u64 t21 = (u64)((u64)a1 - m38);
        u64 t22 = (u64)(((__int128)(s64)t21 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t23 = (u64)((s64)t22 >> 1);
        u64 t24 = (u64)(t23 + (t22 >> 63));
        u64 m49;
        if ((s64)t21 < (s64)1) {
            m49 = 0;
        } else {
            u64 t25 = (u64)(((s64)t24 > (s64)1) ? t24 : 0 + 1);
            u64 l6 = 0;
            u64 l7 = t25;
            for (;;) {
                u64 v9 = self->mUnk08;
                u8* t26 = (u8*)(m32 + l6);
                u64 t27 = l7 - 1;
                u8* t28 = (u8*)(v9 + l6);
                u64 v10 = At<u64>(t28, 0);
                At<u32>(t26, 0x8) = At<u32>(t28, 0x8);
                At<u64>(t26, 0) = v10;
                if (l7 == 1) {
                    break;
                }
                u64 nl6 = (u64)(u8*)l6 + 0xC;
                l6 = nl6;
                l7 = t27;
            }
            m49 = t25;
        }
        u64 m58;
        if ((u64)a2 == 0) {
            m58 = m49;
        } else {
            u64 t29 = (u64)(m49 + (u64)a2);
            u64 l8 = a2;
            u64 l9 = a3;
            u64 l10 = m32 + m49 * 0xCull;
            for (;;) {
                u64 v12 = At<u64>((void*)l9, 0);
                u64 t31 = l8 - 1;
                At<u32>((void*)l10, 0x8) = At<u32>((void*)l9, 0x8);
                At<u64>((void*)l10, 0) = v12;
                if (l8 == 1) {
                    break;
                }
                u64 nl9 = (u64)(u8*)l9 + 0xC;
                u64 nl10 = (u64)(u8*)l10 + 0xC;
                l8 = t31;
                l9 = nl9;
                l10 = nl10;
            }
            m58 = t29;
        }
        u64 v14 = (u64)(s32)self->mUnk00;
        if (!(t24 >= v14)) {
            u64 t32 = (u64)(t24 + (t24 << 1));
            u64 l11 = t32 << 2;
            u64 l12 = t24;
            u64 l13 = m32 + m58 * 0xCull;
            for (;;) {
                u64 v15 = self->mUnk08;
                u8* t35 = (u8*)(v15 + l11);
                u64 v16 = At<u64>(t35, 0);
                At<u32>((void*)l13, 0x8) = At<u32>(t35, 0x8);
                At<u64>((void*)l13, 0) = v16;
                u64 v18 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l12 + 0x1) < v18) {
                    u64 nl11 = (u64)(u8*)l11 + 0xC;
                    u64 nl12 = (u64)(u8*)l12 + 0x1;
                    u64 nl13 = (u64)(u8*)l13 + 0xC;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m32;
        self->mUnk04 = (u32)l5;
        m74 = r1;
    }
    u32 v20 = self->mUnk00;
    u32 t36 = (u32)(v20 + (u32)a2);
    self->mUnk00 = t36;
}
