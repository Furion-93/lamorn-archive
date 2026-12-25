// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj72368C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710072368C(Obj72368C* self, u64 a1) __asm__("Fn_710072368C");

// 0x710072368C
u64 Fn_710072368C(Obj72368C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 4);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m13;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x50u);
            u64 m0;
            u64 m1;
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l1, 0x0) = v3;
                u32 v4 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l0, 0x8) = 0xFFFFFFFF;
                At<u32>((void*)l1, 0x8) = v4;
                u32 v5 = At<u32>((void*)l0, 0xC);
                At<u32>((void*)l0, 0xC) = 0xFFFFFFFF;
                At<u32>((void*)l1, 0xC) = v5;
                Pair2 p1 = Fn_memcpy((u8*)l1 + 0x10, (u8*)l0 + 0x10, 0x3C);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                if ((u64)(u64)((u8*)l0 + 0x50) != t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x50;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x50;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = r1;
                    m1 = y1;
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m9;
            if ((u32)v7 == 0) {
                m9 = v6;
            } else {
                u64 t3 = (u64)(v7 + (v7 << 2));
                u64 t4 = (u64)(t3 << 4);
                u64 l2 = m0;
                u64 l3 = m1;
                u64 l4 = v6;
                u64 l5 = t4;
                for (;;) {
                    u64 v8 = At<u64>((void*)l4, 0x0);
                    u64 m2;
                    u64 m3;
                    if (v8 != 0) {
                        At<u64>((void*)l4, 0x0) = 0x0;
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64))v10)(v8);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m2 = r2;
                        m3 = y2;
                    } else {
                        m2 = v8;
                        m3 = l3;
                    }
                    u64 t5 = (u64)(l5 - 0x50ull);
                    if (l5 != 0x50ull) {
                        u64 nl2 = m2;
                        u64 nl3 = m3;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x50;
                        u64 nl5 = t5;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v11 = self->mUnk08;
                m9 = v11;
            }
            m13 = m9;
        } else {
            m13 = v1;
        }
        u64 r3 = Fn_Free(m13);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m14 = r3;
    }
    return m14;
}
