// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB5CB30 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100B5CB30(ObjB5CB30* self, u64 a1) __asm__("Fn_7100B5CB30");

// 0x7100B5CB30
u64 Fn_7100B5CB30(ObjB5CB30* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m15;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)a1 << 2;
        u64 m6;
        if (t0 == 0) {
            m6 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 t1 = v2 << 2;
            u64 l0 = v1;
            u64 l1 = t1;
            u64 l2 = m6;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                u64 t2 = l1 - 4;
                At<u32>(l2, 0) = v3;
                if (l1 == 4) {
                    break;
                }
                u64 nl1 = t2;
                u64 nl2 = (u64)l2 + 0x4;
                l0 = (u64)l0 + 0x4;
                l1 = nl1;
                l2 = nl2;
            }
            m9 = self->mUnk08;
        } else {
            m9 = v1;
        }
        u64 r1 = Free(m9);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m15 = r1;
    } else {
        m15 = (u64)self;
    }
    return m15;
}
