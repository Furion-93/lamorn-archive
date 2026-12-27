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
[[gnu::cold]] u64 Fn_71009FF784(Obj9FF784* self, u64 a1, Arg2_9FF784* a2) {
    u64 v0 = (s32)self->mUnk00;  // count 1001
    u64 v2 = self->mUnk08;  // count 1001
    u64 m42;  // count 1001
    u64 v1 = (u64)(s32)self->mUnk04;  // count 1001
    if ((u64)((u8*)v0 + 0x1) > v1) {  // count 1001
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));  // count 328
        u64 t2 = (u64)(s32)t1;  // count 328
        u64 l0 = t2;  // count 328
        for (;;) {
            u64 t3 = l0 << 1;  // count 263
            if ((u64)((u8*)v0 + 0x1) > l0) {  // count 263
                l0 = t3;
                continue;
            }
            break;
        }
        u64 t4 = l0 << 2;  // count 210
        s64 m20;  // count 210  // warm 1
        u64 m14;  // count 210  // warm 100
        if (t4 == 0) {  // count 210
            m20 = v2;
            m14 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t4, kAllocTag, 0);  // count 168
            m20 = self->mUnk08;  // count 168
            m14 = r0;  // count 168
        }
        u64 t5 = (u64)a1 - m20;  // count 135
        u64 t6 = (u64)((Words<0x4>*)a1 - (Words<0x4>*)m20);  // count 135
        u64 m26;  // count 135
        if ((s64)1 > (s64)t5) {  // count 135
            m26 = 0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)1) ? t6 : 0 + 1);  // count 108
            u64 t8 = t7 << 2;  // count 108
            u64 l1 = 0;  // count 108
            for (;;) {  // warm 1
                u8* t9 = (u8*)(((u64)((u8*)((u64)((u8*)self->mUnk08)) + (u64)(l1))));  // count 86
                u32 v5 = At<u32>(t9, 0);  // count 86
                u8* t10 = (u8*)((u64)((u8*)m14) + l1);  // count 86
                asm volatile("" ::: "memory");
                At<u32>(t10, 0) = (u32)v5;  // count 86
                if (t8 != (u64)(0x4 + (u8*)l1)) {  // count 86
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                break;
            }
            m26 = t7;
        }
        u32 v6 = a2->mUnk00;  // count 44
        u8* t11 = (u8*)((u64)&((f32*)(m14))[m26]);  // count 44
        At<u32>(t11, 0) = v6;  // count 44
        u64 v7 = (u64)(s32)self->mUnk00;  // count 44
        if (!(t6 >= v7)) {  // count 44
            u64 l2 = t6;
            u64 l3 = (u64)((u64)&((f32*)(m14))[m26]) + 4;  // count 36
            for (;;) {  // count 36
                u8* t14 = (u8*)((u64)&((f32*)(self->mUnk08))[l2]);  // count 29
                At<u32>(l3, 0) = At<u32>(t14, 0);  // count 29
                u64 v10 = (u64)(s32)self->mUnk00;  // count 29
                if ((u64)((u8*)l2 + 0x1) < v10) {  // count 29
                    l2 = (u64)l2 + 0x1;
                    l3 = (s64)l3 + 0x4;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);  // count 23
        asm volatile("" ::: "memory");
        self->mUnk08 = m14;  // count 23
        self->mUnk04 = (u32)l0;  // count 23
        m42 = r1;  // count 23
    } else {
        u64 t15 = (u64)a1 - v2;  // count 801
        s64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t15 >> 2));  // count 801
        s64 t16 = (u64)((Words<0x4>*)a1 - (Words<0x4>*)v2);  // count 801
        if (!((s64)(u64)(t17 + v0) < 0)) {  // count 801
            u64 l4 = v0;
            for (;;) {
                u8* t18 = (u8*)((u64)&((f32*)(self->mUnk08))[l4]);  // count 641
                u32 v13 = At<u32>(t18, -4);  // count 641
                u8* t19 = (u8*)((u64)&((f32*)(v2))[l4]);  // count 641
                At<u32>(t19, 0) = v13;  // count 641
                if (t16 != (u64)((u8*)l4 - 1)) {  // count 641
                    l4 = (u64)l4 - 1;
                    continue;
                }
                break;
            }
        }
        u32 v14 = a2->mUnk00;  // count 513
        u8* t20 = (u8*)((u64)&((f32*)(v2))[t16]);  // count 513
        At<u32>(t20, 0) = v14;  // count 513
    }
    self->mUnk00 = (u32)(self->mUnk00) + 1;  // count 410
    return m42;  // count 410
}
