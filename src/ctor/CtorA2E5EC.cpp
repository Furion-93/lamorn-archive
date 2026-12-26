// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjA2E5EC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100A2E5EC(ObjA2E5EC* self, u64 a1) __asm__("Fn_7100A2E5EC");

// 0x7100A2E5EC
u64 Fn_7100A2E5EC(ObjA2E5EC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m27;
    if (v0 >= (u64)a1) {
        m27 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 3;
        u64 m6;
        u64 m4;
        u64 m5;
        if (t1 == 0) {
            m6 = 0;
            m4 = t1;
            m5 = a1;
        } else {
            Pair2 p0 = AllocArrayTagged(t1, kAllocTag, 0);
            u64 r0 = p0.x;
            m6 = r0;
            m4 = r0;
            m5 = p0.y;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m22;
        if ((u32)v2 == 0) {
            m22 = v1;
        } else {
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u));
            u64 l0 = m6;
            u64 l1 = v1;
            for (;;) {
                u32 v3 = At<u32>(l1, 0);
                At<u32>(l0, 0) = v3;
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                At<u64>(l0, 0x10) = At<u64>(l1, 0x10);
                At<u64>(l1, 0x8) = 0;
                At<void*>(l1, 0x10) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                if ((u8*)((u8*)l1 + 0x18) != t2) {
                    l0 = (u64)l0 + 0x18;
                    l1 = (u64)l1 + 0x18;
                    continue;
                }
                break;
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m19;
            if ((u32)v7 == 0) {
                m19 = v6;
            } else {
                u8* t7 = (u8*)((u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x18u));
                u64 l2 = m4;
                u64 l3 = m5;
                u64 l4 = v6;
                for (;;) {
                    u8* v8 = At<u8*>(l4, 0x10);
                    u32 m12;
                    for (;;) {
                        u32 t8 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                        u32 t9 = t8 - 1;
                        u32 t10 = t8;
                        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t11 == 0) {
                            m12 = t9;
                            break;
                        }
                    }
                    u64 m13;
                    u64 m14;
                    if ((s32)m12 <= 0) {
                        u64 v9 = At<u64>(l4, 0x10);
                        u64 v11 = (u64)VtableEntry(v9, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
                        m13 = p1.x;
                        m14 = p1.y;
                    } else {
                        m13 = l2;
                        m14 = l3;
                    }
                    if ((u8*)((u8*)l4 + 0x18) != t7) {
                        l2 = m13;
                        l3 = m14;
                        l4 = (u64)l4 + 0x18;
                        continue;
                    }
                    break;
                }
                m19 = self->mUnk08;
            }
            m22 = m19;
        }
        u64 r2 = Free(m22);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m27 = r2;
    }
    return m27;
}
