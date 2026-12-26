// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct Obj7AB214 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_71007AB214(Obj7AB214* self, u8* a1, u32 a2) __asm__("Fn_71007AB214");

// 0x71007AB214
void Fn_71007AB214(Obj7AB214* self, u8* a1, u32 a2) {
    self->mUnk00 = 0;
    self->mUnk10 = 0;
    u64 t0 = (u64)((u64)((u64)a1 + 0x1F) >> 5);
    self->mUnk08 = 0;
    u64 m10;
    u64 m11;
    if ((u64)((u64)a1 + 0x1F) <= 0x1Full) {
        m10 = t0 << 2;
        m11 = 0;
    } else {
        u64 t2 = t0 << 2;
        u64 r0 = AllocArrayTagged(t2, kAllocTag, 0);
        u64 v0 = self->mUnk10;
        u64 v1 = (u64)(s32)At<u32>(self, 0x8);
        u64 m2;
        if ((u32)v1 == 0) {
            m2 = v0;
        } else {
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            u64 l2 = r0;
            for (;;) {
                u64 t4 = l1 - 4;
                At<u32>((void*)l2, 0) = At<u32>((void*)l0, 0);
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)((u64)l0 + 0x4);
                l1 = t4;
                l2 = (u64)((u64)l2 + 0x4);
            }
            m2 = self->mUnk10;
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
    u32 t10 = (u32)(((u32)((u32)a2 & 1) != 0) ? 0xFFu : 0);
    if (m10 > 0x1Full) {
        u32 t11 = (u32)((u32)m10 | (u32)m11);
        if ((u64)((u64)t11 & 0x1Full) == 0) {
            u32 t12 = (u32)(t10 * 0x1010101u);
            u64 t13 = (u64)((u64)t12 | ((u64)t12 << 32));
            u64 l3 = m10;
            u64 l4 = m11;
            for (;;) {
                At<u64>((void*)l4, 0) = t13;
                At<u64>((void*)l4, 0x8) = t13;
                u64 t14 = l3 - 0x20ull;
                At<u64>((void*)l4, 0x10) = t13;
                At<u64>((void*)l4, 0x18) = t13;
                if (l3 == 0x20ull) {
                    break;
                }
                l3 = t14;
                l4 = (u64)((u64)l4 + 0x20);
            }
        } else {
            u64 t15 = (u64)((u64)((u64)m11 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
            u64 t16 = t15 - m11;
            if (t15 != m11) {
                RawMemset(m11, (u64)t10, t16);
            }
            u64 t17 = m10 - t16;
            u64 t18 = t17 & 0xFFFFFFFFFFFFFFE0ull;
            if (!((u64)(t17 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
                u32 t20 = (u32)(t10 * 0x1010101u);
                u64 t22 = (u64)((u64)t20 | ((u64)t20 << 32));
                u64 l5 = -(t17 & 0xFFFFFFFFFFFFFFE0ull);
                u64 l6 = t15;
                for (;;) {
                    At<u64>((void*)l6, 0) = t22;
                    At<u64>((void*)l6, 0x8) = t22;
                    u64 t23 = l5 + 0x20ull;
                    At<u64>((void*)l6, 0x10) = t22;
                    At<u64>((void*)l6, 0x18) = t22;
                    if ((u64)(l5 + 0x20ull) != 0) {
                        l5 = t23;
                        l6 = (u64)((u64)l6 + 0x20);
                        continue;
                    }
                    break;
                }
            }
            u64 t24 = t17 & 0x1Full;
            if (!((u64)(t17 & 0x1Full) == 0)) {
                RawMemset(t18 + t15, (u64)t10, t24);
            }
        }
    } else {
        RawMemset(m11, (u64)t10, m10);
    }
    self->mUnk00 = (u32)(u64)a1;
}
