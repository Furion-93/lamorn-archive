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
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m13;
    if (v0 >= (u64)a1) {
        m13 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 r0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m8;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = r0;
            bool again;
#pragma nounroll
            do {  // warm
                u64 v3 = At<u64>(l0, 0);  // warm
                u64 v4 = At<u64>(l0, 0x8);  // warm
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);  // warm
                At<u64>(l1, 0) = v3;  // warm
                At<u64>(l1, 0x8) = v4;  // warm
                At<u8>(l1, 0x18) = (u8)At<u8>(l0, 0x18);  // warm
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);  // warm
                At<u8>(l0, 0x18) = 0;  // warm
                again = (u8*)((u64)l0 + 0x28) != t2;  // warm
                l0 = (u64)l0 + 0x28;  // warm
                l1 = (u64)l1 + 0x28;  // warm
            } while (again);  // warm
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v9 == 0) {
                m7 = v8;
            } else {
                u64 l2 = v8;
                u64 l3 = (v9 + (v9 << 2)) << 3;
                u64 l4 = (u64)v8 + 0x20;
                for (;;) {  // warm
                    u64 nl4 = (u64)l4 + 0x28;  // warm 10
                    u32 v10 = At<u8>(l4, -8);  // warm 10
                    u64 m4;  // warm 10
                    if (v10 != 0) {  // warm 10
                        u64 v11 = At<u64>(l4, 0);  // warm 10
                        u64 m3;  // warm 10
                        if (v11 == 0) {  // warm 10
                            m3 = v11;  // warm 10
                        } else {
                            u64 r1 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 10
                            m3 = r1;  // warm 10
                        }
                        m4 = m3;  // warm 10
                    } else {
                        m4 = l2;  // warm 10
                    }
                    u64 t5 = l3 - 0x28ull;  // warm 10
                    if (l3 == 0x28ull) {  // warm 10
                        break;  // warm 10
                    }
                    l2 = m4;  // warm 10
                    l3 = t5;  // warm 10
                    l4 = nl4;  // warm 10
                }
                m7 = self->mUnk08;
            }
            m8 = m7;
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
