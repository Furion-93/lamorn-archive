// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_FireConnection(u64, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjC2F578 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mUnk90;  // 0x90
};

u64 Fn_7100C2F578(ObjC2F578* self, u8* a1) __asm__("Fn_7100C2F578");

// 0x7100C2F578
u64 Fn_7100C2F578(ObjC2F578* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk80;
    u64 v1 = At<u64>(G_71013CE3B0, 0);
    if (v0 == v1) {
        u64 v2 = self->mUnk88;
        u64 v3 = At<u64>(G_71013CE3B0, 0x8);
        if (v2 == v3) {
            return (u64)(u64)self;
        } else {
            u64 t0 = (u64)(s32)(u32)v0;
            u64 v4 = (u64)(s32)At<u32>(a1, 0x4B0080);
            u64 t1 = (u64)((u64)((u64)v4 - 0x1) == 0 ? 0 : t0 / (u64)((u64)v4 - 0x1));
            u64 t2 = (u64)(t0 - t1 * (u64)((u64)v4 - 0x1));
            u64 t3 = (u64)((u64)(u64)a1 + (t2 << 3));
            u64 t4 = (u64)(t3 + (0x4B0ull << 12));
            u64 t5 = (u64)(t4 + 0x88ull);
            u64 v5 = At<u64>((void*)t5, 0x0);
            u64 v6 = At<u64>((void*)t5, 0x8);
            u64 m3;
            u64 m5;
            if (v6 == v5) {
                u64 v7 = At<u64>(a1, 0x90060);
                m3 = v7;
                m5 = v7;
            } else {
                u64 m0;
                u64 m2;
                u64 l0 = v5;
                for (;;) {
                    u64 v8 = At<u64>((void*)l0, 0x10);
                    if (v0 == v8) {
                        u64 v9 = self->mUnk88;
                        u64 v10 = At<u64>((void*)l0, 0x18);
                        if (v9 != v10) {
                            u64 v11 = At<u64>((void*)l0, 0x8);  // cold
                            if (v11 != v6) {  // cold
                                l0 = v11;  // cold
                                continue;  // cold
                            } else {  // cold
                                u64 v12 = At<u64>(a1, 0x90060);  // cold
                                m0 = v12;  // cold
                                m2 = v12;  // cold
                                break;  // cold
                            }
                        } else {
                            u64 v13 = At<u64>(a1, 0x90060);
                            m0 = l0;
                            m2 = v13;
                            break;
                        }
                    } else {
                        u64 v14 = At<u64>((void*)l0, 0x8);
                        if (v14 != v6) {
                            l0 = v14;
                            continue;
                        } else {
                            u64 v15 = At<u64>(a1, 0x90060);
                            m0 = v15;
                            m2 = v15;
                            break;
                        }
                    }
                }
                m3 = m0;
                m5 = m2;
            }
            u64 t6 = (u64)((m3 == m5) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m3 + 0x20));
            u32 v16 = At<u32>((void*)t6, 0x0);
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v16);
            if (!ent0) {
                return (u64)(u64)self;
            } else {
                u64 v17 = (u64)ent0;
                u64 v20 = At<u64>((void*)v17, 0x20);
                if (v20 != 0) {
                    u64 v21 = At<u64>((void*)v20, 0xD0);
                    u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xC8);
                    u64 m18;
                    if ((u32)v22 == 0) {
                        u64 t11 = (u64)(v21 + (v22 << 2));
                        u64 m7;
                        if (v21 != t11) {
                            u64 v23 = At<u64>((void*)v20, 0xB0);
                            u64 t12 = (u64)(v21 - v21);
                            u64 t13 = (u64)(v23 + t12);
                            m7 = t13;
                        } else {
                            m7 = (u64)(u64)G_71013CE3C0;
                        }
                        m18 = m7;
                    } else {
                        u64 t14 = (u64)(v22 << 2);
                        u64 m11;
                        u64 l1 = v21;
                        u64 l2 = t14;
                        for (;;) {
                            u32 v24 = At<u32>((void*)l1, 0x0);
                            if (v24 == 0xA10BAA67u) {
                                u64 t15 = (u64)&((f32*)(v21))[v22];
                                if (l1 != t15) {
                                    u64 v25 = At<u64>((void*)v20, 0xB0);
                                    u64 t16 = (u64)(l1 - v21);
                                    u64 t17 = (u64)(v25 + t16);
                                    m11 = t17;
                                    break;
                                } else {
                                    m11 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            } else {
                                u64 t18 = (u64)(l2 - 0x4ull);
                                if (l2 != 0x4ull) {
                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                    u64 nl2 = t18;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m11 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m18 = m11;
                    }
                    u32 v26 = At<u32>((void*)m18, 0x0);
                    if ((u32)(v26 + 0x1u) == 0) {
                        return (u64)(u64)self;
                    } else {
                        u64 t19 = (u64)((u64)v26 & 0x1FFFFull);
                        u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                        u64 v27 = At<u64>((void*)t21, 0x0);
                        if (v27 == 0) {
                            return (u64)(u64)self;
                        } else {
                            u32 v28 = At<u32>((void*)v27, 0x18);
                            if (v28 != v26) {
                                return (u64)(u64)self;
                            } else {
                                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                u32 t22 = (u32)(v29 & 0x6u);
                                if (t22 != 0x2u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v30 = At<u64>((void*)v27, 0x20);
                                    At<u32>(loc8, 0x0) = v26;
                                    u64 v31 = At<u64>((void*)v30, 0x38);
                                    At<u8>(loc8, 0x34) = 0x1;
                                    Fn_memcpy((loc8 + 0x4), v31, 0x30);
                                    At<u64>(loc8, 0x38) = 0x0;
                                    At<void*>(loc8, 0x40) = G_7101825338;
                                    for (;;) {
                                        u32 t23 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t24 = (u32)(t23 + 0x1u);
                                        u32 t25 = t23;
                                        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t26 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v32 = At<u64>((void*)v27, 0x10);
                                    u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x30);
                                    if (!((u32)v33 == 0)) {
                                        u64 v34 = At<u64>((void*)v32, 0x38);
                                        u64 t27 = (u64)(v33 << 6);
                                        u64 l3 = v34;
                                        u64 l4 = t27;
                                        for (;;) {
                                            u32 v35 = At<u32>((void*)l3, 0x0);
                                            if (v35 == 0xABDFDA0Bu) {
                                                Fn_FireConnection(v27, a1, l3, (loc8 + 0x38), (loc8 + 0x0));
                                            }
                                            u64 t28 = (u64)(l4 - 0x40ull);
                                            if (l4 != 0x40ull) {
                                                u64 nl3 = (u64)((u64)l3 + 0x40);
                                                u64 nl4 = t28;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v36 = At<u64>(loc8, 0x40);
                                    u32 m25;
                                    for (;;) {
                                        u32 t29 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t30 = (u32)(t29 - 0x1u);
                                        u32 t31 = t29;
                                        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t32 != 0) {
                                            continue;
                                        } else {
                                            m25 = t30;
                                            break;
                                        }
                                    }
                                    if ((s32)m25 <= (s32)0x0u) {
                                        u64 v37 = At<u64>(loc8, 0x40);
                                        u64 v38 = At<u64>((void*)v37, 0x0);
                                        u64 v39 = At<u64>((void*)v38, 0x8);
                                        ((void (*)(u64))v39)(v37);
                                    }
                                    u64 v40 = self->mUnk48;
                                    self->mUnk90 = 0x0;
                                    if (v40 == 0) {
                                        return v40;
                                    } else {
                                        u64 v41 = At<u64>((void*)v40, 0x0);
                                        u64 v42 = At<u64>((void*)v41, 0x10);
                                        return ((u64 (*)(u64, void*, u32, u64))v42)(v40, (u8*)self + 0x40, 0x0, v42);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    return (u64)(u64)self;
                }
            }
        }
    } else {
        u64 t33 = (u64)(s32)(u32)v0;
        u64 v43 = (u64)(s32)At<u32>(a1, 0x4B0080);
        u64 t34 = (u64)((u64)((u64)v43 - 0x1) == 0 ? 0 : t33 / (u64)((u64)v43 - 0x1));
        u64 t35 = (u64)(t33 - t34 * (u64)((u64)v43 - 0x1));
        u64 t36 = (u64)((u64)(u64)a1 + (t35 << 3));
        u64 t37 = (u64)(t36 + (0x4B0ull << 12));
        u64 t38 = (u64)(t37 + 0x88ull);
        u64 v44 = At<u64>((void*)t38, 0x0);
        u64 v45 = At<u64>((void*)t38, 0x8);
        u64 m29;
        u64 m31;
        if (v45 == v44) {
            u64 v46 = At<u64>(a1, 0x90060);
            m29 = v46;
            m31 = v46;
        } else {
            u64 m26;
            u64 m28;
            u64 l5 = v44;
            for (;;) {
                u64 v47 = At<u64>((void*)l5, 0x10);
                if (v0 == v47) {
                    u64 v48 = self->mUnk88;
                    u64 v49 = At<u64>((void*)l5, 0x18);
                    if (v48 != v49) {
                        u64 v50 = At<u64>((void*)l5, 0x8);
                        if (v50 != v45) {
                            l5 = v50;
                            continue;
                        } else {
                            u64 v51 = At<u64>(a1, 0x90060);
                            m26 = v51;
                            m28 = v51;
                            break;
                        }
                    } else {
                        u64 v52 = At<u64>(a1, 0x90060);
                        m26 = l5;
                        m28 = v52;
                        break;
                    }
                } else {
                    u64 v53 = At<u64>((void*)l5, 0x8);
                    if (v53 != v45) {
                        l5 = v53;
                        continue;
                    } else {
                        u64 v54 = At<u64>(a1, 0x90060);
                        m26 = v54;
                        m28 = v54;
                        break;
                    }
                }
            }
            m29 = m26;
            m31 = m28;
        }
        u64 t39 = (u64)((m29 == m31) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m29 + 0x20));
        u32 v55 = At<u32>((void*)t39, 0x0);
        if ((u32)(v55 + 0x1u) == 0) {
            return (u64)(u64)self;
        } else {
            u64 t40 = (u64)((u64)v55 & 0x1FFFFull);
            u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
            u64 v56 = At<u64>((void*)t42, 0x0);
            if (v56 == 0) {
                return (u64)(u64)self;
            } else {
                u32 v57 = At<u32>((void*)v56, 0x18);
                if (v57 != v55) {
                    return (u64)(u64)self;
                } else {
                    u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                    u32 t43 = (u32)(v58 & 0x6u);
                    if (t43 != 0x2u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v59 = At<u64>((void*)v56, 0x20);
                        if (v59 != 0) {
                            u64 v60 = At<u64>((void*)v59, 0xD0);
                            u64 v61 = (u64)(s32)At<u32>((void*)v59, 0xC8);
                            u64 m44;
                            if ((u32)v61 == 0) {
                                u64 t44 = (u64)(v60 + (v61 << 2));
                                u64 m33;
                                if (v60 != t44) {
                                    u64 v62 = At<u64>((void*)v59, 0xB0);
                                    u64 t45 = (u64)(v60 - v60);
                                    u64 t46 = (u64)(v62 + t45);
                                    m33 = t46;
                                } else {
                                    m33 = (u64)(u64)G_71013CE3C0;
                                }
                                m44 = m33;
                            } else {
                                u64 t47 = (u64)(v61 << 2);
                                u64 m37;
                                u64 l6 = v60;
                                u64 l7 = t47;
                                for (;;) {
                                    u32 v63 = At<u32>((void*)l6, 0x0);
                                    if (v63 == 0xA10BAA67u) {
                                        u64 t48 = (u64)(v60 + (v61 << 2));
                                        if (l6 != t48) {
                                            u64 v64 = At<u64>((void*)v59, 0xB0);
                                            u64 t49 = (u64)(l6 - v60);
                                            u64 t50 = (u64)(v64 + t49);
                                            m37 = t50;
                                            break;
                                        } else {
                                            m37 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    } else {
                                        u64 t51 = (u64)(l7 - 0x4ull);
                                        if (l7 != 0x4ull) {
                                            u64 nl6 = (u64)((u64)l6 + 0x4);
                                            u64 nl7 = t51;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m37 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m44 = m37;
                            }
                            u32 v65 = At<u32>((void*)m44, 0x0);
                            if ((u32)(v65 + 0x1u) == 0) {
                                return (u64)(u64)self;
                            } else {
                                u64 t52 = (u64)((u64)v65 & 0x1FFFFull);
                                u64 t54 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t52];
                                u64 v66 = At<u64>((void*)t54, 0x0);
                                if (v66 == 0) {
                                    return (u64)(u64)self;
                                } else {
                                    u32 v67 = At<u32>((void*)v66, 0x18);
                                    if (v67 != v65) {
                                        return (u64)(u64)self;
                                    } else {
                                        u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
                                        u32 t55 = (u32)(v68 & 0x6u);
                                        if (t55 != 0x2u) {
                                            return (u64)(u64)self;
                                        } else {
                                            u64 v69 = At<u64>((void*)v66, 0x20);
                                            At<u32>(loc8, 0x0) = v65;
                                            u64 v70 = At<u64>((void*)v69, 0x38);
                                            At<u8>(loc8, 0x34) = 0x1;
                                            Fn_memcpy((loc8 + 0x4), v70, 0x30);
                                            At<u64>(loc8, 0x38) = 0x0;
                                            At<void*>(loc8, 0x40) = G_7101825338;
                                            for (;;) {
                                                u32 t56 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t57 = (u32)(t56 + 0x1u);
                                                u32 t58 = t56;
                                                u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t59 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v71 = At<u64>((void*)v66, 0x10);
                                            u64 v72 = (u64)(s32)At<u32>((void*)v71, 0x30);
                                            if (!((u32)v72 == 0)) {
                                                u64 v73 = At<u64>((void*)v71, 0x38);
                                                u64 t60 = (u64)(v72 << 6);
                                                u64 l8 = v73;
                                                u64 l9 = t60;
                                                for (;;) {
                                                    u32 v74 = At<u32>((void*)l8, 0x0);
                                                    if (v74 == 0xABDFDA0Bu) {
                                                        Fn_FireConnection(v66, a1, l8, (loc8 + 0x38), (loc8 + 0x0));
                                                    }
                                                    u64 t61 = (u64)(l9 - 0x40ull);
                                                    if (l9 != 0x40ull) {
                                                        u64 nl8 = (u64)((u64)l8 + 0x40);
                                                        u64 nl9 = t61;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v75 = At<u64>(loc8, 0x40);
                                            u32 m51;
                                            for (;;) {
                                                u32 t62 = __atomic_load_n((u32*)((u8*)v75 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t63 = (u32)(t62 - 0x1u);
                                                u32 t64 = t62;
                                                u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v75 + 0x8), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t65 != 0) {
                                                    continue;
                                                } else {
                                                    m51 = t63;
                                                    break;
                                                }
                                            }
                                            if ((s32)m51 <= (s32)0x0u) {
                                                u64 v76 = At<u64>(loc8, 0x40);
                                                u64 v77 = At<u64>((void*)v76, 0x0);
                                                u64 v78 = At<u64>((void*)v77, 0x8);
                                                ((void (*)(u64))v78)(v76);
                                            }
                                            u64 v79 = self->mUnk48;
                                            self->mUnk90 = 0x0;
                                            if (v79 == 0) {
                                                return v79;
                                            } else {
                                                u64 v80 = At<u64>((void*)v79, 0x0);
                                                u64 v81 = At<u64>((void*)v80, 0x10);
                                                return ((u64 (*)(u64, void*, u32, u64))v81)(v79, (u8*)self + 0x40, 0x0, v81);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    }
}
