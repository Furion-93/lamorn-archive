// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj7AB214 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

void Fn_71007AB214(Obj7AB214* self, u8* a1, u32 a2) __asm__("Fn_71007AB214");

// 0x71007AB214
void Fn_71007AB214(Obj7AB214* self, u8* a1, u32 a2) {
    self->mUnk00 = 0x0;
    self->mUnk10 = 0x0;
    u64 t0 = (u64)((u64)((u64)a1 + 0x1F) >> 5);
    At<u64>(self, 0x8) = 0x0;
    u64 m10;
    u64 m11;
    if ((u64)((u64)a1 + 0x1F) <= 0x1Full) {
        u64 t1 = (u64)(t0 << 2);
        m10 = t1;
        m11 = 0x0;
    } else {
        u64 t2 = (u64)(t0 << 2);
        u64 r0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
        u64 v0 = self->mUnk10;
        u64 v1 = (u64)(s32)At<u32>(self, 0x8);
        u64 m2;
        if ((u32)v1 == 0) {
            m2 = v0;
        } else {
            u64 t3 = (u64)(v1 << 2);
            u64 l0 = v0;
            u64 l1 = t3;
            u64 l2 = r0;
            for (;;) {
                u32 v2 = At<u32>((void*)l0, 0x0);
                u64 t4 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v2;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t4;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk10;
            m2 = v3;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        self->mUnk10 = r0;
        At<u32>(self, 0xC) = (u32)t0;
        m10 = t2;
        m11 = r0;
    }
    At<u32>(self, 0x8) = (u32)t0;
    u32 t10 = (u32)(((u32)((u32)a2 & 0x1u) != 0) ? 0xFFu : 0x0u);
    if (m10 > 0x1Full) {
        u32 t11 = (u32)((u32)m10 | (u32)m11);
        if ((u64)((u64)t11 & 0x1Full) == 0) {
            u32 t12 = (u32)(t10 * 0x1010101u);
            u64 t13 = (u64)((u64)t12 | ((u64)t12 << 32));
            u64 l3 = m10;
            u64 l4 = m11;
            for (;;) {
                At<u64>((void*)l4, 0x0) = t13;
                At<u64>((void*)l4, 0x8) = t13;
                u64 t14 = (u64)(l3 - 0x20ull);
                At<u64>((void*)l4, 0x10) = t13;
                At<u64>((void*)l4, 0x18) = t13;
                if (l3 != 0x20ull) {
                    u64 nl3 = t14;
                    u64 nl4 = (u64)((u64)l4 + 0x20);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u64 t15 = (u64)((u64)((u64)m11 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
            u64 t16 = (u64)(t15 - m11);
            if (!(t15 == m11)) {
                Fn_memset(m11, (u64)t10, t16);
            }
            u64 t17 = (u64)(m10 - t16);
            u64 t18 = (u64)(t17 & 0xFFFFFFFFFFFFFFE0ull);
            if (!((u64)(t17 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
                u64 t19 = (u64)(t17 & 0xFFFFFFFFFFFFFFE0ull);
                u32 t20 = (u32)(t10 * 0x1010101u);
                u64 t21 = (u64)(-t19);
                u64 t22 = (u64)((u64)t20 | ((u64)t20 << 32));
                u64 l5 = t21;
                u64 l6 = t15;
                for (;;) {
                    At<u64>((void*)l6, 0x0) = t22;
                    At<u64>((void*)l6, 0x8) = t22;
                    u64 t23 = (u64)(l5 + 0x20ull);
                    At<u64>((void*)l6, 0x10) = t22;
                    At<u64>((void*)l6, 0x18) = t22;
                    if ((u64)(l5 + 0x20ull) != 0) {
                        u64 nl5 = t23;
                        u64 nl6 = (u64)((u64)l6 + 0x20);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t24 = (u64)(t17 & 0x1Full);
            if (!((u64)(t17 & 0x1Full) == 0)) {
                u64 t25 = (u64)(t18 + t15);
                Fn_memset(t25, (u64)t10, t24);
            }
        }
    } else {
        Fn_memset(m11, (u64)t10, m10);
    }
    self->mUnk00 = (u32)(u64)(u64)a1;
}
