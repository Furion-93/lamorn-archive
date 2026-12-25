// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18DF20 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18DF20(Obj18DF20* self, u8* a1);

// 0x710018DF20
void Init18DF20(Obj18DF20* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 t0 = (u64)(v2 + v0);
    u64 t1 = (u64)(t0 + 0x1ull);
    u64 m35;
    u64 m33;
    u64 m36;
    if (v1 == 0) {
        u64 t2 = (u64)(t1 << 1);
        u64 t3 = (u64)(t2 + 0x10ull);
        u64 r0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
        At<u64>((void*)r0, 0x0) = t1;
        At<u32>((void*)r0, 0x8) = 0x1;
        u64 v3 = self->mUnk10;
        u64 m3;
        if (v3 != 0) {
            u64 v4 = At<u64>(self, 0x0);
            u64 l0 = (u64)(u64)(u8*)r0 + 0x10;
            u64 l1 = v3;
            u64 l2 = v4;
            for (;;) {
                u32 v5 = (u32)At<u16>((void*)l2, 0x0);
                u64 t4 = (u64)(l1 - 0x1ull);
                At<u16>((void*)l0, 0x0) = (u16)v5;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk10;
            m3 = v6;
        } else {
            m3 = 0x0;
        }
        u64 t5 = (u64)&((u16*)(r0 + 0x10))[m3];
        At<u16>((void*)t5, 0x0) = 0x0;
        u64 v7 = self->mUnk08;
        if (v7 != 0) {
            u32 m6;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 - 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    m6 = (u32)(t6 != 0x1u);
                    break;
                }
            }
            if (!(m6 != 0)) {
                u64 v8 = self->mUnk08;
                Fn_Free(v8);
            }
        }
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        u64 v9 = self->mUnk10;
        u64 v10 = At<u64>(a1, 0x10);
        m35 = v10;
        m33 = (u64)(u64)(u8*)r0 + 0x10;
        m36 = v9;
    } else {
        u32 v11 = At<u32>((void*)v1, 0x8);
        u64 v12 = At<u64>((void*)v1, 0x0);
        u64 m29;
        u64 m27;
        u64 m30;
        if ((v11 == 0x1u) ? v12 < t1 : 1) {
            u64 m12;
            if (v12 >= t1) {
                m12 = t1;
            } else {
                u64 t10 = (u64)((v12 < 0x8ull) ? 0x8ull : v12);
                u64 l3 = t10;
                for (;;) {
                    u64 t11 = (u64)(l3 << 1);
                    if (l3 < t1) {
                        l3 = t11;
                        continue;
                    } else {
                        break;
                    }
                }
                m12 = l3;
            }
            u64 t12 = (u64)(m12 << 1);
            u64 t13 = (u64)(t12 + 0x10ull);
            u64 r2 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x0) = m12;
            At<u32>((void*)r2, 0x8) = 0x1;
            u64 v13 = self->mUnk10;
            u64 m17;
            if (v13 != 0) {
                u64 v14 = At<u64>(self, 0x0);
                u64 l4 = (u64)(u64)(u8*)r2 + 0x10;
                u64 l5 = v13;
                u64 l6 = v14;
                for (;;) {
                    u32 v15 = (u32)At<u16>((void*)l6, 0x0);
                    u64 t14 = (u64)(l5 - 0x1ull);
                    At<u16>((void*)l4, 0x0) = (u16)v15;
                    if (l5 != 0x1ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                        u64 nl5 = t14;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x2;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v16 = self->mUnk10;
                m17 = v16;
            } else {
                m17 = 0x0;
            }
            u64 t15 = (u64)&((u16*)(r2 + 0x10))[m17];
            At<u16>((void*)t15, 0x0) = 0x0;
            u64 v17 = self->mUnk08;
            if (v17 != 0) {
                u32 m20;
                for (;;) {
                    u32 t16 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t17 = (u32)(t16 - 0x1u);
                    u32 t18 = t16;
                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t19 != 0) {
                        continue;
                    } else {
                        m20 = (u32)(t16 != 0x1u);
                        break;
                    }
                }
                if (!(m20 != 0)) {
                    u64 v18 = self->mUnk08;
                    Fn_Free(v18);
                }
            }
            At<void*>(self, 0x0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            u64 v19 = self->mUnk10;
            u64 v20 = At<u64>(a1, 0x10);
            m29 = v20;
            m27 = (u64)(u64)(u8*)r2 + 0x10;
            m30 = v19;
        } else {
            u64 v21 = At<u64>(self, 0x0);
            m29 = v0;
            m27 = v21;
            m30 = v2;
        }
        m35 = m29;
        m33 = m27;
        m36 = m30;
    }
    u64 m40;
    u64 m41;
    u64 m39;
    if (m35 != 0) {
        u64 v22 = At<u64>(a1, 0x0);
        u64 t20 = (u64)&((u16*)(m33))[m36];
        u64 l7 = v22;
        u64 l8 = m35;
        u64 l9 = t20;
        for (;;) {
            u32 v23 = (u32)At<u16>((void*)l7, 0x0);
            u64 t21 = (u64)(l8 - 0x1ull);
            At<u16>((void*)l9, 0x0) = (u16)v23;
            if (l8 != 0x1ull) {
                u64 nl7 = (u64)(u64)(u8*)l7 + 0x2;
                u64 nl8 = t21;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x2;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
        u64 v24 = At<u64>(a1, 0x10);
        u64 v25 = self->mUnk10;
        u64 v26 = At<u64>(self, 0x0);
        m40 = v24;
        m41 = v25;
        m39 = v26;
    } else {
        m40 = m35;
        m41 = m36;
        m39 = m33;
    }
    u64 t22 = (u64)(m40 + m41);
    self->mUnk10 = t22;
    u64 t23 = (u64)&((u16*)(m39))[t22];
    At<u16>((void*)t23, 0x0) = 0x0;
}
