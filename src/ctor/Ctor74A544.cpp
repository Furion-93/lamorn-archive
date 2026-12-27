// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710074A6F4(u64, u64) __asm__("Fn_710074A6F4");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj74A544 {
    u8 mPad00[0x1E00];
    u32 mUnk1E00;  // 0x1E00
    u32 mUnk1E04;  // 0x1E04
    u64 mUnk1E08;  // 0x1E08
};

void Init74A544(Obj74A544* self, u8* a1);

// 0x710074A544
void Init74A544(Obj74A544* self, u8* a1) {  // hot
    u64 t0 = (u64)((u64)self + 0x1E00ull);
    u64 v0 = (u64)(s32)self->mUnk1E04;
    u32 v1 = self->mUnk1E00;
    u64 t1 = (u64)(s32)v1;
    u64 t2 = t1 + 1;
    u32 m18;
    u64 m17;
    if (t2 <= v0) {
        m18 = v1;
        m17 = v0;
    } else {
        u32 t3 = (u32)((u32)v0 << 1);
        u32 t4 = (u32)((t3 > 1) ? t3 : 0 + 1);
        u64 t5 = (u64)(s32)t4;
        u64 l0 = t5;
        for (;;) {
            u64 t6 = l0 << 1;  // count 100000
            if (l0 < t2) {  // count 100000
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
            m4 = v1;
            m5 = t1;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t7, kAllocTag, 0);
            u32 v2 = At<u32>((void*)t0, 0);
            u64 t8 = (u64)(s32)v2;
            m4 = v2;
            m5 = t8;
            m3 = r0;
        }
        u64 v3 = self->mUnk1E08;
        u64 m8;
        if (m4 != 0) {
            u64 t9 = (u64)(v3 + (m5 << 5));  // cold
            u64 l1 = v3;  // cold
            u64 l2 = m3;
            for (;;) {
                At<u64>((void*)l2, 0x10) = 0;
                At<u64>((void*)l2, 0x18) = 0;  // cold
                At<u64>((void*)l2, 0) = 0;  // cold
                At<u64>((void*)l2, 0x8) = 0;  // cold
                At<u64>((void*)l2, 0) = At<u64>((void*)l1, 0);  // cold
                u64 v5 = At<u64>((void*)l1, 0x8);  // cold
                u64 v6 = At<u64>((void*)l1, 0x10);  // cold
                At<u64>((void*)l2, 0x8) = v5;  // cold
                At<u64>((void*)l2, 0x10) = v6;  // cold
                u64 v7 = At<u64>((void*)l1, 0x18);  // cold
                At<u64>((void*)l2, 0x18) = v7;  // cold
                if (v7 != 0) {  // cold
                    At<u64>((void*)l2, 0) = l2;  // count 3
                }
                if ((u8*)(((u8*)l1 + 0x20)) != (u8*)t9) {  // cold
                    l1 = (u64)(u8*)l1 + 0x20;
                    l2 = (u64)(u8*)l2 + 0x20;
                    continue;
                }
                break;
            }
            m8 = self->mUnk1E08;  // count 100000
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u32 v15 = self->mUnk1E00;  // count 100000
        self->mUnk1E08 = m3;  // count 100000
        self->mUnk1E04 = (u32)l0;  // count 100000
        m18 = v15;  // count 100000
        m17 = l0;
    }
    u32 m21;  // count 100000
    if ((s32)m18 >= (s32)(u32)m17) {  // count 100000
        u32 t15 = (u32)((u32)m17 << 1);  // count 100
        u32 t16 = (u32)(((u32)m17 == 0) ? 4 : t15);  // count 100
        u64 t17 = (u64)(s32)t16;  // count 100
        Fn_710074A6F4(t0, t17);  // count 100
        m21 = At<u32>((void*)t0, 0);  // count 100
    } else {
        m21 = m18;
    }
    u64 v17 = self->mUnk1E08;  // count 100000
    u32 t18 = (u32)(m21 + 1);  // count 100000
    u64 t19 = (u64)(s32)m21;  // count 100000
    self->mUnk1E00 = t18;  // count 100000
    u64 t20 = (u64)(v17 + (t19 << 5));  // count 100000
    At<u64>((void*)t20, 0x10) = 0;  // count 100000
    At<u64>((void*)t20, 0x18) = 0;  // count 100000
    At<u64>((void*)t20, 0) = 0;  // count 100000
    At<u64>((void*)t20, 0x8) = 0;  // count 100000
    At<u64>((void*)t20, 0) = At<u64>(a1, 0);  // count 100000
    u64 v19 = At<u64>(a1, 0x8);  // count 100000
    u64 v20 = At<u64>(a1, 0x10);  // count 100000
    At<u64>((void*)t20, 0x8) = v19;  // count 100000
    At<u64>((void*)t20, 0x10) = v20;  // count 100000
    u64 v21 = At<u64>(a1, 0x18);  // count 100000
    At<u64>((void*)t20, 0x18) = v21;  // count 100000
    if (v21 != 0) {  // count 100000
        At<u64>((void*)t20, 0) = t20;  // count 100
    }
}
