// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj30E7B0 {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x28];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
};

u64 Init30E7B0(Obj30E7B0* self, u8* a1);

// 0x710030E7B0
u64 Init30E7B0(Obj30E7B0* self, u8* a1) {
    u64 r0 = RawMemcpy((u64)self, (u64)a1, 0x81);
    self->mUnk88 = At<u64>(a1, 0x88);
    u64 v1 = At<u64>(a1, 0x90);
    self->mUnk90 = v1;
    ADD_REF_COUNT(v1);
    self->mUnk98 = At<u64>(a1, 0x98);
    u64 v3 = At<u64>(a1, 0xA0);
    self->mUnkA0 = v3;
    ADD_REF_COUNT(v3);
    u32 v4 = At<u32>(a1, 0xA8);
    self->mUnkA8 = v4;
    u64 v5 = (u64)(s32)At<u32>(a1, 0xAC);
    self->mUnkB0 = 0;
    self->mUnkAC = (u32)v5;
    u32 t8 = (u32)(At<u32>(a1, 0xA8) | At<u32>(a1, 0xAC));
    if (t8 != 0) {
        u64 m6;
        u32 m7;
        u64 m4;
        if ((u32)v5 == 0) {
            m6 = 0;  // cold
            m7 = v4;  // cold
            m4 = r0;  // cold
        } else {
            u64 t9 = (u64)(v5 + (v5 << 3));
            u64 r1 = AllocTagged(t9 << 2, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v8 = self->mUnkA8;
            m6 = r1;
            m7 = v8;
            m4 = r1;
        }
        self->mUnkB0 = m6;
        if (m7 != 0) {
            u64 v9 = At<u64>(a1, 0xB0);
            u64 t11 = (u64)(s32)m7;
            u64 l0 = m4;
            u64 l1 = m6;
            u8 (*l2)[0x24] = (u8 (*)[0x24])(v9);
            u8 (*e2)[0x24] = l2 + (t11);
            for (; l2 != e2; ++l2) {
                u64 r2 = RawMemcpy(l1, ((u64)l2), 0x24);
                l0 = r2;
                l1 = (u64)((u64)l1 + 0x24);
            }
        }
    }
    u32 v10 = At<u32>(a1, 0xB8);
    self->mUnkB8 = v10;
    u64 v11 = (u64)(s32)At<u32>(a1, 0xBC);
    self->mUnkC0 = 0;
    self->mUnkBC = (u32)v11;
    u32 t13 = (u32)(At<u32>(a1, 0xB8) | At<u32>(a1, 0xBC));
    if (t13 != 0) {
        u64 m20;
        u32 m22;
        if ((u32)v11 == 0) {
            m20 = 0;  // cold
            m22 = v10;  // cold
        } else {
            u64 r3 = AllocArrayTagged(v11 << 5, kAllocTag, 0);
            u32 v14 = self->mUnkB8;
            m20 = r3;
            m22 = v14;
        }
        self->mUnkC0 = m20;
        if (m22 != 0) {
            u64 v15 = At<u64>(a1, 0xC0);
            u64 t15 = (u64)(s32)m22;
            u64 l4 = m20;
            u64 l5 = t15;
            u64 l6 = v15;
            for (;;) {
                u64 v16 = At<u64>((void*)l6, 0);
                u64 v17 = At<u64>((void*)l6, 0x8);
                u64 t16 = l5 - 1;
                u64 v18 = At<u64>((void*)l6, 0x10);
                u64 v19 = At<u64>((void*)l6, 0x18);
                At<u64>((void*)l4, 0x10) = v18;
                At<u64>((void*)l4, 0x18) = v19;
                At<u64>((void*)l4, 0) = v16;
                At<u64>((void*)l4, 0x8) = v17;
                if (l5 == 1) {
                    break;
                }
                l4 = (u64)((u64)l4 + 0x20);
                l5 = t16;
                l6 = (u64)((u64)l6 + 0x20);
            }
        }
    }
    RawMemcpy((u64)((u64)self + 0xC8), (u64)((u64)a1 + 0xC8), 0x24);
    u32 v20 = At<u32>(a1, 0xF0);
    self->mUnkF0 = v20;
    u64 v21 = (u64)(s32)At<u32>(a1, 0xF4);
    self->mUnkF8 = 0;
    self->mUnkF4 = (u32)v21;
    u32 t17 = (u32)(At<u32>(a1, 0xF0) | At<u32>(a1, 0xF4));
    u64 m40;
    if (t17 == 0) {
        m40 = v21;
    } else {
        u64 m33;
        u32 m35;
        if ((u32)v21 == 0) {
            m33 = 0;  // cold
            m35 = v20;  // cold
        } else {
            u64 r5 = AllocTagged(v21, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v24 = self->mUnkF0;
            m33 = r5;
            m35 = v24;
        }
        self->mUnkF8 = m33;
        u64 m38;
        if (m35 == 0) {
            m38 = m33;
        } else {
            u64 v25 = At<u64>(a1, 0xF8);
            u64 t18 = (u64)(s32)m35;
            u64 l7 = m33;
            u64 l8 = t18;
            u64 l9 = v25;
            for (;;) {
                u32 v26 = (u32)At<u8>((void*)l9, 0);
                u64 t19 = l8 - 1;
                At<u8>((void*)l7, 0) = (u8)v26;
                if (l8 == 1) {
                    break;
                }
                l7 = (u64)((u64)l7 + 0x1);
                l8 = t19;
                l9 = (u64)((u64)l9 + 0x1);
            }
            m38 = (u64)((u64)l7 + 0x1);
        }
        m40 = m38;
    }
    return m40;
}
