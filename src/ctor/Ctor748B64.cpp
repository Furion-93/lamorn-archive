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
[[gnu::cold]] u64 Fn_7100748B64(Obj748B64* self, u64 a1) {  // hot 1000
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m17;
    if (v0 >= (u64)a1) {
    } else {
        Pair2 p0 = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        if ((u32)v2 != 0) {
            u64 l0 = v1;  // cold
            u64 l1 = v2 << 3;  // cold
            u64 l2 = r0;  // cold
#pragma nounroll
            do {  // cold
                u64 v3 = At<u64>(l0, 0);  // cold
                asm("" : "+r"(l1));  // cold
                u64 t2 = l1 - 8;  // cold
                At<u64>(l0, 0) = 0;  // cold
                At<u64>(l2, 0) = v3;  // cold
                l0 = (u64)l0 + 0x8;  // cold
                l1 = t2;  // cold
                l2 = (u64)l2 + 0x8;  // cold
            } while (l1 != 0);
            u64 v4 = self->mUnk08;  // cold
            u64 v5 = (u64)(s32)self->mUnk00;  // cold
            if ((u32)v5 == 0) {  // cold
                m12 = v4;  // cold
            } else {
                u8* it = (u8*)v4;  // count 2
                u64 left = v5 << 3;  // count 2
#pragma nounroll
                do {  // count 2
                    u64 obj = At<u64>(it, 0);  // count 2
                    if (obj != 0) {  // count 2
                        At<u64>(it, 0) = 0;  // cold
                        ((void (*)(u64))VtableEntry(obj, 0x8))(obj);  // cold
                    }
                    it += 0x8;  // count 2
                    asm("" : "+r"(it), "+r"(left));  // count 2
                    left -= 8;  // count 2
                } while (left != 0);  // count 2
                m12 = self->mUnk08;  // cold
            }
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
