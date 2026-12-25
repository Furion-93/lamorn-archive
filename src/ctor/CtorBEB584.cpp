// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_71018745E8 __asm__("g_71018745E8");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");

struct ObjBEB584 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x50];
    u64 mUnkA0;  // 0xA0
};

u64 InitBEB584(ObjBEB584* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100BEB584
u64 InitBEB584(ObjBEB584* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x49435456u) {
                return Fn_710042FD18(self, a1);
            } else {
                return Fn_71005072C4(self, a1);
            }
        } else {
            u64 v1 = self->mUnkA0;
            if (!(v1 == 0)) {
                self->mUnkA0 = 0x0;
                u64 v2 = At<u64>((void*)v1, 0x28);
                if (!(v2 == 0)) {
                    Fn_71001558A4(v2, v1);
                    u64 v3 = At<u64>((void*)v1, 0x30);
                    u32 m1;
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 - 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            m1 = t1;
                            break;
                        }
                    }
                    if ((s32)m1 <= (s32)0x0u) {
                        u64 v4 = At<u64>((void*)v1, 0x30);
                        u64 v5 = At<u64>((void*)v4, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x8);
                        ((void (*)(u64))v6)(v4);
                    }
                    At<u64>((void*)v1, 0x28) = 0x0;
                    At<void*>((void*)v1, 0x30) = G_7101825338;
                    for (;;) {
                        u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t5 = (u32)(t4 + 0x1u);
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v7 = G_71018745E8;
                if (v7 == 0) {
                    u64 v8 = At<u64>((void*)v1, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    ((void (*)(u64))v9)(v1);
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x8);
                    Fn_DeferredReleaseList_Add(v10, v1);
                }
            }
            u64 v11 = self->mUnk48;
            u64 m34;
            if (v11 == 0) {
                m34 = v11;
            } else {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                u64 r6 = ((u64 (*)(u64, void*))v13)(v11, (u8*)self + 0x40);
                m34 = r6;
            }
            u64 v14 = self->mUnk30;
            self->mUnk48 = 0x0;
            u32 v15 = (u32)At<u8>((void*)v14, 0xF4);
            u64 m109;
            if (v15 == 0) {
                m109 = m34;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0xF5);
                u64 m100;
                if (v16 == 0) {
                    m100 = m34;
                } else {
                    u64 t8 = (u64)(a1) + 0x6F0268ull;
                    u64 v17 = At<u64>((void*)t8, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x7A0);
                    u64 v19 = At<u64>((void*)v18, 0x18);
                    u64 v20 = (u64)(s32)At<u32>((void*)v18, 0x10);
                    u64 m91;
                    if ((u32)v20 == 0) {
                        u64 t9 = (u64)(v19 + (v20 << 2));
                        u64 m56;
                        if (v19 == t9) {
                            m56 = m34;
                        } else {
                            u64 t10 = (u64)(v19 - v19);
                            u64 t11 = (u64)((s64)t10 >> 2);
                            u64 m41;
                            if (t9 == (u64)(u64)((u8*)v19 + 0x4)) {
                                m41 = t11;
                            } else {
                                u64 l0 = (u64)(u64)(u8*)v19 + 0x4;
                                u64 l1 = t11;
                                for (;;) {
                                    u32 v21 = At<u32>((void*)l0, 0x0);
                                    u64 t12 = (u64)((u8*)v19) + (l1 << 2);
                                    At<u32>((void*)t12, 0x0) = v21;
                                    u64 v22 = At<u64>((void*)v18, 0x18);
                                    u64 v23 = (u64)(s32)At<u32>((void*)v18, 0x10);
                                    u64 t13 = (u64)(v22 + (v23 << 2));
                                    if ((u64)(u64)((u8*)l0 + 0x4) != t13) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m41 = (u64)(u64)(u8*)l1 + 0x1;
                            }
                            u64 v24 = At<u64>((void*)v18, 0x8);
                            At<u32>((void*)v18, 0x10) = (u32)m41;
                            u32 m43;
                            for (;;) {
                                u32 t14 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t15 = (u32)(t14 - 0x1u);
                                u32 t16 = t14;
                                u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t17 != 0) {
                                    continue;
                                } else {
                                    m43 = t15;
                                    break;
                                }
                            }
                            u64 m48;
                            if ((s32)m43 <= (s32)0x0u) {
                                u64 v25 = At<u64>((void*)v18, 0x8);
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x8);
                                u64 r7 = ((u64 (*)(u64))v27)(v25);
                                m48 = r7;
                            } else {
                                m48 = m34;
                            }
                            At<u64>((void*)v18, 0x0) = 0x0;
                            At<void*>((void*)v18, 0x8) = G_7101825338;
                            for (;;) {
                                u32 t18 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t19 = (u32)(t18 + 0x1u);
                                u32 t20 = t18;
                                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t21 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m56 = m48;
                        }
                        m91 = m56;
                    } else {
                        u64 v28 = self->mUnk20;
                        u64 t22 = (u64)(v20 << 2);
                        u32 v29 = At<u32>((void*)v28, 0x18);
                        u64 m81;
                        u64 l2 = v19;
                        u64 l3 = t22;
                        for (;;) {
                            u32 v30 = At<u32>((void*)l2, 0x0);
                            if (v30 == v29) {
                                u64 t23 = (u64)&((f32*)(v19))[v20];
                                if (l2 == t23) {
                                    m81 = m34;
                                    break;
                                } else {
                                    u64 t24 = (u64)(l2 - v19);
                                    u64 t25 = (u64)((s64)t24 >> 2);
                                    u64 m66;
                                    if (t23 == (u64)(u64)((u8*)l2 + 0x4)) {
                                        m66 = t25;
                                    } else {
                                        u64 l4 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 l5 = t25;
                                        for (;;) {
                                            u32 v31 = At<u32>((void*)l4, 0x0);
                                            u64 t26 = (u64)((u8*)v19) + (l5 << 2);
                                            At<u32>((void*)t26, 0x0) = v31;
                                            u64 v32 = At<u64>((void*)v18, 0x18);
                                            u64 v33 = (u64)(s32)At<u32>((void*)v18, 0x10);
                                            u64 t27 = (u64)(v32 + (v33 << 2));
                                            if ((u64)(u64)((u8*)l4 + 0x4) != t27) {
                                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m66 = (u64)(u64)(u8*)l5 + 0x1;
                                    }
                                    u64 v34 = At<u64>((void*)v18, 0x8);
                                    At<u32>((void*)v18, 0x10) = (u32)m66;
                                    u32 m68;
                                    for (;;) {
                                        u32 t28 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t29 = (u32)(t28 - 0x1u);
                                        u32 t30 = t28;
                                        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t31 != 0) {
                                            continue;
                                        } else {
                                            m68 = t29;
                                            break;
                                        }
                                    }
                                    u64 m73;
                                    if ((s32)m68 <= (s32)0x0u) {
                                        u64 v35 = At<u64>((void*)v18, 0x8);
                                        u64 v36 = At<u64>((void*)v35, 0x0);
                                        u64 v37 = At<u64>((void*)v36, 0x8);
                                        u64 r8 = ((u64 (*)(u64))v37)(v35);
                                        m73 = r8;
                                    } else {
                                        m73 = m34;
                                    }
                                    At<u64>((void*)v18, 0x0) = 0x0;
                                    At<void*>((void*)v18, 0x8) = G_7101825338;
                                    for (;;) {
                                        u32 t32 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t33 = (u32)(t32 + 0x1u);
                                        u32 t34 = t32;
                                        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t35 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m81 = m73;
                                    break;
                                }
                            } else {
                                u64 t36 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t36;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m81 = m34;
                                    break;
                                }
                            }
                        }
                        m91 = m81;
                    }
                    m100 = m91;
                }
                m109 = m100;
            }
            return m109;
        }
    } else {
        if (v0 != 0x49434D50u) {
            if (v0 != 0x41434D50u) {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_7100507A34(self, a1);
                }
            } else {
                u32 v38 = (u32)self->mUnk1C;
                u32 t37 = (u32)(v38 & 0xF8u);
                u64 v39 = self->mUnk20;
                u32 t38 = (u32)(v38 | 0x8u);
                self->mUnk1C = (u8)t38;
                u32 m114;
                if (v39 != (u64)(u64)self) {
                    m114 = t38;
                } else {
                    u32 t39 = (u32)(v38 | 0x18u);
                    self->mUnk1C = (u8)t39;
                    m114 = t39;
                }
                u32 t40 = (u32)(m114 & 0xF8u);
                u32 t41 = (u32)((t37 == 0xD8u) ? 1 : 0);
                u32 t42 = (u32)((t40 == 0xD8u) ? 1 : 0);
                if (t41 == t42) {
                    return (u64)(u64)self;
                } else {
                    u64 v40 = self->mUnk00;
                    u64 v41 = At<u64>((void*)v40, 0x38);
                    return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v41)(self, a1, a2, v41, a4, a5, a6, a7);
                }
            }
        } else {
            u32 v42 = (u32)self->mUnk1C;
            u32 t43 = (u32)(v42 & 0xFFFFFFF7u);
            u32 t44 = (u32)(v42 & 0xF8u);
            self->mUnk1C = (u8)t43;
            u64 v43 = self->mUnk20;
            if (!(v43 != (u64)(u64)self)) {
                u32 t45 = (u32)(v42 & 0xFFFFFFE7u);
                self->mUnk1C = (u8)t45;
            }
            if (t44 == 0xD8u) {
                u64 v44 = self->mUnk00;
                u64 v45 = At<u64>((void*)v44, 0x38);
                return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v45)(self, a1, a2, v45, a4, a5, a6, a7);
            } else {
                return (u64)(u64)self;
            }
        }
    }
}
