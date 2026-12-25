// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

f32 Fn_7100881670(u64) __asm__("Fn_7100881670");
void Fn_SmallArrayPair90BB78_C1ERS_(u64, u64) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");

struct Obj881588 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100881588(Obj881588* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100881588");

// 0x7100881588
u64 Fn_7100881588(Obj881588* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_7100881670(l2);
            if ((u64)((u64)l2 + 0x108) != (u64)a2) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)((u64)l2 + 0x108);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)((u64)self + 0x8));
        u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0xF83E0F83E0F83E1ull) >> 64);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(t2 + (t1 >> 63));
        u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x108u);
        u64 m21;
        if (t4 != (u64)a2) {
            u64 t5 = (u64)((u64)(u64)self + t3 * 0x108ull);  // cold
            u64 t6 = (u64)(t5 + 0x8ull);  // cold
            u64 l3 = m4;  // cold
            u64 l4 = a2;  // cold
            u64 l5 = t6;  // cold
            u64 l6 = t3;  // cold
            for (;;) {  // cold
                Fn_SmallArrayPair90BB78_C1ERS_(l5, l4);  // cold
                u64 r2 = ((u64 (*)(u64))Fn_7100881670)(l4);  // cold
                u64 v1 = (u64)(s32)self->mUnk00;  // cold
                u64 t7 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x108u);  // cold
                if ((u64)((u64)l4 + 0x108) == t7) {  // cold
                    break;
                } else {
                    u64 nl3 = r2;  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x108);  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x108);  // cold
                    u64 nl6 = (u64)((u64)l6 + 0x1);  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                }
            }
            m21 = (u64)((u64)l6 + 0x1);  // cold
        } else {
            m21 = t3;
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;
}
