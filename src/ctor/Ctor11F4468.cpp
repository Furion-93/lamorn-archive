// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11F4468 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71011F4468(Obj11F4468* self, u64 a1) __asm__("Fn_71011F4468");

// 0x71011F4468
u64 Fn_71011F4468(Obj11F4468* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m23;
    if (v0 >= (u64)a1) {
        m23 = (u64)self;
    } else {
        u64 t0 = (u64)a1 << 4;  // cold
        u64 m2;  // cold
        if (t0 == 0) {  // cold
            m2 = 0;  // cold
        } else {  // cold
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 y0 = p0.y;
            m2 = p0.x;
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m18;  // cold
        if ((u32)v2 == 0) {  // cold
            m18 = v1;
        } else {  // cold
            u64 t1 = v1 + (v2 << 4);
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = m2;
            u64 l1 = v1;
            for (;;) {
                At<u64>(l0, 0) = At<u64>(l1, 0);
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                At<u64>(l1, 0) = 0;
                At<u64>(l1, 0x8) = v3;
                ADD_REF_COUNT(v3);
                if ((u64)l1 + 0x10 != t1) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v7 == 0) {
                m15 = v6;
            } else {
                u64 t6 = v6 + (v7 << 4);
                u64 l4 = v6;
                for (;;) {
                    u64 nl4 = (u64)l4 + 0x10;
                    ReleaseRefAt((u8*)l4 + 0x8);
                    if ((u64)l4 + 0x10 != t6) {
                        l4 = nl4;
                        continue;
                    }
                    break;
                }
                m15 = self->mUnk08;
            }
            m18 = m15;
        }
        u64 r2 = Free(m18);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
        m23 = r2;  // cold
    }
    return m23;
}
