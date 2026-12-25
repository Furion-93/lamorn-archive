// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_AssetRef_C1ERKS_(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj40C690 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710040C690(Obj40C690* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_710040C690");

// 0x710040C690
void Fn_710040C690(Obj40C690* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m128;
    if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 + (l0 << 3));
        u64 t5 = (u64)(t4 << 3);
        u64 m19;
        u64 m9;
        u64 m13;
        if (t5 == 0) {
            m19 = v2;
            m9 = t5;
            m13 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m19 = v3;
            m9 = r0;
            m13 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m19);
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);
        u64 t8 = (u64)((s64)t7 >> 2);
        u64 t9 = (u64)(t8 + (t7 >> 63));
        u64 m45;
        if ((s64)t6 >= (s64)0x1ull) {
            u64 t10 = (u64)(((s64)t9 > (s64)0x1ull) ? t9 : 0x0ull + 1);
            u64 l1 = m9;
            u64 l2 = t10;
            u64 l3 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t11 = (u64)(m13 + l3);
                At<u64>(frame, 0x8) = t11;
                u64 t12 = (u64)(v4 + l3);
                Fn_memcpy(t11, t12, 0x30);
                u64 v5 = At<u64>(frame, 0x8);
                u64 t13 = (u64)(t12 + 0x30ull);
                u64 r2 = Fn_AssetRef_C1ERKS_((u64)(u64)(u8*)v5 + 0x30, t13);
                u64 v6 = At<u64>((void*)t12, 0x40);
                u64 t14 = (u64)(l2 - 0x1ull);
                u64 v7 = At<u64>(frame, 0x8);
                At<u64>((void*)v7, 0x40) = v6;
                if (l2 == 0x1ull) {
                    break;
                } else {
                    u64 nl1 = r2;
                    u64 nl2 = t14;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x48;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m45 = t10;
        } else {
            m45 = 0x0;
        }
        u64 t15 = (u64)(m13 + m45 * 0x48ull);
        Fn_memcpy(t15, (u64)(u64)a2, 0x30);
        u64 t16 = (u64)(t15 + 0x30ull);
        u64 r4 = Fn_AssetRef_C1ERKS_(t16, (u64)(u64)(u8*)a2 + 0x30);
        u64 v8 = At<u64>(a2, 0x40);
        At<u64>((void*)t15, 0x40) = v8;
        u32 v9 = self->mUnk00;
        u32 m74;
        u64 m73;
        u64 m67;
        if (t9 < (u64)(s32)v9) {
            u64 t17 = (u64)(0x40ull + t9 * 0x48ull);
            u64 t18 = (u64)(m13 + m45 * 0x48ull);
            u64 t19 = (u64)(t18 + 0x88ull);
            u32 m62;
            u64 m61;
            u64 m58;
            u64 l4 = t17;
            u64 l5 = t19;
            u64 l6 = t9;
            for (;;) {
                u64 v10 = self->mUnk08;
                u64 t20 = (u64)(v10 + l4);
                u64 t21 = (u64)(t20 - 0x40ull);
                Fn_memcpy((u64)(u64)(u8*)l5 - 0x40, t21, 0x30);
                u64 t22 = (u64)(t20 - 0x10ull);
                u64 r6 = Fn_AssetRef_C1ERKS_((u64)(u64)(u8*)l5 - 0x10, t22);
                u64 v11 = At<u64>((void*)t20, 0x0);
                At<u64>((void*)l5, 0x0) = v11;
                u32 v12 = self->mUnk00;
                u64 t23 = (u64)(s32)v12;
                if ((u64)(u64)((u8*)l6 + 0x1) >= (u64)(s32)v12) {
                    m62 = v12;
                    m61 = t23;
                    m58 = r6;
                    break;
                } else {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x48;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x48;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
            m74 = m62;
            m73 = m61;
            m67 = m58;
        } else {
            u64 t24 = (u64)(s32)v9;
            m74 = v9;
            m73 = t24;
            m67 = r4;
        }
        if (m74 != 0) {
            u64 t25 = (u64)(m73 + (m73 << 3));
            u64 t26 = (u64)(t25 << 3);
            u64 l7 = m67;
            u64 l8 = (u64)(u64)(u8*)v2 + 0x30;
            u64 l9 = t26;
            for (;;) {
                u64 r7 = Fn_7100019F00(l8);
                u64 t27 = (u64)(l9 - 0x48ull);
                if (l9 == 0x48ull) {
                    break;
                } else {
                    u64 nl7 = r7;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x48;
                    u64 nl9 = t27;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            }
        }
        u64 v13 = self->mUnk08;
        u64 r8 = Fn_Free(v13);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m128 = r8;
    } else {
        u64 t28 = (u64)((u64)a1 - v2);
        u64 t29 = (u64)((s64)t28 >> 3);
        u64 t30 = (u64)(t29 * 0x8E38E38E38E38E39ull);
        u64 t31 = (u64)(~t30);
        if ((s64)(u64)(t31 + v0) >= 0) {
            u64 t32 = (u64)&((u64*)(v0))[v0];
            u64 t33 = (u64)(t30 - v0);
            u64 t34 = (u64)(t32 << 3);
            f32 l10 = f0;
            u64 l11 = (u64)(u64)self;
            u64 l12 = t33;
            u64 l13 = t34;
            for (;;) {
                u64 v14 = self->mUnk08;
                u64 t35 = (u64)(v2 + l13);
                u64 t36 = (u64)(v14 + l13);
                u64 t37 = (u64)(t36 - 0x48ull);
                Fn_memcpy(t35, t37, 0x30);
                u64 t38 = (u64)(t35 + 0x30ull);
                u64 t39 = (u64)(t36 - 0x18ull);
                Fn_AssetRef_C1ERKS_(t38, t39);
                u64 v15 = At<u64>((void*)t36, -0x8);
                u64 t40 = (u64)(t35 - 0x18ull);
                At<u64>((void*)t35, 0x40) = v15;
                f32 r11 = ((f32 (*)(u64))Fn_7100019F00)(t40);
                u64 t41 = (u64)(l12 + 0x1ull);
                if (((u64)(l12 + 0x1ull) < l12)) {
                    break;
                } else {
                    f32 nl10 = r11;
                    u64 nl11 = 0x0;
                    u64 nl12 = t41;
                    u64 nl13 = (u64)(u64)(u8*)l13 - 0x48;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                }
            }
        }
        u64 t42 = (u64)(v2 + t30 * 0x48ull);
        Fn_memcpy(t42, (u64)(u64)a2, 0x30);
        u64 t43 = (u64)(t42 + 0x30ull);
        u64 r13 = Fn_AssetRef_C1ERKS_(t43, (u64)(u64)(u8*)a2 + 0x30);
        u64 v16 = At<u64>(a2, 0x40);
        At<u64>((void*)t42, 0x40) = v16;
        m128 = r13;
    }
    u32 v17 = self->mUnk00;
    u32 t44 = (u32)(v17 + 0x1u);
    self->mUnk00 = t44;
}
