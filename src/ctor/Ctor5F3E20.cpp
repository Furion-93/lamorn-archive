// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj5F3E20 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

u64 Fn_71005F3E20(Obj5F3E20* self, u8* a1) __asm__("Fn_71005F3E20");

// 0x71005F3E20
u64 Fn_71005F3E20(Obj5F3E20* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk08 = 0x0;
    self->mUnk04 = (u32)v1;
    u32 v2 = At<u32>(a1, 0x0);
    u32 v3 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v2 | v3);
    u64 m26;
    if (t0 != 0) {
        u64 m6;
        u32 m7;
        u64 m4;
        if ((u32)v1 == 0) {
            m6 = 0x0;
            m7 = v0;
            m4 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)(v1 + (v1 << 1));
            u64 t2 = (u64)(t1 << 4);
            u64 r0 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v4 = self->mUnk00;
            m6 = r0;
            m7 = v4;
            m4 = r0;
        }
        self->mUnk08 = m6;
        u64 m19;
        if (m7 == 0) {
            m19 = m4;
        } else {
            u64 v5 = At<u64>(a1, 0x8);
            u64 t3 = (u64)(s32)m7;
            u64 m12;
            u64 l0 = m4;
            u64 l1 = m6;
            u64 l2 = v5;
            u64 l3 = t3;
            for (;;) {
                u64 r1 = Fn_memcpy(l1, l2, 0x30);
                u64 t4 = (u64)(l3 - 0x1ull);
                if (l3 != 0x1ull) {
                    u64 nl0 = r1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m12 = r1;
                    break;
                }
            }
            m19 = m12;
        }
        m26 = m19;
    } else {
        m26 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x10);
    self->mUnk10 = v6;
    u64 v7 = (u64)(s32)At<u32>(a1, 0x14);
    self->mUnk18 = 0x0;
    self->mUnk14 = (u32)v7;
    u32 v8 = At<u32>(a1, 0x10);
    u32 v9 = At<u32>(a1, 0x14);
    u32 t5 = (u32)(v8 | v9);
    u64 m54;
    if (t5 != 0) {
        u64 m34;
        u32 m35;
        u64 m32;
        if ((u32)v7 == 0) {
            m34 = 0x0;
            m35 = v6;
            m32 = m26;
        } else {
            u64 t6 = (u64)(v7 + (v7 << 1));
            u64 t7 = (u64)(t6 << 4);
            u64 r2 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v10 = self->mUnk10;
            m34 = r2;
            m35 = v10;
            m32 = r2;
        }
        self->mUnk18 = m34;
        u64 m47;
        if (m35 == 0) {
            m47 = m32;
        } else {
            u64 v11 = At<u64>(a1, 0x18);
            u64 t8 = (u64)(s32)m35;
            u64 m40;
            u64 l4 = m32;
            u64 l5 = m34;
            u64 l6 = v11;
            u64 l7 = t8;
            for (;;) {
                u64 r3 = Fn_memcpy(l5, l6, 0x30);
                u64 t9 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r3;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x30;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x30;
                    u64 nl7 = t9;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m40 = r3;
                    break;
                }
            }
            m47 = m40;
        }
        m54 = m47;
    } else {
        m54 = m26;
    }
    u32 v12 = At<u32>(a1, 0x20);
    self->mUnk20 = v12;
    u64 v13 = (u64)(s32)At<u32>(a1, 0x24);
    self->mUnk28 = 0x0;
    self->mUnk24 = (u32)v13;
    u32 v14 = At<u32>(a1, 0x20);
    u32 v15 = At<u32>(a1, 0x24);
    u32 t10 = (u32)(v14 | v15);
    u64 m84;
    if (t10 != 0) {
        u64 m62;
        u32 m63;
        u64 m60;
        if ((u32)v13 == 0) {
            m62 = 0x0;
            m63 = v12;
            m60 = m54;
        } else {
            u64 t11 = (u64)(v13 + (v13 << 1));
            u64 t12 = (u64)(t11 << 4);
            u64 r4 = Fn_AllocTagged(t12, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v16 = self->mUnk20;
            m62 = r4;
            m63 = v16;
            m60 = r4;
        }
        self->mUnk28 = m62;
        u64 m75;
        if (m63 == 0) {
            m75 = m60;
        } else {
            u64 v17 = At<u64>(a1, 0x28);
            u64 t13 = (u64)(s32)m63;
            u64 m68;
            u64 l8 = m60;
            u64 l9 = v17;
            u64 l10 = t13;
            u64 l11 = m62;
            for (;;) {
                u64 r5 = Fn_memcpy(l11, l9, 0x30);
                u64 t14 = (u64)(l10 - 0x1ull);
                if (l10 != 0x1ull) {
                    u64 nl8 = r5;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x30;
                    u64 nl10 = t14;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x30;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m68 = r5;
                    break;
                }
            }
            m75 = m68;
        }
        m84 = m75;
    } else {
        m84 = m54;
    }
    return m84;
}
