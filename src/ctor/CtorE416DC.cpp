// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjE416DC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_E416DC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100E416DC(ObjE416DC* self, Arg1_E416DC* a1) __asm__("Fn_7100E416DC");

// 0x7100E416DC
u64 Fn_7100E416DC(ObjE416DC* self, Arg1_E416DC* a1) {
    u32 v0 = a1->mUnk00;
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)a1->mUnk04;
    self->mUnk08 = 0;
    self->mUnk04 = (u32)v1;
    u32 v2 = a1->mUnk00;
    u32 v3 = a1->mUnk04;
    u64 m15;
    if ((v2 | v3) == 0) {
        m15 = (u64)self;
    } else {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0;
            m6 = v0;
        } else {
            u64 r0 = AllocTagged(v1 << 3, 2, 1, 8, kAllocTag, G_710139F555);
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
            for (;;) {
                u64 t3 = l1 - 1;
                At<u64>(l0, 0) = At<u64>(l2, 0);
                if (l1 == 1) {
                    break;
                }
                l0 = (u64)l0 + 0x8;  // cold
                l1 = t3;  // cold
                l2 = (u64)l2 + 0x8;  // cold
            }
            m9 = (u64)l0 + 0x8;
        }
        m15 = m9;
    }
    return m15;
}
