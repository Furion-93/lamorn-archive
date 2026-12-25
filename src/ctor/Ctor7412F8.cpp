// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_TwoRefs37C0B4_Release(u64) __asm__("_ZN13TwoRefs37C0B47ReleaseEv");

struct Obj7412F8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71007412F8(Obj7412F8* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71007412F8");

// 0x71007412F8
u64 Fn_71007412F8(Obj7412F8* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x20);
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 - 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    m1 = t1;
                    break;
                }
            }
            u64 m3;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v1 = At<u64>((void*)l2, 0x20);
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                u64 r0 = ((u64 (*)(u64))v3)(v1);
                m3 = r0;
            } else {
                m3 = l1;
            }
            u64 v4 = At<u64>((void*)l2, 0x10);
            u32 m5;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 - 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    m5 = t5;
                    break;
                }
            }
            u64 m7;
            if ((s32)m5 <= (s32)0x0u) {
                u64 v5 = At<u64>((void*)l2, 0x10);
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                u64 r1 = ((u64 (*)(u64))v7)(v5);
                m7 = r1;
            } else {
                m7 = m3;
            }
            if ((u64)((u64)l2 + 0x28) != (u64)a2) {
                u64 nl1 = m7;
                u64 nl2 = (u64)((u64)l2 + 0x28);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m9 = m7;
                break;
            }
        }
        u64 v8 = self->mUnk08;
        u64 t8 = (u64)((u64)a1 - v8);
        u64 t9 = (u64)((s64)t8 >> 3);
        u64 t10 = (u64)(t9 * 0xCCCCCCCCCCCCCCCDull);
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 t11 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u);
        u64 m25;
        if (t11 != (u64)a2) {
            u64 v10 = (u64)Got_7101822E08;
            u64 l3 = m9;
            u64 l4 = a2;
            u64 l5 = t10;
            for (;;) {
                u64 t12 = (u64)(v8 + l5 * 0x28ull);
                u32 v11 = At<u32>((void*)l4, 0x0);
                At<u32>((void*)t12, 0x0) = v11;
                u64 v12 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)t12, 0x8) = v12;
                u64 v13 = At<u64>((void*)l4, 0x10);
                At<u64>((void*)t12, 0x10) = v13;
                At<u64>((void*)l4, 0x8) = 0x0;
                At<u64>((void*)l4, 0x10) = v10;
                for (;;) {
                    u32 t13 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)(t13 + 0x1u);
                    u32 t15 = t13;
                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t16 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t17 = (u64)(v8 + l5 * 0x28ull);
                u64 v14 = At<u64>((void*)l4, 0x18);
                At<u64>((void*)t17, 0x18) = v14;
                u64 v15 = At<u64>((void*)l4, 0x20);
                At<u64>((void*)t17, 0x20) = v15;
                At<u64>((void*)l4, 0x18) = 0x0;
                At<u64>((void*)l4, 0x20) = v10;
                for (;;) {
                    u32 t18 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t19 = (u32)(t18 + 0x1u);
                    u32 t20 = t18;
                    u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t21 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 r2 = Fn_TwoRefs37C0B4_Release(l4);
                u64 v16 = self->mUnk08;
                u64 v17 = (u64)(s32)self->mUnk00;
                u64 t22 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x28u);
                if ((u64)((u64)l4 + 0x28) == t22) {
                    break;
                } else {
                    u64 nl3 = r2;
                    u64 nl4 = (u64)((u64)l4 + 0x28);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m25 = (u64)((u64)l5 + 0x1);
        } else {
            m25 = t10;
        }
        self->mUnk00 = (u32)m25;
    }
    return a1;
}
