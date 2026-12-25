// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5ECE0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710005ECE0(Obj5ECE0* self, u64 a1, u8* a2) __asm__("Fn_710005ECE0");

// 0x710005ECE0
u64 Fn_710005ECE0(Obj5ECE0* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v2;
    u64 t5 = (u64)(s32)v1;
    u32 t6 = (u32)(v1 + 0x1u);
    u64 t7 = (u64)(t5 + 0x1ull);
    u64 m35;
    if ((t6 > (u32)t4) ? t7 > t4 : 0) {
        u32 t8 = (u32)((u32)t4 << 1);
        u32 t9 = (u32)((t8 > 0x1u) ? t8 : 0x0u + 1);
        u64 t10 = (u64)(s32)t9;
        u64 l0 = t10;
        for (;;) {
            u64 t11 = (u64)(l0 << 1);
            if (l0 < t7) {
                l0 = t11;
                continue;
            } else {
                break;
            }
        }
        u64 t12 = (u64)(l0 + (l0 << 2));
        u64 t13 = (u64)(t12 << 2);
        u32 m8;
        u64 m9;
        u64 m7;
        u64 m6;
        if (t13 == 0) {
            m8 = v1;
            m9 = t5;
            m7 = 0x0;
            m6 = v0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
            u32 v3 = self->mUnk00;
            u64 t14 = (u64)(s32)v3;
            u64 v4 = self->mUnk08;
            m8 = v3;
            m9 = t14;
            m7 = r0;
            m6 = v4;
        }
        u64 m14;
        if (m8 != 0) {
            u64 t15 = (u64)(m9 + (m9 << 2));
            u64 t16 = (u64)(t15 << 2);
            u64 l1 = m6;
            u64 l2 = t16;
            u64 l3 = m7;
            for (;;) {
                u64 v5 = At<u64>((void*)l1, 0x0);
                u64 v6 = At<u64>((void*)l1, 0x8);
                u64 t17 = (u64)(l2 - 0x14ull);
                u32 v7 = At<u32>((void*)l1, 0x10);
                At<u32>((void*)l3, 0x10) = v7;
                At<u64>((void*)l3, 0x0) = v5;
                At<u64>((void*)l3, 0x8) = v6;
                if (l2 != 0x14ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                    u64 nl2 = t17;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            m14 = v8;
        } else {
            m14 = m6;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = m7;
        self->mUnk04 = (u32)l0;
        m35 = m7;
    } else {
        m35 = v0;
    }
    u64 t23 = (u64)(~t3);
    u64 m41;
    if ((s64)(u64)(t23 + t5) < 0) {
        m41 = m35;
    } else {
        u64 t24 = (u64)(t5 + (t5 << 2));
        u64 t25 = (u64)(t3 - t5);
        u64 t26 = (u64)(t24 << 2);
        u64 l4 = t25;
        u64 l5 = t26;
        for (;;) {
            u64 v15 = self->mUnk08;
            u64 t27 = (u64)(l4 + 0x1ull);
            u64 t28 = (u64)(v15 + l5);
            u64 v16 = At<u64>((void*)t28, -0x14);
            u64 v17 = At<u64>((void*)t28, -0xC);
            u32 v18 = At<u32>((void*)t28, -0x4);
            At<u64>((void*)t28, 0x0) = v16;
            At<u64>((void*)t28, 0x8) = v17;
            At<u32>((void*)t28, 0x10) = v18;
            if (!((u64)(l4 + 0x1ull) < l4)) {
                u64 nl4 = t27;
                u64 nl5 = (u64)(u64)(u8*)l5 - 0x14;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        u64 v19 = self->mUnk08;
        m41 = v19;
    }
    u64 t29 = (u64)(t3 + (t3 << 2));
    u64 v20 = At<u64>(a2, 0x0);
    u64 v21 = At<u64>(a2, 0x8);
    u32 v22 = At<u32>(a2, 0x10);
    u64 t30 = (u64)(m41 + (t29 << 2));
    At<u32>((void*)t30, 0x10) = v22;
    At<u64>((void*)t30, 0x0) = v20;
    At<u64>((void*)t30, 0x8) = v21;
    u32 v23 = self->mUnk00;
    u32 t31 = (u32)(v23 + 0x1u);
    self->mUnk00 = t31;
    u64 v24 = self->mUnk08;
    u64 t32 = (u64)(v24 + (t29 << 2));
    return t32;
}
