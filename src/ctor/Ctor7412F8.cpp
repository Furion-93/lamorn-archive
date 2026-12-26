// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 TwoRefs37C0B4_Release(u64) __asm__("_ZN13TwoRefs37C0B47ReleaseEv");

struct Obj7412F8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71007412F8(Obj7412F8* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71007412F8");

// 0x71007412F8
u64 Fn_71007412F8(Obj7412F8* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            u8* v0 = At<u8*>(l2, 0x20);
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = t0 - 1;
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 == 0) {
                    m1 = t1;
                    break;
                }
            }
            u64 m3;
            if ((s32)m1 <= 0) {
                u64 v1 = At<u64>(l2, 0x20);
                u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);
                m3 = r0;
            } else {
                m3 = l1;
            }
            u8* v4 = At<u8*>(l2, 0x10);
            u32 m5;
            for (;;) {
                u32 t4 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = t4 - 1;
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 == 0) {
                    m5 = t5;
                    break;
                }
            }
            u64 m7;
            if ((s32)m5 <= 0) {
                u64 v5 = At<u64>(l2, 0x10);
                u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);
                m7 = r1;
            } else {
                m7 = m3;
            }
            if ((u64)l2 + 0x28 != (u64)a2) {
                l1 = m7;
                l2 = (u64)l2 + 0x28;
                continue;
            }
            m9 = m7;
            break;
        }
        u64 v8 = self->mUnk08;
        u64 t9 = (s64)((u64)a1 - v8) >> 3;
        u64 t10 = t9 * 0xCCCCCCCCCCCCCCCDull;
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 t11 = v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u;
        u64 m25;
        if (t11 != (u64)a2) {
            u64 v10 = (u64)Got_7101822E08;
            u64 l3 = m9;
            u64 l4 = a2;
            u64 l5 = t10;
            for (;;) {
                u8* t12 = (u8*)((u64)(v8 + l5 * 0x28ull));
                At<u32>(t12, 0) = At<u32>(l4, 0);
                At<u64>(t12, 0x8) = At<u64>(l4, 0x8);
                At<u64>(t12, 0x10) = At<u64>(l4, 0x10);
                At<u64>(l4, 0x8) = 0;
                At<u64>(l4, 0x10) = v10;
                ADD_REF_COUNT(v10);
                u8* t17 = (u8*)((u64)(v8 + l5 * 0x28ull));
                At<u64>(t17, 0x18) = At<u64>(l4, 0x18);
                At<u64>(t17, 0x20) = At<u64>(l4, 0x20);
                At<u64>(l4, 0x18) = 0;
                At<u64>(l4, 0x20) = v10;
                ADD_REF_COUNT(v10);
                u64 r2 = TwoRefs37C0B4_Release(l4);
                u64 v16 = self->mUnk08;
                u64 v17 = (u64)(s32)self->mUnk00;
                u64 t22 = v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x28u;
                if ((u64)((u64)l4 + 0x28) == t22) {
                    break;
                }
                l3 = r2;
                l4 = (u64)l4 + 0x28;
                l5 = (u64)l5 + 0x1;
            }
            m25 = (u64)((u64)l5 + 0x1);
        } else {
            m25 = t10;
        }
        self->mUnk00 = (u32)m25;
    }
    return a1;
}
