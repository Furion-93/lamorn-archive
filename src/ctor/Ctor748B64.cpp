// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj748B64 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100748B64(Obj748B64* self, u64 a1) __asm__("Fn_7100748B64");

// 0x7100748B64
u64 Fn_7100748B64(Obj748B64* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m17;
    if (v0 >= (u64)a1) {
        m17 = (u64)self;
    } else {
        Pair2 p0 = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        if ((u32)v2 != 0) {
            u64 l0 = v1;  // warm 1
            u64 l1 = v2 << 3;  // warm 1
            u64 l2 = r0;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>(l0, 0);  // warm 1
                u64 t2 = l1 - 8;  // warm 1
                At<u64>(l0, 0) = 0;  // warm 1
                At<u64>(l2, 0) = v3;  // warm 1
                if (l1 == 8) {  // warm 1
                    break;
                }
                l0 = (u64)l0 + 0x8;  // warm 1
                l1 = t2;  // warm 1
                l2 = (u64)l2 + 0x8;  // warm 1
            }
            u64 v4 = self->mUnk08;  // cold
            u64 v5 = (u64)(s32)self->mUnk00;  // cold
            u64 m9;  // cold
            if ((u32)v5 == 0) {  // cold
                m9 = v4;  // cold
            } else {
                u64 l3 = y0;  // cold
                u8* l4 = (u8*)(v4);  // cold
                u8* e5 = (u8*)((u64)(l4 + (v5 << 3)));
                for (;;) {  // cold
                    u64 v6 = At<u64>(l4, 0);  // cold
                    u64 m3;  // cold
                    if (v6 != 0) {  // cold
                        At<u64>(l4, 0) = 0;  // cold
                        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                        u64 r1 = p1.x;  // cold
                        m3 = p1.y;  // cold
                    } else {
                        m3 = l3;  // cold
                    }
                    if (l4 + 0x8 == e5) {  // cold
                        break;
                    }
                    l3 = m3;  // cold
                    l4 = l4 + 0x8;  // cold
                }
                m9 = self->mUnk08;  // cold
            }
            m12 = m9;  // cold
        } else {
            m12 = v1;
        }
        u64 r2 = Free(m12);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m17 = r2;
    }
    return m17;
}
