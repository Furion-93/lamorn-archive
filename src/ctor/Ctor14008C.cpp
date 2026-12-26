// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj14008C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init14008C(Obj14008C* self, u8* a1);

// 0x710014008C
u64 Init14008C(Obj14008C* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0);
    self->mUnk00 = v0;
    self->mUnk08 = 0;
    u64 v1 = At<u64>(a1, 0x8);
    u64 t0 = 0;
    if ((v1 != 0))  // warm 100
        t0 = (u64)((u64)self);  // warm 100
    self->mUnk08 = t0;
    self->mUnk10 = At<u32>(a1, 0x10);
    u64 v3 = (u64)(s32)At<u32>(a1, 0x14);
    self->mUnk18 = 0;
    self->mUnk14 = (u32)v3;
    u32 t1 = (u32)(At<u32>(a1, 0x10) | At<u32>(a1, 0x14));
    u64 m16;
    if (t1 != 0) {
        u64 t3 = (u64)((v3 << 5) - (v3 << 2));
        u64 m8;
        if (v1 != 0) {
            u64 m0;
            if ((u32)v3 == 0) {
                m0 = 0;
            } else {
                u64 r0 = AllocArrayTagged(t3, kAllocTag, 0);
                m0 = r0;
            }
            self->mUnk18 = m0;
            m8 = m0;
        } else {
            u64 m6;
            if (v0 != 0) {
                u64 v6 = At<u64>((void*)v0, 0x10);
                u64 v7 = At<u64>((void*)v0, 0x18);
                u64 m2;
                if ((v6 - v7) < t3) {
                    u64 r1 = AllocArrayTagged(t3, kAllocTag, 0);
                    self->mUnk18 = r1;
                    m2 = r1;
                } else {
                    u64 t5 = At<u64>((void*)v0, 0x8) + v7;
                    u64 t7 = (t5 + 3) & 0xFFFFFFFFFFFFFFFCull;
                    self->mUnk18 = t7;
                    At<u64>((void*)v0, 0x18) = ((At<u64>((void*)v0, 0x18) - t5) + t3) + t7;
                    u64 v10 = self->mUnk18;
                    self->mUnk08 = v10;
                    m2 = v10;
                }
                m6 = m2;
            } else {
                u64 m4;
                if ((u32)v3 == 0) {
                    m4 = 0;
                } else {
                    u64 r2 = AllocArrayTagged(t3, kAllocTag, 0);
                    m4 = r2;
                }
                self->mUnk18 = m4;
                m6 = m4;
            }
            m8 = m6;
        }
        u64 v11 = (u64)(s32)self->mUnk10;
        u64 m14;
        if ((u32)v11 == 0) {
            m14 = m8;
        } else {
            u64 l0 = m8;
            u64 l1 = v11;
            u64 l2 = At<u64>(a1, 0x18);
            for (;;) {
                u64 v13 = At<u64>((void*)l2, 0);
                u64 v14 = At<u64>((void*)l2, 0x8);
                u64 t11 = l1 - 1;
                u64 v15 = At<u64>((void*)l2, 0x10);
                At<u64>((void*)l0, 0x8) = v14;
                At<u64>((void*)l0, 0x10) = v15;
                At<u64>((void*)l0, 0) = v13;
                At<u32>((void*)l0, 0x18) = At<u32>((void*)l2, 0x18);
                if (l1 == 1) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x1C;
                l1 = t11;
                l2 = (u64)(u8*)l2 + 0x1C;
            }
            m14 = (u64)(u8*)l0 + 0x1C;
        }
        m16 = m14;
    } else {
        m16 = (u64)self;
    }
    return m16;
}
