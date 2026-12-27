// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5C79BC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg3_5C79BC {
    f32 mUnk00;  // 0x00
};

void Fn_71005C79BC(Obj5C79BC* self, u64 a1, u64 a2, Arg3_5C79BC* a3, f32 f0) __asm__("Fn_71005C79BC");

// 0x71005C79BC
[[gnu::cold]] void Fn_71005C79BC(Obj5C79BC* self, u64 a1, u64 a2, Arg3_5C79BC* a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = v0 + (u64)a2;
    u64 m63;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));  // count 2
        u64 t3 = (u64)(s32)t2;  // count 2
        u64 l0 = t3;  // count 2
#pragma nounroll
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
        u64 m28;  // count 2
        if ((s64)t6 >= (s64)1) {  // count 2
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);  // cold
            u64 t9 = t8 << 2;  // cold
            u64 l1 = 0;  // cold
#pragma nounroll
            for (;;) {  // cold
                u8* t10 = (u8*)(((u8*)self->mUnk08) + l1);  // cold
                f32 v5 = At<f32>(t10, 0);  // cold
                u8* t11 = (u8*)((u64)((u8*)m14) + l1);  // cold
                At<f32>(t11, 0) = v5;  // cold
                if (t9 == (u64)((u8*)l1 + 0x4)) {  // cold
                    break;  // cold
                }
                l1 = (u64)l1 + 0x4;  // cold
            }
            m28 = t8;  // cold
        } else {
            asm("");  // warm 1
            m28 = 0;  // warm 1
        }
        u64 m35;  // count 2
        if ((u64)a2 == 0) {  // count 2
            m35 = m28;  // count 2
        } else {
            u64 t12 = ((u64)((u8*)(m28) + (u64)((u64)a2)));  // count 2
            u64 t13 = (u64)&((f32*)(m14))[m28];  // count 2
            u64 l3 = t13;  // count 2
#pragma nounroll
            for (u64 n0 = a2; n0 != 0; --n0) {  // count 2
                At<f32>(l3, 0) = a3->mUnk00;  // count 2
                l3 = (u64)l3 + 0x4;  // count 2
            }
            m35 = t12;  // count 2
        }
        u64 v7 = (u64)(s32)self->mUnk00;  // count 2
        if (!(t7 >= v7)) {  // count 2
            u64 t15 = (u64)&((f32*)(m14))[m35];  // count 2
            u64 l4 = t7;  // count 2
            u64 l5 = t15;  // count 2
#pragma nounroll
            for (;;) {  // count 2
                u8* t16 = (u8*)((u64)&((f32*)(self->mUnk08))[l4]);  // count 2
                At<f32>(l5, 0) = At<f32>(t16, 0);  // count 2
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
        m63 = r1;  // count 2
    } else {
        u64 t17 = (u64)a1 - v2;
        u64 t18 = (s64)t17 >> 2;
        u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t17 >> 2));
        if ((s64)(u64)(t19 + v0) < 0) {
        } else {
            u64 t20 = (u64)&((f32*)(v2))[(u64)a2];  // warm 10
            u64 t21 = t20 - 4;  // warm 10
            u64 l7 = v0;  // warm 10
#pragma nounroll
            for (;;) {  // warm 10
                u8* t22 = (u8*)((u64)&((f32*)(self->mUnk08))[l7]);  // warm 10
                f32 v13 = At<f32>(t22, -4);  // warm 10
                u8* t23 = (u8*)((u64)&((f32*)(t21))[l7]);  // warm 10
                At<f32>(t23, 0) = v13;  // warm 10
                if (t18 != (u64)((u8*)l7 - 1)) {  // warm 10
                    l7 = (u64)l7 - 1;  // warm 10
                    continue;  // warm 10
                }
                break;  // warm 10
            }
        }
        u64 t24 = (u64)&((f32*)(v2))[t18];  // warm 10
        u64 l9 = t24;  // warm 10
#pragma nounroll
        for (u64 n1 = a2; n1 != 0; --n1) {  // warm 10
            f32 v14 = a3->mUnk00;  // warm 10
            At<f32>(l9, 0) = v14;
            l9 = (u64)l9 + 0x4;  // warm 10
        }
    }
    u32 v15 = self->mUnk00;
    self->mUnk00 = v15 + (u32)a2;
    return;
}
