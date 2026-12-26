// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11A01A0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_71011A01A0(Obj11A01A0* self, u64 a1) __asm__("Fn_71011A01A0");

// 0x71011A01A0
u64 Fn_71011A01A0(Obj11A01A0* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 m22;
    if (v0 >= (u64)a1) {
        m22 = (u64)self;
    } else {
        Pair2 p0 = AllocArrayTagged((u64)a1 << 4, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = self->mUnk00;
        u32 m11;
        u64 m10;
        if (v1 == 0) {
            u64 v2 = self->mUnk10;
            m11 = v1;
            m10 = v2;
        } else {
            u64 v3 = self->mUnk18;
            u32 m8;
            u64 m7;
            if (v3 == 0) {
                u64 v4 = self->mUnk10;
                m8 = v1;
                m7 = v4;
            } else {
                u64 m5;
                u64 l0 = r0;
                u64 l1 = v3;
                for (;;) {
                    At<u64>(l0, 0) = At<u64>(l1, 0);
                    u64 v6 = At<u64>(l1, 0x8);
                    At<u64>(l0, 0x8) = v6;
                    ADD_REF_COUNT(v6);
                    u64 v7 = self->mUnk08;
                    u64 v8 = self->mUnk10;
                    u64 v9 = self->mUnk20;
                    u64 t6 = (u64)(((u64)((u64)l1 + 0x10) == (v8 + (v7 << 4))) ? v8 : (u64)((u64)l1 + 0x10));
                    if (t6 != v9 && t6 != 0) {
                        l0 = (u64)l0 + 0x10;
                        l1 = t6;
                        continue;
                    }
                    m5 = v8;
                    break;
                }
                m8 = self->mUnk00;
                m7 = m5;
            }
            m11 = m8;
            m10 = m7;
        }
        u64 m17;
        if (m11 != 0) {
            u64 t7 = (u64)(m10 + ((u64)(s32)m11 << 4));
            u64 l2 = y0;
            u64 l3 = m10;
            for (;;) {
                u8* v11 = At<u8*>(l3, 0x8);
                u32 m13;
                for (;;) {
                    u32 t8 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = t8 - 1;
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 == 0) {
                        m13 = t9;
                        break;
                    }
                }
                u64 m14;
                if ((s32)m13 <= 0) {
                    u64 v12 = At<u64>(l3, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v12, 0x8))(v12);
                    u64 r1 = p1.x;
                    m14 = p1.y;
                } else {
                    m14 = l2;
                }
                if ((u64)l3 + 0x10 != t7) {
                    l2 = m14;
                    l3 = (u64)l3 + 0x10;
                    continue;
                }
                break;
            }
            m17 = self->mUnk10;
        } else {
            m17 = m10;
        }
        u64 r2 = Free(m17);
        u64 v16 = (u64)(s32)self->mUnk00;
        self->mUnk08 = a1;
        self->mUnk10 = r0;
        self->mUnk18 = r0;
        self->mUnk20 = r0 + ((v16 - ((u64)a1 == 0 ? 0 : v16 / (u64)a1) * (u64)a1) << 4);
        m22 = r2;
    }
    return m22;
}
