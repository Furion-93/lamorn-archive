// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjAB65A8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100AB65A8(ObjAB65A8* self, u64 a1, u8* a2) __asm__("Fn_7100AB65A8");

// 0x7100AB65A8
u64 Fn_7100AB65A8(ObjAB65A8* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m42;
    if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 3);
        u64 m20;
        u64 m14;
        if (t4 == 0) {
            m20 = v2;
            m14 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m20 = v3;
            m14 = r0;
        }
        u64 t5 = (u64)((u64)a1 - m20);
        u64 t6 = (u64)((s64)t5 >> 3);
        u64 m26;
        if ((s64)t5 < (s64)0x1ull) {
            m26 = 0x0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)0x1ull) ? t6 : 0x0ull + 1);
            u64 t8 = (u64)(t7 << 3);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t9 = (u64)((u8*)v4) + l1;
                u64 v5 = At<u64>((void*)t9, 0x0);
                u64 t10 = (u64)((u8*)m14) + l1;
                At<u64>((void*)t10, 0x0) = v5;
                if (t8 != (u64)(u64)((u8*)l1 + 0x8)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x8;
                    continue;
                } else {
                    break;
                }
            }
            m26 = t7;
        }
        u64 v6 = At<u64>(a2, 0x0);
        u64 t11 = (u64)&((u64*)(m14))[m26];
        At<u64>((void*)t11, 0x0) = v6;
        u64 v7 = (u64)(s32)self->mUnk00;
        if (!(t6 >= v7)) {
            u64 t12 = (u64)&((u64*)(m14))[m26];
            u64 t13 = (u64)(t12 + 0x8ull);
            u64 l2 = t6;
            u64 l3 = t13;
            for (;;) {
                u64 v8 = self->mUnk08;
                u64 t14 = (u64)&((u64*)(v8))[l2];
                u64 v9 = At<u64>((void*)t14, 0x0);
                At<u64>((void*)l3, 0x0) = v9;
                u64 v10 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l2 + 0x1) < v10) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v11 = self->mUnk08;
        u64 r1 = Fn_Free(v11);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m42 = r1;
    } else {
        u64 t15 = (u64)((u64)a1 - v2);
        u64 t16 = (u64)((s64)t15 >> 3);
        u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t15 >> 3));
        if (!((s64)(u64)(t17 + v0) < 0)) {
            u64 l4 = v0;
            for (;;) {
                u64 v12 = self->mUnk08;
                u64 t18 = (u64)&((u64*)(v12))[l4];
                u64 v13 = At<u64>((void*)t18, -0x8);
                u64 t19 = (u64)&((u64*)(v2))[l4];
                At<u64>((void*)t19, 0x0) = v13;
                if (t16 != (u64)(u64)((u8*)l4 - 0x1)) {
                    l4 = (u64)(u64)(u8*)l4 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v14 = At<u64>(a2, 0x0);
        u64 t20 = (u64)&((u64*)(v2))[t16];
        At<u64>((void*)t20, 0x0) = v14;
        m42 = (u64)(u64)self;
    }
    u32 v15 = self->mUnk00;
    u32 t21 = (u32)(v15 + 0x1u);
    self->mUnk00 = t21;
    return m42;
}
