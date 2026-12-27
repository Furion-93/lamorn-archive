// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjAF96A0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100AF96A0(ObjAF96A0* self, u64 a1) __asm__("Fn_7100AF96A0");

// 0x7100AF96A0
u64 Fn_7100AF96A0(ObjAF96A0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;  // cold
    u64 m13;  // cold
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 r0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m8;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;
            bool again;
#pragma nounroll
            do {
                u64 v3 = At<u64>(l0, 0);  // cold
                u64 v4 = At<u64>(l0, 0x8);  // cold
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);  // cold
                At<u64>(l1, 0) = v3;  // cold
                At<u64>(l1, 0x8) = v4;  // cold
                At<u8>(l1, 0x18) = (u8)At<u8>(l0, 0x18);  // cold
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);  // cold
                At<u8>(l0, 0x18) = 0;  // cold
                again = (u8*)((u64)l0 + 0x28) != t2;  // cold
                l0 = (u64)l0 + 0x28;  // cold
                l1 = (u64)l1 + 0x28;  // cold
            } while (again);
            u64 v8 = self->mUnk08;  // cold
            u64 v9 = (u64)(s32)self->mUnk00;  // cold
            if ((u32)v9 == 0) {  // cold
                m8 = v8;
            } else {
                u64 l2 = v8;
                u64 l3 = (v9 + (v9 << 2)) << 3;
                u64 l4 = (u64)v8 + 0x20;
                asm("" : "+r"(l3));
                asm("" : "+r"(l4));
                do {
                    u64 nl4 = (u64)l4 + 0x28;  // count 2
                    u32 v10 = At<u8>(l4, -8);  // count 2
                    u64 m4;  // count 2
                    if (v10 != 0) {  // count 2
                        u64 v11 = At<u64>(l4, 0);  // cold
                        if (v11 == 0) {  // cold
                            m4 = 0;
                        } else {
                            u64 r1 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
                            m4 = r1;  // cold
                        }
                    } else {
                        m4 = l2;
                    }
                    u64 t5 = l3 - 0x28ull;  // count 2
                    l2 = m4;  // count 2
                    l3 = t5;  // count 2
                    l4 = nl4;  // count 2
                } while (l3 != 0);
                m8 = self->mUnk08;  // cold
            }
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
