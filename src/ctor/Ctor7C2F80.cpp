// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj7C2F80 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71007C2F80(Obj7C2F80* self) __asm__("Fn_71007C2F80");

// 0x71007C2F80
void Fn_71007C2F80(Obj7C2F80* self) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = (u64)(t1 + 0x1ull);
    if (!(t2 <= t0)) {
        u32 t3 = (u32)((u32)t0 << 1);
        u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
        u64 t5 = (u64)(s32)t4;
        u64 l0 = t5;
        for (;;) {
            u64 t6 = (u64)(l0 << 1);
            if (l0 < t2) {
                l0 = t6;
                continue;
            } else {
                break;
            }
        }
        u64 t7 = (u64)(l0 + (l0 << 2));
        u64 t8 = (u64)(t7 << 3);
        u32 m5;
        u64 m4;
        u64 m3;
        if (t8 == 0) {
            m5 = v0;
            m4 = t1;
            m3 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
            u32 v2 = self->mUnk00;
            u64 t9 = (u64)(s32)v2;
            m5 = v2;
            m4 = t9;
            m3 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m11;
        if (m5 == 0) {
            m11 = v3;
        } else {
            u64 t10 = (u64)(m4 + (m4 << 2));
            u64 t11 = (u64)(t10 << 3);
            u64 l2 = v3;
            u64 l3 = m3;
            u64 l4 = t11;
            for (;;) {
                Fn_memcpy(l3, l2, 0x28);
                u64 t12 = (u64)(l4 - 0x28ull);
                if (l4 != 0x28ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x28;
                    u64 nl4 = t12;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            m11 = v4;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
    }
}
