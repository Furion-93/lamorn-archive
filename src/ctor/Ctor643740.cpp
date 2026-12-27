// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj643740 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg3_643740 {
    u32 mUnk00;  // 0x00
};

void Fn_7100643740(Obj643740* self, u64 a1, u64 a2, Arg3_643740* a3) __asm__("Fn_7100643740");

// 0x7100643740
[[gnu::cold]] void Fn_7100643740(Obj643740* self, u64 a1, u64 a2, Arg3_643740* a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = v0 + (u64)a2;
    u64 m57;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));  // count 2
        u64 t3 = (u64)(s32)t2;  // count 2
        u64 l0 = t3;  // count 2
        for (;;) {  // count 2
            u64 t4 = l0 << 1;  // count 2
            if (l0 < t0) {  // count 2
                l0 = t4;  // count 2
                continue;  // count 2
            }
            break;  // count 2
        }
        u64 t5 = l0 << 2;  // count 2
        u64 m20;  // count 2
        u64 m14;  // count 2
        if (t5 == 0) {  // count 2
            m20 = v2;  // count 2
            m14 = 0;  // count 2
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m20 = self->mUnk08;
            m14 = r0;
        }
        u64 t6 = (u64)a1 - m20;  // count 2
        u64 t7 = (s64)t6 >> 2;  // count 2
        u64 m26;  // count 2
        if ((s64)t6 < (s64)1) {  // count 2
            m26 = 0;  // count 2
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);  // count 2
            u64 t9 = t8 << 2;  // count 2
            u64 l1 = 0;  // count 2
            for (;;) {  // count 2
                u8* t10 = (u8*)(((u8*)self->mUnk08) + l1);  // count 2
                u32 v5 = At<u32>(t10, 0);  // count 2
                u8* t11 = (u8*)((u64)((u8*)m14) + l1);  // count 2
                At<u32>(t11, 0) = v5;  // count 2
                if (t9 != (u64)((u8*)l1 + 0x4)) {  // count 2
                    l1 = (u64)l1 + 0x4;  // count 2
                    continue;  // count 2
                }
                break;  // count 2
            }
            m26 = t8;  // count 2
        }
        u64 m33;  // count 2
        if ((u64)a2 == 0) {  // count 2
            m33 = m26;  // count 2
        } else {
            u64 t12 = ((u64)((u8*)(m26) + (u64)((u64)a2)));  // count 2
            u64 t13 = (u64)&((f32*)(m14))[m26];  // count 2
            u64 l2 = a2;  // count 2
            u64 l3 = t13;  // count 2
            for (;;) {  // count 2
                u64 t14 = l2 - 1;  // count 2
                At<u32>(l3, 0) = a3->mUnk00;  // count 2
                if (l2 == 1) {  // count 2
                    break;  // count 2
                }
                l2 = t14;  // count 2
                l3 = (u64)l3 + 0x4;  // count 2
            }
            m33 = t12;  // count 2
        }
        u64 v7 = (u64)(s32)self->mUnk00;  // count 2
        if (!(t7 >= v7)) {  // count 2
            u64 t15 = (u64)&((f32*)(m14))[m33];  // count 2
            u64 l4 = t7;  // count 2
            u64 l5 = t15;  // count 2
            for (;;) {  // count 2
                u8* t16 = (u8*)((u64)&((f32*)(self->mUnk08))[l4]);  // count 2
                At<u32>(l5, 0) = At<u32>(t16, 0);  // count 2
                u64 v10 = (u64)(s32)self->mUnk00;  // count 2
                if ((u64)((u8*)l4 + 0x1) < v10) {  // count 2
                    l4 = (u64)l4 + 0x1;  // count 2
                    l5 = (u64)l5 + 0x4;  // count 2
                    continue;  // count 2
                }
                break;  // count 2
            }
        }
        u64 r1 = Free(self->mUnk08);  // count 2
        self->mUnk08 = m14;  // count 2
        self->mUnk04 = (u32)l0;  // count 2
        m57 = r1;  // count 2
    } else {
        u64 t17 = (u64)a1 - v2;
        u64 t18 = (s64)t17 >> 2;
        u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t17 >> 2));
        if (!((s64)(u64)(t19 + v0) < 0)) {
            u64 t20 = (u64)&((f32*)(v2))[(u64)a2];
            u64 t21 = t20 - 4;
            u64 l6 = v0;
            for (;;) {
                u8* t22 = (u8*)((u64)&((f32*)(self->mUnk08))[l6]);
                u32 v13 = At<u32>(t22, -4);
                u8* t23 = (u8*)((u64)&((f32*)(t21))[l6]);
                At<u32>(t23, 0) = v13;
                if (t18 != (u64)((u8*)l6 - 1)) {
                    l6 = (u64)l6 - 1;
                    continue;
                }
                break;
            }
        }
        if ((u64)a2 != 0) {
            u64 t24 = (u64)&((f32*)(v2))[t18];
            u64 l7 = t24;
            u64 l8 = a2;
            for (;;) {
                u64 t25 = l8 - 1;
                At<u32>(l7, 0) = a3->mUnk00;
                if (l8 == 1) {
                    break;
                }
                l7 = (u64)l7 + 0x4;
                l8 = t25;
            }
        }
        m57 = (u64)self;
    }
    u32 v15 = self->mUnk00;
    self->mUnk00 = v15 + (u32)a2;
}
