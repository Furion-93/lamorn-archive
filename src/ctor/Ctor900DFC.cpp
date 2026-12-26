// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj900DFC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100900DFC(Obj900DFC* self, u64 a1) __asm__("Fn_7100900DFC");

// 0x7100900DFC
u64 Fn_7100900DFC(Obj900DFC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m13;
    if (v0 >= (u64)a1) {
        m13 = (u64)self;
    } else {
        u64 r0 = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m8;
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
            u64 m6;  // cold
            if ((u32)v5 == 0) {  // cold
                m6 = v4;  // cold
            } else {
                u64 l3 = v4;  // cold
                u64 l4 = v5 << 3;  // cold
                for (;;) {  // cold
                    u64 nl3 = (u64)l3 + 0x8;
                    u64 v6 = At<u64>(l3, 0);  // cold
                    if (v6 != 0) {  // cold
                        At<u64>(l3, 0) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                    }
                    u64 t4 = l4 - 8;  // cold
                    if (l4 == 8) {  // cold
                        break;
                    }
                    l3 = nl3;  // cold
                    l4 = t4;  // cold
                }
                m6 = self->mUnk08;  // cold
            }
            m8 = m6;  // cold
        } else {
            m8 = v1;
        }
        u64 r2 = Free(m8);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m13 = r2;
    }
    return m13;
}
