// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9FF784 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_9FF784 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71009FF784(Obj9FF784* self, u64 a1, Arg2_9FF784* a2) __asm__("Fn_71009FF784");

// 0x71009FF784
u64 Fn_71009FF784(Obj9FF784* self, u64 a1, Arg2_9FF784* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m42;
    if ((u64)((u8*)v0 + 0x1) > v1) {
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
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
        u64 t4 = l0 << 2;
        u64 m20;
        u64 m14;
        if (t4 == 0) {
            m20 = v2;
            m14 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t4, kAllocTag, 0);
            m20 = self->mUnk08;
            m14 = r0;
        }
        u64 t5 = (u64)a1 - m20;
        u64 t6 = (s64)t5 >> 2;
        u64 m26;
        if ((s64)t5 < (s64)1) {
            m26 = 0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)1) ? t6 : 0 + 1);
            u64 t8 = t7 << 2;
            u64 l1 = 0;
            for (;;) {
                u8* t9 = (u8*)((u64)((u8*)self->mUnk08) + l1);
                u32 v5 = At<u32>(t9, 0);
                u8* t10 = (u8*)((u64)((u8*)m14) + l1);
                At<u32>(t10, 0) = v5;
                if (t8 != (u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                break;
            }
            m26 = t7;
        }
        u32 v6 = a2->mUnk00;
        u8* t11 = (u8*)((u64)&((f32*)(m14))[m26]);
        At<u32>(t11, 0) = v6;
        u64 v7 = (u64)(s32)self->mUnk00;
        if (!(t6 >= v7)) {
            u64 t12 = (u64)&((f32*)(m14))[m26];
            u64 l2 = t6;
            u64 l3 = t12 + 4;
            for (;;) {
                u8* t14 = (u8*)((u64)&((f32*)(self->mUnk08))[l2]);
                At<u32>(l3, 0) = At<u32>(t14, 0);
                u64 v10 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l2 + 0x1) < v10) {
                    l2 = (u64)l2 + 0x1;
                    l3 = (u64)l3 + 0x4;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m42 = r1;
    } else {
        u64 t15 = (u64)a1 - v2;
        u64 t16 = (s64)t15 >> 2;
        u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t15 >> 2));
        if (!((s64)(u64)(t17 + v0) < 0)) {
            u64 l4 = v0;
            for (;;) {
                u8* t18 = (u8*)((u64)&((f32*)(self->mUnk08))[l4]);
                u32 v13 = At<u32>(t18, -4);
                u8* t19 = (u8*)((u64)&((f32*)(v2))[l4]);
                At<u32>(t19, 0) = v13;
                if (t16 != (u64)((u8*)l4 - 1)) {
                    l4 = (u64)l4 - 1;
                    continue;
                }
                break;
            }
        }
        u32 v14 = a2->mUnk00;
        u8* t20 = (u8*)((u64)&((f32*)(v2))[t16]);
        At<u32>(t20, 0) = v14;
        m42 = (u64)self;
    }
    u32 v15 = self->mUnk00;
    self->mUnk00 = v15 + 1;
    return m42;
}
