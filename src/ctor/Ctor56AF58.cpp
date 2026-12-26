// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710056A02C(u64) __asm__("Fn_710056A02C");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj56AF58 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init56AF58(Obj56AF58* self, u64 a1);

// 0x710056AF58
u64 Init56AF58(Obj56AF58* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m36;
    if (v0 >= (u64)a1) {
        m36 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 4;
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
                    u64 t5 = v4 - t3;
                    u64 t6 = (t3 + 3) & 0xFFFFFFFFFFFFFFFCull;
                    At<u64>(v2, 0x18) = (t5 + t1) + t6;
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
        u64 m33;
        u64 m31;
        if ((u32)v7 != 0) {
            u64 t10 = (v7 + (v7 << 2)) << 4;  // cold
            u64 m13;  // cold
            u64 l0 = m6;  // cold
            u64 l1 = v6;  // cold
            u64 l2 = m8;  // cold
            u64 l3 = t10;  // cold
            for (;;) {  // cold
                u64 r3 = RawMemcpy(l2, l1, 0x50);  // cold
                u64 t11 = l3 - 0x50ull;  // cold
                if (l3 == 0x50ull) {  // cold
                    m13 = r3;  // cold
                    break;
                }
                u64 nl1 = (u64)l1 + 0x50;  // cold
                u64 nl2 = (u64)l2 + 0x50;  // cold
                l0 = r3;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = t11;  // cold
            }
            u64 v8 = self->mUnk18;  // cold
            u64 v9 = (u64)(s32)self->mUnk10;  // cold
            u64 m29;  // cold
            u64 m27;  // cold
            if ((u32)v9 == 0) {  // cold
                m29 = v8;  // cold
                m27 = m13;  // cold
            } else {
                u64 t13 = (v9 + (v9 << 2)) << 4;  // cold
                u64 m20;  // cold
                u64 l4 = m13;  // cold
                u64 l5 = v8;  // cold
                u64 l6 = t13;  // cold
                for (;;) {  // cold
                    u64 r4 = Fn_710056A02C(l5);  // cold
                    u64 t14 = l6 - 0x50ull;  // cold
                    if (l6 == 0x50ull) {  // cold
                        m20 = r4;  // cold
                        break;
                    }
                    u64 nl5 = (u64)l5 + 0x50;  // cold
                    u64 nl6 = t14;  // cold
                    l4 = r4;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                }
                m29 = self->mUnk18;  // cold
                m27 = m20;  // cold
            }
            m33 = m29;  // cold
            m31 = m27;  // cold
        } else {
            m33 = v6;
            m31 = m6;
        }
        u64 v11 = self->mUnk08;
        u64 m34;
        if (v11 != m33) {
            u64 r5 = Free(m33);  // warm 1
            m34 = r5;  // warm 1
        } else {
            At<void*>(self, 0x8) = self;
            m34 = m31;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
        m36 = m34;
    }
    return m36;
}
