// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));

struct Obj8ACD04 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

u64 Fn_71008ACD04(Obj8ACD04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008ACD04");

// 0x71008ACD04
u64 Fn_71008ACD04(Obj8ACD04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnkA0;
    u32 v1 = self->mUnk90;
    u64 m55;
    if ((s32)v0 >= (s32)v1) {
        m55 = (u64)(u64)self;
    } else {
        u32 t0 = (u32)(v0 + 0x1u);
        self->mUnkA0 = t0;
        u64 m49;
        if ((s32)t0 >= (s32)v1) {
            m49 = (u64)(u64)self;
        } else {
            u64 m41;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = a3;
            u64 l12 = a4;
            u64 l13 = a5;
            u64 l14 = a6;
            u64 l15 = a7;
            u64 l16 = (u64)v0;
            u64 l17 = (u64)t0;
            for (;;) {
                u64 m27;
                u32 m28;
                u64 m25;
                u64 m26;
                if (((s64)(s32)(u32)l16 + (s64)(s32)0x2u) <= 0) {
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 + 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m27 = (u64)(u64)G_7101825338;
                    m28 = 0x0;
                    m25 = l8;
                    m26 = l9;
                } else {
                    u64 v2 = self->mUnk98;
                    u64 t5 = (u64)(v2 + ((u64)(u32)(u32)l17 << 4));
                    u64 v3 = At<u64>((void*)t5, 0x0);
                    u64 v4 = At<u64>((void*)t5, 0x8);
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t7 = (u32)(t6 + 0x1u);
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m20;
                    u64 m18;
                    u64 m19;
                    if (v3 == 0) {
                        m20 = 0x0;
                        m18 = l8;
                        m19 = l9;
                    } else {
                        u32 v5 = self->mUnkA0;
                        u64 v6 = self->mUnk98;
                        u64 t10 = (u64)(v6 + ((u64)v5 << 4));
                        u64 v7 = At<u64>((void*)t10, 0x0);
                        u64 v8 = At<u64>((void*)t10, 0x8);
                        for (;;) {
                            u32 t11 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = (u32)(t11 + 0x1u);
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v9 = At<u64>((void*)v7, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x88);
                        Pair2 p0 = ((Pair2 (*)(u64))v10)(v7);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u32 t15 = (u32)((u32)r0 ^ 0x1u);
                        u32 m6;
                        for (;;) {
                            u32 t16 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t17 = (u32)(t16 - 0x1u);
                            u32 t18 = t16;
                            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t19 != 0) {
                                continue;
                            } else {
                                m6 = t17;
                                break;
                            }
                        }
                        u64 m12;
                        u64 m13;
                        if ((s32)m6 <= (s32)0x0u) {
                            u64 v11 = At<u64>((void*)v8, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x8);
                            Pair2 p1 = ((Pair2 (*)(u64))v12)(v8);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            m12 = r1;
                            m13 = y1;
                        } else {
                            m12 = r0;
                            m13 = y0;
                        }
                        m20 = t15;
                        m18 = m12;
                        m19 = m13;
                    }
                    m27 = v4;
                    m28 = m20;
                    m25 = m18;
                    m26 = m19;
                }
                u32 m30;
                for (;;) {
                    u32 t20 = __atomic_load_n((u32*)((u8*)m27 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t21 = (u32)(t20 - 0x1u);
                    u32 t22 = t20;
                    u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m27 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t23 != 0) {
                        continue;
                    } else {
                        m30 = t21;
                        break;
                    }
                }
                u64 m35;
                u64 m36;
                if ((s32)m30 <= (s32)0x0u) {
                    u64 v13 = At<u64>((void*)m27, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    Pair2 p2 = ((Pair2 (*)(u64))v14)(m27);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m35 = r2;
                    m36 = y2;
                } else {
                    m35 = m25;
                    m36 = m26;
                }
                if (((m28 >> 0) & 1) != 0) {
                    u32 v15 = self->mUnkA0;
                    u32 t24 = (u32)(v15 + 0x1u);
                    u32 v16 = self->mUnk90;
                    self->mUnkA0 = t24;
                    if ((s32)t24 < (s32)v16) {
                        u64 nl8 = m35;
                        u64 nl9 = m36;
                        u64 nl16 = (u64)v15;
                        u64 nl17 = (u64)t24;
                        l8 = nl8;
                        l9 = nl9;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m41 = m35;
                        break;
                    }
                } else {
                    m41 = m35;
                    break;
                }
            }
            m49 = m41;
        }
        m55 = m49;
    }
    return m55;
}
