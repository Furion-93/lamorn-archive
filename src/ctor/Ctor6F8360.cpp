// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6F8360 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006F8360(Obj6F8360* self, u64 a1) __asm__("Fn_71006F8360");

// 0x71006F8360
void Fn_71006F8360(Obj6F8360* self, u64 a1) {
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
        u64 t6 = (u64)(l0 << 5);
        u32 m4;
        u64 m5;
        u64 m3;
        if (t6 == 0) {
            m4 = v0;
            m5 = t3;
            m3 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u32 v2 = self->mUnk00;
            u64 t7 = (u64)(s32)v2;
            m4 = v2;
            m5 = t7;
            m3 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m8;
        if (m4 != 0) {
            u64 t8 = (u64)(v3 + (m5 << 5));
            u64 l1 = v3;
            u64 l2 = m3;
            for (;;) {  // warm
                At<u64>((void*)l2, 0x10) = 0x0;  // warm
                At<u64>((void*)l2, 0x18) = 0x0;  // warm
                At<u64>((void*)l2, 0x0) = 0x0;  // warm
                At<u64>((void*)l2, 0x8) = 0x0;  // warm
                u64 v4 = At<u64>((void*)l1, 0x0);  // warm
                At<u64>((void*)l2, 0x0) = v4;  // warm
                u64 v5 = At<u64>((void*)l1, 0x8);  // warm
                u64 v6 = At<u64>((void*)l1, 0x10);  // warm
                At<u64>((void*)l2, 0x8) = v5;  // warm
                At<u64>((void*)l2, 0x10) = v6;  // warm
                u64 v7 = At<u64>((void*)l1, 0x18);  // warm
                At<u64>((void*)l2, 0x18) = v7;  // warm
                if (v7 != 0) {  // warm
                    At<u64>((void*)l2, 0x0) = l2;  // warm
                }
                if ((u8*)((u8*)l1 + 0x20) != (u8*)t8) {  // warm
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;  // cold
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;  // cold
                } else {
                    break;  // warm
                }
            }
            u64 v8 = self->mUnk08;
            m8 = v8;
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
    }
}
