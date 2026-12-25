// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017857A8[] __asm__("g_71017857A8");
extern u8 G_71017857D8[] __asm__("g_71017857D8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_ReserveTaggedShared13EFE0(void*, u64) __asm__("_Z25ReserveTaggedShared13EFE0P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj13AFB4 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
};

u64 Fn_710013AFB4(Obj13AFB4* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_710013AFB4");

// 0x710013AFB4
u64 Fn_710013AFB4(Obj13AFB4* self, u8* a1, u8* a2, u32 a3) {
    u64 v0 = (u64)(s32)self->mUnk90;
    void* m9;
    void* m10;
    u64 m59;
    if ((u32)v0 == 0) {
        m9 = a1;
        m10 = a2;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk98;
        u64 t0 = (u64)(v0 << 4);
        u32 v2 = At<u32>(a1, 0x0);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
            u64 v3 = At<u64>((void*)l0, 0x8);
            u32 v4 = At<u32>((void*)v3, 0x8);
            void* m2;
            if (v4 != 0x1u) {
                m2 = a2;
                goto tail1;
            } else {
                u64 v5 = At<u64>((void*)l0, 0x0);
                u32 v6 = At<u32>((void*)v5, 0xC);
                if (v6 != v2) {
                    m2 = a2;
                    goto tail1;
                } else {
                    u32 v7 = At<u32>(a2, 0x0);
                    u32 v8 = At<u32>((void*)v5, 0x8);
                    if (v8 != v7) {
                        m2 = a2;
                        goto tail1;
                    } else {
                        u32 v9 = At<u32>((void*)v5, 0x0);
                        if (v9 < (u32)a3) {
                            m2 = a2;
                            goto tail1;
                        } else {
                            u64 v10 = At<u64>((void*)v5, 0x10);
                            u32 v11 = (u32)At<u8>((void*)v10, 0x18);
                            if (v11 == 0) {
                                break;
                            } else {
                                m2 = a2;
                                goto tail1;
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                u64 t1 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m9 = a1;
                    m10 = m2;
                    goto tail0;
                }
            }
        }
        m59 = l0;
        goto tail5;
    }
    tail0:;
    {
        u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = G_71017857D8;
        At<u32>((void*)r0, 0x8) = 0x1;
        At<u32>((void*)r0, 0x10) = (u32)a3;
        u32 v12 = At<u32>((void*)m9, 0x4);
        u32 t2 = (u32)(v12 * (u32)a3);
        At<u32>((void*)r0, 0x14) = t2;
        u64 t3 = (u64)((u64)t2 + 0x3Full);
        u32 v13 = At<u32>((void*)m10, 0x0);
        At<u32>((void*)r0, 0x18) = v13;
        u32 v14 = At<u32>((void*)m9, 0x0);
        At<u32>((void*)r0, 0x1C) = v14;
        u64 t4 = (u64)(t3 & 0x1FFFFFFC0ull);
        u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
        Pair2 p2 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x38, G_71013B3A56, 0x0);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        At<u32>((void*)r2, 0x8) = 0x1;
        At<void*>((void*)r2, 0x0) = G_71017857A8;
        u32 v15 = At<u32>((void*)r0, 0x14);
        At<u64>((void*)r2, 0x10) = r1;
        At<u8>((void*)r2, 0x28) = 0x0;
        At<u32>((void*)r2, 0x18) = v15;
        u32 v16 = At<u32>((void*)m9, 0x0);
        At<void*>((void*)r0, 0x20) = (u8*)r2 + 0x10;
        At<u64>((void*)r0, 0x28) = r2;
        At<u32>((void*)r2, 0x30) = v16;
        u32 v17 = self->mUnk90;
        u32 v18 = self->mUnk94;
        u64 t5 = (u64)(s32)v18;
        u64 t6 = (u64)(s32)v17;
        u64 t7 = (u64)(t6 + 0x1ull);
        u32 m49;
        u64 m45;
        if (t7 <= t5) {
            m49 = v17;
            m45 = t5;
        } else {
            u32 t8 = (u32)((u32)t5 << 1);
            u32 t9 = (u32)((t8 > 0x1u) ? t8 : 0x0u + 1);
            u64 t10 = (u64)(s32)t9;
            u64 l2 = t10;
            for (;;) {
                u64 t11 = (u64)(l2 << 1);
                if (l2 < t7) {
                    l2 = t11;
                    continue;
                } else {
                    break;
                }
            }
            u64 t12 = (u64)(l2 << 4);
            u32 m19;
            u64 m20;
            u64 m17;
            if (t12 == 0) {
                m19 = v17;
                m20 = t6;
                m17 = t12;
            } else {
                Pair2 p3 = ((Pair2 (*)(u64, u64, u64, u64, void*, void*))Fn_AllocTagged)(t12, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u32 v19 = self->mUnk90;
                u64 t13 = (u64)(s32)v19;
                m19 = v19;
                m20 = t13;
                m17 = r3;
            }
            u64 v20 = self->mUnk98;
            u64 m35;
            u64 m33;
            if (m19 != 0) {
                u64 t14 = (u64)(v20 + (m20 << 4));
                u64 v21 = (u64)Got_7101822E08;
                u64 l3 = m17;
                u64 l4 = v20;
                for (;;) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    u64 v22 = At<u64>((void*)l4, 0x0);
                    At<u64>((void*)l3, 0x0) = v22;
                    u64 v23 = At<u64>((void*)l4, 0x8);
                    At<u64>((void*)l3, 0x8) = v23;
                    At<u64>((void*)l4, 0x0) = 0x0;
                    At<u64>((void*)l4, 0x8) = v21;
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 + 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l4 + 0x10) != t14) {
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v24 = self->mUnk98;
                u64 v25 = (u64)(s32)self->mUnk90;
                u64 m31;
                u64 m29;
                if ((u32)v25 == 0) {
                    m31 = v24;
                    m29 = m17;
                } else {
                    u64 t19 = (u64)(v24 + (v25 << 4));
                    u64 l5 = m17;
                    u64 l7 = v24;
                    for (;;) {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                        u64 v26 = At<u64>((void*)l7, 0x8);
                        u32 m26;
                        for (;;) {
                            u32 t20 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t21 = (u32)(t20 - 0x1u);
                            u32 t22 = t20;
                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t23 != 0) {
                                continue;
                            } else {
                                m26 = t21;
                                break;
                            }
                        }
                        if ((s32)m26 <= (s32)0x0u) {
                            u64 v27 = At<u64>((void*)l7, 0x8);
                            u64 v28 = At<u64>((void*)v27, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x8);
                            Pair2 p4 = ((Pair2 (*)(u64))v29)(v27);
                            u64 y4 = p4.y;
                        }
                        if ((u64)(u64)((u8*)l7 + 0x10) != t19) {
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v30 = self->mUnk98;
                    m31 = v30;
                    m29 = l5;
                }
                m35 = m31;
                m33 = m29;
            } else {
                m35 = v20;
                m33 = m17;
            }
            u64 m40;
            if (m35 != 0) {
                u64 v31 = At<u64>(G_710182C348, 0x10);
                u64 v32 = At<u64>(G_710182C348, 0);
                u64 t24 = (u64)(m35 - v32);
                u64 t25 = (u64)(t24 >> 17);
                u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                u64 t27 = (u64)((u8*)v31) + t26;
                u64 v33 = At<u64>((void*)t27, 0x0);
                u64 v34 = G_710182C368;
                u64 t28 = (u64)((v33 == 0x0ull) ? v34 : v33);
                u64 m37;
                if (t28 == 0) {
                    m37 = m33;
                } else {
                    u64 v35 = At<u64>((void*)t28, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x30);
                    ((void (*)(u64, u64))v36)(t28, m35);
                    m37 = m33;
                }
                m40 = m37;
            } else {
                m40 = m33;
            }
            u32 v37 = self->mUnk90;
            self->mUnk98 = m40;
            self->mUnk94 = (u32)l2;
            m49 = v37;
            m45 = (u64)(u32)l2;
        }
        u32 m52;
        if ((s32)m49 >= (s32)(u32)m45) {
            u32 t29 = (u32)((u32)m45 << 1);
            u32 t30 = (u32)(((u32)m45 == 0x0u) ? 0x4u : t29);
            u64 t31 = (u64)(s32)t30;
            Fn_ReserveTaggedShared13EFE0((u8*)self + 0x90, t31);
            u32 v38 = self->mUnk90;
            m52 = v38;
        } else {
            m52 = m49;
        }
        u64 v39 = self->mUnk98;
        u32 t32 = (u32)(m52 + 0x1u);
        self->mUnk90 = t32;
        u64 t33 = (u64)(v39 + ((u64)(s32)m52 << 4));
        At<void*>((void*)t33, 0x0) = (u8*)r0 + 0x10;
        At<u64>((void*)t33, 0x8) = r0;
        for (;;) {
            u32 t34 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t35 = (u32)(t34 + 0x1u);
            u32 t36 = t34;
            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t37 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v40 = self->mUnk98;
        u64 v41 = (u64)(s32)self->mUnk90;
        u64 t38 = (u64)(v40 + (v41 << 4));
        u64 t39 = (u64)(t38 - 0x10ull);
        u32 m55;
        for (;;) {
            u32 t40 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t41 = (u32)(t40 - 0x1u);
            u32 t42 = t40;
            u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t43 != 0) {
                continue;
            } else {
                m55 = t41;
                break;
            }
        }
        if ((s32)m55 <= (s32)0x0u) {
            u64 v42 = At<u64>((void*)r0, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x8);
            ((void (*)(u64))v43)(r0);
        }
        m59 = t39;
    }
    tail5:;
    return m59;
}
