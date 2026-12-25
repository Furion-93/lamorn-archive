// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj64FBA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710064FBA0(Obj64FBA0* self, u64 a1) __asm__("Fn_710064FBA0");

// 0x710064FBA0
void Fn_710064FBA0(Obj64FBA0* self, u64 a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)((u64)a1 + (u64)(s32)v0);
    if (!(t1 <= t0)) {
        u64 t2 = (u64)(t0 << 1);
        u64 t3 = (u64)(s32)v0;
        u64 t4 = (u64)(((u64)a1 > (t0 << 1)) ? (u64)a1 : t2);
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = (u64)(l0 + (l0 << 2));
        u64 t7 = (u64)(t6 << 2);
        u32 m4;
        u64 m5;
        u64 m3;
        if (t7 == 0) {
            m4 = v0;
            m5 = t3;
            m3 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
            u32 v2 = self->mUnk00;
            u64 t8 = (u64)(s32)v2;
            m4 = v2;
            m5 = t8;
            m3 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m10;
        if (m4 != 0) {
            u64 t9 = (u64)(m5 + (m5 << 2));
            u64 t10 = (u64)(t9 << 2);
            u64 l1 = v3;
            u64 l2 = t10;
            u64 l3 = m3;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 v5 = At<u64>((void*)l1, 0x8);
                u64 t11 = (u64)(l2 - 0x14ull);
                u32 v6 = At<u32>((void*)l1, 0x10);
                At<u32>((void*)l3, 0x10) = v6;
                At<u64>((void*)l3, 0x0) = v4;
                At<u64>((void*)l3, 0x8) = v5;
                if (l2 != 0x14ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                    u64 nl2 = t11;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk08;
            m10 = v7;
        } else {
            m10 = v3;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
    }
}
