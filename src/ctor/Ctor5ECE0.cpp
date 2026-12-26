// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5ECE0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_5ECE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_710005ECE0(Obj5ECE0* self, u64 a1, Arg2_5ECE0* a2) __asm__("Fn_710005ECE0");

// 0x710005ECE0
u64 Fn_710005ECE0(Obj5ECE0* self, u64 a1, Arg2_5ECE0* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u64 t4 = (u64)(s32)self->mUnk04;
    u64 t5 = (u64)(s32)v1;
    u32 t6 = (u32)(v1 + 1);
    u64 t7 = t5 + 1;
    u64 m35;
    if ((t6 > (u32)t4) ? t7 > t4 : 0) {
        u32 t8 = (u32)((u32)t4 << 1);
        u32 t9 = (u32)((t8 > 1) ? t8 : 0 + 1);
        u64 t10 = (u64)(s32)t9;
        u64 l0 = t10;
        for (;;) {
            u64 t11 = l0 << 1;
            if (l0 < t7) {
                l0 = t11;
                continue;
            }
            break;
        }
        u64 t12 = (u64)(l0 + (l0 << 2));
        u64 t13 = t12 << 2;
        u32 m8;
        u64 m9;
        u64 m7;
        u64 m6;
        if (t13 == 0) {
            m8 = v1;
            m9 = t5;
            m7 = 0;
            m6 = v0;
        } else {
            u64 r0 = AllocArrayTagged(t13, kAllocTag, 0);
            u32 v3 = self->mUnk00;
            u64 t14 = (u64)(s32)v3;
            u64 v4 = self->mUnk08;
            m8 = v3;
            m9 = t14;
            m7 = r0;
            m6 = v4;
        }
        u64 m14;
        if (m8 != 0) {
            u64 t15 = (u64)(m9 + (m9 << 2));
            u64 l1 = m6;
            u64 l2 = t15 << 2;
            u64 l3 = m7;
            for (;;) {
                u64 v5 = At<u64>((void*)l1, 0);
                u64 v6 = At<u64>((void*)l1, 0x8);
                u64 t17 = l2 - 0x14ull;
                At<u32>((void*)l3, 0x10) = At<u32>((void*)l1, 0x10);
                At<u64>((void*)l3, 0) = v5;
                At<u64>((void*)l3, 0x8) = v6;
                if (l2 == 0x14ull) {
                    break;
                }
                l1 = (u64)(u8*)l1 + 0x14;
                l2 = t17;
                l3 = (u64)(u8*)l3 + 0x14;
            }
            m14 = self->mUnk08;
        } else {
            m14 = m6;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = m7;
        self->mUnk04 = (u32)l0;
        m35 = m7;
    } else {
        m35 = v0;
    }
    u64 m41;
    if ((s64)(u64)((~t3) + t5) < 0) {
        m41 = m35;
    } else {
        u64 t24 = (u64)(t5 + (t5 << 2));
        u64 l4 = t3 - t5;
        u64 l5 = t24 << 2;
        for (;;) {
            u64 v15 = self->mUnk08;
            u64 t27 = l4 + 1;
            u8* t28 = (u8*)(v15 + l5);
            u64 v16 = At<u64>(t28, -0x14);
            u64 v17 = At<u64>(t28, -0xC);
            u32 v18 = At<u32>(t28, -4);
            At<u64>(t28, 0) = v16;
            At<u64>(t28, 0x8) = v17;
            At<u32>(t28, 0x10) = v18;
            if (!((u64)(l4 + 1) < l4)) {
                l4 = t27;
                l5 = (u64)(u8*)l5 - 0x14;
                continue;
            }
            break;
        }
        m41 = self->mUnk08;
    }
    u64 t29 = (u64)(t3 + (t3 << 2));
    u64 v20 = a2->mUnk00;
    u64 v21 = a2->mUnk08;
    u32 v22 = a2->mUnk10;
    u8* t30 = (u8*)((u64)(m41 + (t29 << 2)));
    At<u32>(t30, 0x10) = v22;
    At<u64>(t30, 0) = v20;
    At<u64>(t30, 0x8) = v21;
    u32 v23 = self->mUnk00;
    u32 t31 = (u32)(v23 + 1);
    self->mUnk00 = t31;
    u64 v24 = self->mUnk08;
    u64 t32 = (u64)(v24 + (t29 << 2));
    return t32;
}
