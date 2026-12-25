// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710052AA40(u64) __asm__("Fn_710052AA40");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj52A5F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init52A5F0(Obj52A5F0* self, u64 a1);

// 0x710052A5F0
void Init52A5F0(Obj52A5F0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 5);
        u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 5));
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v3;
                u32 v4 = At<u32>((void*)l0, 0x4);
                At<u32>((void*)l1, 0x4) = v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v5;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = 0x0;
                u32 v6 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l1, 0x10) = v6;
                u32 v7 = At<u32>((void*)l0, 0x14);
                At<u32>((void*)l1, 0x14) = v7;
                u64 v8 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v8;
                At<u64>((void*)l0, 0x10) = 0x0;
                At<u64>((void*)l0, 0x18) = 0x0;
                if ((u8*)((u8*)l0 + 0x20) != (u8*)t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v9 = self->mUnk08;
            u64 v10 = (u64)(s32)self->mUnk00;
            u64 m6;
            if ((u32)v10 == 0) {
                m6 = v9;
            } else {
                u64 t2 = (u64)(v10 << 5);
                u64 l2 = v9;
                u64 l3 = t2;
                for (;;) {
                    Fn_710052AA40(l2);
                    u64 t3 = (u64)(l3 - 0x20ull);
                    if (l3 != 0x20ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                        u64 nl3 = t3;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v11 = self->mUnk08;
                m6 = v11;
            }
            m9 = m6;
        } else {
            m9 = v1;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
