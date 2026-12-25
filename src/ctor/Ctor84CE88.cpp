// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_7100721180(void*) __asm__("Fn_7100721180");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj84CE88 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init84CE88(Obj84CE88* self, u64 a1, u64 a2);

// 0x710084CE88
u64 Init84CE88(Obj84CE88* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 4);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v1;
    u32 t5 = (u32)((u32)t4 + 0x1u);
    u64 m4;
    if (t5 > v2) {
        u64 r0 = Fn_7100721180(self);  // cold
        m4 = r0;  // cold
    } else {
        m4 = (u64)(u64)self;
    }
    u64 t6 = (u64)(~t3);
    if ((s64)(u64)(t6 + t4) >= 0) {
        u64 t7 = (u64)(t4 + (t4 << 2));  // warm 10
        u64 t8 = (u64)(t3 - t4);  // warm 10
        u64 t9 = (u64)(t7 << 3);  // warm 10
        u64 l0 = m4;  // warm 10
        u64 l1 = t8;  // warm 10
        u64 l2 = t9;  // warm 10
        for (;;) {  // warm 10
            u64 v3 = self->mUnk08;
            u64 t10 = (u64)(v3 + l2);
            u64 t11 = (u64)(t10 - 0x28ull);
            u64 r1 = Fn_memcpy(t10, t11, 0x28);
            u64 t12 = (u64)(l1 + 0x1ull);
            if (((u64)(l1 + 0x1ull) < l1)) {
                break;
            } else {
                u64 nl0 = r1;
                u64 nl1 = t12;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x28;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    u64 v4 = self->mUnk08;
    u64 t13 = (u64)(t3 + (t3 << 2));
    u64 t14 = (u64)(v4 + (t13 << 3));
    Fn_memcpy(t14, a2, 0x28);
    u32 v5 = self->mUnk00;
    u32 t15 = (u32)(v5 + 0x1u);
    self->mUnk00 = t15;
    u64 v6 = self->mUnk08;
    u64 t16 = (u64)(v6 + (t13 << 3));
    return t16;
}
