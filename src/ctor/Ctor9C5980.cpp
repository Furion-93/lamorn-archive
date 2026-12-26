// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9C5980 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_9C5980 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71009C5980(Obj9C5980* self, u64 a1, Arg2_9C5980* a2) __asm__("Fn_71009C5980");

// 0x71009C5980
u64 Fn_71009C5980(Obj9C5980* self, u64 a1, Arg2_9C5980* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m55;
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        u64 t0 = (u64)a1 - v2;
        u64 t1 = (s64)t0 >> 4;
        u64 t2 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t0 >> 4));
        if ((s64)(u64)(t2 + v0) >= 0) {
            u64 l0 = t1 - v0;
            u64 l1 = v0 << 4;
            for (;;) {
                u64 v3 = self->mUnk08;
                u8* t5 = (u8*)(v2 + l1);
                u64 t6 = l0 + 1;
                u8* t7 = (u8*)(v3 + l1);
                u64 v4 = At<u64>(t7, -0x10);
                u64 v5 = At<u64>(t7, -8);
                At<u64>(t5, 0) = v4;
                At<u64>(t5, 0x8) = v5;
                if ((u64)(l0 + 1) < l0) {
                    break;
                }
                l0 = t6;
                l1 = (u64)l1 - 0x10;
            }
        }
        u8* t8 = (u8*)((u64)&((Stride<16>*)(v2))[t1]);
        u64 v6 = a2->mUnk00;
        u64 v7 = a2->mUnk08;
        At<u64>(t8, 0) = v6;
        At<u64>(t8, 0x8) = v7;
        m55 = (u64)self;
    } else {
        u32 t10 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t11 = (u64)(s32)t10;
        u64 l2 = t11;
        for (;;) {
            u64 t12 = l2 << 1;
            if (l2 < (u64)((u8*)v0 + 0x1)) {
                l2 = t12;
                continue;
            }
            break;
        }
        u64 t13 = l2 << 4;
        u64 m29;
        u64 m23;
        if (t13 == 0) {
            m29 = v2;
            m23 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t13, kAllocTag, 0);
            m29 = self->mUnk08;
            m23 = r0;
        }
        u64 t14 = (u64)a1 - m29;
        u64 t15 = (s64)t14 >> 4;
        u64 m39;
        if ((s64)t14 >= (s64)1) {
            u64 t16 = (u64)(((s64)t15 > (s64)1) ? t15 : 0 + 1);
            u64 t17 = t16 << 4;
            u64 l3 = 0;
            for (;;) {
                u64 v9 = self->mUnk08;
                u8* t18 = (u8*)(m23 + l3);
                u8* t19 = (u8*)(v9 + l3);
                u64 v10 = At<u64>(t19, 0);
                u64 v11 = At<u64>(t19, 0x8);
                At<u64>(t18, 0) = v10;
                At<u64>(t18, 0x8) = v11;
                if (t17 == (u64)((u8*)l3 + 0x10)) {
                    break;
                }
                l3 = (u64)l3 + 0x10;
            }
            m39 = t16;
        } else {
            m39 = 0;
        }
        u64 t20 = (u64)&((Stride<16>*)(m23))[m39];
        u64 v12 = a2->mUnk00;
        u64 v13 = a2->mUnk08;
        At<u64>(t20, 0) = v12;
        At<u64>(t20, 0x8) = v13;
        u64 v14 = (u64)(s32)self->mUnk00;
        if (t15 < v14) {
            u64 l4 = t20 + 0x10ull;
            u64 l5 = t15;
            u64 l6 = t15 << 4;
            for (;;) {
                u64 v15 = self->mUnk08;
                u8* t23 = (u8*)(v15 + l6);
                u64 v16 = At<u64>(t23, 0);
                u64 v17 = At<u64>(t23, 0x8);
                At<u64>(l4, 0) = v16;
                At<u64>(l4, 0x8) = v17;
                u64 v18 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l5 + 0x1) >= v18) {
                    break;
                }
                l4 = (u64)l4 + 0x10;
                l5 = (u64)l5 + 0x1;
                l6 = (u64)l6 + 0x10;
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m23;
        self->mUnk04 = (u32)l2;
        m55 = r1;
    }
    u32 v20 = self->mUnk00;
    self->mUnk00 = v20 + 1;
    return m55;
}
