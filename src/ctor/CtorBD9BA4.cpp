// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBD9BA4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitBD9BA4(ObjBD9BA4* self, u64 a1, u64 a2, u64 a3);

// 0x7100BD9BA4
void InitBD9BA4(ObjBD9BA4* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m84;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : t1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = (u64)(l0 + (l0 << 2));
        u64 t6 = t5 << 2;
        u64 m20;
        u64 m14;
        if (t6 == 0) {
            m20 = v2;
            m14 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t6, kAllocTag, 0);
            m20 = self->mUnk08;
            m14 = r0;
        }
        u64 t7 = (u64)((u64)a1 - m20);
        u64 t8 = (u64)(((__int128)(s64)t7 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t9 = (u64)((s64)t8 >> 3);
        u64 t10 = (u64)(t9 + (t8 >> 63));
        u64 m33;
        if ((s64)t7 < (s64)1) {
            m33 = 0;
        } else {
            u64 t11 = (u64)(((s64)t10 > (s64)1) ? t10 : 0 + 1);
            u64 l1 = 0;
            u64 l2 = t11;
            for (;;) {
                u64 v4 = self->mUnk08;
                u8* t12 = (u8*)(m14 + l1);
                u64 t13 = l2 - 1;
                u8* t14 = (u8*)(v4 + l1);
                u64 v5 = At<u64>(t14, 0);
                u64 v6 = At<u64>(t14, 0x8);
                At<u32>(t12, 0x10) = At<u32>(t14, 0x10);
                At<u64>(t12, 0) = v5;
                At<u64>(t12, 0x8) = v6;
                if (l2 == 1) {
                    break;
                }
                u64 nl1 = (u64)(u8*)l1 + 0x14;
                l1 = nl1;
                l2 = t13;
            }
            m33 = t11;
        }
        u64 m44;
        if ((u64)a2 == 0) {
            m44 = m33;
        } else {
            u64 t15 = (u64)(m33 + (u64)a2);
            u64 l3 = a2;
            u64 l4 = a3;
            u64 l5 = m14 + m33 * 0x14ull;
            for (;;) {
                u64 v8 = At<u64>((void*)l4, 0);
                u64 v9 = At<u64>((void*)l4, 0x8);
                u64 t17 = l3 - 1;
                At<u32>((void*)l5, 0x10) = At<u32>((void*)l4, 0x10);
                At<u64>((void*)l5, 0) = v8;
                At<u64>((void*)l5, 0x8) = v9;
                if (l3 == 1) {
                    break;
                }
                u64 nl4 = (u64)(u8*)l4 + 0x14;
                u64 nl5 = (u64)(u8*)l5 + 0x14;
                l3 = t17;
                l4 = nl4;
                l5 = nl5;
            }
            m44 = t15;
        }
        u64 v11 = (u64)(s32)self->mUnk00;
        if (!(t10 >= v11)) {
            u64 t18 = (u64)(t10 + (t10 << 2));
            u64 l6 = t18 << 2;
            u64 l7 = t10;
            u64 l8 = m14 + m44 * 0x14ull;
            for (;;) {
                u64 v12 = self->mUnk08;
                u8* t21 = (u8*)(v12 + l6);
                u64 v13 = At<u64>(t21, 0);
                u64 v14 = At<u64>(t21, 0x8);
                At<u32>((void*)l8, 0x10) = At<u32>(t21, 0x10);
                At<u64>((void*)l8, 0) = v13;
                At<u64>((void*)l8, 0x8) = v14;
                u64 v16 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l7 + 0x1) < v16) {
                    u64 nl6 = (u64)(u8*)l6 + 0x14;
                    u64 nl7 = (u64)(u8*)l7 + 0x1;
                    u64 nl8 = (u64)(u8*)l8 + 0x14;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m84 = r1;
    } else {
        u64 t22 = (u64)((u64)a1 - v2);
        u64 t23 = (u64)((s64)t22 >> 2);
        u64 t24 = t23 * 0xCCCCCCCCCCCCCCCDull;
        if ((s64)(u64)((~t24) + v0) >= 0) {
            u64 t27 = (u64)(v0 + (v0 << 2));
            u64 t28 = (u64)(v2 + (u64)a2 * 0x14ull);
            u64 t29 = t27 << 2;
            u64 t30 = t28 - 0x14ull;
            u64 l9 = t24 - v0;
            u64 l10 = t29;
            for (;;) {
                u64 v18 = self->mUnk08;
                u8* t31 = (u8*)(t30 + l10);
                u64 t32 = l9 + 1;
                u8* t33 = (u8*)(v18 + l10);
                u64 v19 = At<u64>(t33, -0x14);
                u64 v20 = At<u64>(t33, -0xC);
                At<u32>(t31, 0x10) = At<u32>(t33, -4);
                At<u64>(t31, 0) = v19;
                At<u64>(t31, 0x8) = v20;
                if ((u64)(l9 + 1) < l9) {
                    break;
                } else {
                    u64 nl9 = t32;
                    u64 nl10 = (u64)(u8*)l10 - 0x14;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
            }
        }
        if ((u64)a2 != 0) {
            u64 l11 = a3;
            u64 l12 = v2 + t24 * 0x14ull;
            u64 l13 = a2;
            for (;;) {
                u64 v22 = At<u64>((void*)l11, 0);
                u64 v23 = At<u64>((void*)l11, 0x8);
                u64 t35 = l13 - 1;
                At<u32>((void*)l12, 0x10) = At<u32>((void*)l11, 0x10);
                At<u64>((void*)l12, 0) = v22;
                At<u64>((void*)l12, 0x8) = v23;
                if (l13 == 1) {
                    break;
                }
                u64 nl11 = (u64)(u8*)l11 + 0x14;
                u64 nl12 = (u64)(u8*)l12 + 0x14;
                u64 nl13 = t35;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
            }
        }
        m84 = (u64)self;
    }
    u32 v25 = self->mUnk00;
    u32 t36 = (u32)(v25 + (u32)a2);
    self->mUnk00 = t36;
}
