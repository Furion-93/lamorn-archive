// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj2E40D4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71002E40D4(Obj2E40D4* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71002E40D4");

// 0x71002E40D4
u64 Fn_71002E40D4(Obj2E40D4* self, u64 a1, u64 a2, u8* a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m35;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 2);
        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t1 >> 2));
        if (!((s64)(u64)(t3 + v0) < 0)) {
            u64 t4 = (u64)&((f32*)(v2))[(u64)a2];
            u64 t5 = (u64)(t4 - 0x4ull);
            u64 l0 = v0;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t6 = (u64)&((f32*)(v3))[l0];
                u32 v4 = At<u32>((void*)t6, -0x4);
                u64 t7 = (u64)&((f32*)(t5))[l0];
                At<u32>((void*)t7, 0x0) = v4;
                if (t2 != (u64)(u64)((u8*)l0 - 0x1)) {
                    l0 = (u64)(u64)(u8*)l0 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 t8 = (u64)&((f32*)(v2))[t2];
            u64 l1 = a2;
            u64 l2 = t8;
            u64 l3 = (u64)(u64)(u8*)a3 - 0x4;
            for (;;) {
                u32 v5 = At<u32>((void*)l3, 0x0);
                u64 t9 = (u64)(l1 - 0x1ull);
                At<u32>((void*)l2, 0x0) = v5;
                if (l1 != 0x1ull) {
                    u64 nl1 = t9;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = (u64)(u64)(u8*)l3 - 0x4;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m35 = (u64)(u64)self;
    } else {
        u32 t10 = (u32)((u32)v1 << 1);
        u32 t11 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t10);
        u64 t12 = (u64)(s32)t11;
        u64 l4 = t12;
        for (;;) {
            u64 t13 = (u64)(l4 << 1);
            if (l4 < t0) {
                l4 = t13;
                continue;
            } else {
                break;
            }
        }
        u64 t14 = (u64)(l4 << 2);
        u64 m20;
        u64 m19;
        if (t14 == 0) {
            m20 = v2;
            m19 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t14, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v6 = self->mUnk08;
            m20 = v6;
            m19 = r0;
        }
        u64 t15 = (u64)((u64)a1 - m20);
        u64 t16 = (u64)((s64)t15 >> 2);
        u64 m22;
        if ((s64)t15 < (s64)0x1ull) {
            m22 = 0x0;
        } else {
            u64 t17 = (u64)(((s64)t16 > (s64)0x1ull) ? t16 : 0x0ull + 1);
            u64 t18 = (u64)(t17 << 2);
            u64 l5 = 0x0;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 t19 = (u64)((u8*)v7) + l5;
                u32 v8 = At<u32>((void*)t19, 0x0);
                u64 t20 = (u64)((u8*)m19) + l5;
                At<u32>((void*)t20, 0x0) = v8;
                if (t18 != (u64)(u64)((u8*)l5 + 0x4)) {
                    l5 = (u64)(u64)(u8*)l5 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            m22 = t17;
        }
        u64 m26;
        if ((u64)a2 == 0) {
            m26 = m22;
        } else {
            u64 t21 = (u64)(m22 + (u64)a2);
            u64 t22 = (u64)&((f32*)(m19))[m22];
            u64 l6 = (u64)(u64)(u8*)a3 - 0x4;
            u64 l7 = a2;
            u64 l8 = t22;
            for (;;) {
                u32 v9 = At<u32>((void*)l6, 0x0);
                u64 t23 = (u64)(l7 - 0x1ull);
                At<u32>((void*)l8, 0x0) = v9;
                if (l7 != 0x1ull) {
                    u64 nl6 = (u64)(u64)(u8*)l6 - 0x4;
                    u64 nl7 = t23;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
            m26 = t21;
        }
        u64 v10 = (u64)(s32)self->mUnk00;
        if (!(t16 >= v10)) {
            u64 t24 = (u64)&((f32*)(m19))[m26];
            u64 l9 = t16;
            u64 l10 = t24;
            for (;;) {
                u64 v11 = self->mUnk08;
                u64 t25 = (u64)&((f32*)(v11))[l9];
                u32 v12 = At<u32>((void*)t25, 0x0);
                At<u32>((void*)l10, 0x0) = v12;
                u64 v13 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l9 + 0x1) < v13) {
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v14 = self->mUnk08;
        u64 r1 = Fn_Free(v14);
        self->mUnk08 = m19;
        self->mUnk04 = (u32)l4;
        m35 = r1;
    }
    u32 v15 = self->mUnk00;
    u32 t26 = (u32)(v15 + (u32)a2);
    self->mUnk00 = t26;
    return m35;
}
