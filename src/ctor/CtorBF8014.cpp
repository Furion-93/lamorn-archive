// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_710057B000(u64) __asm__("Fn_710057B000");

struct ObjBF8014 {
    u8 mPad0[0x170];
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
};

u32 Fn_7100BF8014(ObjBF8014* self, u64 a1, u64 a2) __asm__("Fn_7100BF8014");

// 0x7100BF8014
u32 Fn_7100BF8014(ObjBF8014* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn_710057B000(a2);
    u64 m49;
    if (r0 == 0) {
        m49 = 0x0;
    } else {
        u32 v0 = self->mUnk178;
        u64 m19;
        u32 m22;
        u64 m23;
        if (((v0 >> 31) & 1) == 0) {
            u64 v1 = self->mUnk170;
            u64 t0 = (u64)(v1 + ((u64)v0 << 4));
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)t0, 0x8);
            At<u64>(frame, 0x18) = v3;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 + 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m9;
            u64 m10;
            if (v2 == 0) {
                m9 = 0x1;
                m10 = 0x0;
            } else {
                u64 v4 = At<u64>((void*)v2, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x18);
                u64 r1 = ((u64 (*)(u64))v5)(v2);
                u32 v6 = At<u32>((void*)r1, 0x0);
                u32 v7 = At<u32>((void*)r0, 0xC);
                u32 t5 = (u32)((v6 == v7) ? 1 : 0);
                m9 = 0x0;
                m10 = (u64)t5;
            }
            u64 v8 = At<u64>(frame, 0x18);
            m19 = v8;
            m22 = m9;
            m23 = m10;
        } else {
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 + 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m19 = (u64)(u64)G_7101825338;
            m22 = 0x1;
            m23 = 0x0;
        }
        u32 m27;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)m19 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m19 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m27 = t11;
                break;
            }
        }
        if ((s32)m27 <= (s32)0x0u) {
            u64 v9 = At<u64>((void*)m19, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(m19);
        }
        u64 m37;
        if (m22 == 0) {
            m37 = m23;
        } else {
            u32 v11 = At<u32>((void*)r0, 0xC);
            u32 t14 = (u32)((v11 == 0x1344B4AAu) ? 1 : 0);
            m37 = (u64)t14;
        }
        m49 = m37;
    }
    u32 t15 = (u32)((u32)m49 & 0x1u);
    return t15;
}
