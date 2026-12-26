// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ReservePodElems40FA30(void*, u64) __asm__("_Z21ReservePodElems40FA30P12PodElemArrayILm8EEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj40E9C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Init40E9C0(Obj40E9C0* self, u64 a1);

// 0x710040E9C0
u32 Init40E9C0(Obj40E9C0* self, u64 a1) {
    u32 v0 = self->mUnk10;
    u64 m25;
    u64 m24;
    if (v0 != 0) {
        u64 v1 = self->mUnk18;  // cold
        u32 t0 = v0 - 1;  // cold
        u8* t1 = (u8*)((u64)&((f32*)(v1))[(u64)(s32)t0]);  // cold
        u64 v2 = (u64)(s32)At<u32>(t1, 0);  // cold
        self->mUnk10 = t0;  // cold
        u64 v3 = self->mUnk08;  // cold
        u64 t2 = (u64)&((u64*)(v3))[v2];  // cold
        m25 = t2;  // cold
        m24 = v2;  // cold
    } else {
        u32 v4 = self->mUnk00;
        u32 v5 = self->mUnk04;
        u64 t3 = (u64)(s32)v5;
        u64 t4 = (u64)(s32)v4;
        u64 t5 = t4 + 1;
        u32 m18;
        u64 m17;
        if (t5 <= t3) {
            m18 = v4;  // cold
            m17 = t3;  // cold
        } else {
            u32 t6 = (u32)t3 << 1;
            u32 t7 = (t6 > 1) ? t6 : 0 + 1;
            u64 t8 = (u64)(s32)t7;
            u64 l0 = t8;
            for (;;) {
                u64 t9 = l0 << 1;
                if (l0 < t5) {
                    l0 = t9;
                    continue;
                }
                break;
            }
            u64 t10 = l0 << 3;
            u32 m5;
            u64 m4;
            u64 m3;
            if (t10 == 0) {
                m5 = v4;  // cold
                m4 = t4;  // cold
                m3 = 0;  // cold
            } else {
                u64 r0 = AllocArrayTagged(t10, kAllocTag, 0);
                u32 v6 = self->mUnk00;
                u64 t11 = (u64)(s32)v6;
                m5 = v6;
                m4 = t11;
                m3 = r0;
            }
            u64 v7 = self->mUnk08;
            u64 m8;
            if (m5 == 0) {
                m8 = v7;
            } else {
                u64 l1 = v7;
                u8* l3 = (u8*)(m3);
                u8* e2 = (u8*)((u64)(l3 + (m4 << 3)));
                for (;;) {
                    At<u64>(l3, 0) = At<u64>(l1, 0);
                    u8* nl3 = l3 + 0x8;
                    if (nl3 == e2) {
                        break;
                    }
                    u64 nl1 = (u64)l1 + 0x8;
                    l1 = nl1;
                    l3 = nl3;
                }
                u64 v9 = self->mUnk08;
                m8 = v9;
            }
            if (m8 != 0) {
                HeapFree((void*)m8);  // cold
            }
            u32 v16 = self->mUnk00;
            self->mUnk08 = m3;
            self->mUnk04 = (u32)l0;
            m18 = v16;
            m17 = l0;
        }
        u32 m21;
        if ((s32)m18 >= (s32)(u32)m17) {
            u32 t19 = (u32)m17 << 1;  // cold
            u32 t20 = (u32)(((u32)m17 == 0) ? 4 : t19);  // cold
            u64 t21 = (u64)(s32)t20;  // cold
            ReservePodElems40FA30(self, t21);  // cold
            u32 v17 = self->mUnk00;  // cold
            m21 = v17;  // cold
        } else {
            m21 = m18;
        }
        u64 v18 = self->mUnk08;
        self->mUnk00 = m21 + 1;
        u64 t23 = (u64)&((u64*)(v18))[(u64)(s32)m21];
        m25 = t23;
        m24 = (u64)v4;
    }
    At<u64>(m25, 0) = a1;
    return (u32)m24;
}
