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

struct Obj3664D4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init3664D4(Obj3664D4* self, u64 a1);

// 0x71003664D4
void Init3664D4(Obj3664D4* self, u64 a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)((u64)a1 + (u64)(s32)v0);
    if (t1 > t0) {
        u64 t2 = (u64)(t1 << 2);
        u32 m3;
        u64 m4;
        u64 m2;
        if (t2 == 0) {
            u64 t3 = (u64)(s32)v0;
            m3 = v0;
            m4 = t3;
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u32 v2 = self->mUnk00;
            u64 t4 = (u64)(s32)v2;
            m3 = v2;
            m4 = t4;
            m2 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m7;
        if (m3 == 0) {
            m7 = v3;
        } else {
            u64 t5 = (u64)(m4 << 2);
            u64 l0 = v3;
            u64 l1 = t5;
            u64 l2 = m2;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                u64 t6 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v4;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t6;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;
            m7 = v5;
        }
        Fn_Free(m7);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)t1;
    }
    u32 v6 = self->mUnk10;
    u32 v7 = self->mUnk14;
    u64 t7 = (u64)(s32)v7;
    u64 t8 = (u64)((u64)a1 + (u64)(s32)v6);
    if (t8 > t7) {
        u64 t9 = (u64)(t8 << 5);
        u32 m15;
        u64 m16;
        u64 m14;
        if (t9 == 0) {
            u64 t10 = (u64)(s32)v6;
            m15 = v6;
            m16 = t10;
            m14 = 0x0;
        } else {
            u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
            u32 v8 = self->mUnk10;
            u64 t11 = (u64)(s32)v8;
            m15 = v8;
            m16 = t11;
            m14 = r2;
        }
        u64 v9 = self->mUnk18;
        u64 m19;
        if (m15 == 0) {
            m19 = v9;
        } else {
            u64 t12 = (u64)(v9 + (m16 << 5));
            u64 l3 = v9;
            u64 l4 = m14;
            for (;;) {
                At<u64>((void*)l4, 0x10) = 0x0;
                At<u64>((void*)l4, 0x18) = 0x0;
                At<u64>((void*)l4, 0x0) = 0x0;
                At<u64>((void*)l4, 0x8) = 0x0;
                u64 v10 = At<u64>((void*)l3, 0x0);
                At<u64>((void*)l4, 0x0) = v10;
                u64 v11 = At<u64>((void*)l3, 0x8);
                u64 v12 = At<u64>((void*)l3, 0x10);
                At<u64>((void*)l4, 0x8) = v11;
                At<u64>((void*)l4, 0x10) = v12;
                u64 v13 = At<u64>((void*)l3, 0x18);
                At<u64>((void*)l4, 0x18) = v13;
                if (v13 != 0) {
                    At<u64>((void*)l4, 0x0) = l4;
                }
                if ((u64)(u64)((u8*)l3 + 0x20) != t12) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x20;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnk18;
            m19 = v14;
        }
        if (m19 != 0) {
            HeapFree((void*)m19);
        }
        self->mUnk18 = m14;
        self->mUnk14 = (u32)t8;
    }
}
