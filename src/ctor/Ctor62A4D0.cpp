// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj62A4D0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init62A4D0(Obj62A4D0* self, u64 a1);

// 0x710062A4D0
void Init62A4D0(Obj62A4D0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 2);
        u64 m2;
        if (t0 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v2 == 0) {
            m5 = v1;
        } else {
            u64 t1 = (u64)(v2 << 2);
            u64 l0 = v1;
            u64 l1 = t1;
            u64 l2 = m2;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                u64 t2 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v3;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t2;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            m5 = v4;
        }
        Fn_Free(m5);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
    u64 v5 = (u64)(s32)self->mUnk14;
    if (v5 < (u64)a1) {
        u64 t3 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t4 = (u64)(t3 << 2);
        u64 m11;
        if (t4 == 0) {
            m11 = 0x0;
        } else {
            u64 r2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            m11 = r2;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m15;
        if ((u32)v7 != 0) {
            u64 t5 = (u64)&((u16*)(v7))[v7];
            u64 t6 = (u64)(t5 << 2);
            u64 l3 = v6;
            u64 l4 = t6;
            u64 l5 = m11;
            for (;;) {
                u64 v8 = At<u64>((void*)l3, 0x0);
                u64 t7 = (u64)(l4 - 0xCull);
                u32 v9 = At<u32>((void*)l3, 0x8);
                At<u32>((void*)l5, 0x8) = v9;
                At<u64>((void*)l5, 0x0) = v8;
                if (l4 != 0xCull) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0xC;
                    u64 nl4 = t7;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0xC;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v10 = self->mUnk18;
            m15 = v10;
        } else {
            m15 = v6;
        }
        if (m15 != 0) {
            HeapFree((void*)m15);
        }
        self->mUnk18 = m11;
        self->mUnk14 = (u32)a1;
    }
}
