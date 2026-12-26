// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9DE628 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009DE628(Obj9DE628* self, u64 a1) __asm__("Fn_71009DE628");

// 0x71009DE628
u64 Fn_71009DE628(Obj9DE628* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m19;
    if (v0 >= (u64)a1) {
        m19 = (u64)self;
    } else {
        u64 t0 = (u64)a1 << 4;
        u64 m2;
        u64 m0;
        u64 m1;
        if (t0 == 0) {
            m2 = 0;
            m0 = t0;
            m1 = a1;
        } else {
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 r0 = p0.x;
            m2 = r0;
            m0 = r0;
            m1 = p0.y;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m18;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)((u64)(v1 + (v2 << 4)));
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = m2;
            u64 l1 = v1;
            for (;;) {  // warm
                At<u64>(l0, 0) = At<u64>(l1, 0);  // cold
                u64 v5 = At<u64>(l1, 0x8);  // cold
                At<u64>(l0, 0x8) = v5;  // cold
                At<u64>(l1, 0) = 0;  // cold
                At<u64>(l1, 0x8) = v3;  // cold
                for (;;) {  // cold
                    u32 t2 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t3 = t2 + 1;  // cold
                    u32 t4 = t2;  // cold
                    u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t5 == 0) {  // cold
                        break;  // cold
                    }
                }
                if ((u8*)((u8*)l1 + 0x10) != t1) {  // cold
                    l0 = (u64)l0 + 0x10;  // cold
                    l1 = (u64)l1 + 0x10;  // cold
                    continue;  // cold
                }
                break;  // cold
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v7 == 0) {
                m15 = v6;
            } else {
                u8* t6 = (u8*)((u64)(v6 + (v7 << 4)));
                u64 l2 = m0;
                u64 l3 = m1;
                u64 l4 = v6;
                for (;;) {
                    u8* v8 = At<u8*>(l4, 0x8);
                    u32 m8;
                    for (;;) {
                        u32 t7 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = t7 - 1;
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 == 0) {
                            m8 = t8;
                            break;
                        }
                    }
                    u64 m9;
                    u64 m10;
                    if ((s32)m8 > 0) {
                        m9 = l2;
                        m10 = l3;
                    } else {
                        u64 v9 = At<u64>(l4, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v9, 0x8))(v9);
                        m9 = p1.x;
                        m10 = p1.y;
                    }
                    if ((u8*)((u8*)l4 + 0x10) != t6) {
                        l2 = m9;
                        l3 = m10;
                        l4 = (u64)l4 + 0x10;
                        continue;
                    }
                    break;
                }
                m15 = self->mUnk08;
            }
            m18 = m15;
        } else {
            m18 = v1;
        }
        u64 r2 = Free(m18);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m19 = r2;
    }
    return m19;
}
