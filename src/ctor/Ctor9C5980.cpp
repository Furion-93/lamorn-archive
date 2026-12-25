// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9C5980 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009C5980(Obj9C5980* self, u64 a1, u8* a2) __asm__("Fn_71009C5980");

// 0x71009C5980
u64 Fn_71009C5980(Obj9C5980* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m55;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        u64 t0 = (u64)((u64)a1 - v2);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t2 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t0 >> 4));
        if ((s64)(u64)(t2 + v0) >= 0) {
            u64 t3 = (u64)(t1 - v0);
            u64 t4 = (u64)(v0 << 4);
            u64 l0 = t3;
            u64 l1 = t4;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t5 = (u64)(v2 + l1);
                u64 t6 = (u64)(l0 + 0x1ull);
                u64 t7 = (u64)(v3 + l1);
                u64 v4 = At<u64>((void*)t7, -0x10);
                u64 v5 = At<u64>((void*)t7, -0x8);
                At<u64>((void*)t5, 0x0) = v4;
                At<u64>((void*)t5, 0x8) = v5;
                if (((u64)(l0 + 0x1ull) < l0)) {
                    break;
                } else {
                    u64 nl0 = t6;
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
        u64 t8 = (u64)&((Stride<16>*)(v2))[t1];
        u64 v6 = At<u64>(a2, 0x0);
        u64 v7 = At<u64>(a2, 0x8);
        At<u64>((void*)t8, 0x0) = v6;
        At<u64>((void*)t8, 0x8) = v7;
        m55 = (u64)(u64)self;
    } else {
        u32 t9 = (u32)((u32)v1 << 1);
        u32 t10 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t9);
        u64 t11 = (u64)(s32)t10;
        u64 l2 = t11;
        for (;;) {
            u64 t12 = (u64)(l2 << 1);
            if (l2 < (u64)(u64)((u8*)v0 + 0x1)) {
                l2 = t12;
                continue;
            } else {
                break;
            }
        }
        u64 t13 = (u64)(l2 << 4);
        u64 m29;
        u64 m23;
        if (t13 == 0) {
            m29 = v2;
            m23 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
            u64 v8 = self->mUnk08;
            m29 = v8;
            m23 = r0;
        }
        u64 t14 = (u64)((u64)a1 - m29);
        u64 t15 = (u64)((s64)t14 >> 4);
        u64 m39;
        if ((s64)t14 >= (s64)0x1ull) {
            u64 t16 = (u64)(((s64)t15 > (s64)0x1ull) ? t15 : 0x0ull + 1);
            u64 t17 = (u64)(t16 << 4);
            u64 l3 = 0x0;
            for (;;) {
                u64 v9 = self->mUnk08;
                u64 t18 = (u64)(m23 + l3);
                u64 t19 = (u64)(v9 + l3);
                u64 v10 = At<u64>((void*)t19, 0x0);
                u64 v11 = At<u64>((void*)t19, 0x8);
                At<u64>((void*)t18, 0x0) = v10;
                At<u64>((void*)t18, 0x8) = v11;
                if (t17 == (u64)(u64)((u8*)l3 + 0x10)) {
                    break;
                } else {
                    l3 = (u64)(u64)(u8*)l3 + 0x10;
                    continue;
                }
            }
            m39 = t16;
        } else {
            m39 = 0x0;
        }
        u64 t20 = (u64)&((Stride<16>*)(m23))[m39];
        u64 v12 = At<u64>(a2, 0x0);
        u64 v13 = At<u64>(a2, 0x8);
        At<u64>((void*)t20, 0x0) = v12;
        At<u64>((void*)t20, 0x8) = v13;
        u64 v14 = (u64)(s32)self->mUnk00;
        if (t15 < v14) {
            u64 t21 = (u64)(t15 << 4);
            u64 t22 = (u64)(t20 + 0x10ull);
            u64 l4 = t22;
            u64 l5 = t15;
            u64 l6 = t21;
            for (;;) {
                u64 v15 = self->mUnk08;
                u64 t23 = (u64)(v15 + l6);
                u64 v16 = At<u64>((void*)t23, 0x0);
                u64 v17 = At<u64>((void*)t23, 0x8);
                At<u64>((void*)l4, 0x0) = v16;
                At<u64>((void*)l4, 0x8) = v17;
                u64 v18 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l5 + 0x1) >= v18) {
                    break;
                } else {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
        }
        u64 v19 = self->mUnk08;
        u64 r1 = Fn_Free(v19);
        self->mUnk08 = m23;
        self->mUnk04 = (u32)l2;
        m55 = r1;
    }
    u32 v20 = self->mUnk00;
    u32 t24 = (u32)(v20 + 0x1u);
    self->mUnk00 = t24;
    return m55;
}
