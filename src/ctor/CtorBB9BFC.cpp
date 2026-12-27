// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBB9BFC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_BB9BFC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100BB9BFC(ObjBB9BFC* self, Arg1_BB9BFC* a1) __asm__("Fn_7100BB9BFC");

// 0x7100BB9BFC
[[gnu::cold]] void Fn_7100BB9BFC(ObjBB9BFC* self, Arg1_BB9BFC* a1) {
    u32 v0 = a1->mUnk00;
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)a1->mUnk04;
    self->mUnk08 = 0;
    self->mUnk04 = (u32)v1;
    u32 v2 = a1->mUnk00;
    u32 v3 = a1->mUnk04;
    u64 m15;
    auto op0 = v2;
    asm("" : "+r"(op0));
    if ((op0 | v3) != 0) {
        u64 m4;  // cold
        u32 m6;  // cold
        if ((u32)v1 == 0) {  // cold
            m4 = 0;  // cold
            m6 = v0;  // cold
        } else {
            u64 r0 = AllocArrayTagged(v1 << 1, kAllocTag, 0);  // cold
            u32 v4 = self->mUnk00;  // cold
            m4 = r0;  // cold
            m6 = v4;  // cold
        }
        self->mUnk08 = m4;  // cold
        if (m6 == 0) {  // cold
            m15 = m4;  // cold
        } else {
            u64 v5 = a1->mUnk08;  // cold
            u64 t2 = (u64)(s32)m6;  // cold
            u64 l0 = m4;  // cold
            u64 l1 = t2;  // cold
            u64 l2 = v5;  // cold
#pragma nounroll
            do {  // cold
                u64 t3 = l1 - 1;  // cold
                At<u16>(l0, 0) = (u16)At<u16>(l2, 0);  // cold
                l0 = (u64)l0 + 0x2;  // cold
                l1 = t3;  // cold
                l2 = (u64)l2 + 0x2;  // cold
            } while (l1 != 0);
            m15 = (u64)l0 + 0x2;  // cold
        }
    }
}
