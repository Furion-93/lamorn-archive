// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB67D44 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_B67D44 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100B67D44(ObjB67D44* self, Arg1_B67D44* a1) __asm__("Fn_7100B67D44");

// 0x7100B67D44
u64 Fn_7100B67D44(ObjB67D44* self, Arg1_B67D44* a1) {
    u32 v0 = a1->mUnk00;
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)a1->mUnk04;
    self->mUnk08 = 0;
    self->mUnk04 = (u32)v1;
    u32 v2 = a1->mUnk00;
    u32 v3 = a1->mUnk04;
    u32 t0 = (u32)(v2 | v3);
    u64 m15;
    if (t0 == 0) {
        m15 = (u64)self;
    } else {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0;
            m6 = v0;
        } else {
            u64 t1 = v1 << 4;
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        u64 m9;
        if (m6 == 0) {
            m9 = m4;
        } else {
            u64 v5 = a1->mUnk08;
            u64 t2 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t2;
            u64 l2 = v5;
            for (;;) {  // warm
                u32 v6 = (u32)At<u8>((void*)l2, 0);  // warm 10
                u64 t3 = l1 - 1;  // warm 10
                At<u8>((void*)l0, 0) = (u8)v6;  // warm 10
                u64 v7 = At<u64>((void*)l2, 0x8);  // warm 10
                At<u64>((void*)l0, 0x8) = v7;  // warm 10
                At<u8>((void*)l2, 0) = 0;  // warm 10
                if (l1 == 1) {  // warm 10
                    break;  // warm 10
                }
                u64 nl0 = (u64)(u8*)l0 + 0x10;  // warm 10
                u64 nl1 = t3;  // warm 10
                u64 nl2 = (u64)(u8*)l2 + 0x10;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
            }
            m9 = (u64)(u8*)l0 + 0x10;
        }
        m15 = m9;
    }
    return m15;
}
