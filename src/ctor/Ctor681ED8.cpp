// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj681ED8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init681ED8(Obj681ED8* self, u64 a1);

// 0x7100681ED8
u64 Init681ED8(Obj681ED8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m9;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 2;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m7;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 2));
            u64 l0 = v1;
            u64 l1 = t2 << 2;
            u64 l2 = m2;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0);
                u64 v4 = At<u64>((void*)l0, 0x8);
                u64 t4 = l1 - 0x14ull;
                At<u32>((void*)l2, 0x10) = At<u32>((void*)l0, 0x10);
                At<u64>((void*)l2, 0) = v3;
                At<u64>((void*)l2, 0x8) = v4;
                if (l1 == 0x14ull) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x14;
                l1 = t4;
                l2 = (u64)(u8*)l2 + 0x14;
            }
            m7 = self->mUnk08;
        } else {
            m7 = v1;
        }
        u64 r1 = Free(m7);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m9 = r1;
    } else {
        m9 = (u64)self;
    }
    u64 v7 = (u64)(s32)self->mUnk14;
    u64 m20;
    if (v7 < (u64)a1) {
        u64 t5 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t6 = t5 << 2;
        u64 m13;
        if (t6 == 0) {
            m13 = 0;
        } else {
            u64 r2 = AllocArrayTagged(t6, kAllocTag, 0);
            m13 = r2;
        }
        u64 v8 = self->mUnk18;
        u64 v9 = (u64)(s32)self->mUnk10;
        u64 m18;
        if ((u32)v9 != 0) {
            u64 t7 = (u64)(v9 + (v9 << 2));
            u64 l3 = v8;
            u64 l4 = t7 << 2;
            u64 l5 = m13;
            for (;;) {
                u64 v10 = At<u64>((void*)l3, 0);
                u64 v11 = At<u64>((void*)l3, 0x8);
                u64 t9 = l4 - 0x14ull;
                At<u32>((void*)l5, 0x10) = At<u32>((void*)l3, 0x10);
                At<u64>((void*)l5, 0) = v10;
                At<u64>((void*)l5, 0x8) = v11;
                if (l4 == 0x14ull) {
                    break;
                }
                l3 = (u64)(u8*)l3 + 0x14;
                l4 = t9;
                l5 = (u64)(u8*)l5 + 0x14;
            }
            m18 = self->mUnk18;
        } else {
            m18 = v8;
        }
        u64 r3 = Free(m18);
        self->mUnk18 = m13;
        self->mUnk14 = (u32)a1;
        m20 = r3;
    } else {
        m20 = m9;
    }
    return m20;
}
