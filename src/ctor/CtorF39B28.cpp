// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjF39B28 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100F39B28(ObjF39B28* self, u64 a1) __asm__("Fn_7100F39B28");

// 0x7100F39B28
u64 Fn_7100F39B28(ObjF39B28* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m11;
    if (v0 >= (u64)a1) {
        m11 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 r0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m6;
        if ((u32)v2 == 0) {
            m6 = v1;
        } else {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
            u64 l0 = v1;
            u64 l1 = r0;
            bool again;
#pragma nounroll
            do {  // warm
                At<u64>(l1, 0) = At<u64>(l0, 0);  // warm
                At<u8>(l1, 0x8) = (u8)At<u8>(l0, 0x8);  // warm
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // warm
                At<u8>(l0, 0x8) = 0;  // warm
                again = (u8*)((u64)l0 + 0x18) != t2;  // warm
                l0 = (u64)l0 + 0x18;  // warm
                l1 = (u64)l1 + 0x18;  // warm
            } while (again);  // warm
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m5;
            if ((u32)v7 == 0) {
                m5 = v6;
            } else {
                u64 l2 = v6;
                u64 l3 = (v7 + (v7 << 1)) << 3;
                u64 l4 = (u64)v6 + 0x10;
                for (;;) {
                    u64 nl4 = (u64)l4 + 0x18;
                    u32 v8 = At<u8>(l4, -8);
                    u64 m2;
                    if (v8 != 0) {
                        u64 v9 = At<u64>(l4, 0);
                        u64 m1;
                        if (v9 == 0) {
                            m1 = v9;
                        } else {
                            u64 r1 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);
                            m1 = r1;
                        }
                        m2 = m1;
                    } else {
                        m2 = l2;
                    }
                    u64 t5 = l3 - 0x18ull;
                    if (l3 == 0x18ull) {
                        break;
                    }
                    l2 = m2;
                    l3 = t5;
                    l4 = nl4;
                }
                m5 = self->mUnk08;
            }
            m6 = m5;
        }
        u64 r2 = Free(m6);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m11 = r2;
    }
    return m11;
}
