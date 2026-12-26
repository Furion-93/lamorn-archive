// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj5756CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init5756CC(Obj5756CC* self, u64 a1);

// 0x71005756CC
u64 Init5756CC(Obj5756CC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m21;
    if (v0 >= (u64)a1) {
        m21 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 3;
        u64 v1 = self->mUnk08;
        u64 m8;
        u64 m6;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
            m8 = r0;  // cold
            m6 = r0;  // cold
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            u64 m3;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                m5 = r1;  // cold
                m3 = r1;  // cold
            } else {
                u64 v4 = At<u64>(v2, 0x18);
                u64 t2 = At<u64>(v2, 0x10) - v4;
                u64 m2;
                u64 m0;
                if (t2 < t1) {
                    u64 r2 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                    m2 = r2;  // cold
                    m0 = r2;  // cold
                } else {
                    u64 t3 = At<u64>(v2, 0x8) + v4;
                    u64 t6 = (t3 + 3) & 0xFFFFFFFFFFFFFFFCull;
                    At<u64>(v2, 0x18) = ((v4 - t3) + t1) + t6;
                    self->mUnk08 = t6;
                    m2 = t6;
                    m0 = t1;
                }
                m5 = m2;
                m3 = m0;
            }
            m8 = m5;
            m6 = m3;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m18;
        u64 m16;
        if ((u32)v7 != 0) {
            u64 m13;  // cold
            u64 l0 = m6;  // cold
            u64 l1 = v6;  // cold
            u64 l2 = m8;  // cold
            u64 l3 = (v7 + (v7 << 2)) << 3;  // cold
            for (;;) {  // cold
                u64 r3 = RawMemcpy(l2, l1, 0x28);  // cold
                u64 t11 = l3 - 0x28ull;  // cold
                if (l3 == 0x28ull) {  // cold
                    m13 = r3;  // cold
                    break;
                }
                l0 = r3;  // cold
                l1 = (u64)l1 + 0x28;  // cold
                l2 = (u64)l2 + 0x28;  // cold
                l3 = t11;  // cold
            }
            m18 = self->mUnk18;  // cold
            m16 = m13;  // cold
        } else {
            m18 = v6;
            m16 = m6;
        }
        u64 v9 = self->mUnk08;
        u64 m19;
        if (v9 != m18) {
            u64 r4 = Free(m18);  // cold
            m19 = r4;  // cold
        } else {
            At<void*>(self, 0x8) = self;
            m19 = m16;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
        m21 = m19;
    }
    return m21;
}
