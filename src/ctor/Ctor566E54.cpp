// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj566E54 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100566E54(Obj566E54* self, u64 a1) __asm__("Fn_7100566E54");

// 0x7100566E54
void Fn_7100566E54(Obj566E54* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)a1 << 2;
        u64 m6;
        if (t0 == 0) {
            m6 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 == 0) {
            m9 = v1;
        } else {
            u64 l0 = v1;
            u64 l1 = v2 << 2;
            u64 l2 = m6;
            for (;;) {
                u64 t2 = l1 - 4;
                At<u32>(l2, 0) = At<u32>(l0, 0);
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t2;
                l2 = (u64)l2 + 0x4;
            }
            m9 = self->mUnk08;
        }
        if (m9 != 0) {
            u8* t6 = (u8*)((u64)((u8*)G_710182C358) + (((m9 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v7 = At<u64>(t6, 0);
            u64 t7 = (v7 == 0) ? G_710182C368 : v7;
            if (t7 != 0) {
                ((u64 (*)(u64, u64))VtableEntry(t7, 0x30))(t7, m9);
            }
        }
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
    }
    u64 v11 = (u64)(s32)self->mUnk14;
    if (!(v11 >= (u64)a1)) {
        u64 t8 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t9 = t8 << 4;
        u64 m35;
        if (t9 == 0) {
            m35 = 0;
        } else {
            u64 r2 = AllocArrayTagged(t9, kAllocTag, 0);
            m35 = r2;
        }
        u64 v12 = self->mUnk18;
        u64 v13 = (u64)(s32)self->mUnk10;
        u64 m53;
        if ((u32)v13 != 0) {
            u8* t10 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x50u));
            u64 l4 = v12;
            u64 l5 = m35;
            for (;;) {
                u64 v14 = At<u64>(l4, 0);
                At<u64>(l4, 0) = 0;
                At<u64>(l5, 0) = v14;
                u32 v15 = At<u32>(l4, 0x8);
                At<u32>(l4, 0x8) = 0xFFFFFFFF;
                At<u32>(l5, 0x8) = v15;
                u32 v16 = At<u32>(l4, 0xC);
                At<u32>(l4, 0xC) = 0xFFFFFFFF;
                At<u32>(l5, 0xC) = v16;
                Pair2 p3 = RawMemcpy((u8*)l5 + 0x10, (u8*)l4 + 0x10, 0x3C);
                u64 y3 = p3.y;
                if ((u8*)((u8*)l4 + 0x50) != t10) {
                    l4 = (u64)l4 + 0x50;
                    l5 = (u64)l5 + 0x50;
                    continue;
                }
                break;
            }
            u64 v17 = self->mUnk18;
            u64 v18 = (u64)(s32)self->mUnk10;
            u64 m49;
            if ((u32)v18 == 0) {
                m49 = v17;
            } else {
                u8 (*l8)[0x50] = (u8 (*)[0x50])(v17);
                u8 (*e8)[0x50] = (u8 (*)[0x50])((u8*)l8 + ((v18 + (v18 << 2)) << 4));
                for (; l8 != e8; ++l8) {
                    u64 v19 = At<u64>(l8, 0);
                    if (v19 != 0) {
                        At<u64>(l8, 0) = 0;
                        Pair2 p4 = ((Pair2 (*)(u64))VtableEntry(v19, 0x8))(v19);
                        u64 y4 = p4.y;
                    }
                }
                m49 = self->mUnk18;
            }
            m53 = m49;
        } else {
            m53 = v12;
        }
        if (m53 != 0) {
            u8* t17 = (u8*)((u64)((u8*)G_710182C358) + (((m53 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v25 = At<u64>(t17, 0);
            u64 t18 = (v25 == 0) ? G_710182C368 : v25;
            if (t18 != 0) {
                ((u64 (*)(u64, u64))VtableEntry(t18, 0x30))(t18, m53);
            }
        }
        self->mUnk18 = m35;
        self->mUnk14 = (u32)a1;
    }
}
