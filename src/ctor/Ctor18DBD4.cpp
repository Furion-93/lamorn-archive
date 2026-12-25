// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18DBD4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Init18DBD4(Obj18DBD4* self, u64 a1, u64 a2);

// 0x710018DBD4
u64 Init18DBD4(Obj18DBD4* self, u64 a1, u64 a2) {
    u64 m65;
    if ((u64)a2 != 0) {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk10;
        u64 t0 = (u64)((u64)a2 + v1);
        u64 t1 = (u64)(t0 + 0x1ull);
        u64 m56;
        u64 m55;
        u64 m53;
        if (v0 == 0) {
            u64 t2 = (u64)(t1 << 1);
            u64 t3 = (u64)(t2 + 0x10ull);
            u64 r0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x0) = t1;
            At<u32>((void*)r0, 0x8) = 0x1;
            u64 v2 = self->mUnk10;
            u64 m3;
            if (v2 != 0) {
                u64 v3 = At<u64>(self, 0x0);
                u64 l0 = (u64)(u64)(u8*)r0 + 0x10;
                u64 l1 = v2;
                u64 l2 = v3;
                for (;;) {
                    u32 v4 = (u32)At<u16>((void*)l2, 0x0);
                    u64 t4 = (u64)(l1 - 0x1ull);
                    At<u16>((void*)l0, 0x0) = (u16)v4;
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
                u64 v5 = self->mUnk10;
                m3 = v5;
            } else {
                m3 = 0x0;
            }
            u64 t5 = (u64)((u8*)r0 + 0x10) + (m3 << 1);
            At<u16>((void*)t5, 0x0) = 0x0;
            u64 v6 = self->mUnk08;
            u64 m17;
            if (v6 != 0) {
                u32 m6;
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 - 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        m6 = (u32)(t6 != 0x1u);
                        break;
                    }
                }
                u64 m11;
                if (m6 != 0) {
                    m11 = r0;
                } else {
                    u64 v7 = self->mUnk08;
                    u64 r1 = Fn_Free(v7);
                    m11 = r1;
                }
                m17 = m11;
            } else {
                m17 = r0;
            }
            u64 v8 = self->mUnk10;
            At<void*>(self, 0x0) = (u8*)r0 + 0x10;
            self->mUnk08 = r0;
            m56 = v8;
            m55 = (u64)(u64)(u8*)r0 + 0x10;
            m53 = m17;
        } else {
            u32 v9 = At<u32>((void*)v0, 0x8);
            u64 v10 = At<u64>((void*)v0, 0x0);
            u64 m48;
            u64 m47;
            u64 m45;
            if ((v9 == 0x1u) ? v10 < t1 : 1) {
                u64 m20;
                if (v10 >= t1) {
                    m20 = t1;
                } else {
                    u64 t10 = (u64)((v10 < 0x8ull) ? 0x8ull : v10);
                    u64 l3 = t10;
                    for (;;) {
                        u64 t11 = (u64)(l3 << 1);
                        if (l3 >= t1) {
                            break;
                        } else {
                            l3 = t11;
                            continue;
                        }
                    }
                    m20 = l3;
                }
                u64 t12 = (u64)(m20 << 1);
                u64 t13 = (u64)(t12 + 0x10ull);
                u64 r2 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
                At<u64>((void*)r2, 0x0) = m20;
                At<u32>((void*)r2, 0x8) = 0x1;
                u64 v11 = self->mUnk10;
                u64 m25;
                if (v11 != 0) {
                    u64 v12 = At<u64>(self, 0x0);
                    u64 l4 = (u64)(u64)(u8*)r2 + 0x10;
                    u64 l5 = v11;
                    u64 l6 = v12;
                    for (;;) {
                        u32 v13 = (u32)At<u16>((void*)l6, 0x0);
                        u64 t14 = (u64)(l5 - 0x1ull);
                        At<u16>((void*)l4, 0x0) = (u16)v13;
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
                    u64 v14 = self->mUnk10;
                    m25 = v14;
                } else {
                    m25 = 0x0;
                }
                u64 t15 = (u64)((u8*)r2 + 0x10) + (m25 << 1);
                At<u16>((void*)t15, 0x0) = 0x0;
                u64 v15 = self->mUnk08;
                u64 m39;
                if (v15 != 0) {
                    u32 m28;
                    for (;;) {
                        u32 t16 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t17 = (u32)(t16 - 0x1u);
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 != 0) {
                            continue;
                        } else {
                            m28 = (u32)(t16 != 0x1u);
                            break;
                        }
                    }
                    u64 m33;
                    if (m28 != 0) {
                        m33 = r2;
                    } else {
                        u64 v16 = self->mUnk08;
                        u64 r3 = Fn_Free(v16);
                        m33 = r3;
                    }
                    m39 = m33;
                } else {
                    m39 = r2;
                }
                u64 v17 = self->mUnk10;
                At<void*>(self, 0x0) = (u8*)r2 + 0x10;
                self->mUnk08 = r2;
                m48 = v17;
                m47 = (u64)(u64)(u8*)r2 + 0x10;
                m45 = m39;
            } else {
                u64 v18 = At<u64>(self, 0x0);
                m48 = v1;
                m47 = v18;
                m45 = (u64)(u64)self;
            }
            m56 = m48;
            m55 = m47;
            m53 = m45;
        }
        u64 t20 = (u64)(m56 - (u64)a1);
        u64 m59;
        if (((u64)(t20 + 0x1ull) < t20)) {
            m59 = m56;
        } else {
            u64 t21 = (u64)(m56 + (u64)a2);
            u64 t22 = (u64)(~m56);
            u64 t23 = (u64)(m55 + (m56 << 1));
            u64 t24 = (u64)(m55 + (t21 << 1));
            u64 t25 = (u64)(t22 + (u64)a1);
            u64 l7 = t24;
            u64 l8 = t23;
            u64 l9 = t25;
            for (;;) {
                u32 v19 = (u32)At<u16>((void*)l8, 0x0);
                u64 t26 = (u64)(l9 + 0x1ull);
                At<u16>((void*)l7, 0x0) = (u16)v19;
                if (!((u64)(l9 + 0x1ull) < l9)) {
                    u64 nl7 = (u64)(u64)(u8*)l7 - 0x2;
                    u64 nl8 = (u64)(u64)(u8*)l8 - 0x2;
                    u64 nl9 = t26;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
            u64 v20 = self->mUnk10;
            m59 = v20;
        }
        u64 t27 = (u64)(m59 + (u64)a2);
        self->mUnk10 = t27;
        m65 = m53;
    } else {
        m65 = (u64)(u64)self;
    }
    return m65;
}
