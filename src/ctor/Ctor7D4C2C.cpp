// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj7D4C2C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_7D4C2C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Fn_71007D4C2C(Obj7D4C2C* self, u64 a1, Arg2_7D4C2C* a2) __asm__("Fn_71007D4C2C");

// 0x71007D4C2C
u64 Fn_71007D4C2C(Obj7D4C2C* self, u64 a1, Arg2_7D4C2C* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m32;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u64)v0 + 0x1)) {
                l0 = t3;
                continue;
            }
            break;
        }
        u64 t4 = (u64)(l0 + (l0 << 1));
        u64 t5 = t4 << 3;
        u64 m4;
        u64 m3;
        if (t5 == 0) {
            m4 = v2;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m4 = self->mUnk08;
            m3 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m4);
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t8 = (u64)((s64)t7 >> 2);
        u64 t9 = (u64)(t8 + (t7 >> 63));
        u64 m11;
        if ((s64)t6 < (s64)1) {
            m11 = 0;
        } else {
            u64 t10 = (u64)(((s64)t9 > (s64)1) ? t9 : 0 + 1);
            u64 l1 = 0;
            u64 l2 = t10;
            for (;;) {
                u64 v4 = self->mUnk08;
                u8* t11 = (u8*)(m3 + l1);
                u64 t12 = l2 - 1;
                u8* t13 = (u8*)(v4 + l1);
                u64 v5 = At<u64>(t13, 0);
                u64 v6 = At<u64>(t13, 0x8);
                u64 v7 = At<u64>(t13, 0x10);
                At<u64>(t11, 0x8) = v6;
                At<u64>(t11, 0x10) = v7;
                At<u64>(t11, 0) = v5;
                if (l2 == 1) {
                    break;
                }
                l1 = (u64)((u64)l1 + 0x18);
                l2 = t12;
            }
            m11 = t10;
        }
        u64 v8 = a2->mUnk00;
        u64 v9 = a2->mUnk08;
        u8* t14 = (u8*)(m3 + m11 * 0x18ull);
        u64 v10 = a2->mUnk10;
        At<u64>(t14, 0) = v8;
        At<u64>(t14, 0x8) = v9;
        At<u64>(t14, 0x10) = v10;
        u64 v11 = (u64)(s32)self->mUnk00;
        if (t9 < v11) {
            u64 t15 = (u64)(t9 + (t9 << 1));
            u64 l3 = t15 << 3;
            u64 l4 = t9;
            u64 l5 = (m3 + m11 * 0x18ull) + 0x18ull;
            for (;;) {
                u64 v12 = self->mUnk08;
                u8* t19 = (u8*)(v12 + l3);
                u64 v13 = At<u64>(t19, 0);
                u64 v14 = At<u64>(t19, 0x8);
                u64 v15 = At<u64>(t19, 0x10);
                At<u64>((void*)l5, 0x8) = v14;
                At<u64>((void*)l5, 0x10) = v15;
                At<u64>((void*)l5, 0) = v13;
                u64 v16 = (u64)(s32)self->mUnk00;
                if ((u64)((u64)l4 + 0x1) >= v16) {
                    break;
                }
                l3 = (u64)((u64)l3 + 0x18);
                l4 = (u64)((u64)l4 + 0x1);
                l5 = (u64)((u64)l5 + 0x18);
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
        m32 = r1;
    } else {
        u64 t20 = (u64)((u64)a1 - v2);
        u64 t21 = (u64)((s64)t20 >> 3);
        u64 t22 = t21 * 0xAAAAAAAAAAAAAAABull;
        if ((s64)(u64)((~t22) + v0) >= 0) {
            u64 t25 = (u64)(v0 + (v0 << 1));
            u64 l6 = t22 - v0;
            u64 l7 = t25 << 3;
            for (;;) {
                u64 v18 = self->mUnk08;
                u8* t27 = (u8*)(v2 + l7);
                u64 t28 = l6 + 1;
                u8* t29 = (u8*)(v18 + l7);
                u64 v19 = At<u64>(t29, -0x18);
                u64 v20 = At<u64>(t29, -0x10);
                u64 v21 = At<u64>(t29, -8);
                At<u64>(t27, 0x8) = v20;
                At<u64>(t27, 0x10) = v21;
                At<u64>(t27, 0) = v19;
                if ((u64)(l6 + 1) < l6) {
                    break;
                }
                l6 = t28;
                l7 = (u64)((u64)l7 - 0x18);
            }
        }
        u64 v22 = a2->mUnk10;
        u8* t30 = (u8*)(v2 + t22 * 0x18ull);
        u64 v23 = a2->mUnk00;
        u64 v24 = a2->mUnk08;
        At<u64>(t30, 0) = v23;
        At<u64>(t30, 0x8) = v24;
        At<u64>(t30, 0x10) = v22;
        m32 = (u64)self;
    }
    u32 v25 = self->mUnk00;
    u32 t31 = (u32)(v25 + 1);
    self->mUnk00 = t31;
    return m32;
}
