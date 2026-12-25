// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_710003CDE0(void*, u64) __asm__("Fn_710003CDE0");
u64 Fn_710044ECE4(u64, void*, void*, u64) __asm__("Fn_710044ECE4");
u64 Fn_Init29B3C(void*, u64) __asm__("_Z9Init29B3CP8Obj29B3Cm");

struct Obj2967C {
    u8 mData[1];
};

u64 Fn_710002967C(Obj2967C* self, u8* a1, u8* a2) __asm__("Fn_710002967C");

// 0x710002967C
u64 Fn_710002967C(Obj2967C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xB8];
    u32 v0 = At<u32>(a2, 0x4);
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                goto tail0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    goto tail0;
                } else {
                    goto tail3;
                }
                tail3:;
                {
                    u32 v4 = At<u32>(a2, 0x40);
                    if (v4 == 0x5844454Cu) {
                        u64 v5 = At<u64>((void*)v1, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64, u64))v6)(v1, (u64)v0);
                        if ((u32)r0 != 0x749749F1u) {
                            goto tail5;
                        } else {
                            u32 v7 = (u32)At<u16>((void*)v1, 0x1BE);
                            if (v7 != 0x1u) {
                                goto tail5;
                            } else {
                                return Fn_710044ECE4(v1, a1, a2, 0x1);
                            }
                        }
                    } else {
                        goto tail5;
                    }
                    tail5:;
                    {
                        u64 v8 = At<u64>((void*)v1, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x30);
                        u64 r2 = ((u64 (*)(u64, void*, void*))v9)(v1, a1, a2);
                        u32 v10 = At<u32>(a2, 0x40);
                        u64 m89;
                        if (v10 == 0x5844454Cu) {
                            u64 v11 = At<u64>((void*)v1, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x10);
                            Pair2 p3 = ((Pair2 (*)(u64))v12)(v1);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            void* m82;
                            if ((u32)r3 != 0x749749F1u) {
                                u64 v13 = At<u64>((void*)v1, 0x20);
                                if (!(v13 == 0)) {
                                    u32 v14 = At<u32>(a2, 0x0);
                                    u32 v15 = At<u32>((void*)v13, 0x18);
                                    if (!(v14 == v15)) {
                                        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v15, 0x749749F1u);
                                        if (ent0) {
                                            u64 v16 = (u64)ent0;
                                            u64 v21 = At<u64>((void*)v16, 0xB0);
                                            u64 v22 = (u64)(s32)At<u32>((void*)v16, 0xA8);
                                            u64 m9;
                                            if ((u32)v22 == 0) {
                                                m9 = v21;
                                                goto tail8;
                                            }
                                            {
                                                u32 v23 = At<u32>((void*)v1, 0x18);
                                                u64 t8 = (u64)(v22 << 2);
                                                u64 l0 = v21;
                                                u64 l1 = t8;
                                                for (;;) {
                                                    u32 v24 = At<u32>((void*)l0, 0x0);
                                                    if (v24 == v23) {
                                                        m9 = l0;
                                                        goto tail8;
                                                    } else {
                                                        u64 t9 = (u64)(l1 - 0x4ull);
                                                        if (l1 != 0x4ull) {
                                                            u64 nl0 = (u64)((u64)l0 + 0x4);
                                                            u64 nl1 = t9;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                goto tail9;
                                            }
                                            tail8:;
                                            {
                                                u64 t10 = (u64)(v21 + (v22 << 2));
                                                if (!(m9 == t10)) {
                                                    u64 t11 = (u64)(m9 - v21);
                                                    u64 t12 = (u64)((s64)t11 >> 2);
                                                    u64 m13;
                                                    if (t10 == (u64)((u64)m9 + 0x4)) {
                                                        m13 = t12;
                                                    } else {
                                                        u64 l2 = (u64)((u64)m9 + 0x4);
                                                        u64 l3 = t12;
                                                        for (;;) {
                                                            u32 v25 = At<u32>((void*)l2, 0x0);
                                                            u64 t13 = (u64)((u8*)v21) + (l3 << 2);
                                                            At<u32>((void*)t13, 0x0) = v25;
                                                            u64 v26 = At<u64>((void*)v16, 0xB0);
                                                            u64 v27 = (u64)(s32)At<u32>((void*)v16, 0xA8);
                                                            u64 t14 = (u64)(v26 + (v27 << 2));
                                                            if ((u64)((u64)l2 + 0x4) != t14) {
                                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                                u64 nl3 = (u64)((u64)l3 + 0x1);
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m13 = (u64)((u64)l3 + 0x1);
                                                    }
                                                    u64 v28 = At<u64>((void*)v16, 0xD0);
                                                    At<u32>((void*)v16, 0xA8) = (u32)m13;
                                                    u64 t15 = (u64)(v28 + (t12 << 2));
                                                    u64 v29 = (u64)(s32)At<u32>((void*)v16, 0xC8);
                                                    u64 t16 = (u64)(v28 + (v29 << 2));
                                                    u64 t17 = (u64)(t15 + 0x4ull);
                                                    u64 m19;
                                                    if (t16 == t17) {
                                                        m19 = t12;
                                                    } else {
                                                        u64 l4 = t12;
                                                        for (;;) {
                                                            u64 t18 = (u64)((u64)((u64)v28 + 0x4) + (l4 << 2));
                                                            u32 v30 = At<u32>((void*)t18, 0x0);
                                                            At<u32>((void*)t18, -0x4) = v30;
                                                            u64 t19 = (u64)(t18 + 0x4ull);
                                                            u64 v31 = At<u64>((void*)v16, 0xD0);
                                                            u64 v32 = (u64)(s32)At<u32>((void*)v16, 0xC8);
                                                            u64 t20 = (u64)(v31 + (v32 << 2));
                                                            if (t19 != t20) {
                                                                l4 = (u64)((u64)l4 + 0x1);
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m19 = (u64)((u64)l4 + 0x1);
                                                    }
                                                    At<u32>((void*)v16, 0xC8) = (u32)m19;
                                                    u64 v33 = At<u64>((void*)v16, 0xF0);
                                                    u64 v34 = (u64)(s32)At<u32>((void*)v16, 0xE8);
                                                    u64 t21 = (u64)(v33 + (t12 << 2));
                                                    u64 t22 = (u64)(v33 + (v34 << 2));
                                                    u64 t23 = (u64)(t21 + 0x4ull);
                                                    u64 m25;
                                                    if (t22 == t23) {
                                                        m25 = t12;
                                                    } else {
                                                        u64 l5 = t12;
                                                        for (;;) {
                                                            u64 t24 = (u64)((u64)((u64)v33 + 0x4) + (l5 << 2));
                                                            u32 v35 = At<u32>((void*)t24, 0x0);
                                                            At<u32>((void*)t24, -0x4) = v35;
                                                            u64 t25 = (u64)(t24 + 0x4ull);
                                                            u64 v36 = At<u64>((void*)v16, 0xF0);
                                                            u64 v37 = (u64)(s32)At<u32>((void*)v16, 0xE8);
                                                            u64 t26 = (u64)(v36 + (v37 << 2));
                                                            if (t25 != t26) {
                                                                l5 = (u64)((u64)l5 + 0x1);
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m25 = (u64)((u64)l5 + 0x1);
                                                    }
                                                    At<u32>((void*)v16, 0xE8) = (u32)m25;
                                                }
                                            }
                                            tail9:;
                                        }
                                    }
                                }
                                m82 = a1;
                            } else {
                                u64 v38 = (u64)(s32)At<u32>((void*)v1, 0xA8);
                                void* m78;
                                if ((u32)v38 == 0) {
                                    m78 = a1;
                                } else {
                                    u64 v39 = At<u64>((void*)v1, 0xB0);
                                    u64 t27 = (u64)(v39 + (v38 << 2));
                                    u64 v40 = G_7101822E08;
                                    u64 l6 = y3;
                                    u64 l7 = v39;
                                    for (;;) {
                                        u32 v41 = At<u32>((void*)l7, 0x0);
                                        u64 m68;
                                        if ((u32)(v41 + 0x1u) == 0) {
                                            m68 = l6;
                                        } else {
                                            u64 t28 = (u64)((u64)v41 & 0x1FFFFull);
                                            u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                                            u64 v42 = At<u64>((void*)t30, 0x0);
                                            u64 m67;
                                            if (v42 == 0) {
                                                m67 = l6;
                                            } else {
                                                u32 v43 = At<u32>((void*)v42, 0x18);
                                                u64 m66;
                                                if (v43 != v41) {
                                                    m66 = l6;
                                                } else {
                                                    u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                                                    u32 t31 = (u32)(v44 & 0x6u);
                                                    u64 m65;
                                                    if (t31 != 0x2u) {
                                                        m65 = l6;
                                                    } else {
                                                        u32 v45 = At<u32>((void*)v1, 0x18);
                                                        for (;;) {
                                                            u32 t32 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t33 = (u32)(t32 + 0x1u);
                                                            u32 t34 = t32;
                                                            u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t35 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 v46 = At<u32>(a2, 0x44);
                                                        At<u32>(loc8, 0x0) = v45;
                                                        At<u32>(loc8, 0x4) = v41;
                                                        At<u32>(loc8, 0x8) = v45;
                                                        At<u8>(loc8, 0x3C) = 0x0;
                                                        At<u32>(loc8, 0x40) = 0x5844454C;
                                                        At<u32>(loc8, 0x44) = v46;
                                                        At<u64>(loc8, 0x48) = 0x0;
                                                        At<u64>(loc8, 0x50) = v40;
                                                        for (;;) {
                                                            u32 t36 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t37 = (u32)(t36 + 0x1u);
                                                            u32 t38 = t36;
                                                            u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t39 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 m55;
                                                        for (;;) {
                                                            u32 t40 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t41 = (u32)(t40 - 0x1u);
                                                            u32 t42 = t40;
                                                            u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t43 != 0) {
                                                                continue;
                                                            } else {
                                                                m55 = t41;
                                                                break;
                                                            }
                                                        }
                                                        if ((s32)m55 <= (s32)0x0u) {
                                                            u64 v47 = At<u64>((void*)v40, 0x0);
                                                            u64 v48 = At<u64>((void*)v47, 0x8);
                                                            ((void (*)(u64))v48)(v40);
                                                        }
                                                        u64 v49 = At<u64>((void*)v42, 0x0);
                                                        u64 v50 = At<u64>((void*)v49, 0x30);
                                                        Pair2 p6 = ((Pair2 (*)(u64, void*, void*))v50)(v42, a1, (loc8 + 0x0));
                                                        u64 r6 = p6.x;
                                                        u64 y6 = p6.y;
                                                        u64 v51 = At<u64>(loc8, 0x50);
                                                        u32 m58;
                                                        for (;;) {
                                                            u32 t44 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t45 = (u32)(t44 - 0x1u);
                                                            u32 t46 = t44;
                                                            u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t47 != 0) {
                                                                continue;
                                                            } else {
                                                                m58 = t45;
                                                                break;
                                                            }
                                                        }
                                                        u64 m64;
                                                        if ((s32)m58 <= (s32)0x0u) {
                                                            u64 v52 = At<u64>(loc8, 0x50);
                                                            u64 v53 = At<u64>((void*)v52, 0x0);
                                                            u64 v54 = At<u64>((void*)v53, 0x8);
                                                            Pair2 p7 = ((Pair2 (*)(u64))v54)(v52);
                                                            u64 r7 = p7.x;
                                                            u64 y7 = p7.y;
                                                            m64 = y7;
                                                        } else {
                                                            m64 = y6;
                                                        }
                                                        m65 = m64;
                                                    }
                                                    m66 = m65;
                                                }
                                                m67 = m66;
                                            }
                                            m68 = m67;
                                        }
                                        if ((u64)((u64)l7 + 0x4) != t27) {
                                            u64 nl6 = m68;
                                            u64 nl7 = (u64)((u64)l7 + 0x4);
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v55 = (u64)(s32)At<u32>((void*)v1, 0xA8);
                                    if (!((u32)v55 == 0)) {
                                        u64 v56 = At<u64>((void*)v1, 0xB0);
                                        u64 t48 = (u64)(v55 << 2);
                                        u64 l8 = v56;
                                        u64 l9 = t48;
                                        for (;;) {
                                            u32 v57 = At<u32>((void*)l8, 0x0);
                                            if (!((u32)(v57 + 0x1u) == 0)) {
                                                u64 t49 = (u64)((u64)v57 & 0x1FFFFull);
                                                u64 t51 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t49];
                                                u64 v58 = At<u64>((void*)t51, 0x0);
                                                if (!(v58 == 0)) {
                                                    u32 v59 = At<u32>((void*)v58, 0x18);
                                                    if (!(v59 != v57)) {
                                                        Fn_Init29B3C((u8*)a1 + 0x570100, v58);
                                                        u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                                                        At<u64>((void*)v58, 0x20) = 0x0;
                                                        u32 t52 = (u32)(v60 & 0xF8u);
                                                        u32 t53 = (u32)(t52 | 0x4u);
                                                        At<u8>((void*)v58, 0x1C) = (u8)t53;
                                                    }
                                                }
                                            }
                                            u64 t54 = (u64)(l9 - 0x4ull);
                                            if (l9 != 0x4ull) {
                                                u64 nl8 = (u64)((u64)l8 + 0x4);
                                                u64 nl9 = t54;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m78 = a1;
                                }
                                m82 = m78;
                            }
                            u64 r9 = Fn_Init29B3C((u8*)m82 + 0x570100, v1);
                            u32 v61 = (u32)At<u8>((void*)v1, 0x1C);
                            At<u64>((void*)v1, 0x20) = 0x0;
                            u32 t55 = (u32)(v61 & 0xF8u);
                            u32 t56 = (u32)(t55 | 0x4u);
                            At<u8>((void*)v1, 0x1C) = (u8)t56;
                            m89 = r9;
                        } else {
                            m89 = r2;
                        }
                        return m89;
                    }
                }
            }
        }
    }
    tail0:;
    {
        u64 t57 = (u64)(a1) + 0x6F0938ull;
        u32 v62 = At<u32>((void*)t57, 0x0);
        u64 m183;
        if (v62 == 0) {
            m183 = (u64)(u64)self;
            goto tail11;
        } else {
            u32 v63 = At<u32>(a2, 0x40);
            if (v63 != 0x5844454Cu) {
                m183 = (u64)(u64)self;
                goto tail11;
            } else {
                u64 r10 = Fn_710003CDE0(a1, (u64)v0);
                if (r10 == 0) {
                    m183 = r10;
                    goto tail11;
                } else {
                    u32 v64 = At<u32>(a2, 0x40);
                    if (v64 == 0x5844454Cu) {
                        u64 v65 = At<u64>((void*)r10, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x10);
                        u64 r11 = ((u64 (*)(u64))v66)(r10);
                        if ((u32)r11 != 0x749749F1u) {
                            goto tail14;
                        } else {
                            u32 v67 = (u32)At<u16>((void*)r10, 0x1BE);
                            if (v67 != 0x1u) {
                                goto tail14;
                            } else {
                                return Fn_710044ECE4(r10, a1, a2, 0x1);
                            }
                        }
                    } else {
                        goto tail14;
                    }
                    tail14:;
                    {
                        u64 v68 = At<u64>((void*)r10, 0x0);
                        u64 v69 = At<u64>((void*)v68, 0x30);
                        u64 r13 = ((u64 (*)(u64, void*, void*))v69)(r10, a1, a2);
                        u32 v70 = At<u32>(a2, 0x40);
                        u64 m178;
                        if (v70 == 0x5844454Cu) {
                            u64 v71 = At<u64>((void*)r10, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x10);
                            Pair2 p14 = ((Pair2 (*)(u64))v72)(r10);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            if ((u32)r14 != 0x749749F1u) {
                                u64 v73 = At<u64>((void*)r10, 0x20);
                                if (!(v73 == 0)) {
                                    u32 v74 = At<u32>(a2, 0x0);
                                    u32 v75 = At<u32>((void*)v73, 0x18);
                                    if (!(v74 == v75)) {
                                        if (!((u32)(v75 + 0x1u) == 0)) {
                                            u64 t58 = (u64)((u64)v75 & 0x1FFFFull);
                                            u64 t59 = (u64)((u64)(u64)a1 + (t58 << 4));
                                            u64 t60 = (u64)((u8*)t59) + 0x570160ull;
                                            u64 v76 = At<u64>((void*)t60, 0x0);
                                            if (!(v76 == 0)) {
                                                u32 v77 = At<u32>((void*)v76, 0x18);
                                                if (!(v77 != v75)) {
                                                    u32 v78 = (u32)At<u8>((void*)v76, 0x1C);
                                                    u32 t61 = (u32)(v78 & 0x6u);
                                                    if (!(t61 != 0x2u)) {
                                                        u64 v79 = At<u64>((void*)v76, 0x0);
                                                        u64 v80 = At<u64>((void*)v79, 0x10);
                                                        u64 r15 = ((u64 (*)(u64))v80)(v76);
                                                        if (!((u32)r15 != 0x749749F1u)) {
                                                            u64 v81 = At<u64>((void*)v76, 0xB0);
                                                            u64 v82 = (u64)(s32)At<u32>((void*)v76, 0xA8);
                                                            u64 m100;
                                                            if ((u32)v82 == 0) {
                                                                m100 = v81;
                                                                goto tail17;
                                                            }
                                                            {
                                                                u32 v83 = At<u32>((void*)r10, 0x18);
                                                                u64 t62 = (u64)(v82 << 2);
                                                                u64 l10 = v81;
                                                                u64 l11 = t62;
                                                                for (;;) {
                                                                    u32 v84 = At<u32>((void*)l10, 0x0);
                                                                    if (v84 == v83) {
                                                                        m100 = l10;
                                                                        goto tail17;
                                                                    } else {
                                                                        u64 t63 = (u64)(l11 - 0x4ull);
                                                                        if (l11 != 0x4ull) {
                                                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                                                            u64 nl11 = t63;
                                                                            l10 = nl10;
                                                                            l11 = nl11;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                goto tail18;
                                                            }
                                                            tail17:;
                                                            {
                                                                u64 t64 = (u64)(v81 + (v82 << 2));
                                                                if (!(m100 == t64)) {
                                                                    u64 t65 = (u64)(m100 - v81);
                                                                    u64 t66 = (u64)((s64)t65 >> 2);
                                                                    u64 m104;
                                                                    if (t64 == (u64)((u64)m100 + 0x4)) {
                                                                        m104 = t66;
                                                                    } else {
                                                                        u64 l12 = (u64)((u64)m100 + 0x4);
                                                                        u64 l13 = t66;
                                                                        for (;;) {
                                                                            u32 v85 = At<u32>((void*)l12, 0x0);
                                                                            u64 t67 = (u64)((u8*)v81) + (l13 << 2);
                                                                            At<u32>((void*)t67, 0x0) = v85;
                                                                            u64 v86 = At<u64>((void*)v76, 0xB0);
                                                                            u64 v87 = (u64)(s32)At<u32>((void*)v76, 0xA8);
                                                                            u64 t68 = (u64)(v86 + (v87 << 2));
                                                                            if ((u64)((u64)l12 + 0x4) != t68) {
                                                                                u64 nl12 = (u64)((u64)l12 + 0x4);
                                                                                u64 nl13 = (u64)((u64)l13 + 0x1);
                                                                                l12 = nl12;
                                                                                l13 = nl13;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        m104 = (u64)((u64)l13 + 0x1);
                                                                    }
                                                                    u64 v88 = At<u64>((void*)v76, 0xD0);
                                                                    At<u32>((void*)v76, 0xA8) = (u32)m104;
                                                                    u64 t69 = (u64)(v88 + (t66 << 2));
                                                                    u64 v89 = (u64)(s32)At<u32>((void*)v76, 0xC8);
                                                                    u64 t70 = (u64)(v88 + (v89 << 2));
                                                                    u64 t71 = (u64)(t69 + 0x4ull);
                                                                    u64 m110;
                                                                    if (t70 == t71) {
                                                                        m110 = t66;
                                                                    } else {
                                                                        u64 l14 = t66;
                                                                        for (;;) {
                                                                            u64 t72 = (u64)((u64)((u64)v88 + 0x4) + (l14 << 2));
                                                                            u32 v90 = At<u32>((void*)t72, 0x0);
                                                                            At<u32>((void*)t72, -0x4) = v90;
                                                                            u64 t73 = (u64)(t72 + 0x4ull);
                                                                            u64 v91 = At<u64>((void*)v76, 0xD0);
                                                                            u64 v92 = (u64)(s32)At<u32>((void*)v76, 0xC8);
                                                                            u64 t74 = (u64)(v91 + (v92 << 2));
                                                                            if (t73 != t74) {
                                                                                l14 = (u64)((u64)l14 + 0x1);
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        m110 = (u64)((u64)l14 + 0x1);
                                                                    }
                                                                    At<u32>((void*)v76, 0xC8) = (u32)m110;
                                                                    u64 v93 = At<u64>((void*)v76, 0xF0);
                                                                    u64 v94 = (u64)(s32)At<u32>((void*)v76, 0xE8);
                                                                    u64 t75 = (u64)(v93 + (t66 << 2));
                                                                    u64 t76 = (u64)(v93 + (v94 << 2));
                                                                    u64 t77 = (u64)(t75 + 0x4ull);
                                                                    u64 m116;
                                                                    if (t76 == t77) {
                                                                        m116 = t66;
                                                                    } else {
                                                                        u64 l15 = t66;
                                                                        for (;;) {
                                                                            u64 t78 = (u64)((u64)((u64)v93 + 0x4) + (l15 << 2));
                                                                            u32 v95 = At<u32>((void*)t78, 0x0);
                                                                            At<u32>((void*)t78, -0x4) = v95;
                                                                            u64 t79 = (u64)(t78 + 0x4ull);
                                                                            u64 v96 = At<u64>((void*)v76, 0xF0);
                                                                            u64 v97 = (u64)(s32)At<u32>((void*)v76, 0xE8);
                                                                            u64 t80 = (u64)(v96 + (v97 << 2));
                                                                            if (t79 != t80) {
                                                                                l15 = (u64)((u64)l15 + 0x1);
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        m116 = (u64)((u64)l15 + 0x1);
                                                                    }
                                                                    At<u32>((void*)v76, 0xE8) = (u32)m116;
                                                                }
                                                            }
                                                            tail18:;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 v98 = (u64)(s32)At<u32>((void*)r10, 0xA8);
                                if (!((u32)v98 == 0)) {
                                    u64 v99 = At<u64>((void*)r10, 0xB0);
                                    u64 t81 = (u64)(v99 + (v98 << 2));
                                    u64 v100 = G_7101822E08;
                                    u64 l16 = y14;
                                    u64 l17 = v99;
                                    for (;;) {
                                        u32 v101 = At<u32>((void*)l17, 0x0);
                                        u64 m159;
                                        if ((u32)(v101 + 0x1u) == 0) {
                                            m159 = l16;
                                        } else {
                                            u64 t82 = (u64)((u64)v101 & 0x1FFFFull);
                                            u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];
                                            u64 v102 = At<u64>((void*)t84, 0x0);
                                            u64 m158;
                                            if (v102 == 0) {
                                                m158 = l16;
                                            } else {
                                                u32 v103 = At<u32>((void*)v102, 0x18);
                                                u64 m157;
                                                if (v103 != v101) {
                                                    m157 = l16;
                                                } else {
                                                    u32 v104 = (u32)At<u8>((void*)v102, 0x1C);
                                                    u32 t85 = (u32)(v104 & 0x6u);
                                                    u64 m156;
                                                    if (t85 != 0x2u) {
                                                        m156 = l16;
                                                    } else {
                                                        u32 v105 = At<u32>((void*)r10, 0x18);
                                                        for (;;) {
                                                            u32 t86 = __atomic_load_n((u32*)((u8*)v100 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t87 = (u32)(t86 + 0x1u);
                                                            u32 t88 = t86;
                                                            u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v100 + 0x8), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t89 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 v106 = At<u32>(a2, 0x44);
                                                        At<u32>(loc8, 0x0) = v105;
                                                        At<u32>(loc8, 0x4) = v101;
                                                        At<u32>(loc8, 0x8) = v105;
                                                        At<u8>(loc8, 0x3C) = 0x0;
                                                        At<u32>(loc8, 0x40) = 0x5844454C;
                                                        At<u32>(loc8, 0x44) = v106;
                                                        At<u64>(loc8, 0x48) = 0x0;
                                                        At<u64>(loc8, 0x50) = v100;
                                                        for (;;) {
                                                            u32 t90 = __atomic_load_n((u32*)((u8*)v100 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t91 = (u32)(t90 + 0x1u);
                                                            u32 t92 = t90;
                                                            u32 t93 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v100 + 0x8), &t92, t91, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t93 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 m146;
                                                        for (;;) {
                                                            u32 t94 = __atomic_load_n((u32*)((u8*)v100 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t95 = (u32)(t94 - 0x1u);
                                                            u32 t96 = t94;
                                                            u32 t97 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v100 + 0x8), &t96, t95, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t97 != 0) {
                                                                continue;
                                                            } else {
                                                                m146 = t95;
                                                                break;
                                                            }
                                                        }
                                                        if ((s32)m146 <= (s32)0x0u) {
                                                            u64 v107 = At<u64>((void*)v100, 0x0);
                                                            u64 v108 = At<u64>((void*)v107, 0x8);
                                                            ((void (*)(u64))v108)(v100);
                                                        }
                                                        u64 v109 = At<u64>((void*)v102, 0x0);
                                                        u64 v110 = At<u64>((void*)v109, 0x30);
                                                        Pair2 p17 = ((Pair2 (*)(u64, void*, void*))v110)(v102, a1, (loc8 + 0x0));
                                                        u64 r17 = p17.x;
                                                        u64 y17 = p17.y;
                                                        u64 v111 = At<u64>(loc8, 0x50);
                                                        u32 m149;
                                                        for (;;) {
                                                            u32 t98 = __atomic_load_n((u32*)((u8*)v111 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t99 = (u32)(t98 - 0x1u);
                                                            u32 t100 = t98;
                                                            u32 t101 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v111 + 0x8), &t100, t99, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t101 != 0) {
                                                                continue;
                                                            } else {
                                                                m149 = t99;
                                                                break;
                                                            }
                                                        }
                                                        u64 m155;
                                                        if ((s32)m149 <= (s32)0x0u) {
                                                            u64 v112 = At<u64>(loc8, 0x50);
                                                            u64 v113 = At<u64>((void*)v112, 0x0);
                                                            u64 v114 = At<u64>((void*)v113, 0x8);
                                                            Pair2 p18 = ((Pair2 (*)(u64))v114)(v112);
                                                            u64 r18 = p18.x;
                                                            u64 y18 = p18.y;
                                                            m155 = y18;
                                                        } else {
                                                            m155 = y17;
                                                        }
                                                        m156 = m155;
                                                    }
                                                    m157 = m156;
                                                }
                                                m158 = m157;
                                            }
                                            m159 = m158;
                                        }
                                        if ((u64)((u64)l17 + 0x4) != t81) {
                                            u64 nl16 = m159;
                                            u64 nl17 = (u64)((u64)l17 + 0x4);
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v115 = (u64)(s32)At<u32>((void*)r10, 0xA8);
                                    if (!((u32)v115 == 0)) {
                                        u64 v116 = At<u64>((void*)r10, 0xB0);
                                        u64 t102 = (u64)(v115 << 2);
                                        u64 l18 = v116;
                                        u64 l19 = t102;
                                        for (;;) {
                                            u32 v117 = At<u32>((void*)l18, 0x0);
                                            if (!((u32)(v117 + 0x1u) == 0)) {
                                                u64 t103 = (u64)((u64)v117 & 0x1FFFFull);
                                                u64 t105 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t103];
                                                u64 v118 = At<u64>((void*)t105, 0x0);
                                                if (!(v118 == 0)) {
                                                    u32 v119 = At<u32>((void*)v118, 0x18);
                                                    if (!(v119 != v117)) {
                                                        Fn_Init29B3C((u8*)a1 + 0x570100, v118);
                                                        u32 v120 = (u32)At<u8>((void*)v118, 0x1C);
                                                        At<u64>((void*)v118, 0x20) = 0x0;
                                                        u32 t106 = (u32)(v120 & 0xF8u);
                                                        u32 t107 = (u32)(t106 | 0x4u);
                                                        At<u8>((void*)v118, 0x1C) = (u8)t107;
                                                    }
                                                }
                                            }
                                            u64 t108 = (u64)(l19 - 0x4ull);
                                            if (l19 != 0x4ull) {
                                                u64 nl18 = (u64)((u64)l18 + 0x4);
                                                u64 nl19 = t108;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            u64 r20 = Fn_Init29B3C((u8*)a1 + 0x570100, r10);
                            u32 v121 = (u32)At<u8>((void*)r10, 0x1C);
                            At<u64>((void*)r10, 0x20) = 0x0;
                            u32 t109 = (u32)(v121 & 0xF8u);
                            u32 t110 = (u32)(t109 | 0x4u);
                            At<u8>((void*)r10, 0x1C) = (u8)t110;
                            m178 = r20;
                        } else {
                            m178 = r13;
                        }
                        m183 = m178;
                        goto tail11;
                    }
                }
            }
        }
        tail11:;
        {
            return m183;
        }
    }
}
