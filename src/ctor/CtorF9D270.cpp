// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");

struct ObjF9D270 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x18];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u64 mUnk80;  // 0x80
};

void InitF9D270(ObjF9D270* self, u64 a1);

// 0x7100F9D270
void InitF9D270(ObjF9D270* self, u64 a1) {
    u64 v0 = self->mUnk80;
    u64 m10;
    if (v0 != 0) {
        u32 m2;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m2 = (u32)(t0 != 0x1u);
                break;
            }
        }
        u64 m8;
        if (m2 != 0) {
            m8 = a1;
        } else {
            u64 v1 = self->mUnk80;
            u64 m6;
            if (v1 == 0) {
                m6 = v1;
            } else {
                u64 v2 = At<u64>(G_710182C348, 0);
                u64 t4 = (u64)(v1 - v2);
                u64 v3 = At<u64>(G_710182C358, 0);
                u64 t5 = (u64)(t4 >> 17);
                u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
                u64 t7 = (u64)((u8*)v3) + t6;
                u64 v4 = At<u64>((void*)t7, 0x0);
                u64 v5 = G_710182C368;
                u64 t8 = (u64)((v4 == 0x0ull) ? v5 : v4);
                u64 m4;
                if (t8 == 0) {
                    m4 = v1;
                } else {
                    u64 v6 = At<u64>((void*)t8, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x30);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t8, v1);
                    u64 y0 = p0.y;
                    m4 = y0;
                }
                m6 = m4;
            }
            m8 = m6;
        }
        m10 = m8;
    } else {
        m10 = a1;
    }
    u64 v8 = self->mUnk70;
    u32 m12;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            m12 = t10;
            break;
        }
    }
    u64 m14;
    if ((s32)m12 <= (s32)0x0u) {
        u64 v9 = self->mUnk70;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v11)(v9, m10);
        u64 y1 = p1.y;
        m14 = y1;
    } else {
        m14 = m10;
    }
    u64 v12 = self->mUnk50;
    u64 m25;
    if (v12 != 0) {
        u32 m17;
        for (;;) {
            u32 t13 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t14 = (u32)(t13 - 0x1u);
            u32 t15 = t13;
            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t16 != 0) {
                continue;
            } else {
                m17 = (u32)(t13 != 0x1u);
                break;
            }
        }
        u64 m23;
        if (m17 != 0) {
            m23 = m14;
        } else {
            u64 v13 = self->mUnk50;
            u64 m21;
            if (v13 == 0) {
                m21 = v13;
            } else {
                u64 v14 = At<u64>(G_710182C348, 0);
                u64 t17 = (u64)(v13 - v14);
                u64 v15 = At<u64>(G_710182C358, 0);
                u64 t18 = (u64)(t17 >> 17);
                u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
                u64 t20 = (u64)((u8*)v15) + t19;
                u64 v16 = At<u64>((void*)t20, 0x0);
                u64 v17 = G_710182C368;
                u64 t21 = (u64)((v16 == 0x0ull) ? v17 : v16);
                u64 m19;
                if (t21 == 0) {
                    m19 = v13;
                } else {
                    u64 v18 = At<u64>((void*)t21, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x30);
                    Pair2 p2 = ((Pair2 (*)(u64, u64))v19)(t21, v13);
                    u64 y2 = p2.y;
                    m19 = y2;
                }
                m21 = m19;
            }
            m23 = m21;
        }
        m25 = m23;
    } else {
        m25 = m14;
    }
    u64 v20 = self->mUnk40;
    u32 m27;
    for (;;) {
        u32 t22 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
        u32 t23 = (u32)(t22 - 0x1u);
        u32 t24 = t22;
        u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t25 != 0) {
            continue;
        } else {
            m27 = t23;
            break;
        }
    }
    if ((s32)m27 <= (s32)0x0u) {
        u64 v21 = self->mUnk40;
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        ((void (*)(u64, u64))v23)(v21, m25);
    }
    u64 v24 = self->mUnk20;
    u64 v25 = At<u64>(self, 0x10);
    if (v25 != v24) {
        if (v24 != 0) {
            u64 v26 = At<u64>(G_710182C348, 0);
            u64 t26 = (u64)(v24 - v26);
            u64 v27 = At<u64>(G_710182C358, 0);
            u64 t27 = (u64)(t26 >> 17);
            u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
            u64 t29 = (u64)((u8*)v27) + t28;
            u64 v28 = At<u64>((void*)t29, 0x0);
            u64 v29 = G_710182C368;
            u64 t30 = (u64)((v28 == 0x0ull) ? v29 : v28);
            if (!(t30 == 0)) {
                u64 v30 = At<u64>((void*)t30, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x30);
                ((void (*)(u64, u64))v31)(t30, v24);
            }
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;  // cold
    }
    u64 v32 = At<u64>(G_710182C348, 0);
    u64 t31 = (u64)((u64)(u64)self - v32);
    u64 v33 = At<u64>(G_710182C358, 0);
    u64 t32 = (u64)(t31 >> 17);
    u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
    u64 t34 = (u64)((u8*)v33) + t33;
    u64 v34 = At<u64>((void*)t34, 0x0);
    u64 v35 = G_710182C368;
    u64 t35 = (u64)((v34 == 0x0ull) ? v35 : v34);
    if (t35 == 0) {
        return;
    } else {
        u64 v36 = At<u64>((void*)t35, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x30);
        ((u64 (*)(u64, void*, u64))v37)(t35, self, v37);
        return;
    }
}
