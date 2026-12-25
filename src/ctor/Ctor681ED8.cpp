// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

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
        u64 t1 = (u64)(t0 << 2);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m7;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 2));
            u64 t3 = (u64)(t2 << 2);
            u64 l0 = v1;
            u64 l1 = t3;
            u64 l2 = m2;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                u64 v4 = At<u64>((void*)l0, 0x8);
                u64 t4 = (u64)(l1 - 0x14ull);
                u32 v5 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l2, 0x10) = v5;
                At<u64>((void*)l2, 0x0) = v3;
                At<u64>((void*)l2, 0x8) = v4;
                if (l1 != 0x14ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            m7 = v6;
        } else {
            m7 = v1;
        }
        u64 r1 = Fn_Free(m7);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m9 = r1;
    } else {
        m9 = (u64)(u64)self;
    }
    u64 v7 = (u64)(s32)self->mUnk14;
    u64 m20;
    if (v7 < (u64)a1) {
        u64 t5 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t6 = (u64)(t5 << 2);
        u64 m13;
        if (t6 == 0) {
            m13 = 0x0;
        } else {
            u64 r2 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            m13 = r2;
        }
        u64 v8 = self->mUnk18;
        u64 v9 = (u64)(s32)self->mUnk10;
        u64 m18;
        if ((u32)v9 != 0) {
            u64 t7 = (u64)(v9 + (v9 << 2));
            u64 t8 = (u64)(t7 << 2);
            u64 l3 = v8;
            u64 l4 = t8;
            u64 l5 = m13;
            for (;;) {
                u64 v10 = At<u64>((void*)l3, 0x0);
                u64 v11 = At<u64>((void*)l3, 0x8);
                u64 t9 = (u64)(l4 - 0x14ull);
                u32 v12 = At<u32>((void*)l3, 0x10);
                At<u32>((void*)l5, 0x10) = v12;
                At<u64>((void*)l5, 0x0) = v10;
                At<u64>((void*)l5, 0x8) = v11;
                if (l4 != 0x14ull) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                    u64 nl4 = t9;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk18;
            m18 = v13;
        } else {
            m18 = v8;
        }
        u64 r3 = Fn_Free(m18);
        self->mUnk18 = m13;
        self->mUnk14 = (u32)a1;
        m20 = r3;
    } else {
        m20 = m9;
    }
    return m20;
}
