// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001B354C(void*, u64) __asm__("Fn_71001B354C");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1B2B4C {
    u8 mPad00[0x478];
    u32 mUnk478;  // 0x478
    u32 mUnk47C;  // 0x47C
    u64 mUnk480;  // 0x480
};

void Init1B2B4C(Obj1B2B4C* self, u8* a1, u32 a2, f32 f0, f32 f1, u32 a3, u32 a4);

// 0x71001B2B4C
void Init1B2B4C(Obj1B2B4C* self, u8* a1, u32 a2, f32 f0, f32 f1, u32 a3, u32 a4) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk478;
    u64 v1 = (u64)(s32)self->mUnk47C;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = t0 + 1;
    u32 m21;
    u64 m20;
    if (t1 <= v1) {
        m21 = v0;
        m20 = v1;
    } else {
        u32 t2 = (u32)((u32)v1 << 1);
        u32 t3 = (u32)((t2 > 1) ? t2 : 0 + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = l0 << 1;
            if (l0 < t1) {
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
            m4 = v0;  // cold
            m5 = t0;  // cold
            m3 = 0;  // cold
        } else {
            u64 r0 = AllocArrayTagged(t6, kAllocTag, 0);
            u32 v2 = self->mUnk478;
            u64 t7 = (u64)(s32)v2;
            m4 = v2;
            m5 = t7;
            m3 = r0;
        }
        u64 v3 = self->mUnk480;
        u64 m11;
        if (m4 == 0) {
            m11 = v3;
        } else {
            u8* l1 = (u8*)(v3);
            u64 l3 = m3;
            u8* e2 = (u8*)((u64)(l1 + (m5 << 5)));
            for (;;) {
                u64 v4 = At<u64>(l1, 0);
                u64 v5 = At<u64>(l1, 0x8);
                u64 v6 = At<u64>(l1, 0x10);
                u64 v7 = At<u64>(l1, 0x18);
                At<u64>((void*)l3, 0x10) = v6;
                At<u64>((void*)l3, 0x18) = v7;
                At<u64>((void*)l3, 0) = v4;
                At<u64>((void*)l3, 0x8) = v5;
                u8* nl1 = l1 + 0x20;
                if (nl1 == e2) {
                    break;
                }
                l1 = nl1;
                l3 = (u64)((u64)l3 + 0x20);
            }
            m11 = self->mUnk480;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);  // warm 1
        }
        u32 v15 = self->mUnk478;
        self->mUnk480 = m3;
        self->mUnk47C = (u32)l0;
        m21 = v15;
        m20 = l0;
    }
    At<u64>(frame, 0) = At<u64>(a1, 0);
    At<u32>(frame, 0x8) = At<u32>(a1, 0x8);
    u32 m24;
    if ((s32)m21 >= (s32)(u32)m20) {
        u32 t15 = (u32)((u32)m20 << 1);  // warm 1
        u32 t16 = (u32)(((u32)m20 == 0) ? 4 : t15);  // warm 1
        u64 t17 = (u64)(s32)t16;  // warm 1
        Fn_71001B354C((u8*)self + 0x478, t17);  // warm 1
        m24 = self->mUnk478;  // warm 1
    } else {
        m24 = m21;
    }
    u32 t18 = (u32)(m24 + 1);
    u64 t19 = (u64)(s32)m24;
    u64 v19 = At<u64>(frame, 0);
    self->mUnk478 = t18;
    u64 v20 = self->mUnk480;
    u8* t20 = (u8*)((u64)(v20 + (t19 << 5)));
    u32 v21 = At<u32>(frame, 0x8);
    At<f32>(t20, 0xC) = f0;
    At<f32>(t20, 0x1C) = f1;
    At<u32>(t20, 0x10) = (u32)a2;
    At<u32>(t20, 0x14) = (u32)a3;
    At<u32>(t20, 0x18) = (u32)a4;
    At<u64>(t20, 0) = v19;
    At<u32>(t20, 0x8) = v21;
}
