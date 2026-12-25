// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71008F3C64(u64, void*) __asm__("Fn_71008F3C64");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj88803C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void Init88803C(Obj88803C* self, u8* a1, u8* a2, f32 f0);

// 0x710088803C
void Init88803C(Obj88803C* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m143;
    if (t0 != 0xD8u) {
        m143 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u64 v2 = At<u64>((void*)v1, 0x38);
        u32 v3 = At<u32>((void*)v1, 0x30);
        u64 t1 = (u64)(s32)v3;
        u32 m69;
        u64 m65;
        u64 m68;
        u64 m67;
        u64 m63;
        void* m64;
        if (v3 == 0) {
            u64 t2 = (u64)(v2 + (t1 << 6));
            u32 m30;
            u64 m26;
            u64 m29;
            u64 m28;
            u64 m24;
            void* m25;
            if (v2 == t2) {
                m30 = v3;
                m26 = v2;
                m29 = t1;
                m28 = v1;
                m24 = (u64)(u64)self;
                m25 = a1;
            } else {
                u64 v4 = (u64)Got_7101822E08;
                u64 m18;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v2;
                u64 l3 = v2;
                u64 l4 = (u64)v3;
                for (;;) {
                    u64 v5 = At<u64>(a1, 0x10);
                    u64 v6 = At<u64>((void*)l3, 0x20);
                    u64 v7 = At<u64>((void*)v5, 0x8);
                    u32 v8 = At<u32>((void*)v6, 0x8);
                    u64 t3 = (u64)((u8*)v7) + 0x7F608ull;
                    u32 v9 = At<u32>((void*)t3, 0x0);
                    u64 m13;
                    u64 m12;
                    u64 m11;
                    if (v8 != v9) {
                        m13 = l4;
                        m12 = l2;
                        m11 = l1;
                    } else {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v4;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 + 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 r0 = Fn_FireConnection(self, a1, l3, (frame + 0x0), (u8*)a2 + 0x8);
                        u64 v10 = At<u64>(frame, 0x8);
                        u32 m3;
                        for (;;) {
                            u32 t8 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t9 = (u32)(t8 - 0x1u);
                            u32 t10 = t8;
                            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t11 != 0) {
                                continue;
                            } else {
                                m3 = t9;
                                break;
                            }
                        }
                        u64 m8;
                        if ((s32)m3 <= (s32)0x0u) {
                            u64 v11 = At<u64>(frame, 0x8);
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            u64 r1 = ((u64 (*)(u64))v13)(v11);
                            m8 = r1;
                        } else {
                            m8 = r0;
                        }
                        u64 v14 = At<u64>((void*)v1, 0x38);
                        u32 v15 = At<u32>((void*)v1, 0x30);
                        m13 = (u64)v15;
                        m12 = v14;
                        m11 = m8;
                    }
                    u64 t12 = (u64)(s32)(u32)m13;
                    u64 t13 = (u64)(m12 + (t12 << 6));
                    u64 m16;
                    if ((u64)(u64)((u8*)l3 + 0x40) == t13) {
                        m16 = (u64)(u64)(u8*)l3 + 0x40;
                    } else {
                        u64 m15;
                        u64 l5 = (u64)(u64)(u8*)l3 + 0x40;
                        for (;;) {
                            u32 v16 = At<u32>((void*)l5, 0x0);
                            if (v16 == 0x403ACF2Bu) {
                                m15 = l5;
                                break;
                            } else {
                                if ((u64)(u64)((u8*)l5 + 0x40) != t13) {
                                    l5 = (u64)(u64)(u8*)l5 + 0x40;
                                    continue;
                                } else {
                                    m15 = t13;
                                    break;
                                }
                            }
                        }
                        m16 = m15;
                    }
                    if (m16 != t2) {
                        u64 nl1 = m11;
                        u64 nl2 = m12;
                        u64 nl3 = m16;
                        u64 nl4 = m13;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m18 = m11;
                        break;
                    }
                }
                u64 v17 = self->mUnk10;
                u32 v18 = At<u32>((void*)v17, 0x30);
                u64 v19 = At<u64>((void*)v17, 0x38);
                u64 t14 = (u64)(s32)v18;
                m30 = v18;
                m26 = v19;
                m29 = t14;
                m28 = v17;
                m24 = m18;
                m25 = a1;
            }
            m69 = m30;
            m65 = m26;
            m68 = m29;
            m67 = m28;
            m63 = m24;
            m64 = m25;
        } else {
            u64 t15 = (u64)(t1 << 6);
            u32 m61;
            u64 m57;
            u64 m60;
            u64 m59;
            u64 m55;
            void* m56;
            u64 l6 = 0x0;
            for (;;) {
                u64 t16 = (u64)((u8*)v2) + l6;
                u32 v20 = At<u32>((void*)t16, 0x0);
                if (v20 == 0x403ACF2Bu) {
                    u64 t17 = (u64)(v2 + l6);
                    u64 t18 = (u64)(v2 + (t1 << 6));
                    if (t17 == t18) {
                        m61 = v3;
                        m57 = v2;
                        m60 = t1;
                        m59 = v1;
                        m55 = (u64)(u64)self;
                        m56 = a1;
                        break;
                    } else {
                        u64 v21 = (u64)Got_7101822E08;
                        u64 m49;
                        f32 l7 = f0;
                        u64 l8 = (u64)(u64)self;
                        u64 l9 = v2;
                        u64 l10 = t17;
                        u64 l11 = (u64)v3;
                        for (;;) {
                            u64 v22 = At<u64>(a1, 0x10);
                            u64 v23 = At<u64>((void*)l10, 0x20);
                            u64 v24 = At<u64>((void*)v22, 0x8);
                            u32 v25 = At<u32>((void*)v23, 0x8);
                            u64 t19 = (u64)((u8*)v24) + 0x7F608ull;
                            u32 v26 = At<u32>((void*)t19, 0x0);
                            u64 m44;
                            u64 m43;
                            u64 m42;
                            if (v25 != v26) {
                                m44 = l11;
                                m43 = l9;
                                m42 = l8;
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v21;
                                for (;;) {
                                    u32 t20 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t21 = (u32)(t20 + 0x1u);
                                    u32 t22 = t20;
                                    u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t23 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 r2 = Fn_FireConnection(self, a1, l10, (frame + 0x0), (u8*)a2 + 0x8);
                                u64 v27 = At<u64>(frame, 0x8);
                                u32 m34;
                                for (;;) {
                                    u32 t24 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t25 = (u32)(t24 - 0x1u);
                                    u32 t26 = t24;
                                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t27 != 0) {
                                        continue;
                                    } else {
                                        m34 = t25;
                                        break;
                                    }
                                }
                                u64 m39;
                                if ((s32)m34 <= (s32)0x0u) {
                                    u64 v28 = At<u64>(frame, 0x8);
                                    u64 v29 = At<u64>((void*)v28, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0x8);
                                    u64 r3 = ((u64 (*)(u64))v30)(v28);
                                    m39 = r3;
                                } else {
                                    m39 = r2;
                                }
                                u64 v31 = At<u64>((void*)v1, 0x38);
                                u32 v32 = At<u32>((void*)v1, 0x30);
                                m44 = (u64)v32;
                                m43 = v31;
                                m42 = m39;
                            }
                            u64 t28 = (u64)(s32)(u32)m44;
                            u64 t29 = (u64)(m43 + (t28 << 6));
                            u64 m47;
                            if ((u64)(u64)((u8*)l10 + 0x40) == t29) {
                                m47 = (u64)(u64)(u8*)l10 + 0x40;
                            } else {
                                u64 m46;
                                u64 l12 = (u64)(u64)(u8*)l10 + 0x40;
                                for (;;) {
                                    u32 v33 = At<u32>((void*)l12, 0x0);
                                    if (v33 == 0x403ACF2Bu) {
                                        m46 = l12;
                                        break;
                                    } else {
                                        if ((u64)(u64)((u8*)l12 + 0x40) != t29) {
                                            l12 = (u64)(u64)(u8*)l12 + 0x40;
                                            continue;
                                        } else {
                                            m46 = t29;
                                            break;
                                        }
                                    }
                                }
                                m47 = m46;
                            }
                            if (m47 != t18) {
                                u64 nl8 = m42;
                                u64 nl9 = m43;
                                u64 nl10 = m47;
                                u64 nl11 = m44;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m49 = m42;
                                break;
                            }
                        }
                        u64 v34 = self->mUnk10;
                        u32 v35 = At<u32>((void*)v34, 0x30);
                        u64 v36 = At<u64>((void*)v34, 0x38);
                        u64 t30 = (u64)(s32)v35;
                        m61 = v35;
                        m57 = v36;
                        m60 = t30;
                        m59 = v34;
                        m55 = m49;
                        m56 = a1;
                        break;
                    }
                } else {
                    if (t15 != (u64)(u64)((u8*)l6 + 0x40)) {
                        l6 = (u64)(u64)(u8*)l6 + 0x40;
                        continue;
                    } else {
                        m61 = 0x1;
                        m57 = v2;
                        m60 = t1;
                        m59 = v1;
                        m55 = (u64)(u64)self;
                        m56 = a1;
                        break;
                    }
                }
            }
            m69 = m61;
            m65 = m57;
            m68 = m60;
            m67 = m59;
            m63 = m55;
            m64 = m56;
        }
        u64 m73;
        if (m69 == 0) {
            m73 = m65;
        } else {
            u64 t31 = (u64)(m65 + (m68 << 6));
            u64 t32 = (u64)(m68 << 6);
            u64 m71;
            u64 l13 = m65;
            u64 l14 = t32;
            for (;;) {
                u32 v37 = At<u32>((void*)l13, 0x0);
                if (v37 == 0xF52697ACu) {
                    m71 = l13;
                    break;
                } else {
                    u64 t33 = (u64)(l14 - 0x40ull);
                    if (l14 != 0x40ull) {
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x40;
                        u64 nl14 = t33;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m71 = t31;
                        break;
                    }
                }
            }
            m73 = m71;
        }
        u32 v38 = At<u32>((void*)m67, 0x30);
        u64 t34 = (u64)(s32)v38;
        u64 v39 = At<u64>((void*)m67, 0x38);
        u64 t35 = (u64)(v39 + (t34 << 6));
        u32 m101;
        u64 m99;
        u64 m102;
        u64 m100;
        u64 m97;
        if (m73 == t35) {
            m101 = v38;
            m99 = v39;
            m102 = t34;
            m100 = m67;
            m97 = m63;
        } else {
            u64 v40 = (u64)Got_7101822E08;
            u64 m92;
            u64 l15 = m63;
            u64 l16 = m73;
            u64 l17 = v39;
            u64 l18 = (u64)v38;
            for (;;) {
                u64 v41 = At<u64>((void*)m64, 0x10);
                u64 v42 = At<u64>((void*)l16, 0x20);
                u64 v43 = At<u64>((void*)v41, 0x8);
                u32 v44 = At<u32>((void*)v42, 0x8);
                u64 t36 = (u64)((u8*)v43) + 0x7F61Cull;
                u32 v45 = At<u32>((void*)t36, 0x0);
                u64 m88;
                u64 m87;
                u64 m86;
                if (v44 != v45) {
                    m88 = l18;
                    m87 = l17;
                    m86 = l15;
                } else {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v40;
                    for (;;) {
                        u32 t37 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t38 = (u32)(t37 + 0x1u);
                        u32 t39 = t37;
                        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t40 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r4 = Fn_FireConnection(self, m64, l16, (frame + 0x0), (u8*)a2 + 0x8);
                    u64 v46 = At<u64>(frame, 0x8);
                    u32 m79;
                    for (;;) {
                        u32 t41 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t42 = (u32)(t41 - 0x1u);
                        u32 t43 = t41;
                        u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t44 != 0) {
                            continue;
                        } else {
                            m79 = t42;
                            break;
                        }
                    }
                    u64 m84;
                    if ((s32)m79 <= (s32)0x0u) {
                        u64 v47 = At<u64>(frame, 0x8);
                        u64 v48 = At<u64>((void*)v47, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x8);
                        u64 r5 = ((u64 (*)(u64))v49)(v47);
                        m84 = r5;
                    } else {
                        m84 = r4;
                    }
                    u64 v50 = At<u64>((void*)m67, 0x38);
                    u32 v51 = At<u32>((void*)m67, 0x30);
                    m88 = (u64)v51;
                    m87 = v50;
                    m86 = m84;
                }
                u64 t45 = (u64)(s32)(u32)m88;
                u64 t46 = (u64)(m87 + (t45 << 6));
                u64 m91;
                if ((u64)(u64)((u8*)l16 + 0x40) == t46) {
                    m91 = (u64)(u64)(u8*)l16 + 0x40;
                } else {
                    u64 m90;
                    u64 l19 = (u64)(u64)(u8*)l16 + 0x40;
                    for (;;) {
                        u32 v52 = At<u32>((void*)l19, 0x0);
                        if (v52 == 0xF52697ACu) {
                            m90 = l19;
                            break;
                        } else {
                            if ((u64)(u64)((u8*)l19 + 0x40) != t46) {
                                l19 = (u64)(u64)(u8*)l19 + 0x40;
                                continue;
                            } else {
                                m90 = t46;
                                break;
                            }
                        }
                    }
                    m91 = m90;
                }
                if (m91 != t35) {
                    u64 nl15 = m86;
                    u64 nl16 = m91;
                    u64 nl17 = m87;
                    u64 nl18 = m88;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m92 = m86;
                    break;
                }
            }
            u64 v53 = self->mUnk10;
            u32 v54 = At<u32>((void*)v53, 0x30);
            u64 v55 = At<u64>((void*)v53, 0x38);
            u64 t47 = (u64)(s32)v54;
            m101 = v54;
            m99 = v55;
            m102 = t47;
            m100 = v53;
            m97 = m92;
        }
        u64 m106;
        if (m101 == 0) {
            m106 = m99;
        } else {
            u64 t48 = (u64)(m99 + (m102 << 6));
            u64 t49 = (u64)(m102 << 6);
            u64 m104;
            u64 l20 = m99;
            u64 l21 = t49;
            for (;;) {
                u32 v56 = At<u32>((void*)l20, 0x0);
                if (v56 == 0xE28BBD9Eu) {
                    m104 = l20;
                    break;
                } else {
                    u64 t50 = (u64)(l21 - 0x40ull);
                    if (l21 != 0x40ull) {
                        u64 nl20 = (u64)(u64)(u8*)l20 + 0x40;
                        u64 nl21 = t50;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        m104 = t48;
                        break;
                    }
                }
            }
            m106 = m104;
        }
        u64 v57 = At<u64>((void*)m100, 0x38);
        u64 v58 = (u64)(s32)At<u32>((void*)m100, 0x30);
        u64 t51 = (u64)(v57 + (v58 << 6));
        u64 m138;
        if (m106 == t51) {
            m138 = m97;
        } else {
            u64 m133;
            u64 l22 = m97;
            u64 l23 = m106;
            for (;;) {
                u64 v59 = At<u64>((void*)m64, 0x10);
                u64 v60 = At<u64>((void*)l23, 0x20);
                u64 v61 = At<u64>((void*)v59, 0x8);
                u64 r6 = Fn_71008F3C64(v61, (u8*)v60 + 0x8);
                u64 m123;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m123 = r6;
                } else {
                    At<u64>(frame, 0x0) = 0x0;
                    At<void*>(frame, 0x8) = G_7101825338;
                    for (;;) {
                        u32 t52 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t53 = (u32)(t52 + 0x1u);
                        u32 t54 = t52;
                        u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t55 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r7 = Fn_FireConnection(self, m64, l23, (frame + 0x0), (u8*)a2 + 0x8);
                    u64 v62 = At<u64>(frame, 0x8);
                    u32 m112;
                    for (;;) {
                        u32 t56 = __atomic_load_n((u32*)((u8*)v62 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t57 = (u32)(t56 - 0x1u);
                        u32 t58 = t56;
                        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v62 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t59 != 0) {
                            continue;
                        } else {
                            m112 = t57;
                            break;
                        }
                    }
                    u64 m117;
                    if ((s32)m112 <= (s32)0x0u) {
                        u64 v63 = At<u64>(frame, 0x8);
                        u64 v64 = At<u64>((void*)v63, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x8);
                        u64 r8 = ((u64 (*)(u64))v65)(v63);
                        m117 = r8;
                    } else {
                        m117 = r7;
                    }
                    m123 = m117;
                }
                u64 v66 = At<u64>((void*)m100, 0x38);
                u64 v67 = (u64)(s32)At<u32>((void*)m100, 0x30);
                u64 t60 = (u64)(v66 + (v67 << 6));
                u64 m127;
                if ((u64)(u64)((u8*)l23 + 0x40) == t60) {
                    m127 = (u64)(u64)(u8*)l23 + 0x40;
                } else {
                    u64 m125;
                    u64 l24 = (u64)(u64)(u8*)l23 + 0x40;
                    for (;;) {
                        u32 v68 = At<u32>((void*)l24, 0x0);
                        if (v68 == 0xE28BBD9Eu) {
                            m125 = l24;
                            break;
                        } else {
                            if ((u64)(u64)((u8*)l24 + 0x40) != t60) {
                                l24 = (u64)(u64)(u8*)l24 + 0x40;
                                continue;
                            } else {
                                m125 = t60;
                                break;
                            }
                        }
                    }
                    m127 = m125;
                }
                if (m127 != t51) {
                    u64 nl22 = m123;
                    u64 nl23 = m127;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m133 = m123;
                    break;
                }
            }
            m138 = m133;
        }
        m143 = m138;
    }

}
