// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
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
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x8421084210842109ull) >> 64);
    u64 t2 = t1 + t0;
    u64 t4 = ((s64)t2 >> 7) + (t2 >> 63);
    u32 v2 = self->mUnk04;
    u64 t5 = (u64)(s32)self->mUnk00;
    u64 m4;
    if (((u32)t5 + 1) > v2) {
        u64 r0 = Fn_7100A4E0F0(self);
        m4 = r0;
    } else {
        m4 = (u64)self;
    }
    if (!((s64)(u64)((~t4) + t5) < 0)) {
        u64 t9 = (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0xF8u;
        u64 l0 = m4;
        u64 l1 = t4 - t5;
        u64 l2 = t9 - 0xF8ull;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t11 = v3 + l2;
            Fn_7100609EF0(t11 + 0xF8ull, t11);
            u64 v4 = self->mUnk08;
            u64 r2 = Fn_7100609CD0(v4 + l2);
            u64 t14 = l1 + 1;
            if (!((u64)(l1 + 1) < l1)) {
                l0 = r2;
                l1 = t14;
                l2 = (u64)l2 - 0xF8;
                continue;
            }
            break;
        }
    }
    u64 v5 = self->mUnk08;
    u64 t16 = (t4 << 8) - (t4 << 3);
    Fn_7100609EF0(v5 + t16, a2);
    u32 v6 = self->mUnk00;
    self->mUnk00 = v6 + 1;
    u64 v7 = self->mUnk08;
    return v7 + t16;
}
