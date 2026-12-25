// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

void Fn_7100AC27C0(u64, u64) __asm__("Fn_7100AC27C0");
f32 Fn_b5_Dtor6D5B40(u64) __asm__("_ZN2b510Dtor6D5B40D1Ev");

struct ObjAD8428 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100AD8428(ObjAD8428* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100AD8428");

// 0x7100AD8428
u64 Fn_7100AD8428(ObjAD8428* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_b5_Dtor6D5B40(l2);
            if ((u64)((u64)l2 + 0x118) != (u64)a2) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)((u64)l2 + 0x118);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0xEA0EA0EA0EA0EA1ull) >> 64);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(t2 + (t1 >> 63));
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t4 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x118u);
        u64 m22;
        if (t4 != (u64)a2) {
            u64 t5 = (u64)(v0 + t3 * 0x118ull);  // warm 1
            u64 l3 = m4;  // warm 1
            u64 l4 = a2;  // warm 1
            u64 l5 = t5;  // warm 1
            u64 l6 = t3;  // warm 1
            for (;;) {  // warm
                Fn_7100AC27C0(l5, l4);  // warm 10
                u64 r2 = ((u64 (*)(u64))Fn_b5_Dtor6D5B40)(l4);  // warm 10
                u64 v2 = self->mUnk08;  // warm 10
                u64 v3 = (u64)(s32)self->mUnk00;  // warm 10
                u64 t6 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x118u);  // warm 10
                if ((u64)((u64)l4 + 0x118) == t6) {  // warm 10
                    break;  // warm 10
                } else {
                    u64 nl3 = r2;  // warm 10
                    u64 nl4 = (u64)((u64)l4 + 0x118);  // warm 10
                    u64 nl5 = (u64)((u64)l5 + 0x118);  // warm 10
                    u64 nl6 = (u64)((u64)l6 + 0x1);  // warm 10
                    l3 = nl3;  // warm 10
                    l4 = nl4;  // warm 10
                    l5 = nl5;  // warm 10
                    l6 = nl6;  // warm 10
                    continue;  // warm 10
                }
            }
            m22 = (u64)((u64)l6 + 0x1);  // cold
        } else {
            m22 = t3;
        }
        self->mUnk00 = (u32)m22;
    }
    return a1;
}
