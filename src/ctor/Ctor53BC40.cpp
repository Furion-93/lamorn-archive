// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710053BD78(u64) __asm__("Fn_710053BD78");
u64 Free(u64) __asm__("_Z4FreePv");
u64 Init53CCEC(u64, u64) __asm__("_Z10Init53CCECP9Obj53CCECPh");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj53BC40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init53BC40(Obj53BC40* self, u64 a1);

// 0x710053BC40
u64 Init53BC40(Obj53BC40* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m38;
    if (v0 >= (u64)a1) {
        m38 = (u64)self;
    } else {
        u64 t0 = (u64)a1 * 0x3A0ull;
        u64 v1 = self->mUnk08;
        u64 m8;
        u64 m6;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);  // cold
            m8 = r0;  // cold
            m6 = r0;  // cold
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            u64 m3;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t0, kAllocTag, 0);  // cold
                m5 = r1;  // cold
                m3 = r1;  // cold
            } else {
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m2;
                u64 m0;
                if ((v3 - v4) < t0) {
                    u64 r2 = AllocArrayTagged(t0, kAllocTag, 0);  // cold
                    m2 = r2;  // cold
                    m0 = r2;  // cold
                } else {
                    u64 t2 = At<u64>(v2, 0x8) + v4;
                    u64 t3 = t2 + 7;
                    u64 t5 = t3 & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v2, 0x18) = ((v4 - t2) + t0) + t5;
                    self->mUnk08 = t5;
                    m2 = t5;
                    m0 = t0;
                }
                m5 = m2;
                m3 = m0;
            }
            m8 = m5;
            m6 = m3;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m34;
        u64 m32;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x3A0u;  // cold
            u64 m13;  // cold
            u64 l0 = m6;  // cold
            u64 l1 = v6;  // cold
            u64 l2 = t8;  // cold
            u64 l3 = m8;  // cold
            for (;;) {  // cold
                At<u64>(frame, 0) = l2;  // cold
                At<u64>(frame, 0x8) = l3;  // cold
                u64 r3 = Init53CCEC(l3, l1);  // cold
                u64 v8 = At<u64>(frame, 0);  // cold
                u64 v9 = At<u64>(frame, 0x8);  // cold
                u64 t9 = v8 - 0x3A0ull;  // cold
                if (v8 == 0x3A0ull) {  // cold
                    m13 = r3;  // cold
                    break;
                }
                u64 nl3 = (u64)v9 + 0x3A0;  // cold
                l0 = r3;  // cold
                l1 = (u64)l1 + 0x3A0;  // cold
                l2 = t9;  // cold
                l3 = nl3;  // cold
            }
            u64 v10 = self->mUnk18;  // cold
            u64 v11 = (u64)(s32)self->mUnk10;  // cold
            u64 m30;  // cold
            u64 m28;  // cold
            if ((u32)v11 == 0) {  // cold
                m30 = v10;  // cold
                m28 = m13;  // cold
            } else {
                u64 t10 = (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x3A0u;  // cold
                u64 m21;  // cold
                u64 l4 = m13;  // cold
                u64 l5 = v10;  // cold
                u64 l6 = t10;  // cold
                for (;;) {  // cold
                    At<u64>(frame, 0x8) = l6;  // cold
                    u64 r4 = Fn_710053BD78(l5);  // cold
                    u64 v12 = At<u64>(frame, 0x8);  // cold
                    u64 t11 = v12 - 0x3A0ull;  // cold
                    if (v12 == 0x3A0ull) {  // cold
                        m21 = r4;  // cold
                        break;
                    }
                    l4 = r4;  // cold
                    l5 = (u64)l5 + 0x3A0;  // cold
                    l6 = t11;  // cold
                }
                m30 = self->mUnk18;  // cold
                m28 = m21;  // cold
            }
            m34 = m30;  // cold
            m32 = m28;  // cold
        } else {
            m34 = v6;
            m32 = m6;
        }
        u64 v14 = self->mUnk08;
        u64 m36;
        if (v14 != m34) {
            u64 r5 = Free(m34);  // warm 1
            m36 = r5;  // warm 1
        } else {
            At<void*>(self, 0x8) = self;
            m36 = m32;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
        m38 = m36;
    }
    return m38;
}
