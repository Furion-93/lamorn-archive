// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj55E68C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710055E68C(Obj55E68C* self, u64 a1) __asm__("Fn_710055E68C");

// 0x710055E68C
u64 Fn_710055E68C(Obj55E68C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m23;
    if (v0 >= (u64)a1) {
        m23 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 2;
        u64 v1 = self->mUnk08;
        u64 m14;
        if (v1 != 0) {
            u64 m2;  // cold
            if (t1 == 0) {  // cold
                m2 = 0;  // cold
            } else {
                u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                m2 = r0;  // cold
            }
            m14 = m2;  // cold
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m11;
            if (v2 == 0) {
                u64 m5;  // cold
                if (t1 == 0) {  // cold
                    m5 = 0;  // cold
                } else {
                    u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                    m5 = r1;  // cold
                }
                m11 = m5;  // cold
            } else {
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m8;
                if ((v3 - v4) < t1) {
                    u64 r2 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                    m8 = r2;  // cold
                } else {
                    u64 t3 = At<u64>(v2, 0x8) + v4;
                    u64 t6 = (t3 + 3) & 0xFFFFFFFFFFFFFFFCull;
                    At<u64>(v2, 0x18) = ((v4 - t3) + t1) + t6;
                    self->mUnk08 = t6;
                    m8 = t6;
                }
                m11 = m8;
            }
            m14 = m11;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m19;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v7 + (v7 << 2));  // cold
            u64 l0 = v6;  // cold
            u64 l1 = t9 << 2;  // cold
            u64 l2 = m14;  // cold
            for (;;) {  // cold
                u64 v8 = At<u64>((void*)l0, 0);  // cold
                u64 v9 = At<u64>((void*)l0, 0x8);  // cold
                u64 t11 = l1 - 0x14ull;  // cold
                u32 v10 = At<u32>((void*)l0, 0x10);  // cold
                At<u32>((void*)l2, 0x10) = v10;  // cold
                At<u64>((void*)l2, 0) = v8;  // cold
                At<u64>((void*)l2, 0x8) = v9;  // cold
                if (l1 == 0x14ull) {  // cold
                    break;
                }
                u64 nl0 = (u64)((u64)l0 + 0x14);  // cold
                u64 nl2 = (u64)((u64)l2 + 0x14);  // cold
                l0 = nl0;  // cold
                l1 = t11;  // cold
                l2 = nl2;  // cold
            }
            u64 v11 = self->mUnk18;  // cold
            m19 = v11;  // cold
        } else {
            m19 = v6;
        }
        u64 v12 = self->mUnk08;
        u64 m21;
        if (v12 != m19) {
            u64 r3 = Free(m19);  // cold
            m21 = r3;  // cold
        } else {
            At<void*>(self, 0x8) = self;
            m21 = m19;
        }
        self->mUnk18 = m14;
        self->mUnk14 = (u32)a1;
        m23 = m21;
    }
    return m23;
}
