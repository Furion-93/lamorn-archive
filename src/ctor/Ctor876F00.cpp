// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj876F00 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init876F00(Obj876F00* self, u64 a1, u64 a2);

// 0x7100876F00
void Init876F00(Obj876F00* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m43;
    if (v0 == (u64)a1) {
        m43 = (u64)(u64)self;
    } else {
        u64 m37;
        if (v0 >= (u64)a1) {
            m37 = (u64)(u64)self;
        } else {
            u64 v1 = (u64)(s32)self->mUnk04;
            u64 m17;
            u64 m16;
            u64 m14;
            if (v1 < (u64)a1) {
                u64 t0 = (u64)((u64)a1 * 0x58ull);
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                u64 v2 = (u64)(s32)self->mUnk00;
                u64 v3 = self->mUnk08;
                u64 m9;
                if ((u32)v2 != 0) {
                    u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x58u);  // cold
                    u64 l0 = v3;  // cold
                    u64 l1 = r0;  // cold
                    u64 l2 = t1;  // cold
                    for (;;) {  // cold
                        Fn_memcpy(l1, l0, 0x58);  // cold
                        u64 t2 = (u64)(l2 - 0x58ull);  // cold
                        if (l2 != 0x58ull) {  // cold
                            u64 nl0 = (u64)((u64)l0 + 0x58);  // cold
                            u64 nl1 = (u64)((u64)l1 + 0x58);  // cold
                            u64 nl2 = t2;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v4 = self->mUnk08;  // cold
                    m9 = v4;  // cold
                } else {
                    m9 = v3;
                }
                u64 r2 = Fn_Free(m9);
                u64 v5 = (u64)(s32)self->mUnk00;
                self->mUnk08 = r0;
                self->mUnk04 = (u32)a1;
                m17 = v5;
                m16 = r0;
                m14 = r2;
            } else {
                u64 v6 = self->mUnk08;
                m17 = v0;
                m16 = v6;
                m14 = (u64)(u64)self;
            }
            u64 t3 = (u64)((u64)a1 - m17);
            u64 m29;
            if ((s64)t3 < (s64)0x1ull) {
                m29 = m14;
            } else {
                u64 t4 = (u64)(m16 + (u64)(s64)(s32)(u32)m17 * (u64)(s64)(s32)0x58u);
                u64 m22;
                u64 l3 = m14;
                u64 l4 = t4;
                u64 l5 = t3;
                for (;;) {
                    u64 r3 = Fn_memcpy(l4, a2, 0x58);
                    u64 t5 = (u64)(l5 - 0x1ull);
                    if (l5 != 0x1ull) {
                        u64 nl3 = r3;
                        u64 nl4 = (u64)((u64)l4 + 0x58);
                        u64 nl5 = t5;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m22 = r3;
                        break;
                    }
                }
                m29 = m22;
            }
            m37 = m29;
        }
        self->mUnk00 = (u32)a1;
        m43 = m37;
    }

}
