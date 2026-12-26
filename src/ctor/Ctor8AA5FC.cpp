// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_71008AA7E8(u64, u64) __asm__("Fn_71008AA7E8");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8AA5FC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71008AA5FC(Obj8AA5FC* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71008AA5FC");

// 0x71008AA5FC
u64 Fn_71008AA5FC(Obj8AA5FC* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m61;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u64)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = l0 << 5;
        u64 m4;
        u64 m1;
        u64 m3;
        if (t4 == 0) {
            m4 = v2;
            m1 = t4;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t4, kAllocTag, 0);
            m4 = self->mUnk08;
            m1 = r0;
            m3 = r0;
        }
        u64 t5 = (u64)a1 - m4;
        u64 t6 = (s64)t5 >> 5;
        u64 m13;
        if ((s64)t5 < (s64)1) {
            m13 = 0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)1) ? t6 : 0 + 1);
            u64 t8 = t7 << 5;
            u64 l1 = m1;
            u64 l2 = 0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 r1 = Fn_71008AA7E8(m3 + l2, v4 + l2);
                if (t8 != (u64)((u64)l2 + 0x20)) {
                    l1 = r1;
                    l2 = (u64)l2 + 0x20;
                    continue;
                } else {
                    break;
                }
            }
            m13 = t7;
        }
        u64 t11 = m3 + (m13 << 5);
        u64 r2 = Fn_71008AA7E8(t11, a2);
        u32 v5 = self->mUnk00;
        u32 m29;
        u64 m30;
        u64 m25;
        if (t6 >= (u64)(s32)v5) {
            u64 t12 = (u64)(s32)v5;
            m29 = v5;
            m30 = t12;
            m25 = r2;
        } else {
            u32 m20;
            u64 m18;
            u64 l3 = t11 + 0x20ull;
            u64 l4 = t6;
            u64 l5 = t6 << 5;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 r3 = Fn_71008AA7E8(l3, v6 + l5);
                u32 v7 = self->mUnk00;
                if ((u64)((u64)l4 + 0x1) < (u64)(s32)v7) {
                    l3 = (u64)l3 + 0x20;
                    l4 = (u64)l4 + 0x1;
                    l5 = (u64)l5 + 0x20;
                    continue;
                } else {
                    m20 = v7;
                    m18 = r3;
                    break;
                }
            }
            u64 t16 = (u64)(s32)m20;
            m29 = m20;
            m30 = t16;
            m25 = m18;
        }
        if (m29 != 0) {
            u64 l6 = m25;
            u64 l7 = v2;
            u64 l8 = m30 << 5;
            for (;;) {
                u32 v8 = At<u8>(l7, 0x18);
                u64 m31;
                if (v8 == 0) {
                    m31 = l6;
                } else {
                    u64 r4 = Fn_7100019F00(l7);
                    m31 = r4;
                }
                u64 t18 = l8 - 0x20ull;
                if (l8 == 0x20ull) {
                    break;
                } else {
                    l6 = m31;
                    l7 = (u64)l7 + 0x20;
                    l8 = t18;
                    continue;
                }
            }
        }
        u64 r5 = Free(self->mUnk08);
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
        m61 = r5;
    } else {
        u64 t19 = (u64)a1 - v2;
        u64 t20 = (s64)t19 >> 5;
        u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t19 >> 5));
        if (!((s64)(u64)(t21 + v0) < 0)) {
            f32 l9 = f0;
            u64 l10 = (u64)self;
            u64 l11 = v0 - t20;
            u64 l12 = v0 << 5;
            for (;;) {
                u64 v10 = self->mUnk08;
                u64 t24 = v2 + l12;
                u64 r6 = Fn_71008AA7E8(t24, (v10 + l12) - 0x20ull);
                u32 v11 = At<u8>(t24, -8);
                u64 m41;
                if (v11 == 0) {
                    m41 = r6;
                } else {
                    u64 r7 = Fn_7100019F00(t24 - 0x20ull);
                    m41 = r7;
                }
                u64 t28 = l11 - 1;
                if ((s64)l11 > (s64)1) {
                    l10 = m41;
                    l11 = t28;
                    l12 = (u64)l12 - 0x20;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r8 = Fn_71008AA7E8(v2 + (t20 << 5), a2);
        m61 = r8;
    }
    u32 v12 = self->mUnk00;
    self->mUnk00 = v12 + 1;
    return m61;
}
