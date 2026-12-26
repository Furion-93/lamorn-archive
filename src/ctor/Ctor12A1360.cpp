// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj12A1360 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71012A1360(Obj12A1360* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71012A1360");

// 0x71012A1360
void Fn_71012A1360(Obj12A1360* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        u64 t1 = (s64)((u64)a1 - v2) >> 4;
        u64 t2 = t1 * 0xAAAAAAAAAAAAAAABull;
        if (!((s64)(u64)((~t2) + v0) < 0)) {
            u64 t4 = (u64)&((u16*)(v0))[v0];
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = t2 - v0;
            u64 l3 = t4 << 4;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t7 = v2 + l3;
                u64 t8 = (u64)((u64)((u8*)l3 - 0x30) + v3);
                f32 r0 = RawMemcpy(t7, t8, 0x30);
                u64 t9 = l2 + 1;
                if (!((u64)(l2 + 1) < l2)) {
                    l0 = r0;
                    l1 = 0;
                    l2 = t9;
                    l3 = (u64)l3 - 0x30;
                    continue;
                }
                break;
            }
        }
        u64 r1 = ((u64 (*)(u64, u64, u64))RawMemcpy)(v2 + t2 * 0x30ull, a2, 0x30);
    } else {
        u32 t12 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t13 = (u64)(s32)t12;
        u64 l4 = t13;
        for (;;) {
            u64 t14 = l4 << 1;
            if (l4 < (u64)((u8*)v0 + 0x1)) {
                l4 = t14;
                continue;
            }
            break;
        }
        u64 t15 = (u64)&((u16*)(l4))[l4];
        u64 t16 = t15 << 4;
        u64 m42;
        u64 m37;
        u64 m41;
        if (t16 == 0) {
            m42 = v2;
            m37 = t16;
            m41 = 0;
        } else {
            u64 r2 = AllocTagged(t16, 2, 1, 8, kAllocTag, G_710139F555);
            m42 = self->mUnk08;
            m37 = r2;
            m41 = r2;
        }
        u64 t17 = (u64)a1 - m42;
        u64 t18 = (u64)(((__int128)(s64)t17 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t20 = ((s64)t18 >> 3) + (t18 >> 63);
        u64 m69;
        if ((s64)t17 < (s64)1) {
            m69 = 0;
        } else {
            u64 t21 = (u64)(((s64)t20 > (s64)1) ? t20 : 0 + 1);
            u64 l5 = m37;
            u64 l6 = 0;
            u64 l7 = t21;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 r3 = ((u64 (*)(u64, u64, u64))RawMemcpy)(m41 + l6, v5 + l6, 0x30);
                u64 t24 = l7 - 1;
                if (l7 == 1) {
                    break;
                }
                l5 = r3;
                l6 = (u64)l6 + 0x30;
                l7 = t24;
            }
            m69 = t21;
        }
        RawMemcpy(m41 + m69 * 0x30ull, a2, 0x30);
        u64 v6 = (u64)(s32)self->mUnk00;
        if (!(t20 >= v6)) {
            u64 t26 = (u64)&((u16*)(t20))[t20];
            u64 t27 = t26 << 4;
            u64 l8 = (m41 + m69 * 0x30ull) + 0x30ull;
            u64 l9 = t20;
            u64 l10 = t27;
            for (;;) {
                u64 v7 = self->mUnk08;
                RawMemcpy(l8, v7 + l10, 0x30);
                u64 v8 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l9 + 0x1) < v8) {
                    l8 = (u64)l8 + 0x30;
                    l9 = (u64)l9 + 0x1;
                    l10 = (u64)l10 + 0x30;
                    continue;
                }
                break;
            }
        }
        u64 r6 = Free(self->mUnk08);
        self->mUnk08 = m41;
        self->mUnk04 = (u32)l4;
    }
    u32 v10 = self->mUnk00;
    self->mUnk00 = v10 + 1;
}
