// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReserveCallbacks63608C(void*, u64) __asm__("_Z22ReserveCallbacks63608CP13CallbackArraym");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj62E958 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init62E958(Obj62E958* self, u8* a1);

// 0x710062E958
void Init62E958(Obj62E958* self, u8* a1) {
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)self->mUnk04;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = t1 + 1;
    u32 m18;
    u64 m17;
    if (t2 <= t0) {
        m18 = v0;
        m17 = t0;
    } else {
        u32 t3 = (u32)((u32)t0 << 1);
        u32 t4 = (u32)((t3 > 1) ? t3 : 0 + 1);
        u64 t5 = (u64)(s32)t4;
        u64 l0 = t5;
        for (;;) {
            u64 t6 = l0 << 1;
            if (l0 < t2) {
                l0 = t6;
                continue;
            }
            break;
        }
        u64 t7 = l0 << 5;
        u32 m4;
        u64 m5;
        u64 m3;
        if (t7 == 0) {
            m4 = v0;
            m5 = t1;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t7, kAllocTag, 0);
            u32 v2 = self->mUnk00;
            u64 t8 = (u64)(s32)v2;
            m4 = v2;
            m5 = t8;
            m3 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m8;
        if (m4 != 0) {
            u64 t9 = (u64)(v3 + (m5 << 5));
            u64 l1 = v3;
            u64 l2 = m3;
            for (;;) {
                At<u64>((void*)l2, 0x10) = 0;
                At<u64>((void*)l2, 0x18) = 0;
                At<u64>((void*)l2, 0) = 0;
                At<u64>((void*)l2, 0x8) = 0;
                At<u64>((void*)l2, 0) = At<u64>((void*)l1, 0);
                u64 v5 = At<u64>((void*)l1, 0x8);
                u64 v6 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l2, 0x8) = v5;
                At<u64>((void*)l2, 0x10) = v6;
                u64 v7 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)l2, 0x18) = v7;
                if (v7 != 0) {
                    At<u64>((void*)l2, 0) = l2;
                }
                if ((u64)((u8*)l1 + 0x20) != t9) {
                    l1 = (u64)(u8*)l1 + 0x20;
                    l2 = (u64)(u8*)l2 + 0x20;
                    continue;
                }
                break;
            }
            m8 = self->mUnk08;
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u32 v15 = self->mUnk00;
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
        m18 = v15;
        m17 = l0;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t15 = (u32)((u32)m17 << 1);
        u32 t16 = (u32)(((u32)m17 == 0) ? 4 : t15);
        u64 t17 = (u64)(s32)t16;
        ReserveCallbacks63608C(self, t17);
        m21 = self->mUnk00;
    } else {
        m21 = m18;
    }
    u64 v17 = self->mUnk08;
    u32 t18 = (u32)(m21 + 1);
    u64 t19 = (u64)(s32)m21;
    self->mUnk00 = t18;
    u64 t20 = (u64)(v17 + (t19 << 5));
    At<u64>((void*)t20, 0x10) = 0;
    At<u64>((void*)t20, 0x18) = 0;
    At<u64>((void*)t20, 0) = 0;
    At<u64>((void*)t20, 0x8) = 0;
    At<u64>((void*)t20, 0) = At<u64>(a1, 0);
    u64 v19 = At<u64>(a1, 0x8);
    u64 v20 = At<u64>(a1, 0x10);
    At<u64>((void*)t20, 0x8) = v19;
    At<u64>((void*)t20, 0x10) = v20;
    u64 v21 = At<u64>(a1, 0x18);
    At<u64>((void*)t20, 0x18) = v21;
    if (v21 != 0) {
        At<u64>((void*)t20, 0) = t20;
    }
}
