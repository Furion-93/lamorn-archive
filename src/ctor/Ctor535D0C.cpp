// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj535D0C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100535D0C(Obj535D0C* self, u64 a1) __asm__("Fn_7100535D0C");

// 0x7100535D0C
void Fn_7100535D0C(Obj535D0C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 2);
        u64 m6;
        if (t1 == 0) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 2));
            u64 t3 = (u64)(t2 << 2);
            u64 l0 = v1;
            u64 l1 = t3;
            u64 l2 = m6;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                u64 v4 = At<u64>((void*)l0, 0x8);
                u64 t4 = (u64)(l1 - 0x14ull);
                u32 v5 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l2, 0x10) = v5;
                At<u64>((void*)l2, 0x0) = v3;
                At<u64>((void*)l2, 0x8) = v4;
                if (l1 != 0x14ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            m11 = v6;
        } else {
            m11 = v1;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);
        }
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
    }
}
