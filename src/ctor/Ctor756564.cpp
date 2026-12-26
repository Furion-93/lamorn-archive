// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 PushPod14_7AC120(void*, u64) __asm__("_Z16PushPod14_7AC120P12PodElemArrayILm20EEPK7PodElemILm20EE");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj756564 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x14];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Fn_7100756564(Obj756564* self, u64 a1) __asm__("Fn_7100756564");

// 0x7100756564
u64 Fn_7100756564(Obj756564* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    u64 m17;
    if ((v0 == 0) ? (u64)a1 >= 2 : 0) {
        self->mUnk04 = 1;
        u64 v1 = (u64)(s32)self->mUnk24;
        u64 m9;
        if (v1 < (u64)a1) {
            u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
            u64 t1 = t0 << 2;
            u64 m2;
            if (t1 == 0) {
                m2 = 0;
            } else {
                u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
                m2 = r0;
            }
            u64 v2 = self->mUnk28;
            u64 v3 = (u64)(s32)self->mUnk20;
            u64 m7;
            if ((u32)v3 != 0) {
                u64 t2 = (u64)(v3 + (v3 << 2));
                u64 l0 = v2;
                u64 l1 = t2 << 2;
                u64 l2 = m2;
                for (;;) {
                    u64 v4 = At<u64>((void*)l0, 0);
                    u64 v5 = At<u64>((void*)l0, 0x8);
                    u64 t4 = l1 - 0x14ull;
                    At<u32>((void*)l2, 0x10) = At<u32>((void*)l0, 0x10);
                    At<u64>((void*)l2, 0) = v4;
                    At<u64>((void*)l2, 0x8) = v5;
                    if (l1 == 0x14ull) {
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0x14;
                    l1 = t4;
                    l2 = (u64)(u8*)l2 + 0x14;
                }
                m7 = self->mUnk28;
            } else {
                m7 = v2;
            }
            u64 r1 = Free(m7);
            self->mUnk28 = m2;
            self->mUnk24 = (u32)a1;
            m9 = r1;
        } else {
            m9 = (u64)self;
        }
        u64 v8 = (u64)(s32)self->mUnk08;
        u64 m14;
        if ((u32)v8 != 0) {
            u64 t5 = (u64)(v8 + (v8 << 2));
            u64 m11;
            u64 l3 = m9;
            u64 l4 = (u64)(u8*)self + 0xC;
            u64 l5 = t5 << 2;
            for (;;) {
                u64 r2 = PushPod14_7AC120((u8*)self + 0x20, l4);
                u64 t7 = l5 - 0x14ull;
                if (l5 == 0x14ull) {
                    m11 = r2;
                    break;
                }
                l3 = r2;
                l4 = (u64)(u8*)l4 + 0x14;
                l5 = t7;
            }
            m14 = m11;
        } else {
            m14 = m9;
        }
        self->mUnk30 = self->mUnk28;
        m17 = m14;
    } else {
        m17 = (u64)self;
    }
    return m17;
}
