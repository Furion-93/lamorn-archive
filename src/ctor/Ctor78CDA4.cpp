// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReserveCallbacks5C5C40(void*, u64) __asm__("_Z22ReserveCallbacks5C5C40P13CallbackArraym");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj78CDA4 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Init78CDA4(Obj78CDA4* self, u8* a1);

// 0x710078CDA4
void Init78CDA4(Obj78CDA4* self, u8* a1) {  // hot 1000000
    u32 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk44;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = t0 + 1;
    u32 m18;
    u64 m17;
    if (t1 <= v1) {
        m18 = v0;
        m17 = v1;
    } else {
        u32 t2 = (u32)((u32)v1 << 1);
        u32 t3 = (u32)((t2 > 1) ? t2 : 0 + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = l0 << 1;  // count 100000000
            if (l0 < t1) {  // count 100000000
                l0 = t5;
                continue;
            }
            break;
        }
        u64 t6 = l0 << 5;
        u32 m4;
        u64 m5;
        u64 m3;
        if (t6 == 0) {
            m4 = v0;
            m5 = t0;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t6, kAllocTag, 0);
            u32 v2 = self->mUnk40;
            u64 t7 = (u64)(s32)v2;
            m4 = v2;
            m5 = t7;
            m3 = r0;
        }
        u64 v3 = self->mUnk48;
        u64 m8;
        if (m4 != 0) {
            u64 t8 = (u64)(v3 + (m5 << 5));  // warm 10
            u64 l1 = v3;  // warm 10
            u64 l2 = m3;
            for (;;) {
                At<u64>((void*)l2, 0x10) = 0;
                At<u64>((void*)l2, 0x18) = 0;  // warm 10
                At<u64>((void*)l2, 0) = 0;  // warm 10
                At<u64>((void*)l2, 0x8) = 0;  // warm 10
                At<u64>((void*)l2, 0) = At<u64>((void*)l1, 0);  // warm 10
                u64 v5 = At<u64>((void*)l1, 0x8);  // warm 10
                u64 v6 = At<u64>((void*)l1, 0x10);  // warm 10
                At<u64>((void*)l2, 0x8) = v5;  // warm 10
                At<u64>((void*)l2, 0x10) = v6;  // warm 10
                u64 v7 = At<u64>((void*)l1, 0x18);  // warm 10
                At<u64>((void*)l2, 0x18) = v7;  // warm 10
                if (v7 != 0) {  // warm 10
                    At<u64>((void*)l2, 0) = l2;  // cold
                }
                if ((u8*)(((u8*)l1 + 0x20)) != (u8*)t8) {  // warm 10
                    l1 = (u64)(u8*)l1 + 0x20;
                    l2 = (u64)(u8*)l2 + 0x20;
                    continue;
                }
                break;
            }
            m8 = self->mUnk48;  // count 100000
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u32 v15 = self->mUnk40;  // count 100000000
        self->mUnk48 = m3;  // count 100000000
        self->mUnk44 = (u32)l0;  // count 100000000
        m18 = v15;  // count 100000000
        m17 = l0;
    }
    u32 m21;  // count 100000000
    if ((s32)m18 >= (s32)(u32)m17) {  // count 100000000
        u32 t14 = (u32)((u32)m17 << 1);  // warm 10
        u32 t15 = (u32)(((u32)m17 == 0) ? 4 : t14);  // warm 10
        u64 t16 = (u64)(s32)t15;  // warm 10
        ReserveCallbacks5C5C40((u8*)self + 0x40, t16);  // warm 10
        m21 = self->mUnk40;  // warm 10
    } else {
        m21 = m18;
    }
    u64 v17 = self->mUnk48;  // count 100000000
    u32 t17 = (u32)(m21 + 1);  // count 100000000
    u64 t18 = (u64)(s32)m21;  // count 100000000
    self->mUnk40 = t17;  // count 100000000
    u64 t19 = (u64)(v17 + (t18 << 5));  // count 100000000
    At<u64>((void*)t19, 0x10) = 0;  // count 100000000
    At<u64>((void*)t19, 0x18) = 0;  // count 100000000
    At<u64>((void*)t19, 0) = 0;  // count 100000000
    At<u64>((void*)t19, 0x8) = 0;  // count 100000000
    At<u64>((void*)t19, 0) = At<u64>(a1, 0);  // count 100000000
    u64 v19 = At<u64>(a1, 0x8);  // count 100000000
    u64 v20 = At<u64>(a1, 0x10);  // count 100000000
    At<u64>((void*)t19, 0x8) = v19;  // count 100000000
    At<u64>((void*)t19, 0x10) = v20;  // count 100000000
    u64 v21 = At<u64>(a1, 0x18);  // count 100000000
    At<u64>((void*)t19, 0x18) = v21;  // count 100000000
    if (v21 != 0) {  // count 100000000
        At<u64>((void*)t19, 0) = t19;  // warm 10
    }
}
