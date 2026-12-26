// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjFB427C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitFB427C(ObjFB427C* self, u64 a1, u64 a2, u64 a3);

// 0x7100FB427C
void InitFB427C(ObjFB427C* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m73;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t1 >> 4));
        if (!((s64)(u64)(t3 + v0) < 0)) {
            u64 t4 = (u64)&((Stride<16>*)(v2))[(u64)a2];
            u64 t7 = t4 - 0x10ull;
            u64 l0 = t2 - v0;
            u64 l1 = v0 << 4;
            for (;;) {
                u64 v3 = self->mUnk08;
                u8* t8 = (u8*)(t7 + l1);
                u64 t9 = l0 + 1;
                u8* t10 = (u8*)(v3 + l1);
                u64 v4 = At<u64>(t10, -0x10);
                u64 v5 = At<u64>(t10, -8);
                At<u64>(t8, 0) = v4;
                At<u64>(t8, 0x8) = v5;
                if (!((u64)(l0 + 1) < l0)) {
                    u64 nl1 = (u64)(u8*)l1 - 0x10;
                    l0 = t9;
                    l1 = nl1;
                    continue;
                }
                break;
            }
        }
        if ((u64)a2 != 0) {
            u64 t11 = (u64)&((Stride<16>*)(v2))[t2];
            u64 l2 = a3;
            u64 l3 = t11;
            u64 l4 = a2;
            for (;;) {
                u64 v6 = At<u64>((void*)l2, 0);
                u64 v7 = At<u64>((void*)l2, 0x8);
                u64 t12 = l4 - 1;
                At<u64>((void*)l3, 0) = v6;
                At<u64>((void*)l3, 0x8) = v7;
                if (l4 == 1) {
                    break;
                }
                u64 nl2 = (u64)(u8*)l2 + 0x10;
                u64 nl3 = (u64)(u8*)l3 + 0x10;
                l2 = nl2;
                l3 = nl3;
                l4 = t12;
            }
        }
        m73 = (u64)self;
    } else {
        u32 t13 = (u32)((u32)v1 << 1);
        u32 t14 = (u32)(((u32)v1 == 0) ? 4 : t13);
        u64 t15 = (u64)(s32)t14;
        u64 l5 = t15;
        for (;;) {
            u64 t16 = l5 << 1;
            if (l5 < t0) {
                l5 = t16;
                continue;
            }
            break;
        }
        u64 t17 = l5 << 4;
        u64 m38;
        u64 m32;
        if (t17 == 0) {
            m38 = v2;
            m32 = 0;
        } else {
            u64 r0 = AllocTagged(t17, 2, 1, 8, kAllocTag, G_710139F555);
            m38 = self->mUnk08;
            m32 = r0;
        }
        u64 t18 = (u64)((u64)a1 - m38);
        u64 t19 = (u64)((s64)t18 >> 4);
        u64 m48;
        if ((s64)t18 < (s64)1) {
            m48 = 0;
        } else {
            u64 t20 = (u64)(((s64)t19 > (s64)1) ? t19 : 0 + 1);
            u64 t21 = t20 << 4;
            u64 l6 = 0;
            for (;;) {
                u64 v9 = self->mUnk08;
                u8* t22 = (u8*)(m32 + l6);
                u8* t23 = (u8*)(v9 + l6);
                u64 v10 = At<u64>(t23, 0);
                u64 v11 = At<u64>(t23, 0x8);
                At<u64>(t22, 0) = v10;
                At<u64>(t22, 0x8) = v11;
                if (t21 != (u64)((u8*)l6 + 0x10)) {
                    l6 = (u64)(u8*)l6 + 0x10;
                    continue;
                }
                break;
            }
            m48 = t20;
        }
        u64 m57;
        if ((u64)a2 == 0) {
            m57 = m48;
        } else {
            u64 t24 = (u64)(m48 + (u64)a2);
            u64 t25 = (u64)&((Stride<16>*)(m32))[m48];
            u64 l7 = a2;
            u64 l8 = a3;
            u64 l9 = t25;
            for (;;) {
                u64 v12 = At<u64>((void*)l8, 0);
                u64 v13 = At<u64>((void*)l8, 0x8);
                u64 t26 = l7 - 1;
                At<u64>((void*)l9, 0) = v12;
                At<u64>((void*)l9, 0x8) = v13;
                if (l7 == 1) {
                    break;
                }
                u64 nl8 = (u64)(u8*)l8 + 0x10;
                u64 nl9 = (u64)(u8*)l9 + 0x10;
                l7 = t26;
                l8 = nl8;
                l9 = nl9;
            }
            m57 = t24;
        }
        u64 v14 = (u64)(s32)self->mUnk00;
        if (!(t19 >= v14)) {
            u64 t27 = (u64)&((Stride<16>*)(m32))[m57];
            u64 l10 = t19 << 4;
            u64 l11 = t19;
            u64 l12 = t27;
            for (;;) {
                u64 v15 = self->mUnk08;
                u8* t29 = (u8*)(v15 + l10);
                u64 v16 = At<u64>(t29, 0);
                u64 v17 = At<u64>(t29, 0x8);
                At<u64>((void*)l12, 0) = v16;
                At<u64>((void*)l12, 0x8) = v17;
                u64 v18 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l11 + 0x1) < v18) {
                    u64 nl10 = (u64)(u8*)l10 + 0x10;
                    u64 nl11 = (u64)(u8*)l11 + 0x1;
                    u64 nl12 = (u64)(u8*)l12 + 0x10;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m32;
        self->mUnk04 = (u32)l5;
        m73 = r1;
    }
    u32 v20 = self->mUnk00;
    u32 t30 = (u32)(v20 + (u32)a2);
    self->mUnk00 = t30;
}
