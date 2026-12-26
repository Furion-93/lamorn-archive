// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj744234 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_744234 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void Fn_7100744234(Obj744234* self, u64 a1, Arg2_744234* a2) __asm__("Fn_7100744234");

// 0x7100744234
void Fn_7100744234(Obj744234* self, u64 a1, Arg2_744234* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m62;
    if ((u64)((u8*)v0 + 0x1) > v1) {
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            }
            break;
        }
        u64 t5 = (l0 + (l0 << 2)) << 2;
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
        u64 t6 = (u64)a1 - m20;
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t9 = ((s64)t7 >> 3) + (t7 >> 63);
        u64 m33;
        if ((s64)t6 < (s64)1) {
            m33 = 0;
        } else {
            u64 t10 = (u64)(((s64)t9 > (s64)1) ? t9 : 0 + 1);
            u64 l1 = 0;
            u64 l2 = t10;
            for (;;) {
                u64 v4 = self->mUnk08;
                u8* t11 = (u8*)(m14 + l1);
                u64 t12 = l2 - 1;
                u8* t13 = (u8*)(v4 + l1);
                u64 v5 = At<u64>(t13, 0);
                u64 v6 = At<u64>(t13, 0x8);
                At<u64>(t11, 0) = v5;
                At<u64>(t11, 0x8) = v6;
                At<u32>(t11, 0x10) = At<u32>(t13, 0x10);
                if (l2 == 1) {
                    break;
                }
                l1 = (u64)l1 + 0x14;
                l2 = t12;
            }
            m33 = t10;
        }
        u64 v8 = a2->mUnk00;
        u64 v9 = a2->mUnk08;
        u8* t14 = (u8*)(m14 + m33 * 0x14ull);
        At<u64>(t14, 0) = v8;
        At<u64>(t14, 0x8) = v9;
        At<u32>(t14, 0x10) = a2->mUnk10;
        u64 v11 = (u64)(s32)self->mUnk00;
        if (!(t9 >= v11)) {
            u64 l3 = (t9 + (t9 << 2)) << 2;
            u64 l4 = t9;
            u64 l5 = (m14 + m33 * 0x14ull) + 0x24ull;
            for (;;) {
                u64 v12 = self->mUnk08;
                u8* t19 = (u8*)(v12 + l3);
                u64 v13 = At<u64>(t19, 0);
                u64 v14 = At<u64>(t19, 0x8);
                At<u64>(l5, -0x10) = v13;
                At<u64>(l5, -8) = v14;
                At<u32>(l5, 0) = At<u32>(t19, 0x10);
                u64 v16 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l4 + 0x1) < v16) {
                    l3 = (u64)l3 + 0x14;
                    l4 = (u64)l4 + 0x1;
                    l5 = (u64)l5 + 0x14;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m62 = r1;
    } else {
        u64 t21 = (s64)((u64)a1 - v2) >> 2;
        u64 t22 = t21 * 0xCCCCCCCCCCCCCCCDull;
        if (!((s64)(u64)((~t22) + v0) < 0)) {
            u64 l6 = t22 - v0;
            u64 l7 = (v0 + (v0 << 2)) << 2;
            for (;;) {
                u64 v18 = self->mUnk08;
                u8* t27 = (u8*)(v2 + l7);
                u64 t28 = l6 + 1;
                u8* t29 = (u8*)(v18 + l7);
                u64 v19 = At<u64>(t29, -0x14);
                u64 v20 = At<u64>(t29, -0xC);
                At<u64>(t27, 0) = v19;
                At<u64>(t27, 0x8) = v20;
                At<u32>(t27, 0x10) = At<u32>(t29, -4);
                if (!((u64)(l6 + 1) < l6)) {
                    l6 = t28;
                    l7 = (u64)l7 - 0x14;
                    continue;
                }
                break;
            }
        }
        u8* t30 = (u8*)(v2 + t22 * 0x14ull);
        u64 v22 = a2->mUnk00;
        u64 v23 = a2->mUnk08;
        At<u64>(t30, 0) = v22;
        At<u64>(t30, 0x8) = v23;
        At<u32>(t30, 0x10) = a2->mUnk10;
        m62 = (u64)self;
    }
    u32 v25 = self->mUnk00;
    self->mUnk00 = v25 + 1;
}
