// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71006A3B3C(u64) __asm__("Fn_71006A3B3C");
void Fn_71006A3FD4(u64, u64) __asm__("Fn_71006A3FD4");
u64 Fn_71006A4030(void*) __asm__("Fn_71006A4030");

struct Obj6A3EF0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006A3EF0(Obj6A3EF0* self, u64 a1, u64 a2) __asm__("Fn_71006A3EF0");

// 0x71006A3EF0
u64 Fn_71006A3EF0(Obj6A3EF0* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x4924924924924925ull) >> 64);
    u64 t3 = ((s64)t1 >> 4) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u64 m4;
    if (((u32)t4 + 1) <= v2) {
        m4 = (u64)self;
    } else {
        u64 r0 = Fn_71006A4030(self);
        m4 = r0;
    }
    if ((s64)(u64)((~t3) + t4) >= 0) {
        u64 t7 = t3 - t4;  // cold
        u64 t8 = (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x38u;  // cold
        u64 l0 = m4;  // cold
        u64 l1 = t7;  // cold
        u64 l2 = t8 - 0x38ull;  // cold
        for (;;) {  // cold
            u64 v3 = self->mUnk08;
            u64 t10 = v3 + l2;
            Fn_71006A3FD4(t10 + 0x38ull, t10);
            u64 v4 = self->mUnk08;
            u64 r2 = Fn_71006A3B3C(v4 + l2);
            u64 t13 = l1 + 1;
            if ((u64)(l1 + 1) < l1) {
                break;
            }
            l0 = r2;  // cold
            l1 = t13;  // cold
            l2 = (u64)l2 - 0x38;  // cold
        }
    }
    u64 v5 = self->mUnk08;
    u64 t15 = (t3 << 6) - (t3 << 3);
    Fn_71006A3FD4(v5 + t15, a2);
    u32 v6 = self->mUnk00;
    self->mUnk00 = v6 + 1;
    u64 v7 = self->mUnk08;
    return v7 + t15;
}
