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

struct Obj36A840 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init36A840(Obj36A840* self, u64 a1);

// 0x710036A840
void Init36A840(Obj36A840* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)(v0 + (u64)a1);
    if (t0 > v1) {
        u64 t1 = (u64)(t0 << 2);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 v3 = self->mUnk08;
        u64 m2;
        if ((u32)v2 == 0) {
            m2 = v3;
        } else {
            u64 t2 = (u64)(v2 << 2);
            u64 l0 = v3;
            u64 l1 = t2;
            u64 l2 = r0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                u64 t3 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v4;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t3;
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
            m2 = v5;
        }
        Fn_Free(m2);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)t0;
    }
    u64 v6 = (u64)(s32)self->mUnk10;
    u64 v7 = (u64)(s32)self->mUnk14;
    u64 t4 = (u64)(v6 + (u64)a1);
    if (t4 > v7) {
        u64 t5 = (u64)(t4 << 5);
        u64 r2 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
        u64 v8 = (u64)(s32)self->mUnk10;
        u64 v9 = self->mUnk18;
        u64 m8;
        if ((u32)v8 == 0) {
            m8 = v9;
        } else {
            u64 t6 = (u64)(v9 + (v8 << 5));
            u64 l3 = v9;
            u64 l4 = r2;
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
                if ((u64)(u64)((u8*)l3 + 0x20) != t6) {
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
            m8 = v14;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        self->mUnk18 = r2;
        self->mUnk14 = (u32)t4;
    }
}
