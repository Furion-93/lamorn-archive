// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_7100609CD0(u64) __asm__("Fn_7100609CD0");
void Fn_7100609EF0(u64, u64) __asm__("Fn_7100609EF0");
u64 Fn_7100A4E0F0(void*) __asm__("Fn_7100A4E0F0");

struct ObjA4DC50 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100A4DC50(ObjA4DC50* self, u64 a1, u64 a2) __asm__("Fn_7100A4DC50");

// 0x7100A4DC50
u64 Fn_7100A4DC50(ObjA4DC50* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x8421084210842109ull) >> 64);
    u64 t2 = (u64)(t1 + t0);
    u64 t3 = (u64)((s64)t2 >> 7);
    u64 t4 = (u64)(t3 + (t2 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t5 = (u64)(s32)v1;
    u32 t6 = (u32)((u32)t5 + 0x1u);
    u64 m4;
    if (t6 > v2) {
        u64 r0 = Fn_7100A4E0F0(self);
        m4 = r0;
    } else {
        m4 = (u64)(u64)self;
    }
    u64 t7 = (u64)(~t4);
    if (!((s64)(u64)(t7 + t5) < 0)) {
        u64 t8 = (u64)(t4 - t5);
        u64 t9 = (u64)((u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0xF8u);
        u64 t10 = (u64)(t9 - 0xF8ull);
        u64 l0 = m4;
        u64 l1 = t8;
        u64 l2 = t10;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t11 = (u64)(v3 + l2);
            u64 t12 = (u64)(t11 + 0xF8ull);
            Fn_7100609EF0(t12, t11);
            u64 v4 = self->mUnk08;
            u64 t13 = (u64)(v4 + l2);
            u64 r2 = Fn_7100609CD0(t13);
            u64 t14 = (u64)(l1 + 0x1ull);
            if (!((u64)(l1 + 0x1ull) < l1)) {
                u64 nl0 = r2;
                u64 nl1 = t14;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0xF8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v5 = self->mUnk08;
    u64 t15 = (u64)(t4 << 8);
    u64 t16 = (u64)(t15 - (t4 << 3));
    u64 t17 = (u64)(v5 + t16);
    Fn_7100609EF0(t17, a2);
    u32 v6 = self->mUnk00;
    u32 t18 = (u32)(v6 + 0x1u);
    self->mUnk00 = t18;
    u64 v7 = self->mUnk08;
    u64 t19 = (u64)(v7 + t16);
    return t19;
}
