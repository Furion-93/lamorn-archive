// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 ConstructAssetRef(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj40C690 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_40C690 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

void Fn_710040C690(Obj40C690* self, u64 a1, Arg2_40C690* a2, f32 f0) __asm__("Fn_710040C690");

// 0x710040C690
void Fn_710040C690(Obj40C690* self, u64 a1, Arg2_40C690* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    if ((u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            }
            break;
        }
        u64 t4 = (u64)(l0 + (l0 << 3));
        u64 t5 = t4 << 3;
        u64 m19;
        u64 m9;
        u64 m13;
        if (t5 == 0) {
            m19 = v2;
            m9 = t5;
            m13 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m19 = self->mUnk08;
            m9 = r0;
            m13 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m19);
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);
        u64 t8 = (u64)((s64)t7 >> 2);
        u64 t9 = (u64)(t8 + (t7 >> 63));
        u64 m45;
        if ((s64)t6 >= (s64)1) {
            u64 t10 = (u64)(((s64)t9 > (s64)1) ? t9 : 0 + 1);
            u64 l1 = m9;
            u64 l2 = t10;
            u64 l3 = 0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t11 = m13 + l3;
                At<u64>(frame, 0x8) = t11;
                u64 t12 = v4 + l3;
                RawMemcpy(t11, t12, 0x30);
                u8* v5 = At<u8*>(frame, 0x8);
                u64 t13 = t12 + 0x30ull;
                u64 r2 = ConstructAssetRef((u64)v5 + 0x30, t13);
                u64 v6 = At<u64>((void*)t12, 0x40);
                u64 t14 = l2 - 1;
                At<u64>(At<u8*>(frame, 0x8), 0x40) = v6;
                if (l2 == 1) {
                    break;
                }
                l1 = r2;
                l2 = t14;
                l3 = (u64)(u8*)l3 + 0x48;
            }
            m45 = t10;
        } else {
            m45 = 0;
        }
        u64 t15 = m13 + m45 * 0x48ull;
        RawMemcpy(t15, (u64)a2, 0x30);
        u64 r4 = ConstructAssetRef(t15 + 0x30ull, (u64)(u8*)a2 + 0x30);
        At<u64>((void*)t15, 0x40) = a2->mUnk40;
        u32 v9 = self->mUnk00;
        u32 m74;
        u64 m73;
        u64 m67;
        if (t9 < (u64)(s32)v9) {
            u64 t17 = 0x40ull + t9 * 0x48ull;
            u64 t18 = m13 + m45 * 0x48ull;
            u32 m62;
            u64 m61;
            u64 m58;
            u64 l4 = t17;
            u64 l5 = t18 + 0x88ull;
            u64 l6 = t9;
            for (;;) {
                u64 v10 = self->mUnk08;
                u64 t20 = v10 + l4;
                u64 t21 = t20 - 0x40ull;
                RawMemcpy((u64)(u8*)l5 - 0x40, t21, 0x30);
                u64 t22 = t20 - 0x10ull;
                u64 r6 = ConstructAssetRef((u64)(u8*)l5 - 0x10, t22);
                At<u64>((void*)l5, 0) = At<u64>((void*)t20, 0);
                u32 v12 = self->mUnk00;
                u64 t23 = (u64)(s32)v12;
                if ((u64)((u8*)l6 + 0x1) >= (u64)(s32)v12) {
                    m62 = v12;
                    m61 = t23;
                    m58 = r6;
                    break;
                }
                l4 = (u64)(u8*)l4 + 0x48;
                l5 = (u64)(u8*)l5 + 0x48;
                l6 = (u64)(u8*)l6 + 0x1;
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
            u64 t26 = t25 << 3;
            u64 l7 = m67;
            u64 l8 = (u64)(u8*)v2 + 0x30;
            u64 l9 = t26;
            for (;;) {
                u64 r7 = Fn_7100019F00(l8);
                u64 t27 = l9 - 0x48ull;
                if (l9 == 0x48ull) {
                    break;
                }
                l7 = r7;
                l8 = (u64)(u8*)l8 + 0x48;
                l9 = t27;
            }
        }
        u64 v13 = self->mUnk08;
        u64 r8 = Free(v13);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
    } else {
        u64 t28 = (u64)((u64)a1 - v2);
        u64 t29 = (u64)((s64)t28 >> 3);
        u64 t30 = t29 * 0x8E38E38E38E38E39ull;
        if ((s64)(u64)((~t30) + v0) >= 0) {
            u64 t32 = (u64)&((u64*)(v0))[v0];
            u64 t33 = t30 - v0;
            u64 t34 = t32 << 3;
            f32 l10 = f0;
            u64 l11 = (u64)self;
            u64 l12 = t33;
            u64 l13 = t34;
            for (;;) {
                u64 v14 = self->mUnk08;
                u64 t35 = v2 + l13;
                u64 t36 = v14 + l13;
                u64 t37 = t36 - 0x48ull;
                RawMemcpy(t35, t37, 0x30);
                u64 t38 = t35 + 0x30ull;
                ConstructAssetRef(t38, t36 - 0x18ull);
                At<u64>((void*)t35, 0x40) = At<u64>((void*)t36, -8);
                f32 r11 = ((f32 (*)(u64))Fn_7100019F00)(t35 - 0x18ull);
                u64 t41 = l12 + 1;
                if ((u64)(l12 + 1) < l12) {
                    break;
                }
                l10 = r11;
                l11 = 0;
                l12 = t41;
                l13 = (u64)(u8*)l13 - 0x48;
            }
        }
        u64 t42 = v2 + t30 * 0x48ull;
        RawMemcpy(t42, (u64)a2, 0x30);
        u64 r13 = ConstructAssetRef(t42 + 0x30ull, (u64)(u8*)a2 + 0x30);
        At<u64>((void*)t42, 0x40) = a2->mUnk40;
    }
    u32 v17 = self->mUnk00;
    u32 t44 = (u32)(v17 + 1);
    self->mUnk00 = t44;
}
