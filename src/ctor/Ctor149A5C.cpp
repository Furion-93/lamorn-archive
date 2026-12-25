// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100149D1C(u64, u64, u64) __asm__("Fn_7100149D1C");
u64 Fn_LayerPassBlock_C1EP11Re(u64, u64, void*, u64) __asm__("_ZN14LayerPassBlockC1EP11RenderLayerPK11LayerParamsj");

struct Obj149A5C {
    u8 mPad0[0xA0];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

void Init149A5C(Obj149A5C* self);

// 0x7100149A5C
void Init149A5C(Obj149A5C* self) {
    u64 v0 = self->mUnkA0;
    u64 v1 = self->mUnkA8;
    u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x5C4), __ATOMIC_ACQUIRE);
    u32 v2 = At<u32>((void*)v1, 0x5C0);
    u32 m8;
    if (v2 == 0) {
        m8 = 0x0;
    } else {
        u32 m6;
        u64 l0 = (u64)t0;
        for (;;) {
            u32 m2;
            if ((((u32)l0 >> 0) & 1) == 0) {
                u32 m0;
                u64 l1 = 0x0;
                u64 l2 = (u64)(u32)l0;
                for (;;) {
                    u32 t1 = (u32)((u32)l1 + 0x1u);
                    if (t1 >= v2) {
                        m0 = t1;
                        break;
                    } else {
                        u32 t2 = (u32)((u32)l2 >> 1);
                        if ((((u32)l2 >> 1) & 1) == 0) {
                            u64 nl1 = (u64)t1;
                            u64 nl2 = (u64)t2;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m0 = t1;
                            break;
                        }
                    }
                }
                m2 = m0;
            } else {
                m2 = 0x0;
            }
            if (m2 == v2) {
                m6 = 0x0;
                break;
            } else {
                u32 t3 = __atomic_load_n((u32*)((u8*)v1 + 0x5C4), __ATOMIC_ACQUIRE);
                u32 m5;
                if (t3 != (u32)l0) {
                    m5 = 0x0;
                } else {
                    u32 t4 = (u32)(0x1u << (m2 & 31));
                    u32 t5 = (u32)((u32)l0 & ~ t4);
                    u32 t6 = t3;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x5C4), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 m3;
                    if (t7 != 0) {
                        m3 = 0x0;
                    } else {
                        m3 = 0x1;
                    }
                    m5 = m3;
                }
                if (m5 != 0) {
                    m6 = m2;
                    break;
                } else {
                    l0 = (u64)t3;
                    continue;
                }
            }
        }
        m8 = m6;
    }
    u64 t8 = (u64)(v1 + (u64)(u64)(u32)m8 * (u64)(u64)(u32)0x2E0u);
    u32 v3 = (u32)At<u8>((void*)t8, 0x2D8);
    u64 m10;
    if (v3 != 0) {
        m10 = (u64)(u64)self;
    } else {
        u64 t9 = (u64)(t8 + 0x2D8ull);
        u64 t10 = (u64)(v1 + (u64)(u64)(u32)m8 * (u64)(u64)(u32)0x2E0u);
        At<u8>((void*)t9, 0x0) = 0x1;
        At<u64>((void*)t10, 0x10) = 0x10000;
        u64 t11 = (u64)(t10 + 0x18ull);
        At<u64>((void*)t10, 0x0) = 0x0;
        At<u64>((void*)t10, 0x8) = 0x10000;
        u64 r0 = Fn_LayerPassBlock_C1EP11Re(t11, t10, (u8*)v0 + 0x30, 0x0);
        m10 = r0;
    }
    u64 v4 = self->mUnkC0;
    u64 m15;
    if (v4 == 0) {
        m15 = m10;
    } else {
        u64 v5 = self->mUnkB8;
        u64 t12 = (u64)(v4 << 3);
        u64 t13 = (u64)(v1 + (u64)(u64)(u32)m8 * (u64)(u64)(u32)0x2E0u);
        u64 t14 = (u64)(t13 + 0x18ull);
        u64 m12;
        u64 l3 = m10;
        u64 l4 = v5;
        u64 l5 = t12;
        for (;;) {
            u64 v6 = At<u64>((void*)l4, 0x0);
            u64 v7 = self->mUnkA0;
            u64 r1 = Fn_7100149D1C(v6, v7, t14);
            u64 t15 = (u64)(l5 - 0x8ull);
            if (l5 != 0x8ull) {
                u64 nl3 = r1;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                u64 nl5 = t15;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m12 = r1;
                break;
            }
        }
        m15 = m12;
    }
    u32 t16 = __atomic_load_n((u32*)((u8*)v1 + 0x5C4), __ATOMIC_ACQUIRE);
    u64 t17 = (u64)(0x1ull << ((u64)m8 & 63));
    u32 t18 = __atomic_load_n((u32*)((u8*)v1 + 0x5C4), __ATOMIC_ACQUIRE);
    u32 m19;
    if (t18 != t16) {
        m19 = 0x0;
    } else {
        u64 t19 = (u64)((u64)t16 | t17);
        u32 t20 = t18;
        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x5C4), &t20, (u32)t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        u32 m18;
        if (t21 != 0) {
            m18 = 0x0;
        } else {
            m18 = 0x1;
        }
        m19 = m18;
    }
    if (!(((m19 >> 0) & 1) != 0)) {
        u64 l6 = (u64)t18;
        for (;;) {
            u32 t22 = __atomic_load_n((u32*)((u8*)v1 + 0x5C4), __ATOMIC_ACQUIRE);
            u32 m21;
            if (t22 != (u32)l6) {
                m21 = 0x0;
            } else {
                u32 t23 = (u32)((u32)l6 | (u32)t17);
                u32 t24 = t22;
                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x5C4), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                u32 m20;
                if (t25 != 0) {
                    m20 = 0x0;
                } else {
                    m20 = 0x1;
                }
                m21 = m20;
            }
            if (m21 == 0) {
                l6 = (u64)t22;
                continue;
            } else {
                break;
            }
        }
    }

}
