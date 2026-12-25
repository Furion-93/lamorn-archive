// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));

struct Obj1260470 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x6C];
    u32 mUnk88;  // 0x88
};

u32 Fn_7101260470(Obj1260470* self, u64 a1) __asm__("Fn_7101260470");

// 0x7101260470
u32 Fn_7101260470(Obj1260470* self, u64 a1) {
    u32 v0 = self->mUnk88;
    u32 m133;
    u64 m134;
    if ((u32)(v0 + 0x1u) == 0) {
        m133 = 0x0;
        m134 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m114;
        u64 m115;
        if (v1 == 0) {
            m114 = 0x0;
            m115 = t1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m92;
            u64 m93;
            if (v2 != v0) {
                m92 = 0x0;
                m93 = (u64)v2;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m70;
                u64 m71;
                if (t3 != 0x2u) {
                    m70 = 0x0;
                    m71 = (u64)v2;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u32 r0 = ((u32 (*)(u64))v5)(v1);
                    u32 m48;
                    u64 m49;
                    if (r0 != 0xA2BFA246u) {
                        m48 = 0x0;
                        m49 = 0x0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x168);
                        u64 m19;
                        u32 m23;
                        u64 m22;
                        if (((v6 >> 31) & 1) == 0) {
                            u64 v7 = At<u64>((void*)v1, 0x158);
                            u64 t4 = (u64)(v7 + ((u64)v6 << 4));
                            u64 v8 = At<u64>((void*)t4, 0x0);
                            u64 v9 = At<u64>((void*)t4, 0x8);
                            for (;;) {
                                u32 t5 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t6 = (u32)(t5 + 0x1u);
                                u32 t7 = t5;
                                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t8 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m10;
                            u64 m9;
                            if (v8 == 0) {
                                m10 = 0x0;
                                m9 = a1;
                            } else {
                                u64 v10 = At<u64>((void*)v8, 0x0);
                                u32 v11 = self->mUnk18;
                                u64 v12 = At<u64>((void*)v10, 0x98);
                                u32 r1 = ((u32 (*)(u64, u64, u64))v12)(v8, a1, (u64)v11);
                                m10 = 0x1;
                                m9 = (u64)r1;
                            }
                            m19 = v9;
                            m23 = m10;
                            m22 = m9;
                        } else {
                            for (;;) {
                                u32 t9 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t10 = (u32)(t9 + 0x1u);
                                u32 t11 = t9;
                                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t12 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m19 = (u64)(u64)G_7101825338;
                            m23 = 0x0;
                            m22 = a1;
                        }
                        u32 m28;
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)((u8*)m19 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 - 0x1u);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m19 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 != 0) {
                                continue;
                            } else {
                                m28 = t14;
                                break;
                            }
                        }
                        if ((s32)m28 <= (s32)0x0u) {
                            u64 v13 = At<u64>((void*)m19, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x8);
                            ((void (*)(u64))v14)(m19);
                        }
                        u32 t17 = (u32)(m23 & (u32)m22);
                        m48 = 0x1;
                        m49 = (u64)t17;
                    }
                    m70 = m48;
                    m71 = m49;
                }
                m92 = m70;
                m93 = m71;
            }
            m114 = m92;
            m115 = m93;
        }
        m133 = m114;
        m134 = m115;
    }
    u32 t18 = (u32)(m133 & (u32)m134);
    return t18;
}
