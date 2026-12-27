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
[[gnu::cold]] u64 Fn_7100F39B28(ObjF39B28* self, u64 a1) {  // hot 1000000
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m11;
    if (v0 >= (u64)a1) {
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
            do {  // warm 100
                At<u64>(l1, 0) = At<u64>(l0, 0);  // warm 100
                At<u8>(l1, 0x8) = (u8)At<u8>(l0, 0x8);  // warm 100
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // warm 100
                At<u8>(l0, 0x8) = 0;  // warm 100
                again = (u8*)((u64)l0 + 0x18) != t2;  // warm 100
                l0 = (u64)l0 + 0x18;  // warm 100
                l1 = (u64)l1 + 0x18;  // warm 100
            } while (again);  // warm 100
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            if ((u32)v7 == 0) {
                m6 = v6;
            } else {
                u64 l2 = v6;
                u64 l3 = (((u64)((u8*)((v7 << 1)) + (u64)(v7)))) << 3;
                u64 l4 = (u64)v6 + 0x10;
#pragma nounroll
                for (;;) {  // warm 100
                    asm("" : "+r"(l3));  // warm 100
                    u64 nl4 = (u64)l4 + 0x18;  // warm 100
                    u32 v8 = At<u8>(l4, -8);  // warm 100
                    u64 m2;  // warm 100
                    if (v8 != 0) {  // warm 100
                        u64 v9 = At<u64>(l4, 0);  // warm 1
                        if (v9 == 0) {  // warm 1
                            m2 = 0;  // warm 1
                        } else {  // warm 1
                            u64 r1 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
                            m2 = r1;  // warm 1
                        }
                    } else {  // warm 100
                        m2 = l2;  // warm 100
                    }
                    u64 t5 = l3 - 0x18ull;  // warm 100
                    if (l3 == 0x18ull) {  // warm 100
                        break;  // warm 100
                    }
                    l2 = m2;  // warm 100
                    l3 = t5;  // warm 100
                    l4 = nl4;  // warm 100
                }
                m6 = self->mUnk08;
            }
        }
        u64 r2 = Free(m6);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m11 = r2;
    }
    return m11;
}
