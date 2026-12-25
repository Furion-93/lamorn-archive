// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjA5F0F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100A5F0F4(ObjA5F0F4* self) __asm__("Fn_7100A5F0F4");

// 0x7100A5F0F4
void Fn_7100A5F0F4(ObjA5F0F4* self) {
    u32 v0 = self->mUnk04;
    if (!(v0 > 0x3Fu)) {
        u64 r0 = Fn__ZnamPKcPv(0x400, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 == 0) {
            m9 = v1;
        } else {
            u64 t0 = (u64)(v1 + (v2 << 4));
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l1, 0x8) = v4;
                if ((u8*)((u64)l0 + 0x10) != (u8*)t0) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v6 == 0) {
                m7 = v5;
            } else {
                u64 t1 = (u64)(v6 << 4);
                u64 l2 = v5;
                u64 l3 = t1;
                u64 l4 = (u64)((u64)v5 + 0x8);
                for (;;) {
                    u64 v7 = At<u64>((void*)l4, 0x0);
                    u64 m2;
                    if (v7 != 0) {
                        At<u64>((void*)l4, 0x0) = 0x0;
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64, u64))v9)(v7, l2);
                        u64 y1 = p1.y;
                        m2 = y1;
                    } else {
                        m2 = l2;
                    }
                    u64 t2 = (u64)(l3 - 0x10ull);
                    if (l3 != 0x10ull) {
                        u64 nl2 = m2;
                        u64 nl3 = t2;
                        u64 nl4 = (u64)((u64)l4 + 0x10);
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk08;
                m7 = v10;
            }
            m9 = m7;
        }
        if (m9 != 0) {
            HeapFreeSel((void*)m9);  // inline HeapFreeSel
        }
        self->mUnk08 = r0;
        self->mUnk04 = 0x40;
    }
}
