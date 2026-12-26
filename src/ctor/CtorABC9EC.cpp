// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjABC9EC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100ABC9EC(ObjABC9EC* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100ABC9EC");

// 0x7100ABC9EC
u64 Fn_7100ABC9EC(ObjABC9EC* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m100;
    if ((u64)((u8*)v0 + 0x1) > v1) {
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)&((u16*)(l0))[l0];
        u64 t5 = t4 << 4;
        u64 m14;
        u64 m9;
        u64 m13;
        if (t5 == 0) {
            m14 = v2;
            m9 = t5;
            m13 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m14 = self->mUnk08;
            m9 = r0;
            m13 = r0;
        }
        u64 t6 = (u64)a1 - m14;
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t9 = ((s64)t7 >> 3) + (t7 >> 63);
        u64 m41;
        if ((s64)t6 < (s64)1) {
            m41 = 0;
        } else {
            u64 t10 = (u64)(((s64)t9 > (s64)1) ? t9 : 0 + 1);
            u64 l1 = m9;
            u64 l2 = 0;
            u64 l3 = t10;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 r1 = RawMemcpy(m13 + l2, v4 + l2, 0x30);
                u64 t13 = l3 - 1;
                if (l3 == 1) {
                    break;
                }
                l1 = r1;
                l2 = (u64)l2 + 0x30;
                l3 = t13;
            }
            m41 = t10;
        }
        RawMemcpy(m13 + m41 * 0x30ull, a2, 0x30);
        u64 v5 = (u64)(s32)self->mUnk00;
        if (!(t9 >= v5)) {
            u64 t15 = (u64)&((u16*)(t9))[t9];
            u64 l4 = (m13 + m41 * 0x30ull) + 0x30ull;
            u64 l5 = t9;
            u64 l6 = t15 << 4;
            for (;;) {
                u64 v6 = self->mUnk08;
                RawMemcpy(l4, v6 + l6, 0x30);
                u64 v7 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l5 + 0x1) < v7) {
                    l4 = (u64)l4 + 0x30;
                    l5 = (u64)l5 + 0x1;
                    l6 = (u64)l6 + 0x30;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r4 = Free(self->mUnk08);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m100 = r4;
    } else {
        u64 t21 = (s64)((u64)a1 - v2) >> 4;
        u64 t22 = t21 * 0xAAAAAAAAAAAAAAABull;
        if ((s64)(u64)((~t22) + v0) >= 0) {
            u64 t24 = (u64)&((u16*)(v0))[v0];
            f32 l7 = f0;
            u64 l8 = (u64)self;
            u64 l9 = t22 - v0;
            u64 l10 = t24 << 4;
            for (;;) {
                u64 v9 = self->mUnk08;
                u64 t27 = v2 + l10;
                u64 t28 = (u64)((u64)((u8*)l10 - 0x30) + v9);
                f32 r5 = ((f32 (*)(u64, u64, u64))RawMemcpy)(t27, t28, 0x30);
                u64 t29 = l9 + 1;
                if ((u64)(l9 + 1) < l9) {
                    break;
                } else {
                    l7 = r5;
                    l8 = 0;
                    l9 = t29;
                    l10 = (u64)l10 - 0x30;
                    continue;
                }
            }
        }
        u64 r6 = RawMemcpy(v2 + t22 * 0x30ull, a2, 0x30);
        m100 = r6;
    }
    u32 v10 = self->mUnk00;
    self->mUnk00 = v10 + 1;
    return m100;
}
