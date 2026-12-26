// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj461C50 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg3_461C50 {
    u8 mUnk00;  // 0x00
};

u64 Fn_7100461C50(Obj461C50* self, u64 a1, u64 a2, Arg3_461C50* a3) __asm__("Fn_7100461C50");

// 0x7100461C50
u64 Fn_7100461C50(Obj461C50* self, u64 a1, u64 a2, Arg3_461C50* a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = v0 + (u64)a2;
    u64 m55;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            }
            break;
        }
        u64 m20;
        u64 m14;
        if (l0 == 0) {
            m20 = v2;
            m14 = 0;
        } else {
            u64 r0 = AllocArrayTagged(l0, kAllocTag, 0);
            m20 = self->mUnk08;
            m14 = r0;
        }
        u64 t5 = (u64)a1 - m20;
        u64 m24;
        if ((s64)t5 < (s64)1) {
            m24 = 0;
        } else {
            u64 l1 = 0;
            for (;;) {
                u8* t6 = (u8*)((u64)((u8*)self->mUnk08) + l1);
                u32 v5 = At<u8>(t6, 0);
                u8* t7 = (u8*)((u64)((u8*)m14) + l1);
                At<u8>(t7, 0) = (u8)v5;
                if (t5 != (u64)((u8*)l1 + 0x1)) {
                    l1 = (u64)l1 + 0x1;
                    continue;
                }
                break;
            }
            m24 = t5;
        }
        u64 m31;
        if ((u64)a2 == 0) {
            m31 = m24;
        } else {
            u64 t8 = m24 + (u64)a2;
            u64 l2 = a2;
            u64 l3 = m14 + m24;
            for (;;) {
                u64 t10 = l2 - 1;
                At<u8>(l3, 0) = (u8)((u32)a3->mUnk00);
                if (l2 == 1) {
                    break;
                }
                l2 = t10;
                l3 = (u64)l3 + 0x1;
            }
            m31 = t8;
        }
        u64 v7 = (u64)(s32)self->mUnk00;
        if (!(t5 >= v7)) {
            u64 l4 = t5;
            u64 l5 = m14 + m31;
            for (;;) {
                u8* t12 = (u8*)((u64)((u8*)self->mUnk08) + l4);
                At<u8>(l5, 0) = (u8)At<u8>(t12, 0);
                u64 v10 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l4 + 0x1) < v10) {
                    l4 = (u64)l4 + 0x1;
                    l5 = (u64)l5 + 0x1;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m55 = r1;
    } else {
        u64 t13 = (u64)a1 - v2;
        if (!((s64)(u64)((~t13) + v0) < 0)) {
            u8* t16 = (u8*)(((u64)a2 + v2) - 1);
            u64 l6 = v0;
            for (;;) {
                u64 v12 = self->mUnk08;
                u32 v13 = At<u8>((u8*)(v12 + l6), -1);
                u8* t18 = (u8*)((u64)(t16) + l6);
                At<u8>(t18, 0) = (u8)v13;
                if (t13 != (u64)((u8*)l6 - 1)) {
                    l6 = (u64)l6 - 1;
                    continue;
                }
                break;
            }
        }
        if ((u64)a2 != 0) {
            u64 l7 = v2 + t13;
            u64 l8 = a2;
            for (;;) {
                u64 t20 = l8 - 1;
                At<u8>(l7, 0) = (u8)((u32)a3->mUnk00);
                if (l8 == 1) {
                    break;
                }
                l7 = (u64)l7 + 0x1;
                l8 = t20;
            }
        }
        m55 = (u64)self;
    }
    u32 v15 = self->mUnk00;
    self->mUnk00 = v15 + (u32)a2;
    return m55;
}
