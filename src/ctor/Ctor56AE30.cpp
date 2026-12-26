// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710056A030(u64) __asm__("Fn_710056A030");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj56AE30 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710056AE30(Obj56AE30* self, u64 a1) __asm__("Fn_710056AE30");

// 0x710056AE30
u64 Fn_710056AE30(Obj56AE30* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m28;
    if (v0 >= (u64)a1) {
        m28 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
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
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m2;
                u64 m0;
                if ((v3 - v4) < t1) {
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
        u64 m25;
        u64 m23;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v7 + (v7 << 1));  // cold
            u64 l0 = v6;  // cold
            u64 l1 = t9 << 3;  // cold
            u64 l2 = m8;  // cold
            for (;;) {  // cold
                u64 v8 = At<u64>((void*)l0, 0);  // cold
                u64 v9 = At<u64>((void*)l0, 0x8);  // cold
                u64 t11 = l1 - 0x18ull;  // cold
                u64 v10 = At<u64>((void*)l0, 0x10);  // cold
                At<u64>((void*)l2, 0x8) = v9;  // cold
                At<u64>((void*)l2, 0x10) = v10;  // cold
                At<u64>((void*)l2, 0) = v8;  // cold
                if (l1 == 0x18ull) {  // cold
                    break;
                }
                l0 = (u64)((u64)l0 + 0x18);  // cold
                l1 = t11;  // cold
                l2 = (u64)((u64)l2 + 0x18);  // cold
            }
            u64 v11 = self->mUnk18;  // cold
            u64 v12 = (u64)(s32)self->mUnk10;  // cold
            u64 m22;  // cold
            u64 m20;  // cold
            if ((u32)v12 == 0) {  // cold
                m22 = v11;  // cold
                m20 = m6;  // cold
            } else {
                u64 t12 = (u64)(v12 + (v12 << 1));  // cold
                u64 m17;  // cold
                u64 l3 = m6;  // cold
                u64 l4 = v11;  // cold
                u64 l5 = t12 << 3;  // cold
                for (;;) {  // cold
                    u64 r3 = Fn_710056A030(l4);  // cold
                    u64 t14 = l5 - 0x18ull;  // cold
                    if (l5 == 0x18ull) {  // cold
                        m17 = r3;  // cold
                        break;
                    }
                    l3 = r3;  // cold
                    l4 = (u64)((u64)l4 + 0x18);  // cold
                    l5 = t14;  // cold
                }
                m22 = self->mUnk18;  // cold
                m20 = m17;  // cold
            }
            m25 = m22;  // cold
            m23 = m20;  // cold
        } else {
            m25 = v6;
            m23 = m6;
        }
        u64 v14 = self->mUnk08;
        u64 m26;
        if (v14 != m25) {
            u64 r4 = Free(m25);  // cold
            m26 = r4;  // cold
        } else {
            At<void*>(self, 0x8) = self;
            m26 = m23;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
        m28 = m26;
    }
    return m28;
}
