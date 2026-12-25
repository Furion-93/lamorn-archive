// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern const u32 G_71013D0958 __asm__("g_71013D0958");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000EB91C(void*, void*, void*, u64, u64) __asm__("Fn_71000EB91C");
u64 Fn_71000EBD10(void*, void*, u64) __asm__("Fn_71000EBD10");
u64 Fn_71000EC490(void*) __asm__("Fn_71000EC490");
void Fn_710062BF78(void*, void*, void*) __asm__("Fn_710062BF78");
void Fn_710062C16C(u64, u32) __asm__("Fn_710062C16C");
u64 Fn_710062C754(void*, void*, void*, u64, u32, u64) __asm__("Fn_710062C754");
void Fn_FireConnection(u64, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_GetEBF24(void*, void*, u64, u64) __asm__("_Z8GetEBF24P8ObjEBF24PhS1_m");
Floats3f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj62BA10 {
    u8 mData[1];
};

u64 Fn_710062BA10(Obj62BA10* self, u8* a1, u8* a2, u64 a3, u64 a4) __asm__("Fn_710062BA10");

// 0x710062BA10
u64 Fn_710062BA10(Obj62BA10* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0xA8];
    u32 v0 = At<u32>(a2, 0x38);
    if ((u32)(v0 + 0x1u) == 0) {
        return Fn_71000EB91C(self, a1, a2, a3, a4);
    } else {
        u64 t0 = (u64)((u64)v0 & 0xFFFFull);
        u64 t1 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x18u);
        u64 v1 = At<u64>((void*)t1, 0x90);
        if (v1 == 0) {
            return Fn_71000EB91C(self, a1, a2, a3, a4);
        } else {
            u32 v2 = At<u32>((void*)v1, 0x12C);
            if (v2 != v0) {
                return Fn_71000EB91C(self, a1, a2, a3, a4);
            } else {
                u64 v3 = At<u64>(a1, 0x10);
                u64 v4 = At<u64>((void*)v3, 0x8);
                u64 t2 = (u64)((u8*)v4) + 0x7F5D0ull;
                u64 v5 = At<u64>((void*)t2, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x1A0);
                u64 m2;
                if (v6 == 0) {
                    m2 = (u64)(u64)G_71013CB294;
                } else {
                    u64 r3 = Fn_71000EC490((u8*)v6 + 0x98);
                    m2 = r3;
                }
                u64 r4 = Fn_71000EBD10(a2, a1, a3);
                if ((((u32)r4 >> 0) & 1) == 0) {
                    return r4;
                } else {
                    u64 v7 = At<u64>(a2, 0x30);
                    u32 v8 = (u32)At<u8>((void*)v7, 0x2B7);
                    if (v8 != 0) {
                        u64 r5 = Fn_GetEBF24(self, a2, m2, v1);
                        if ((u32)r5 == 0x2u) {
                            return r5;
                        } else {
                            u64 v9 = At<u64>((void*)t1, 0x90);
                            if (!(v9 == 0)) {
                                Fn_710062C16C(v9, 0x1);
                            }
                            u64 t3 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x18u);
                            u32 v10 = At<u32>((void*)t3, 0x98);
                            u32 m39;
                            u32 m36;
                            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v10, 0xA6EED34Fu);
                            if (!ent0) {
                                m36 = (u32)r5;
                            } else {
                                u32 m33;
                                u32 m30;
                                u32 m27;
                                u64 v11 = (u64)ent0;
                                u64 v16 = At<u64>((void*)v11, 0x20);
                                u32 v17 = G_71013D0958;
                                u32 v18 = At<u32>((void*)v11, 0x18);
                                At<u32>(loc4, 0x0) = (u32)r5;
                                At<u32>(loc8, 0x0) = v18;
                                u64 v19 = At<u64>((void*)v16, 0x38);
                                At<u8>(loc8, 0x34) = 0x1;
                                Floats3f r8 = Fn_memcpy((loc8 + 0x4), v19, 0x30);
                                At<u64>(loc8, 0x38) = 0x0;
                                At<void*>(loc8, 0x40) = G_7101825338;
                                for (;;) {
                                    u32 t8 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t9 = (u32)(t8 + 0x1u);
                                    u32 t10 = t8;
                                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t11 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v20 = At<u64>((void*)v11, 0x10);
                                u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x30);
                                if (!((u32)v21 == 0)) {
                                    u64 v22 = At<u64>((void*)v20, 0x38);
                                    u64 t12 = (u64)(v21 << 6);
                                    f32 l0 = r8.f0;
                                    f32 l1 = r8.f1;
                                    f32 l2 = r8.f2;
                                    u64 l3 = t12;
                                    u64 l4 = v22;
                                    for (;;) {
                                        u32 v23 = At<u32>((void*)l4, 0x0);
                                        if (v23 == v17) {
                                            Fn_FireConnection(v11, a1, l4, (loc8 + 0x38), (loc8 + 0x0));
                                        }
                                        u64 t13 = (u64)(l3 - 0x40ull);
                                        if (l3 != 0x40ull) {
                                            u64 nl3 = t13;
                                            u64 nl4 = (u64)((u64)l4 + 0x40);
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v24 = At<u64>(loc8, 0x40);
                                u32 m20;
                                for (;;) {
                                    u32 t14 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t15 = (u32)(t14 - 0x1u);
                                    u32 t16 = t14;
                                    u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t17 != 0) {
                                        continue;
                                    } else {
                                        m20 = t15;
                                        break;
                                    }
                                }
                                u32 v25 = At<u32>(loc4, 0x0);
                                if ((s32)m20 <= (s32)0x0u) {
                                    u64 v26 = At<u64>(loc8, 0x40);
                                    u64 v27 = At<u64>((void*)v26, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x8);
                                    ((void (*)(u64))v28)(v26);
                                }
                                At<u32>((void*)v11, 0x38) = 0xFFFFFFFF;
                                m27 = v25;
                                m30 = m27;
                                m33 = m30;
                                m36 = m33;
                            }
                            m39 = m36;
                            Fn_710062BF78(self, a1, (u8*)t1 + 0x90);
                            return Fn_710062C754(self, a1, a2, a3, (u64)m39, a4);
                        }
                    } else {
                        u64 v29 = (u64)(s32)At<u32>((void*)v7, 0xC0);
                        if ((u32)v29 == 0) {
                            return r4;
                        } else {
                            u32 v30 = (u32)At<u8>((void*)v7, 0x2B6);
                            u32 v31 = (u32)At<u8>((void*)v7, 0x2B5);
                            u32 t18 = (u32)(v30 | v31);
                            if (t18 != 0) {
                                u64 r13 = Fn_GetEBF24(self, a2, m2, v1);
                                if ((u32)r13 == 0x2u) {
                                    return r13;
                                } else {
                                    u64 v32 = At<u64>((void*)t1, 0x90);
                                    if (!(v32 == 0)) {
                                        Fn_710062C16C(v32, 0x1);
                                    }
                                    u64 t19 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x18u);
                                    u32 v33 = At<u32>((void*)t19, 0x98);
                                    u32 m79;
                                    u32 m76;
                                    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v33, 0xA6EED34Fu);
                                    if (!ent1) {
                                        m76 = (u32)r13;
                                    } else {
                                        u32 m73;
                                        u32 m70;
                                        u32 m67;
                                        u64 v34 = (u64)ent1;
                                        u64 v39 = At<u64>((void*)v34, 0x20);
                                        u32 v40 = G_71013D0958;
                                        u32 v41 = At<u32>((void*)v34, 0x18);
                                        At<u32>(loc4, 0x0) = (u32)r13;
                                        At<u32>(loc8, 0x0) = v41;
                                        u64 v42 = At<u64>((void*)v39, 0x38);
                                        At<u8>(loc8, 0x34) = 0x1;
                                        Floats3f r16 = Fn_memcpy((loc8 + 0x4), v42, 0x30);
                                        At<u64>(loc8, 0x38) = 0x0;
                                        At<void*>(loc8, 0x40) = G_7101825338;
                                        for (;;) {
                                            u32 t24 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t25 = (u32)(t24 + 0x1u);
                                            u32 t26 = t24;
                                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t27 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v43 = At<u64>((void*)v34, 0x10);
                                        u64 v44 = (u64)(s32)At<u32>((void*)v43, 0x30);
                                        if (!((u32)v44 == 0)) {
                                            u64 v45 = At<u64>((void*)v43, 0x38);
                                            u64 t28 = (u64)(v44 << 6);
                                            f32 l5 = r16.f0;
                                            f32 l6 = r16.f1;
                                            f32 l7 = r16.f2;
                                            u64 l8 = t28;
                                            u64 l9 = v45;
                                            for (;;) {
                                                u32 v46 = At<u32>((void*)l9, 0x0);
                                                if (v46 == v40) {
                                                    Fn_FireConnection(v34, a1, l9, (loc8 + 0x38), (loc8 + 0x0));
                                                }
                                                u64 t29 = (u64)(l8 - 0x40ull);
                                                if (l8 != 0x40ull) {
                                                    u64 nl8 = t29;
                                                    u64 nl9 = (u64)((u64)l9 + 0x40);
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v47 = At<u64>(loc8, 0x40);
                                        u32 m60;
                                        for (;;) {
                                            u32 t30 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t31 = (u32)(t30 - 0x1u);
                                            u32 t32 = t30;
                                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t33 != 0) {
                                                continue;
                                            } else {
                                                m60 = t31;
                                                break;
                                            }
                                        }
                                        u32 v48 = At<u32>(loc4, 0x0);
                                        if ((s32)m60 <= (s32)0x0u) {
                                            u64 v49 = At<u64>(loc8, 0x40);
                                            u64 v50 = At<u64>((void*)v49, 0x0);
                                            u64 v51 = At<u64>((void*)v50, 0x8);
                                            ((void (*)(u64))v51)(v49);
                                        }
                                        At<u32>((void*)v34, 0x38) = 0xFFFFFFFF;
                                        m67 = v48;
                                        m70 = m67;
                                        m73 = m70;
                                        m76 = m73;
                                    }
                                    m79 = m76;
                                    Fn_710062BF78(self, a1, (u8*)t1 + 0x90);
                                    return Fn_710062C754(self, a1, a2, a3, (u64)m79, a4);
                                }
                            } else {
                                u64 v52 = At<u64>((void*)v7, 0x160);
                                u64 t34 = (u64)&((f32*)(v52))[v29];
                                u32 v53 = At<u32>((void*)m2, 0x0);
                                u64 m89;
                                if ((s32)(u32)v29 < (s32)0x1u) {
                                    m89 = v52;
                                } else {
                                    u64 t35 = (u64)(v29 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m83;
                                    u64 l10 = v52;
                                    u64 l11 = t35;
                                    for (;;) {
                                        u64 t36 = (u64)(l11 >> 1);
                                        u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                                        u64 t38 = (u64)(l11 + t37);
                                        u64 t39 = (u64)&((f32*)(l10))[t36];
                                        u32 v54 = At<u32>((void*)t39, 0x0);
                                        u64 t40 = (u64)((v54 < v53) ? t38 : t36);
                                        u64 t41 = (u64)((v54 < v53) ? (u64)((u64)t39 + 0x4) : l10);
                                        if ((s64)t40 > (s64)0x0ull) {
                                            u64 nl10 = t41;
                                            u64 nl11 = t40;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            m83 = t41;
                                            break;
                                        }
                                    }
                                    m89 = m83;
                                }
                                if (t34 == m89) {
                                    return r4;
                                } else {
                                    u32 v55 = At<u32>((void*)m89, 0x0);
                                    if (v55 <= v53) {
                                        u64 v56 = At<u64>((void*)v7, 0x1A8);
                                        if (v56 == 0) {
                                            return r4;
                                        } else {
                                            u64 t42 = (u64)(m89 - v52);
                                            u64 t43 = (u64)((s64)t42 >> 2);
                                            u64 t44 = (u64)((u8*)v56) + t43;
                                            u32 v57 = (u32)At<u8>((void*)t44, 0x0);
                                            if (v57 == 0) {
                                                return r4;
                                            } else {
                                                u64 r21 = Fn_GetEBF24(self, a2, m2, v1);
                                                if ((u32)r21 == 0x2u) {
                                                    return r21;
                                                } else {
                                                    u64 v58 = At<u64>((void*)t1, 0x90);
                                                    if (!(v58 == 0)) {
                                                        Fn_710062C16C(v58, 0x1);
                                                    }
                                                    u64 t45 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x18u);
                                                    u32 v59 = At<u32>((void*)t45, 0x98);
                                                    u32 m126;
                                                    u32 m123;
                                                    EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v59, 0xA6EED34Fu);
                                                    if (!ent2) {
                                                        m123 = (u32)r21;
                                                    } else {
                                                        u32 m120;
                                                        u32 m117;
                                                        u32 m114;
                                                        u64 v60 = (u64)ent2;
                                                        u64 v65 = At<u64>((void*)v60, 0x20);
                                                        u32 v66 = G_71013D0958;
                                                        u32 v67 = At<u32>((void*)v60, 0x18);
                                                        At<u32>(loc4, 0x0) = (u32)r21;
                                                        At<u32>(loc8, 0x0) = v67;
                                                        u64 v68 = At<u64>((void*)v65, 0x38);
                                                        At<u8>(loc8, 0x34) = 0x1;
                                                        Floats3f r24 = Fn_memcpy((loc8 + 0x4), v68, 0x30);
                                                        At<u64>(loc8, 0x38) = 0x0;
                                                        At<void*>(loc8, 0x40) = G_7101825338;
                                                        for (;;) {
                                                            u32 t50 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t51 = (u32)(t50 + 0x1u);
                                                            u32 t52 = t50;
                                                            u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t53 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v69 = At<u64>((void*)v60, 0x10);
                                                        u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x30);
                                                        if (!((u32)v70 == 0)) {
                                                            u64 v71 = At<u64>((void*)v69, 0x38);
                                                            u64 t54 = (u64)(v70 << 6);
                                                            f32 l12 = r24.f0;
                                                            f32 l13 = r24.f1;
                                                            f32 l14 = r24.f2;
                                                            u64 l15 = t54;
                                                            u64 l16 = v71;
                                                            for (;;) {
                                                                u32 v72 = At<u32>((void*)l16, 0x0);
                                                                if (v72 == v66) {
                                                                    Fn_FireConnection(v60, a1, l16, (loc8 + 0x38), (loc8 + 0x0));
                                                                }
                                                                u64 t55 = (u64)(l15 - 0x40ull);
                                                                if (l15 != 0x40ull) {
                                                                    u64 nl15 = t55;
                                                                    u64 nl16 = (u64)((u64)l16 + 0x40);
                                                                    l15 = nl15;
                                                                    l16 = nl16;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        u64 v73 = At<u64>(loc8, 0x40);
                                                        u32 m107;
                                                        for (;;) {
                                                            u32 t56 = __atomic_load_n((u32*)((u8*)v73 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t57 = (u32)(t56 - 0x1u);
                                                            u32 t58 = t56;
                                                            u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v73 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t59 != 0) {
                                                                continue;
                                                            } else {
                                                                m107 = t57;
                                                                break;
                                                            }
                                                        }
                                                        u32 v74 = At<u32>(loc4, 0x0);
                                                        if ((s32)m107 <= (s32)0x0u) {
                                                            u64 v75 = At<u64>(loc8, 0x40);
                                                            u64 v76 = At<u64>((void*)v75, 0x0);
                                                            u64 v77 = At<u64>((void*)v76, 0x8);
                                                            ((void (*)(u64))v77)(v75);
                                                        }
                                                        At<u32>((void*)v60, 0x38) = 0xFFFFFFFF;
                                                        m114 = v74;
                                                        m117 = m114;
                                                        m120 = m117;
                                                        m123 = m120;
                                                    }
                                                    m126 = m123;
                                                    Fn_710062BF78(self, a1, (u8*)t1 + 0x90);
                                                    return Fn_710062C754(self, a1, a2, a3, (u64)m126, a4);
                                                }
                                            }
                                        }
                                    } else {
                                        return r4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
