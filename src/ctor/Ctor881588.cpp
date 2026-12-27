// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

f32 Fn_7100881670(u64) __asm__("Fn_7100881670");
void ConstructSmallArrayPair90BB78(u64, u64) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");

struct Obj881588 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100881588(Obj881588* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100881588");

// 0x7100881588
[[gnu::cold]] u64 Fn_7100881588(Obj881588* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_7100881670(l2);
            l2 = l2 + 0x108;
            asm volatile("" : "+r"(l2) : : "memory");
            if ((u64)l2 != (u64)a2) {
                l0 = r0;
                l1 = 0;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)((u64)self + 0x8));
        u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0xF83E0F83E0F83E1ull) >> 64);
        u64 t3 = ((s64)t1 >> 4) + (t1 >> 63);
        u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x108u);
        u64 m21;
        if (t4 != (u64)a2) {
            u64 l3 = m4;  // count 1
            u64 l4 = a2;  // count 1
            u64 q5 = (u64)self + t3 * 0x108ull;  // count 1
            asm("" : "+r"(q5));  // count 1
            u64 l5 = q5 + 8;  // count 1
            u64 l6 = t3;  // count 1
            for (;;) {  // count 1
                ConstructSmallArrayPair90BB78(l5, l4);  // count 1
                u64 r2 = ((u64 (*)(u64))Fn_7100881670)(l4);  // count 1
                u64 v1 = (u64)(s32)self->mUnk00;  // count 1
                u64 t7 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x108u);  // count 1
                l4 = l4 + 0x108;  // count 1
                l6 = l6 + 0x1;  // count 1
                asm volatile("" : "+r"(l4), "+r"(l6) : : "memory");  // count 1
                l5 = l5 + 0x108;  // count 1
                if ((u64)((u64)l4) == t7) {  // count 1
                    break;
                }
                l3 = r2;  // count 1
            }
            m21 = l6;  // count 1
        } else {
            m21 = t3;
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;
}
