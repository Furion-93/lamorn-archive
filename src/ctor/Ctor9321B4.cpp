// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9321B4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009321B4(Obj9321B4* self, u64 a1) __asm__("Fn_71009321B4");

// 0x71009321B4
u64 Fn_71009321B4(Obj9321B4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m28;
    if (v0 >= (u64)a1) {
        m28 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));  // cold
        u64 t1 = t0 << 3;  // cold
        u64 m2;  // cold
        if (t1 == 0) {  // cold
            m2 = 0;  // cold
        } else {  // cold
            Pair2 p0 = AllocArrayTagged(t1, kAllocTag, 0);
            u64 y0 = p0.y;
            m2 = p0.x;
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m23;  // cold
        if ((u32)v2 == 0) {  // cold
            m23 = v1;
        } else {  // cold
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u;
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                At<u32>(l1, 0) = At<u32>(l0, 0);
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                u64 v5 = At<u64>(l0, 0x10);
                At<u64>(l1, 0x10) = v5;
                ADD_REF_COUNT(v5);
                At<u8>(l1, 0x18) = (u8)At<u8>(l0, 0x18);
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);
                At<u8>(l0, 0x18) = 0;
                if ((u64)l0 + 0x28 != t2) {
                    l0 = (u64)l0 + 0x28;
                    l1 = (u64)l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m20;
            if ((u32)v9 == 0) {
                m20 = v8;
            } else {
                u64 t7 = v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u;
                u64 l4 = v8;
                for (;;) {
                    u64 nl4 = (u64)l4 + 0x28;
                    if (At<u8>(l4, 0x18) != 0) {
                        u64 v11 = At<u64>(l4, 0x20);  // warm 300
                        if (v11 != 0) {  // warm 300
                            Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v11, 0x8))(v11);
                            u64 y1 = p1.y;
                        }
                    }
                    if ((s32)DROP_REF_COUNT(At<u64>(l4, 0x10)) <= 0) {
                        u64 v15 = At<u64>(l4, 0x10);
                        Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v15, 0x8))(v15);
                        u64 y2 = p2.y;
                    }
                    if ((u64)l4 + 0x28 != t7) {
                        l4 = nl4;
                        continue;
                    }
                    break;
                }
                m20 = self->mUnk08;
            }
            m23 = m20;
        }
        u64 r3 = Free(m23);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
        m28 = r3;  // cold
    }
    return m28;
}
