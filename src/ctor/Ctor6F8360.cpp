// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6F8360 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006F8360(Obj6F8360* self, u64 a1) __asm__("Fn_71006F8360");

// 0x71006F8360
[[gnu::cold]] void Fn_71006F8360(Obj6F8360* self, u64 a1) {
    asm volatile("" : "+r"(a1));
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)self->mUnk04;
    u64 t1 = (u64)((u64)a1 + (u64)(s32)v0);
    if (!(t1 <= t0)) {
        u64 t3 = (u64)(s32)v0;  // count 5000
        u64 t4 = (u64)(((u64)a1 > (t0 << 1)) ? (u64)a1 : (t0 << 1));  // count 5000
        u64 l0 = t4;  // count 5000
#pragma nounroll
        for (;;) {  // count 5000
            u64 t5 = l0 << 1;  // count 5000
            if (l0 < t1) {  // count 5000
                l0 = t5;  // count 5000
                continue;  // count 5000
            }
            break;  // count 5000
        }
        u64 t6 = l0 << 5;
        u32 m4;
        u64 m5;
        u64 m3;
        if (t6 == 0) {
            m4 = v0;
            m5 = t3;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t6, kAllocTag, 0);
            u32 v2 = self->mUnk00;
            u64 t7 = (u64)(s32)v2;
            m4 = v2;
            m5 = t7;
            m3 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m8;
        if (m4 != 0) {
            u8* t8 = (u8*)((u64)(v3 + (m5 << 5)));  // count 5000
            u64 l1 = v3;  // count 5000
            u64 l2 = m3;  // count 5000
#pragma nounroll
            for (;;) {  // count 5000
                At<u64>((void*)l2, 0x10) = 0;  // count 5000
                At<u64>((void*)l2, 0x18) = 0;  // count 5000
                At<u64>((void*)l2, 0) = 0;  // count 5000
                At<u64>((void*)l2, 0x8) = 0;  // count 5000
                At<u64>((void*)l2, 0) = At<u64>((void*)l1, 0);  // count 5000
                u64 v5 = At<u64>((void*)l1, 0x8);  // count 5000
                u64 v6 = At<u64>((void*)l1, 0x10);  // count 5000
                At<u64>((void*)l2, 0x8) = v5;  // count 5000
                At<u64>((void*)l2, 0x10) = v6;  // count 5000
                u64 v7 = At<u64>((void*)l1, 0x18);  // count 5000
                At<u64>((void*)l2, 0x18) = v7;  // count 5000
                if (v7 != 0) {  // count 5000
                    At<u64>((void*)l2, 0) = l2;  // cold
                }
                if ((u8*)((u8*)l1 + 0x20) != t8) {  // count 5000
                    l1 = (u64)(u8*)l1 + 0x20;  // count 5000
                    l2 = (u64)(u8*)l2 + 0x20;  // count 5000
                    continue;  // count 5000
                }
                break;  // count 5000
            }
            m8 = self->mUnk08;
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;  // count 100000
    }
}
