// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj73D4F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710073D4F4(Obj73D4F4* self, u64 a1) __asm__("Fn_710073D4F4");

// 0x710073D4F4
u64 Fn_710073D4F4(Obj73D4F4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m17;
    if (v0 >= (u64)a1) {
        m17 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        Pair2 p0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u));
            u64 l0 = v1;
            u64 l1 = r0;
            bool again;
#pragma nounroll
            do {  // warm
                u64 v3 = At<u64>(l0, 0);  // warm
                u64 v4 = At<u64>(l0, 0x8);  // warm
                At<u64>(l1, 0) = v3;  // warm
                At<u64>(l1, 0x8) = v4;  // warm
                At<u8>(l1, 0x10) = (u8)At<u8>(l0, 0x10);  // warm
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);  // warm
                At<u8>(l0, 0x10) = 0;  // warm
                At<u32>(l1, 0x20) = At<u32>(l0, 0x20);  // warm
                again = (u8*)((u64)l0 + 0x28) != t2;  // warm
                l0 = (u64)l0 + 0x28;  // warm
                l1 = (u64)l1 + 0x28;  // warm
            } while (again);  // warm
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m9;
            if ((u32)v9 == 0) {
                m9 = v8;
            } else {
                u64 l2 = v8;
                u64 l3 = y0;
                u64 l4 = (v9 + (v9 << 2)) << 3;
                u64 l5 = (u64)v8 + 0x18;
                for (;;) {  // warm
                    u64 nl5 = (u64)l5 + 0x28;  // warm 10
                    u32 v10 = At<u8>(l5, -8);  // warm 10
                    u64 m4;  // warm 10
                    u64 m5;  // warm 10
                    if (v10 != 0) {  // warm 10
                        u64 v11 = At<u64>(l5, 0);  // warm 10
                        u64 m2;  // warm 10
                        u64 m3;  // warm 10
                        if (v11 == 0) {  // warm 10
                            m2 = v11;  // warm 10
                            m3 = l3;  // warm 10
                        } else {
                            Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 10
                            m2 = p1.x;  // warm 10
                            m3 = p1.y;  // warm 10
                        }
                        m4 = m2;  // warm 10
                        m5 = m3;  // warm 10
                    } else {
                        m4 = l2;  // warm 10
                        m5 = l3;  // warm 10
                    }
                    u64 t5 = l4 - 0x28ull;  // warm 10
                    if (l4 == 0x28ull) {  // warm 10
                        break;  // warm 10
                    }
                    l2 = m4;  // warm 10
                    l3 = m5;  // warm 10
                    l4 = t5;  // warm 10
                    l5 = nl5;  // warm 10
                }
                m9 = self->mUnk08;
            }
            m11 = m9;
        } else {
            m11 = v1;
        }
        u64 r2 = Free(m11);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m17 = r2;
    }
    return m17;
}
