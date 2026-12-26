// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj588600 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100588600(Obj588600* self, u64 a1) __asm__("Fn_7100588600");

// 0x7100588600
u64 Fn_7100588600(Obj588600* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)self;
    } else {
        u64 r0 = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m8;
        if ((u32)v2 != 0) {
            u64 l0 = v1;
            u64 l1 = v2 << 3;
            u64 l2 = r0;
            for (;;) {
                u64 v3 = At<u64>(l0, 0);
                u64 t2 = l1 - 8;
                At<u64>(l0, 0) = 0;
                At<u64>(l2, 0) = v3;
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t2;
                l2 = (u64)l2 + 0x8;
            }
            At<u64>(frame, 0x8) = self->mUnk08;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m6;
            if ((u32)v5 == 0) {
                m6 = At<u64>(frame, 0x8);
            } else {
                u64 l3 = (u64)l0 + 0x8;
                u64 l4 = v5 << 3;
                for (;;) {
                    u64 v8 = At<u64>(At<u64>(frame, 0x8), 0);
                    u64 m2;
                    if (v8 == 0) {
                        m2 = v8;
                    } else {
                        At<u64>(At<u64>(frame, 0x8), 0) = 0;
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);
                        m2 = r1;
                    }
                    u64 t4 = l4 - 8;
                    At<void*>(frame, 0x8) = At<u8*>(frame, 0x8) + 0x8;
                    if (l4 == 8) {
                        break;
                    }
                    l3 = m2;
                    l4 = t4;
                }
                m6 = self->mUnk08;
            }
            m8 = m6;
        } else {
            m8 = v1;
        }
        u64 r2 = Free(m8);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m14 = r2;
    }
    return m14;
}
