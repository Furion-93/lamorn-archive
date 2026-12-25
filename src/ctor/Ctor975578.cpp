// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710097588C(u64, u64) __asm__("Fn_710097588C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Curve9757F0_C1ERKS_(u64, u64) __asm__("_ZN11Curve9757F0C1ERKS_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj975578 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init975578(Obj975578* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x7100975578
void Init975578(Obj975578* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m205;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = (u64)(l0 + (l0 << 1));
        u64 t6 = (u64)(t5 << 3);
        u64 m19;
        u64 m9;
        u64 m13;
        if (t6 == 0) {
            m19 = v2;
            m9 = t6;
            m13 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t6, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v3 = self->mUnk08;
            m19 = v3;
            m9 = r0;
            m13 = r0;
        }
        u64 t7 = (u64)((u64)a1 - m19);
        u64 t8 = (u64)(((__int128)(s64)t7 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t9 = (u64)((s64)t8 >> 2);
        u64 t10 = (u64)(t9 + (t8 >> 63));
        u64 m40;
        u64 m36;
        if ((s64)t7 < (s64)0x1ull) {
            m40 = 0x0;
            m36 = m9;
        } else {
            u64 t11 = (u64)(((s64)t10 > (s64)0x1ull) ? t10 : 0x0ull + 1);
            u64 m25;
            u64 l1 = m9;
            u64 l2 = 0x0;
            u64 l3 = t11;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t12 = (u64)(m13 + l2);
                u64 t13 = (u64)(v4 + l2);
                u64 r1 = Fn_710097588C(t12, t13);
                u64 t14 = (u64)(l3 - 0x1ull);
                if (l3 != 0x1ull) {
                    u64 nl1 = r1;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                    u64 nl3 = t14;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m25 = r1;
                    break;
                }
            }
            m40 = t11;
            m36 = m25;
        }
        u64 m70;
        u64 m65;
        if ((u64)a2 == 0) {
            m70 = m40;
            m65 = m36;
        } else {
            u64 t15 = (u64)(m40 + (u64)a2);
            u64 t16 = (u64)(m13 + m40 * 0x18ull);
            u64 m54;
            u64 l4 = m36;
            u64 l5 = a3;
            u64 l6 = t16;
            u64 l7 = a2;
            for (;;) {
                u64 r2 = Fn_Curve9757F0_C1ERKS_(l6, l5);
                u64 t17 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r2;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x18;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                    u64 nl7 = t17;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m54 = r2;
                    break;
                }
            }
            m70 = t15;
            m65 = m54;
        }
        u32 v5 = self->mUnk00;
        u32 m107;
        u64 m108;
        u64 m95;
        if (t10 >= (u64)(s32)v5) {
            u64 t18 = (u64)(s32)v5;
            m107 = v5;
            m108 = t18;
            m95 = m65;
        } else {
            u64 t19 = (u64)(t10 + (t10 << 1));
            u64 t20 = (u64)(t19 << 3);
            u64 t21 = (u64)(m13 + m70 * 0x18ull);
            u32 m86;
            u64 m84;
            u64 l8 = m65;
            u64 l9 = t21;
            u64 l10 = t10;
            u64 l11 = t20;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 t22 = (u64)(v6 + l11);
                u64 r3 = Fn_710097588C(l9, t22);
                u32 v7 = self->mUnk00;
                if ((u64)(u64)((u8*)l10 + 0x1) < (u64)(s32)v7) {
                    u64 nl8 = r3;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x18;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x18;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m86 = v7;
                    m84 = r3;
                    break;
                }
            }
            u64 t23 = (u64)(s32)m86;
            m107 = m86;
            m108 = t23;
            m95 = m84;
        }
        if (m107 != 0) {
            u64 t24 = (u64)(m108 + (m108 << 1));
            u64 t25 = (u64)(t24 << 3);
            u64 l12 = m95;
            u64 l13 = t25;
            u64 l14 = (u64)(u64)(u8*)v2 + 0x8;
            for (;;) {
                u64 v8 = At<u64>((void*)l14, 0x0);
                u64 r4 = Fn_Free(v8);
                u64 t26 = (u64)(l13 - 0x18ull);
                if (l13 == 0x18ull) {
                    break;
                } else {
                    u64 nl12 = r4;
                    u64 nl13 = t26;
                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x18;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                }
            }
        }
        u64 v9 = self->mUnk08;
        u64 r5 = Fn_Free(v9);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m205 = r5;
    } else {
        u64 t27 = (u64)((u64)a1 - v2);
        u64 t28 = (u64)((s64)t27 >> 3);
        u64 t29 = (u64)(t28 * 0xAAAAAAAAAAAAAAABull);
        u64 t30 = (u64)(~t29);
        u64 m152;
        if ((s64)(u64)(t30 + v0) >= 0) {
            u64 t31 = (u64)(v0 + (v0 << 1));
            u64 t32 = (u64)(t29 - v0);
            u64 t33 = (u64)(t31 << 3);
            u64 t34 = (u64)(v2 + (u64)a2 * 0x18ull);
            u64 t35 = (u64)(t34 - 0x18ull);
            u64 m141;
            f32 l15 = f0;
            u64 l16 = (u64)(u64)self;
            u64 l17 = t32;
            u64 l18 = t33;
            for (;;) {
                u64 v10 = self->mUnk08;
                u64 t36 = (u64)(t35 + l18);
                u64 t37 = (u64)((u64)(u64)((u8*)l18 - 0x18) + v10);
                Fn_710097588C(t36, t37);
                u64 t38 = (u64)((u8*)v2 - 0x10) + l18;
                u64 v11 = At<u64>((void*)t38, 0x0);
                f32 r7 = ((f32 (*)(u64))Fn_Free)(v11);
                u64 t39 = (u64)(l17 + 0x1ull);
                if (((u64)(l17 + 0x1ull) < l17)) {
                    m141 = 0x0;
                    break;
                } else {
                    f32 nl15 = r7;
                    u64 nl16 = 0x0;
                    u64 nl17 = t39;
                    u64 nl18 = (u64)(u64)(u8*)l18 - 0x18;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                }
            }
            m152 = m141;
        } else {
            m152 = (u64)(u64)self;
        }
        u64 m183;
        if ((u64)a2 == 0) {
            m183 = m152;
        } else {
            u64 t40 = (u64)(v2 + t29 * 0x18ull);
            u64 m172;
            u64 l19 = m152;
            u64 l20 = a3;
            u64 l21 = t40;
            u64 l22 = a2;
            for (;;) {
                u64 r8 = Fn_Curve9757F0_C1ERKS_(l21, l20);
                u64 t41 = (u64)(l22 - 0x1ull);
                if (l22 != 0x1ull) {
                    u64 nl19 = r8;
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x18;
                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x18;
                    u64 nl22 = t41;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    m172 = r8;
                    break;
                }
            }
            m183 = m172;
        }
        m205 = m183;
    }
    u32 v12 = self->mUnk00;
    u32 t42 = (u32)(v12 + (u32)a2);
    self->mUnk00 = t42;
}
