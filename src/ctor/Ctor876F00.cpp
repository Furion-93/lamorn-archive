// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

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
        m43 = (u64)self;
    } else {
        u64 m37;
        if (v0 >= (u64)a1) {
            m37 = (u64)self;
        } else {
            u64 v1 = (u64)(s32)self->mUnk04;
            u64 m17;
            u64 m16;
            u64 m14;
            if (v1 < (u64)a1) {
                u64 r0 = AllocArrayTagged((u64)a1 * 0x58ull, kAllocTag, 0);
                u64 v2 = (u64)(s32)self->mUnk00;
                u64 v3 = self->mUnk08;
                u64 m9;
                if ((u32)v2 != 0) {
                    u64 t1 = (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x58u;  // cold
                    u8 (*l0)[0x58] = (u8 (*)[0x58])(v3);  // cold
                    u64 l1 = r0;  // cold
                    u8 (*e0)[0x58] = (u8 (*)[0x58])((u8*)l0 + (t1));  // cold
                    for (; l0 != e0; ++l0) {  // cold
                        RawMemcpy(l1, ((u64)l0), 0x58);  // cold
                        l1 = (u64)l1 + 0x58;  // cold
                    }
                    m9 = self->mUnk08;  // cold
                } else {
                    m9 = v3;
                }
                u64 r2 = Free(m9);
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
                m14 = (u64)self;
            }
            u64 t3 = (u64)a1 - m17;
            u64 m29;
            if ((s64)t3 < (s64)1) {
                m29 = m14;
            } else {
                u64 t4 = m16 + (u64)(s64)(s32)(u32)m17 * (u64)(s64)(s32)0x58u;
                u64 m22;
                u64 l3 = m14;
                u64 l4 = t4;
                u64 l5 = t3;
                for (;;) {
                    u64 r3 = RawMemcpy(l4, a2, 0x58);
                    u64 t5 = l5 - 1;
                    if (l5 != 1) {
                        l3 = r3;
                        l4 = (u64)l4 + 0x58;
                        l5 = t5;
                        continue;
                    }
                    m22 = r3;
                    break;
                }
                m29 = m22;
            }
            m37 = m29;
        }
        self->mUnk00 = (u32)a1;
        m43 = m37;
    }

}
