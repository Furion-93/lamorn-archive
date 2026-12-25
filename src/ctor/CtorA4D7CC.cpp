// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C1A40[] __asm__("g_71013C1A40");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71001B1EF0(u64, u64, u64) __asm__("Fn_71001B1EF0");
u64 Fn_71005E5734(u64, void*, void*, u64) __asm__("Fn_71005E5734");
u64 Fn_7100A4DA4C(u64, void*, u64) __asm__("Fn_7100A4DA4C");
u64 Fn_GuidFind5AE3B0(u64, u64, void*, u64, u64) __asm__("_Z14GuidFind5AE3B0PK4GuidS1_S1_");

struct ObjA4D7CC {
    u8 mData[1];
};

u64 GetA4D7CC(ObjA4D7CC* self, u8* a1, u64 a2);

// 0x7100A4D7CC
u64 GetA4D7CC(ObjA4D7CC* self, u8* a1, u64 a2) {
    alignas(4) u8 loc1C[0x24];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x81C20ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 m85;
    if (v2 == 0) {
        m85 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)(a1) + 0x6F0260ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x30);
        u64 v5 = At<u64>((void*)v3, 0x38);
        u64 m79;
        u64 m76;
        u64 l0 = v4;
        for (;;) {
            if ((u8*)l0 == (u8*)v5) {
                u64 v6 = At<u64>((void*)v3, 0x570);
                u64 v7 = At<u64>((void*)v3, 0x568);
                u64 m52;
                u64 m49;
                u64 l1 = v7;
                for (;;) {
                    if ((u8*)l1 == (u8*)v6) {
                        u64 v8 = At<u64>((void*)v3, 0xAA8);
                        u64 v9 = At<u64>((void*)v3, 0xAA0);
                        u64 m25;
                        u64 m22;
                        u64 l2 = v9;
                        for (;;) {
                            if ((u8*)l2 == (u8*)v8) {
                                for (;;) {
                                    u32 t2 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t3 = (u32)(t2 + 0x1u);
                                    u32 t4 = t2;
                                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t5 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m25 = (u64)(u64)G_7101825338;
                                m22 = (u64)(u64)self;
                                break;
                            } else {
                                u64 v10 = At<u64>((void*)l2, 0x10);
                                u32 v11 = At<u32>((void*)v10, 0xC);
                                if (v11 == (u32)a2) {
                                    u64 v12 = At<u64>((void*)l2, 0x18);
                                    for (;;) {
                                        u32 t6 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t7 = (u32)(t6 + 0x1u);
                                        u32 t8 = t6;
                                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t9 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v13 = At<u64>(a1, 0x10);
                                    u64 v14 = At<u64>((void*)v13, 0x8);
                                    u64 t10 = (u64)((u8*)v14) + 0x7F5D8ull;
                                    u64 v15 = At<u64>((void*)t10, 0x0);
                                    u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x0);
                                    u64 m14;
                                    if ((u32)v16 == 0) {
                                        goto tail0;
                                    }
                                    {
                                        u64 v17 = At<u64>((void*)v15, 0x8);
                                        u64 t11 = (u64)((u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x258u);
                                        u64 m5;
                                        u64 l3 = (u64)((u64)v10 + 0x10);
                                        for (;;) {
                                        cont5:;
                                            u64 v18 = At<u64>((void*)l3, 0x0);
                                            u64 v19 = At<u64>((void*)l3, 0x8);
                                            u64 l4 = v17;
                                            u64 l5 = t11;
                                            for (;;) {
                                                u64 v20 = At<u64>((void*)l4, 0x0);
                                                if ((u8*)v20 == (u8*)v18) {
                                                    u64 v21 = At<u64>((void*)l4, 0x8);
                                                    if ((u8*)v21 != (u8*)v19) {
                                                        goto tail1;
                                                    } else {
                                                        u32 v22 = At<u32>((void*)l4, 0x2C);
                                                        if (v22 == 0x1u) {
                                                            m5 = l4;
                                                            goto brk5;
                                                        } else {
                                                            l3 = (u64)((u64)l4 + 0xA0);
                                                            goto cont5;
                                                        }
                                                    }
                                                } else {
                                                    goto tail1;
                                                }
                                                tail1:;
                                                {
                                                    u64 t12 = (u64)(l5 - 0x258ull);
                                                    if (l5 != 0x258ull) {
                                                        u64 nl4 = (u64)((u64)l4 + 0x258);
                                                        u64 nl5 = t12;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        goto tail0;
                                                    }
                                                }
                                            }
                                        }
                                        brk5:;
                                        m14 = m5;
                                        goto tail3;
                                    }
                                    tail0:;
                                    {
                                        m14 = 0x0;
                                    }
                                    tail3:;
                                    u64 t13 = (u64)((m14 == 0x0ull) ? (u64)(u64)G_71013C1A40 : m14);
                                    u64 v23 = At<u64>((void*)t13, 0x0);
                                    if (v23 == 0) {
                                        u64 v24 = At<u64>((void*)t13, 0x8);
                                        if (v24 == 0) {
                                            m25 = v12;
                                            m22 = (u64)(u64)self;
                                            break;
                                        } else {
                                            goto tail4;
                                        }
                                    } else {
                                        goto tail4;
                                    }
                                    tail4:;
                                    {
                                        u64 v25 = At<u64>((void*)v2, 0x190);
                                        u64 v26 = (u64)(s32)At<u32>((void*)v2, 0x188);
                                        u64 t14 = (u64)(v25 + (v26 << 4));
                                        u64 r0 = Fn_71001B1EF0(v25, t14, t13);
                                        u64 v27 = At<u64>((void*)v2, 0x190);
                                        u64 v28 = (u64)(s32)At<u32>((void*)v2, 0x188);
                                        u64 t15 = (u64)(v27 + (v28 << 4));
                                        if ((u8*)t15 == (u8*)r0) {
                                            goto tail6;
                                        } else {
                                            u64 v29 = At<u64>((void*)v2, 0x1A0);
                                            u64 m19;
                                            if (v29 == 0) {
                                                goto tail6;
                                            } else {
                                                u64 t16 = (u64)(r0 - v27);
                                                u64 t17 = (u64)((s64)t16 >> 4);
                                                u64 t18 = (u64)(v29 + t17 * 0xF8ull);
                                                m19 = t18;
                                                goto tail7;
                                            }
                                            tail7:;
                                            {
                                                u64 v30 = At<u64>((void*)m19, 0x8);
                                                At<u8>(loc1C, 0x0) = 0x1;
                                                u64 v31 = (u64)(s32)At<u32>((void*)m19, 0x0);
                                                u64 t19 = (u64)(v30 + (v31 << 4));
                                                u64 r1 = Fn_GuidFind5AE3B0(v30, t19, (u8*)v10 + 0x10, JUNK_X(3), JUNK_X(4));
                                                u64 v32 = At<u64>((void*)m19, 0x8);
                                                u64 v33 = (u64)(s32)At<u32>((void*)m19, 0x0);
                                                u64 t20 = (u64)(v32 + (v33 << 4));
                                                u64 v34 = At<u64>((void*)m19, 0x18);
                                                if (((u8*)t20 != (u8*)r1) ? v34 == 0x0ull : 1) {
                                                    u64 r2 = Fn_71005E5734(m19, (u8*)v10 + 0x10, (loc1C + 0x0), JUNK_X(3));
                                                    m25 = v12;
                                                    m22 = r2;
                                                    break;
                                                } else {
                                                    u64 t21 = (u64)(r1 - v32);
                                                    u64 t22 = (u64)((s64)t21 >> 4);
                                                    u64 t23 = (u64)((u8*)v34) + t22;
                                                    At<u8>((void*)t23, 0x0) = 0x1;
                                                    m25 = v12;
                                                    m22 = r1;
                                                    break;
                                                }
                                            }
                                        }
                                        tail6:;
                                        {
                                            u64 r3 = Fn_7100A4DA4C(v2, a1, t13);
                                            if (r3 != 0) {
                                                u64 v35 = At<u64>((void*)r3, 0x8);
                                                At<u8>(loc1C, 0x0) = 0x1;
                                                u64 v36 = (u64)(s32)At<u32>((void*)r3, 0x0);
                                                u64 t24 = (u64)(v35 + (v36 << 4));
                                                u64 r4 = Fn_GuidFind5AE3B0(v35, t24, (u8*)v10 + 0x10, JUNK_X(3), JUNK_X(4));
                                                u64 v37 = At<u64>((void*)r3, 0x8);
                                                u64 v38 = (u64)(s32)At<u32>((void*)r3, 0x0);
                                                u64 t25 = (u64)(v37 + (v38 << 4));
                                                u64 v39 = At<u64>((void*)r3, 0x18);
                                                if (((u8*)t25 != (u8*)r4) ? v39 == 0x0ull : 1) {
                                                    u64 r5 = Fn_71005E5734(r3, (u8*)v10 + 0x10, (loc1C + 0x0), JUNK_X(3));
                                                    m25 = v12;
                                                    m22 = r5;
                                                    break;
                                                } else {
                                                    u64 t26 = (u64)(r4 - v37);
                                                    u64 t27 = (u64)((s64)t26 >> 4);
                                                    u64 t28 = (u64)((u8*)v39) + t27;
                                                    At<u8>((void*)t28, 0x0) = 0x1;
                                                    m25 = v12;
                                                    m22 = r4;
                                                    break;
                                                }
                                            } else {
                                                m25 = v12;
                                                m22 = r3;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v40 = At<u64>((void*)l2, 0x8);
                                    l2 = v40;
                                    continue;
                                }
                            }
                        }
                        m52 = m25;
                        m49 = m22;
                        break;
                    } else {
                        u64 v41 = At<u64>((void*)l1, 0x10);
                        u32 v42 = At<u32>((void*)v41, 0xC);
                        if (v42 == (u32)a2) {
                            u64 v43 = At<u64>((void*)l1, 0x18);
                            for (;;) {
                                u32 t29 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t30 = (u32)(t29 + 0x1u);
                                u32 t31 = t29;
                                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t32 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v44 = At<u64>(a1, 0x10);
                            u64 v45 = At<u64>((void*)v44, 0x8);
                            u64 t33 = (u64)((u8*)v45) + 0x7F5D8ull;
                            u64 v46 = At<u64>((void*)t33, 0x0);
                            u64 v47 = (u64)(s32)At<u32>((void*)v46, 0x0);
                            u64 m40;
                            if ((u32)v47 == 0) {
                                goto tail10;
                            }
                            {
                                u64 v48 = At<u64>((void*)v46, 0x8);
                                u64 t34 = (u64)((u64)(s64)(s32)(u32)v47 * (u64)(s64)(s32)0x258u);
                                u64 m30;
                                u64 l6 = (u64)((u64)v41 + 0x10);
                                for (;;) {
                                cont8:;
                                    u64 v49 = At<u64>((void*)l6, 0x0);
                                    u64 v50 = At<u64>((void*)l6, 0x8);
                                    u64 l7 = v48;
                                    u64 l8 = t34;
                                    for (;;) {
                                        u64 v51 = At<u64>((void*)l7, 0x0);
                                        if ((u8*)v51 == (u8*)v49) {
                                            u64 v52 = At<u64>((void*)l7, 0x8);
                                            if ((u8*)v52 != (u8*)v50) {
                                                goto tail11;
                                            } else {
                                                u32 v53 = At<u32>((void*)l7, 0x2C);
                                                if (v53 == 0x1u) {
                                                    m30 = l7;
                                                    goto brk8;
                                                } else {
                                                    l6 = (u64)((u64)l7 + 0xA0);
                                                    goto cont8;
                                                }
                                            }
                                        } else {
                                            goto tail11;
                                        }
                                        tail11:;
                                        {
                                            u64 t35 = (u64)(l8 - 0x258ull);
                                            if (l8 != 0x258ull) {
                                                u64 nl7 = (u64)((u64)l7 + 0x258);
                                                u64 nl8 = t35;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                goto tail10;
                                            }
                                        }
                                    }
                                }
                                brk8:;
                                m40 = m30;
                                goto tail13;
                            }
                            tail10:;
                            {
                                m40 = 0x0;
                            }
                            tail13:;
                            u64 t36 = (u64)((m40 == 0x0ull) ? (u64)(u64)G_71013C1A40 : m40);
                            u64 v54 = At<u64>((void*)t36, 0x0);
                            if (v54 == 0) {
                                u64 v55 = At<u64>((void*)t36, 0x8);
                                if (v55 == 0) {
                                    m52 = v43;
                                    m49 = (u64)(u64)self;
                                    break;
                                } else {
                                    goto tail14;
                                }
                            } else {
                                goto tail14;
                            }
                            tail14:;
                            {
                                u64 v56 = At<u64>((void*)v2, 0x190);
                                u64 v57 = (u64)(s32)At<u32>((void*)v2, 0x188);
                                u64 t37 = (u64)(v56 + (v57 << 4));
                                u64 r6 = Fn_71001B1EF0(v56, t37, t36);
                                u64 v58 = At<u64>((void*)v2, 0x190);
                                u64 v59 = (u64)(s32)At<u32>((void*)v2, 0x188);
                                u64 t38 = (u64)(v58 + (v59 << 4));
                                if ((u8*)t38 == (u8*)r6) {
                                    goto tail16;
                                } else {
                                    u64 v60 = At<u64>((void*)v2, 0x1A0);
                                    u64 m46;
                                    if (v60 == 0) {
                                        goto tail16;
                                    } else {
                                        u64 t39 = (u64)(r6 - v58);
                                        u64 t40 = (u64)((s64)t39 >> 4);
                                        u64 t41 = (u64)(v60 + t40 * 0xF8ull);
                                        m46 = t41;
                                        goto tail17;
                                    }
                                    tail17:;
                                    {
                                        u64 v61 = At<u64>((void*)m46, 0x8);
                                        At<u8>(loc1C, 0x0) = 0x1;
                                        u64 v62 = (u64)(s32)At<u32>((void*)m46, 0x0);
                                        u64 t42 = (u64)(v61 + (v62 << 4));
                                        u64 r7 = Fn_GuidFind5AE3B0(v61, t42, (u8*)v41 + 0x10, JUNK_X(3), JUNK_X(4));
                                        u64 v63 = At<u64>((void*)m46, 0x8);
                                        u64 v64 = (u64)(s32)At<u32>((void*)m46, 0x0);
                                        u64 t43 = (u64)(v63 + (v64 << 4));
                                        u64 v65 = At<u64>((void*)m46, 0x18);
                                        if (((u8*)t43 != (u8*)r7) ? v65 == 0x0ull : 1) {
                                            u64 r8 = Fn_71005E5734(m46, (u8*)v41 + 0x10, (loc1C + 0x0), JUNK_X(3));
                                            m52 = v43;
                                            m49 = r8;
                                            break;
                                        } else {
                                            u64 t44 = (u64)(r7 - v63);
                                            u64 t45 = (u64)((s64)t44 >> 4);
                                            u64 t46 = (u64)((u8*)v65) + t45;
                                            At<u8>((void*)t46, 0x0) = 0x1;
                                            m52 = v43;
                                            m49 = r7;
                                            break;
                                        }
                                    }
                                }
                                tail16:;
                                {
                                    u64 r9 = Fn_7100A4DA4C(v2, a1, t36);
                                    if (r9 != 0) {
                                        u64 v66 = At<u64>((void*)r9, 0x8);
                                        At<u8>(loc1C, 0x0) = 0x1;
                                        u64 v67 = (u64)(s32)At<u32>((void*)r9, 0x0);
                                        u64 t47 = (u64)(v66 + (v67 << 4));
                                        u64 r10 = Fn_GuidFind5AE3B0(v66, t47, (u8*)v41 + 0x10, JUNK_X(3), JUNK_X(4));
                                        u64 v68 = At<u64>((void*)r9, 0x8);
                                        u64 v69 = (u64)(s32)At<u32>((void*)r9, 0x0);
                                        u64 t48 = (u64)(v68 + (v69 << 4));
                                        u64 v70 = At<u64>((void*)r9, 0x18);
                                        if (((u8*)t48 != (u8*)r10) ? v70 == 0x0ull : 1) {
                                            u64 r11 = Fn_71005E5734(r9, (u8*)v41 + 0x10, (loc1C + 0x0), JUNK_X(3));
                                            m52 = v43;
                                            m49 = r11;
                                            break;
                                        } else {
                                            u64 t49 = (u64)(r10 - v68);
                                            u64 t50 = (u64)((s64)t49 >> 4);
                                            u64 t51 = (u64)((u8*)v70) + t50;
                                            At<u8>((void*)t51, 0x0) = 0x1;
                                            m52 = v43;
                                            m49 = r10;
                                            break;
                                        }
                                    } else {
                                        m52 = v43;
                                        m49 = r9;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 v71 = At<u64>((void*)l1, 0x8);
                            l1 = v71;
                            continue;
                        }
                    }
                }
                m79 = m52;
                m76 = m49;
                break;
            } else {
                u64 v72 = At<u64>((void*)l0, 0x10);
                u32 v73 = At<u32>((void*)v72, 0xC);
                if (v73 == (u32)a2) {
                    u64 v74 = At<u64>((void*)l0, 0x18);
                    for (;;) {
                        u32 t52 = __atomic_load_n((u32*)((u8*)v74 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t53 = (u32)(t52 + 0x1u);
                        u32 t54 = t52;
                        u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v74 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t55 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v75 = At<u64>(a1, 0x10);
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    u64 t56 = (u64)((u8*)v76) + 0x7F5D8ull;
                    u64 v77 = At<u64>((void*)t56, 0x0);
                    u64 v78 = (u64)(s32)At<u32>((void*)v77, 0x0);
                    u64 m67;
                    if ((u32)v78 == 0) {
                        goto tail20;
                    }
                    {
                        u64 v79 = At<u64>((void*)v77, 0x8);
                        u64 t57 = (u64)((u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x258u);
                        u64 m57;
                        u64 l9 = (u64)((u64)v72 + 0x10);
                        for (;;) {
                        cont11:;
                            u64 v80 = At<u64>((void*)l9, 0x0);
                            u64 v81 = At<u64>((void*)l9, 0x8);
                            u64 l10 = v79;
                            u64 l11 = t57;
                            for (;;) {
                                u64 v82 = At<u64>((void*)l10, 0x0);
                                if ((u8*)v82 == (u8*)v80) {
                                    u64 v83 = At<u64>((void*)l10, 0x8);
                                    if ((u8*)v83 != (u8*)v81) {
                                        goto tail21;
                                    } else {
                                        u32 v84 = At<u32>((void*)l10, 0x2C);
                                        if (v84 == 0x1u) {
                                            m57 = l10;
                                            goto brk11;
                                        } else {
                                            l9 = (u64)((u64)l10 + 0xA0);
                                            goto cont11;
                                        }
                                    }
                                } else {
                                    goto tail21;
                                }
                                tail21:;
                                {
                                    u64 t58 = (u64)(l11 - 0x258ull);
                                    if (l11 != 0x258ull) {
                                        u64 nl10 = (u64)((u64)l10 + 0x258);
                                        u64 nl11 = t58;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        goto tail20;
                                    }
                                }
                            }
                        }
                        brk11:;
                        m67 = m57;
                        goto tail23;
                    }
                    tail20:;
                    {
                        m67 = 0x0;
                    }
                    tail23:;
                    u64 t59 = (u64)((m67 == 0x0ull) ? (u64)(u64)G_71013C1A40 : m67);
                    u64 v85 = At<u64>((void*)t59, 0x0);
                    if (v85 == 0) {
                        u64 v86 = At<u64>((void*)t59, 0x8);
                        if (v86 == 0) {
                            m79 = v74;
                            m76 = (u64)(u64)self;
                            break;
                        } else {
                            goto tail24;
                        }
                    } else {
                        goto tail24;
                    }
                    tail24:;
                    {
                        u64 v87 = At<u64>((void*)v2, 0x190);
                        u64 v88 = (u64)(s32)At<u32>((void*)v2, 0x188);
                        u64 t60 = (u64)(v87 + (v88 << 4));
                        u64 r12 = Fn_71001B1EF0(v87, t60, t59);
                        u64 v89 = At<u64>((void*)v2, 0x190);
                        u64 v90 = (u64)(s32)At<u32>((void*)v2, 0x188);
                        u64 t61 = (u64)(v89 + (v90 << 4));
                        if ((u8*)t61 == (u8*)r12) {
                            goto tail26;
                        } else {
                            u64 v91 = At<u64>((void*)v2, 0x1A0);
                            u64 m73;
                            if (v91 == 0) {
                                goto tail26;
                            } else {
                                u64 t62 = (u64)(r12 - v89);
                                u64 t63 = (u64)((s64)t62 >> 4);
                                u64 t64 = (u64)(v91 + t63 * 0xF8ull);
                                m73 = t64;
                                goto tail27;
                            }
                            tail27:;
                            {
                                u64 v92 = At<u64>((void*)m73, 0x8);
                                At<u8>(loc1C, 0x0) = 0x1;
                                u64 v93 = (u64)(s32)At<u32>((void*)m73, 0x0);
                                u64 t65 = (u64)(v92 + (v93 << 4));
                                u64 r13 = Fn_GuidFind5AE3B0(v92, t65, (u8*)v72 + 0x10, JUNK_X(3), JUNK_X(4));
                                u64 v94 = At<u64>((void*)m73, 0x8);
                                u64 v95 = (u64)(s32)At<u32>((void*)m73, 0x0);
                                u64 t66 = (u64)(v94 + (v95 << 4));
                                u64 v96 = At<u64>((void*)m73, 0x18);
                                if (((u8*)t66 != (u8*)r13) ? v96 == 0x0ull : 1) {
                                    u64 r14 = Fn_71005E5734(m73, (u8*)v72 + 0x10, (loc1C + 0x0), JUNK_X(3));
                                    m79 = v74;
                                    m76 = r14;
                                    break;
                                } else {
                                    u64 t67 = (u64)(r13 - v94);
                                    u64 t68 = (u64)((s64)t67 >> 4);
                                    u64 t69 = (u64)((u8*)v96) + t68;
                                    At<u8>((void*)t69, 0x0) = 0x1;
                                    m79 = v74;
                                    m76 = r13;
                                    break;
                                }
                            }
                        }
                        tail26:;
                        {
                            u64 r15 = Fn_7100A4DA4C(v2, a1, t59);
                            if (r15 != 0) {
                                u64 v97 = At<u64>((void*)r15, 0x8);
                                At<u8>(loc1C, 0x0) = 0x1;
                                u64 v98 = (u64)(s32)At<u32>((void*)r15, 0x0);
                                u64 t70 = (u64)(v97 + (v98 << 4));
                                u64 r16 = Fn_GuidFind5AE3B0(v97, t70, (u8*)v72 + 0x10, JUNK_X(3), JUNK_X(4));
                                u64 v99 = At<u64>((void*)r15, 0x8);
                                u64 v100 = (u64)(s32)At<u32>((void*)r15, 0x0);
                                u64 t71 = (u64)(v99 + (v100 << 4));
                                u64 v101 = At<u64>((void*)r15, 0x18);
                                if (((u8*)t71 != (u8*)r16) ? v101 == 0x0ull : 1) {
                                    u64 r17 = Fn_71005E5734(r15, (u8*)v72 + 0x10, (loc1C + 0x0), JUNK_X(3));
                                    m79 = v74;
                                    m76 = r17;
                                    break;
                                } else {
                                    u64 t72 = (u64)(r16 - v99);
                                    u64 t73 = (u64)((s64)t72 >> 4);
                                    u64 t74 = (u64)((u8*)v101) + t73;
                                    At<u8>((void*)t74, 0x0) = 0x1;
                                    m79 = v74;
                                    m76 = r16;
                                    break;
                                }
                            } else {
                                m79 = v74;
                                m76 = r15;
                                break;
                            }
                        }
                    }
                } else {
                    u64 v102 = At<u64>((void*)l0, 0x8);
                    l0 = v102;
                    continue;
                }
            }
        }
        u32 m82;
        for (;;) {
            u32 t75 = __atomic_load_n((u32*)((u8*)m79 + 0x8), __ATOMIC_ACQUIRE);
            u32 t76 = (u32)(t75 - 0x1u);
            u32 t77 = t75;
            u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m79 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t78 != 0) {
                continue;
            } else {
                m82 = t76;
                break;
            }
        }
        u64 m83;
        if ((s32)m82 <= (s32)0x0u) {
            u64 v103 = At<u64>((void*)m79, 0x0);
            u64 v104 = At<u64>((void*)v103, 0x8);
            u64 r18 = ((u64 (*)(u64))v104)(m79);
            m83 = r18;
        } else {
            m83 = m76;
        }
        m85 = m83;
    }
    return m85;
}
