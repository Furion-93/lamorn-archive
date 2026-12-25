// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11A01A0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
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
        m22 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 4);
        Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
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
                    u64 v5 = At<u64>((void*)l1, 0x0);
                    At<u64>((void*)l0, 0x0) = v5;
                    u64 v6 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)l0, 0x8) = v6;
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 + 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v7 = self->mUnk08;
                    u64 v8 = self->mUnk10;
                    u64 t5 = (u64)(v8 + (v7 << 4));
                    u64 v9 = self->mUnk20;
                    u64 t6 = (u64)(((u64)((u64)l1 + 0x10) == t5) ? v8 : (u64)((u64)l1 + 0x10));
                    if ((t6 != v9) ? t6 != 0x0ull : 0) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m5 = v8;
                        break;
                    }
                }
                u32 v10 = self->mUnk00;
                m8 = v10;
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
                u64 v11 = At<u64>((void*)l3, 0x8);
                u32 m13;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m13 = t9;
                        break;
                    }
                }
                u64 m14;
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v12 = At<u64>((void*)l3, 0x8);
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v14)(v12);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m14 = y1;
                } else {
                    m14 = l2;
                }
                if ((u64)((u64)l3 + 0x10) != t7) {
                    u64 nl2 = m14;
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = self->mUnk10;
            m17 = v15;
        } else {
            m17 = m10;
        }
        u64 r2 = Fn_Free(m17);
        u64 v16 = (u64)(s32)self->mUnk00;
        self->mUnk08 = a1;
        self->mUnk10 = r0;
        u64 t12 = (u64)((u64)a1 == 0 ? 0 : v16 / (u64)a1);
        u64 t13 = (u64)(v16 - t12 * (u64)a1);
        u64 t14 = (u64)(r0 + (t13 << 4));
        self->mUnk18 = r0;
        self->mUnk20 = t14;
        m22 = r2;
    }
    return m22;
}
