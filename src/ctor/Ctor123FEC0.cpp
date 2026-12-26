// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7101240094(u64, u64) __asm__("Fn_7101240094");
u64 Free(u64) __asm__("_Z4FreePv");
f32 DestroyOptRefPairA90608(u64) __asm__("_ZN16OptRefPairA90608D1Ev");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj123FEC0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710123FEC0(Obj123FEC0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710123FEC0");

// 0x710123FEC0
void Fn_710123FEC0(Obj123FEC0* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        u64 t0 = (u64)a1 - v2;
        u64 t1 = (s64)t0 >> 6;
        u64 t2 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t0 >> 6));
        if (!((s64)(u64)(t2 + v0) < 0)) {
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = t1 - v0;
            u64 l3 = v0 << 6;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t5 = v2 + l3;
                u64 t6 = (u64)((u64)((u8*)l3 - 0x40) + v3);
                Fn_7101240094(t5, t6);
                f32 r1 = DestroyOptRefPairA90608(t5 - 0x40ull);
                u64 t8 = l2 + 1;
                if (!((u64)(l2 + 1) < l2)) {
                    l0 = r1;
                    l1 = 0;
                    l2 = t8;
                    l3 = (u64)l3 - 0x40;
                    continue;
                }
                break;
            }
        }
        u64 r2 = Fn_7101240094(v2 + (t1 << 6), a2);
    } else {
        u32 t11 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t12 = (u64)(s32)t11;
        u64 l4 = t12;
        for (;;) {
            u64 t13 = l4 << 1;
            if (l4 < (u64)((u8*)v0 + 0x1)) {
                l4 = t13;
                continue;
            }
            break;
        }
        u64 t14 = l4 << 6;
        u64 m49;
        u64 m39;
        u64 m43;
        if (t14 == 0) {
            m49 = v2;
            m39 = t14;
            m43 = 0;
        } else {
            u64 r3 = AllocArrayTagged(t14, kAllocTag, 0);
            m49 = self->mUnk08;
            m39 = r3;
            m43 = r3;
        }
        u64 t15 = (u64)a1 - m49;
        u64 t16 = (s64)t15 >> 6;
        u64 m69;
        if ((s64)t15 < (s64)1) {
            m69 = 0;
        } else {
            u64 t17 = (u64)(((s64)t16 > (s64)1) ? t16 : 0 + 1);
            u64 t18 = t17 << 6;
            u64 l5 = m39;
            u64 l6 = 0;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 r4 = Fn_7101240094(m43 + l6, v5 + l6);
                if (t18 != (u64)((u8*)l6 + 0x40)) {
                    l5 = r4;
                    l6 = (u64)l6 + 0x40;
                    continue;
                }
                break;
            }
            m69 = t17;
        }
        u64 t21 = m43 + (m69 << 6);
        u64 r5 = Fn_7101240094(t21, a2);
        u32 v6 = self->mUnk00;
        u32 m95;
        u64 m96;
        u64 m90;
        if (t16 >= (u64)(s32)v6) {
            u64 t22 = (u64)(s32)v6;
            m95 = v6;
            m96 = t22;
            m90 = r5;
        } else {
            u32 m85;
            u64 m83;
            u64 l7 = t21 + 0x40ull;
            u64 l8 = t16;
            u64 l9 = t16 << 6;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 r6 = Fn_7101240094(l7, v7 + l9);
                u32 v8 = self->mUnk00;
                if ((u64)((u8*)l8 + 0x1) < (u64)(s32)v8) {
                    l7 = (u64)l7 + 0x40;
                    l8 = (u64)l8 + 0x1;
                    l9 = (u64)l9 + 0x40;
                    continue;
                }
                m85 = v8;
                m83 = r6;
                break;
            }
            u64 t26 = (u64)(s32)m85;
            m95 = m85;
            m96 = t26;
            m90 = m83;
        }
        if (m95 != 0) {
            u64 l10 = m90;
            u64 l11 = v2;
            u64 l12 = m96 << 6;
            for (;;) {
                u64 r7 = ((u64 (*)(u64))DestroyOptRefPairA90608)(l11);
                u64 t28 = l12 - 0x40ull;
                if (l12 == 0x40ull) {
                    break;
                }
                l10 = r7;
                l11 = (u64)l11 + 0x40;
                l12 = t28;
            }
        }
        u64 r8 = Free(self->mUnk08);
        self->mUnk08 = m43;
        self->mUnk04 = (u32)l4;
    }
    u32 v10 = self->mUnk00;
    self->mUnk00 = v10 + 1;
}
