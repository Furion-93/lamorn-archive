// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3C8B4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init3C8B4(Obj3C8B4* self, u64 a1, u64 a2, f32 f0);

// 0x710003C8B4
u64 Init3C8B4(Obj3C8B4* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x0);
            u64 m6;
            if (v0 == 0) {
                m6 = v0;
            } else {
                u32 m2;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x10), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 - 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x10), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        m2 = (u32)(t0 == 0x1u);
                        break;
                    }
                }
                u64 m4;
                if (m2 != 0) {
                    u64 v1 = At<u64>((void*)v0, 0x0);
                    u64 v2 = At<u64>((void*)v1, 0x8);
                    u64 r0 = ((u64 (*)(u64))v2)(v0);
                    m4 = r0;
                } else {
                    m4 = v0;
                }
                At<u64>((void*)l2, 0x0) = 0x0;
                m6 = m4;
            }
            if ((u64)((u64)l2 + 0x8) == (u64)a2) {
                m8 = m6;
                break;
            } else {
                u64 nl1 = m6;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        u64 v3 = self->mUnk08;
        u64 t4 = (u64)((u64)a1 - v3);
        u64 t5 = (u64)((s64)t4 >> 3);
        u64 v4 = (u64)(s32)self->mUnk00;
        u64 t6 = (u64)(v3 + (v4 << 3));
        u64 m19;
        if (t6 != (u64)a2) {
            u64 l3 = m8;
            u64 l4 = a2;
            u64 l5 = t5;
            for (;;) {
                u64 v5 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)l4, 0x0) = 0x0;
                u64 t7 = (u64)((u8*)v3) + (l5 << 3);
                At<u64>((void*)t7, 0x0) = v5;
                u64 v6 = At<u64>((void*)l4, 0x0);
                u64 m13;
                if (v6 == 0) {
                    m13 = v6;
                } else {
                    u32 m11;
                    for (;;) {
                        u32 t8 = __atomic_load_n((u32*)((u8*)v6 + 0x10), __ATOMIC_ACQUIRE);
                        u32 t9 = (u32)(t8 - 0x1u);
                        u32 t10 = t8;
                        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x10), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t11 != 0) {
                            continue;
                        } else {
                            m11 = (u32)(t8 == 0x1u);
                            break;
                        }
                    }
                    u64 m12;
                    if (m11 != 0) {
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x8);
                        u64 r1 = ((u64 (*)(u64))v8)(v6);
                        m12 = r1;
                    } else {
                        m12 = v6;
                    }
                    At<u64>((void*)l4, 0x0) = 0x0;
                    m13 = m12;
                }
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)self->mUnk00;
                u64 t12 = (u64)(v9 + (v10 << 3));
                if ((u64)((u64)l4 + 0x8) == t12) {
                    break;
                } else {
                    u64 nl3 = m13;
                    u64 nl4 = (u64)((u64)l4 + 0x8);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m19 = (u64)((u64)l5 + 0x1);
        } else {
            m19 = t5;
        }
        self->mUnk00 = (u32)m19;
    }
    return a1;
}
