// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj51CD10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710051CD10(Obj51CD10* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710051CD10");

// 0x710051CD10
u64 Fn_710051CD10(Obj51CD10* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = v0 + (u64)a2;
    u64 m32;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            }
            break;
        }
        u64 t5 = l0 << 2;
        At<u64>(frame, 0) = a3;
        At<u64>(frame, 0x8) = a1;
        At<u64>(frame, 0x28) = l0;
        u64 m8;
        u64 m7;
        if (t5 == 0) {
            m8 = v2;
            m7 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m8 = self->mUnk08;
            m7 = r0;
        }
        u64 t6 = At<u64>(frame, 0x8) - m8;
        u64 t7 = (s64)t6 >> 2;
        u64 m10;
        if ((s64)t6 < (s64)1) {
            m10 = 0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);
            u64 t9 = t8 << 2;
            u64 l1 = 0;
            for (;;) {
                u8* t10 = (u8*)((u64)((u8*)self->mUnk08) + l1);
                u32 v6 = At<u32>(t10, 0);
                u8* t11 = (u8*)((u64)((u8*)m7) + l1);
                At<u32>(t11, 0) = v6;
                if (t9 != (u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                break;
            }
            m10 = t8;
        }
        u64 m13;
        if ((u64)a2 == 0) {
            m13 = m10;
        } else {
            u64 v7 = At<u64>(frame, 0);
            u64 t12 = m10 + (u64)a2;
            u64 t13 = (u64)&((f32*)(m7))[m10];
            u64 l2 = a2;
            u64 l3 = v7;
            u64 l4 = t13;
            for (;;) {
                u64 t14 = l2 - 1;
                At<u32>(l4, 0) = At<u32>(l3, 0);
                if (l2 == 1) {
                    break;
                }
                l2 = t14;
                l3 = (u64)l3 + 0x4;
                l4 = (u64)l4 + 0x4;
            }
            m13 = t12;
        }
        u64 v9 = (u64)(s32)self->mUnk00;
        if (!(t7 >= v9)) {
            u64 t15 = (u64)&((f32*)(m7))[m13];
            u64 l5 = t7;
            u64 l6 = t15;
            for (;;) {
                u8* t16 = (u8*)((u64)&((f32*)(self->mUnk08))[l5]);
                At<u32>(l6, 0) = At<u32>(t16, 0);
                u64 v12 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l5 + 0x1) < v12) {
                    l5 = (u64)l5 + 0x1;
                    l6 = (u64)l6 + 0x4;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        u64 v14 = At<u64>(frame, 0x28);
        self->mUnk08 = m7;
        self->mUnk04 = (u32)v14;
        m32 = r1;
    } else {
        u64 t17 = (u64)a1 - v2;
        u64 t18 = (s64)t17 >> 2;
        u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t17 >> 2));
        if ((s64)(u64)(t19 + v0) >= 0) {
            u64 t20 = (u64)&((f32*)(v2))[(u64)a2];
            u64 t21 = t20 - 4;
            u64 l7 = v0;
            for (;;) {
                u8* t22 = (u8*)((u64)&((f32*)(self->mUnk08))[l7]);
                u32 v16 = At<u32>(t22, -4);
                u8* t23 = (u8*)((u64)&((f32*)(t21))[l7]);
                At<u32>(t23, 0) = v16;
                if (t18 == (u64)((u8*)l7 - 1)) {
                    break;
                }
                l7 = (u64)l7 - 1;
            }
        }
        if ((u64)a2 != 0) {
            u64 t24 = (u64)&((f32*)(v2))[t18];
            u64 l8 = a3;
            u64 l9 = t24;
            u64 l10 = a2;
            for (;;) {
                u64 t25 = l10 - 1;
                At<u32>(l9, 0) = At<u32>(l8, 0);
                if (l10 == 1) {
                    break;
                }
                l8 = (u64)l8 + 0x4;
                l9 = (u64)l9 + 0x4;
                l10 = t25;
            }
        }
        m32 = (u64)self;
    }
    u32 v18 = self->mUnk00;
    self->mUnk00 = v18 + (u32)a2;
    return m32;
}
