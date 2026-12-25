// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_710195C534 __asm__("g_710195C534");
extern u32 G_710195C538 __asm__("g_710195C538");
extern u32 G_710195C53C __asm__("g_710195C53C");
void Fn_710074C398(void*, void*, u32) __asm__("Fn_710074C398");
Result Fn_71008AD200(void*, void*) __asm__("Fn_71008AD200") NOCAPTURE;
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj100C894 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x2];
    u8 mUnk86;  // 0x86
    u8 mUnk87;  // 0x87
    u8 mUnk88;  // 0x88
};

void Init100C894(Obj100C894* self, u8* a1);

// 0x710100C894
void Init100C894(Obj100C894* self, u8* a1) {
    alignas(8) u8 loc18[0x88];
    alignas(8) u8 loc8[0x10];
    new ((loc8 + 0x0)) Result(Fn_71008AD200(self, a1));
    u64 v0 = At<u64>(loc8, 0x0);
    if (v0 == 0) {
        u64 v1 = self->mUnk48;
        self->mUnk80 = 0x0;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x10);
            ((void (*)(u64, void*, u32))v3)(v1, (u8*)self + 0x40, 0x0);
        }
    } else {
        u32 v4 = (u32)self->mUnk88;
        u32 v5 = (u32)self->mUnk87;
        u32 t0 = (u32)(v4 | v5);
        if (!(t0 == 0)) {
            new ((loc18 + 0x0)) Result(Fn_71008AD200(self, a1));
            u64 v6 = At<u64>(loc18, 0x0);
            u32 m1;
            if (v6 == 0) {
                m1 = 0x0;
            } else {
                u32 v7 = At<u32>((void*)v6, 0x3DB4);
                u32 t1 = (u32)(v7 & 0xFFFFFFFCu);
                u32 t2 = (u32)((t1 == 0x4u) ? 1 : 0);
                m1 = t2;
            }
            u64 v8 = At<u64>(loc18, 0x8);
            u32 m4;
            for (;;) {
                u32 t3 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                u32 t4 = (u32)(t3 - 0x1u);
                u32 t5 = t3;
                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t6 != 0) {
                    continue;
                } else {
                    m4 = t4;
                    break;
                }
            }
            if ((s32)m4 <= (s32)0x0u) {
                u64 v9 = At<u64>(loc18, 0x8);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                ((void (*)(u64))v11)(v9);
                if (m1 != 0) {
                    goto tail0;
                }
            } else {
                if (!(m1 == 0)) {
                    goto tail0;
                }
            }
            goto tail1;
            tail0:;
            {
                u32 v12 = (u32)self->mUnk88;
                Fn_710074C398(self, a1, (u64)v12);
            }
            tail1:;
        }
        u32 v13 = self->mUnk80;
        u32 m100;
        if (v13 == 0x2u) {
            u64 v14 = self->mUnk48;
            u32 m6;
            if (v14 == 0) {
                m6 = 0x2;
            } else {
                u32 v15 = (u32)self->mUnk86;
                u64 v16 = At<u64>((void*)v14, 0x0);
                u32 t7 = (u32)((v15 == 0x0u) ? 1 : 0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                ((void (*)(u64, void*, u32))v17)(v14, (u8*)self + 0x40, (u64)t7);
                u32 v18 = self->mUnk80;
                m6 = v18;
            }
            m100 = m6;
            goto tail2;
        }
        {
            u32 m97;
            if (v13 == 0x1u) {
                u64 v19 = At<u64>(loc8, 0x0);
                u32 v20 = At<u32>((void*)v19, 0x3DB4);
                if (!(v20 != 0x3u)) {
                    u64 v21 = self->mUnk20;
                    u32 v22 = G_710195C53C;
                    At<u8>(loc18, 0x34) = 0x1;
                    u32 v23 = self->mUnk18;
                    At<u32>(loc18, 0x0) = v23;
                    u64 v24 = At<u64>((void*)v21, 0x38);
                    Floats4f r6 = Fn_memcpy((loc18 + 0x4), v24, 0x30);
                    At<u64>(loc18, 0x38) = 0x0;
                    At<void*>(loc18, 0x40) = G_7101825338;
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
                    u64 v25 = self->mUnk10;
                    u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x30);
                    if (!((u32)v26 == 0)) {
                        u64 v27 = At<u64>((void*)v25, 0x38);
                        u64 t12 = (u64)(v26 << 6);
                        f32 l0 = r6.f0;
                        f32 l1 = r6.f1;
                        f32 l2 = r6.f2;
                        f32 l3 = r6.f3;
                        u64 l4 = 0x0;
                        u64 l5 = v27;
                        u64 l6 = t12;
                        for (;;) {
                            u32 v28 = At<u32>((void*)l5, 0x0);
                            u64 m13;
                            if (v28 != v22) {
                                m13 = l4;
                            } else {
                                Pair2 p7 = Fn_FireConnection(self, a1, l5, (loc18 + 0x38), (loc18 + 0x0));
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m13 = y7;
                            }
                            u64 t13 = (u64)(l6 - 0x40ull);
                            if (l6 != 0x40ull) {
                                u64 nl4 = m13;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                                u64 nl6 = t13;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v29 = At<u64>(loc18, 0x40);
                    u32 m26;
                    for (;;) {
                        u32 t14 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t15 = (u32)(t14 - 0x1u);
                        u32 t16 = t14;
                        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t17 != 0) {
                            continue;
                        } else {
                            m26 = t15;
                            break;
                        }
                    }
                    if ((s32)m26 <= (s32)0x0u) {
                        u64 v30 = At<u64>(loc18, 0x40);
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x8);
                        ((void (*)(u64))v32)(v30);
                    }
                    u64 v33 = self->mUnk48;
                    if (!(v33 == 0)) {
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x10);
                        ((void (*)(u64, void*, u32))v35)(v33, (u8*)self + 0x40, 0x0);
                    }
                    m97 = 0x2;
                    goto tail3;
                }
                m100 = 0x1;
                goto tail2;
            }
            {
                if (v13 != 0) {
                    m100 = v13;
                    goto tail2;
                }
                u64 v36 = At<u64>(loc8, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x78);
                if (v37 == 0) {
                    goto tail5;
                } else {
                    u32 v38 = (u32)At<u8>((void*)v37, 0x0);
                    if (v38 != 0) {
                        goto tail6;
                    } else {
                        goto tail5;
                    }
                    tail6:;
                    {
                        u64 v39 = self->mUnk20;
                        u32 v40 = G_710195C534;
                        u32 v41 = self->mUnk18;
                        At<u32>(loc18, 0x0) = v41;
                        u64 v42 = At<u64>((void*)v39, 0x38);
                        At<u8>(loc18, 0x34) = 0x1;
                        Floats4f r10 = Fn_memcpy((loc18 + 0x4), v42, 0x30);
                        At<u64>(loc18, 0x38) = 0x0;
                        At<void*>(loc18, 0x40) = G_7101825338;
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
                        u64 v43 = self->mUnk10;
                        u64 v44 = (u64)(s32)At<u32>((void*)v43, 0x30);
                        if (!((u32)v44 == 0)) {
                            u64 v45 = At<u64>((void*)v43, 0x38);
                            u64 t22 = (u64)(v44 << 6);
                            f32 l7 = r10.f0;
                            f32 l8 = r10.f1;
                            f32 l9 = r10.f2;
                            f32 l10 = r10.f3;
                            u64 l11 = 0x0;
                            u64 l12 = v45;
                            u64 l13 = t22;
                            for (;;) {
                                u32 v46 = At<u32>((void*)l12, 0x0);
                                u64 m44;
                                if (v46 != v40) {
                                    m44 = l11;
                                } else {
                                    Pair2 p11 = Fn_FireConnection(self, a1, l12, (loc18 + 0x38), (loc18 + 0x0));
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    m44 = y11;
                                }
                                u64 t23 = (u64)(l13 - 0x40ull);
                                if (l13 != 0x40ull) {
                                    u64 nl11 = m44;
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x40;
                                    u64 nl13 = t23;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v47 = At<u64>(loc18, 0x40);
                        u32 m57;
                        for (;;) {
                            u32 t24 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t25 = (u32)(t24 - 0x1u);
                            u32 t26 = t24;
                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t27 != 0) {
                                continue;
                            } else {
                                m57 = t25;
                                break;
                            }
                        }
                        if ((s32)m57 <= (s32)0x0u) {
                            u64 v48 = At<u64>(loc18, 0x40);
                            u64 v49 = At<u64>((void*)v48, 0x0);
                            u64 v50 = At<u64>((void*)v49, 0x8);
                            ((void (*)(u64))v50)(v48);
                        }
                        m97 = 0x1;
                        goto tail3;
                    }
                }
                tail5:;
                {
                    u32 v51 = At<u32>((void*)v36, 0x3DB4);
                    if (!(v51 != 0x3u)) {
                        u64 v52 = self->mUnk20;
                        u32 v53 = G_710195C534;
                        u32 v54 = self->mUnk18;
                        At<u32>(loc18, 0x0) = v54;
                        u64 v55 = At<u64>((void*)v52, 0x38);
                        At<u8>(loc18, 0x34) = 0x1;
                        Floats4f r13 = Fn_memcpy((loc18 + 0x4), v55, 0x30);
                        At<u64>(loc18, 0x38) = 0x0;
                        At<void*>(loc18, 0x40) = G_7101825338;
                        for (;;) {
                            u32 t28 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t29 = (u32)(t28 + 0x1u);
                            u32 t30 = t28;
                            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t31 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v56 = self->mUnk10;
                        u64 v57 = (u64)(s32)At<u32>((void*)v56, 0x30);
                        if (!((u32)v57 == 0)) {
                            u64 v58 = At<u64>((void*)v56, 0x38);
                            u64 t32 = (u64)(v57 << 6);
                            f32 l14 = r13.f0;
                            f32 l15 = r13.f1;
                            f32 l16 = r13.f2;
                            f32 l17 = r13.f3;
                            u64 l18 = 0x0;
                            u64 l19 = v58;
                            u64 l20 = t32;
                            for (;;) {
                                u32 v59 = At<u32>((void*)l19, 0x0);
                                u64 m70;
                                if (v59 != v53) {
                                    m70 = l18;
                                } else {
                                    Pair2 p14 = Fn_FireConnection(self, a1, l19, (loc18 + 0x38), (loc18 + 0x0));
                                    u64 r14 = p14.x;
                                    u64 y14 = p14.y;
                                    m70 = y14;
                                }
                                u64 t33 = (u64)(l20 - 0x40ull);
                                if (l20 != 0x40ull) {
                                    u64 nl18 = m70;
                                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x40;
                                    u64 nl20 = t33;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v60 = At<u64>(loc18, 0x40);
                        u32 m83;
                        for (;;) {
                            u32 t34 = __atomic_load_n((u32*)((u8*)v60 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t35 = (u32)(t34 - 0x1u);
                            u32 t36 = t34;
                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v60 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t37 != 0) {
                                continue;
                            } else {
                                m83 = t35;
                                break;
                            }
                        }
                        if ((s32)m83 <= (s32)0x0u) {
                            u64 v61 = At<u64>(loc18, 0x40);
                            u64 v62 = At<u64>((void*)v61, 0x0);
                            u64 v63 = At<u64>((void*)v62, 0x8);
                            ((void (*)(u64))v63)(v61);
                        }
                        m97 = 0x1;
                        goto tail3;
                    }
                }
                goto tail9;
            }
            tail3:;
            {
                self->mUnk80 = m97;
                m100 = m97;
                goto tail2;
            }
            tail9:;
            goto tail10;
        }
        tail2:;
        {
            u32 v64 = (u32)self->mUnk86;
            if (!(v64 != 0)) {
                if (!((s32)m100 < (s32)0x1u)) {
                    u64 v65 = At<u64>(loc8, 0x0);
                    u64 v66 = At<u64>(a1, 0x6F0260);
                    u64 v67 = At<u64>((void*)v65, 0x78);
                    u64 m101;
                    if (v67 == 0) {
                        u64 t38 = (u64)(v65 + 0x3CD0ull);
                        m101 = t38;
                    } else {
                        m101 = (u64)(u64)(u8*)v67 + 0xC8;
                    }
                    u64 v68 = At<u64>((void*)v66, 0x30);
                    u64 v69 = At<u64>((void*)v66, 0x38);
                    void* m112;
                    u64 m111;
                    u64 m114;
                    if (v68 == v69) {
                        goto tail11;
                    }
                    {
                        u64 v70 = At<u64>((void*)m101, 0x0);
                        void* m105;
                        u64 m104;
                        u64 m108;
                        u64 l21 = v68;
                        for (;;) {
                            u64 v71 = At<u64>((void*)l21, 0x10);
                            u64 v72 = At<u64>((void*)v71, 0x10);
                            if (v72 == v70) {
                                u64 v73 = At<u64>((void*)v71, 0x18);
                                u64 v74 = At<u64>((void*)m101, 0x8);
                                if (v73 != v74) {
                                    goto tail12;
                                } else {
                                    u64 v75 = At<u64>((void*)l21, 0x18);
                                    m105 = (u8*)v75 + 0x8;
                                    m104 = v75;
                                    m108 = v71;
                                    break;
                                }
                            } else {
                                goto tail12;
                            }
                            tail12:;
                            {
                                u64 v76 = At<u64>((void*)l21, 0x8);
                                if (v76 != v69) {
                                    l21 = v76;
                                    continue;
                                } else {
                                    goto tail11;
                                }
                            }
                        }
                        m112 = m105;
                        m111 = m104;
                        m114 = m108;
                        goto tail14;
                    }
                    tail11:;
                    {
                        m112 = (G_7101825338 + 0x8);
                        m111 = (u64)(u64)G_7101825338;
                        m114 = 0x0;
                    }
                    tail14:;
                    for (;;) {
                        u32 t39 = __atomic_load_n((u32*)((u8*)m112), __ATOMIC_ACQUIRE);
                        u32 t40 = (u32)(t39 + 0x1u);
                        u32 t41 = t39;
                        u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m112), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t42 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m117;
                    for (;;) {
                        u32 t43 = __atomic_load_n((u32*)((u8*)m111 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t44 = (u32)(t43 - 0x1u);
                        u32 t45 = t43;
                        u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m111 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t46 != 0) {
                            continue;
                        } else {
                            m117 = t44;
                            break;
                        }
                    }
                    u64 m194;
                    u64 m195;
                    if ((s32)m117 <= (s32)0x0u) {
                        u64 v77 = At<u64>((void*)m111, 0x0);
                        u64 v78 = At<u64>((void*)v77, 0x8);
                        u64 r16 = ((u64 (*)(u64))v78)(m111);
                        if (m114 != 0) {
                            m194 = r16;
                            m195 = m114;
                            goto tail15;
                        } else {
                            goto tail16;
                        }
                        tail16:;
                        {
                            u64 v79 = self->mUnk20;
                            u32 v80 = G_710195C538;
                            self->mUnk86 = 0x1;
                            u32 v81 = self->mUnk18;
                            At<u8>(loc18, 0x34) = 0x1;
                            At<u32>(loc18, 0x0) = v81;
                            u64 v82 = At<u64>((void*)v79, 0x38);
                            Floats4f r17 = Fn_memcpy((loc18 + 0x4), v82, 0x30);
                            At<u64>(loc18, 0x38) = 0x0;
                            At<void*>(loc18, 0x40) = G_7101825338;
                            for (;;) {
                                u32 t47 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t48 = (u32)(t47 + 0x1u);
                                u32 t49 = t47;
                                u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t50 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v83 = self->mUnk10;
                            u64 v84 = (u64)(s32)At<u32>((void*)v83, 0x30);
                            if (!((u32)v84 == 0)) {
                                u64 v85 = At<u64>((void*)v83, 0x38);
                                u64 t51 = (u64)(v84 << 6);
                                f32 l22 = r17.f0;
                                f32 l23 = r17.f1;
                                f32 l24 = r17.f2;
                                f32 l25 = r17.f3;
                                u64 l26 = 0x0;
                                u64 l27 = v85;
                                u64 l28 = t51;
                                for (;;) {
                                    u32 v86 = At<u32>((void*)l27, 0x0);
                                    u64 m125;
                                    if (v86 != v80) {
                                        m125 = l26;
                                    } else {
                                        Pair2 p18 = Fn_FireConnection(self, a1, l27, (loc18 + 0x38), (loc18 + 0x0));
                                        u64 r18 = p18.x;
                                        u64 y18 = p18.y;
                                        m125 = y18;
                                    }
                                    u64 t52 = (u64)(l28 - 0x40ull);
                                    if (l28 != 0x40ull) {
                                        u64 nl26 = m125;
                                        u64 nl27 = (u64)(u64)(u8*)l27 + 0x40;
                                        u64 nl28 = t52;
                                        l26 = nl26;
                                        l27 = nl27;
                                        l28 = nl28;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v87 = At<u64>(loc18, 0x40);
                            u32 m140;
                            for (;;) {
                                u32 t53 = __atomic_load_n((u32*)((u8*)v87 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t54 = (u32)(t53 - 0x1u);
                                u32 t55 = t53;
                                u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v87 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t56 != 0) {
                                    continue;
                                } else {
                                    m140 = t54;
                                    break;
                                }
                            }
                            if ((s32)m140 <= (s32)0x0u) {
                                u64 v88 = At<u64>(loc18, 0x40);
                                u64 v89 = At<u64>((void*)v88, 0x0);
                                u64 v90 = At<u64>((void*)v89, 0x8);
                                ((void (*)(u64))v90)(v88);
                            }
                        }
                    } else {
                        if (m114 == 0) {
                            goto tail18;
                        } else {
                            m194 = m111;
                            m195 = m114;
                            goto tail15;
                        }
                        tail18:;
                        {
                            u64 v91 = self->mUnk20;
                            u32 v92 = G_710195C538;
                            self->mUnk86 = 0x1;
                            u32 v93 = self->mUnk18;
                            At<u8>(loc18, 0x34) = 0x1;
                            At<u32>(loc18, 0x0) = v93;
                            u64 v94 = At<u64>((void*)v91, 0x38);
                            Floats4f r20 = Fn_memcpy((loc18 + 0x4), v94, 0x30);
                            At<u64>(loc18, 0x38) = 0x0;
                            At<void*>(loc18, 0x40) = G_7101825338;
                            for (;;) {
                                u32 t57 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t58 = (u32)(t57 + 0x1u);
                                u32 t59 = t57;
                                u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t60 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v95 = self->mUnk10;
                            u64 v96 = (u64)(s32)At<u32>((void*)v95, 0x30);
                            if (!((u32)v96 == 0)) {
                                u64 v97 = At<u64>((void*)v95, 0x38);
                                u64 t61 = (u64)(v96 << 6);
                                f32 l29 = r20.f0;
                                f32 l30 = r20.f1;
                                f32 l31 = r20.f2;
                                f32 l32 = r20.f3;
                                u64 l33 = 0x0;
                                u64 l34 = v97;
                                u64 l35 = t61;
                                for (;;) {
                                    u32 v98 = At<u32>((void*)l34, 0x0);
                                    u64 m160;
                                    if (v98 != v92) {
                                        m160 = l33;
                                    } else {
                                        Pair2 p21 = Fn_FireConnection(self, a1, l34, (loc18 + 0x38), (loc18 + 0x0));
                                        u64 r21 = p21.x;
                                        u64 y21 = p21.y;
                                        m160 = y21;
                                    }
                                    u64 t62 = (u64)(l35 - 0x40ull);
                                    if (l35 != 0x40ull) {
                                        u64 nl33 = m160;
                                        u64 nl34 = (u64)(u64)(u8*)l34 + 0x40;
                                        u64 nl35 = t62;
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v99 = At<u64>(loc18, 0x40);
                            u32 m174;
                            for (;;) {
                                u32 t63 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t64 = (u32)(t63 - 0x1u);
                                u32 t65 = t63;
                                u32 t66 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t65, t64, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t66 != 0) {
                                    continue;
                                } else {
                                    m174 = t64;
                                    break;
                                }
                            }
                            if ((s32)m174 <= (s32)0x0u) {
                                u64 v100 = At<u64>(loc18, 0x40);
                                u64 v101 = At<u64>((void*)v100, 0x0);
                                u64 v102 = At<u64>((void*)v101, 0x8);
                                ((void (*)(u64))v102)(v100);
                            }
                        }
                    }
                    goto tail20;
                    tail15:;
                    {
                        u64 l36 = m194;
                        u64 l37 = 0x3CD0;
                        u64 l38 = (u64)(u64)(u8*)a1 + 0x6F0260;
                        u64 l39 = m195;
                        for (;;) {
                            u32 v103 = At<u32>((void*)l39, 0x3DB4);
                            if (v103 != 0x3u) {
                                break;
                            } else {
                                u64 v104 = At<u64>((void*)l39, 0x3EC0);
                                if (v104 == 0) {
                                    goto tail21;
                                } else {
                                    u32 v105 = (u32)At<u8>((void*)v104, 0x28);
                                    if ((u32)(0x5u & (u32)~v105) != 0) {
                                        break;
                                    } else {
                                        goto tail21;
                                    }
                                }
                                tail21:;
                                {
                                    u64 v106 = At<u64>((void*)l39, 0x78);
                                    u64 m197;
                                    if (v106 == 0) {
                                        u64 t67 = (u64)(l39 + l37);
                                        m197 = t67;
                                    } else {
                                        m197 = (u64)(u64)(u8*)v106 + 0xC8;
                                    }
                                    u64 v107 = At<u64>((void*)l38, 0x0);
                                    u64 v108 = At<u64>((void*)v107, 0x30);
                                    u64 v109 = At<u64>((void*)v107, 0x38);
                                    void* m207;
                                    u64 m206;
                                    u64 m209;
                                    if (v108 == v109) {
                                        goto tail23;
                                    }
                                    {
                                        u64 v110 = At<u64>((void*)m197, 0x0);
                                        void* m200;
                                        u64 m199;
                                        u64 m203;
                                        u64 l40 = v108;
                                        for (;;) {
                                            u64 v111 = At<u64>((void*)l40, 0x10);
                                            u64 v112 = At<u64>((void*)v111, 0x10);
                                            if (v112 == v110) {
                                                u64 v113 = At<u64>((void*)v111, 0x18);
                                                u64 v114 = At<u64>((void*)m197, 0x8);
                                                if (v113 != v114) {
                                                    goto tail24;
                                                } else {
                                                    u64 v115 = At<u64>((void*)l40, 0x18);
                                                    m200 = (u8*)v115 + 0x8;
                                                    m199 = v115;
                                                    m203 = v111;
                                                    break;
                                                }
                                            } else {
                                                goto tail24;
                                            }
                                            tail24:;
                                            {
                                                u64 v116 = At<u64>((void*)l40, 0x8);
                                                if (v116 != v109) {
                                                    l40 = v116;
                                                    continue;
                                                } else {
                                                    goto tail23;
                                                }
                                            }
                                        }
                                        m207 = m200;
                                        m206 = m199;
                                        m209 = m203;
                                        goto tail26;
                                    }
                                    tail23:;
                                    {
                                        m207 = (G_7101825338 + 0x8);
                                        m206 = (u64)(u64)G_7101825338;
                                        m209 = 0x0;
                                    }
                                    tail26:;
                                    for (;;) {
                                        u32 t68 = __atomic_load_n((u32*)((u8*)m207), __ATOMIC_ACQUIRE);
                                        u32 t69 = (u32)(t68 + 0x1u);
                                        u32 t70 = t68;
                                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m207), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t71 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 m212;
                                    for (;;) {
                                        u32 t72 = __atomic_load_n((u32*)((u8*)m206 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t73 = (u32)(t72 - 0x1u);
                                        u32 t74 = t72;
                                        u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m206 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t75 != 0) {
                                            continue;
                                        } else {
                                            m212 = t73;
                                            break;
                                        }
                                    }
                                    if ((s32)m212 <= (s32)0x0u) {
                                        u64 v117 = At<u64>((void*)m206, 0x0);
                                        At<u64>(loc18, 0x60) = l38;
                                        u64 v118 = At<u64>((void*)v117, 0x8);
                                        u64 r23 = ((u64 (*)(u64))v118)(m206);
                                        u64 v119 = At<u64>(loc18, 0x60);
                                        if (m209 != 0) {
                                            u64 nl36 = r23;
                                            u64 nl37 = 0x3CD0;
                                            u64 nl38 = v119;
                                            u64 nl39 = m209;
                                            l36 = nl36;
                                            l37 = nl37;
                                            l38 = nl38;
                                            l39 = nl39;
                                            continue;
                                        } else {
                                            u64 v120 = self->mUnk20;
                                            u32 v121 = G_710195C538;
                                            self->mUnk86 = 0x1;
                                            u32 v122 = self->mUnk18;
                                            At<u8>(loc18, 0x34) = 0x1;
                                            At<u32>(loc18, 0x0) = v122;
                                            u64 v123 = At<u64>((void*)v120, 0x38);
                                            Floats4f r24 = Fn_memcpy((loc18 + 0x4), v123, 0x30);
                                            At<u64>(loc18, 0x38) = 0x0;
                                            At<void*>(loc18, 0x40) = G_7101825338;
                                            for (;;) {
                                                u32 t76 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t77 = (u32)(t76 + 0x1u);
                                                u32 t78 = t76;
                                                u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t79 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v124 = self->mUnk10;
                                            u64 v125 = (u64)(s32)At<u32>((void*)v124, 0x30);
                                            if (!((u32)v125 == 0)) {
                                                u64 v126 = At<u64>((void*)v124, 0x38);
                                                u64 t80 = (u64)(v125 << 6);
                                                f32 l41 = r24.f0;
                                                f32 l42 = r24.f1;
                                                f32 l43 = r24.f2;
                                                f32 l44 = r24.f3;
                                                u64 l45 = 0x0;
                                                u64 l46 = v126;
                                                u64 l47 = t80;
                                                for (;;) {
                                                    u32 v127 = At<u32>((void*)l46, 0x0);
                                                    u64 m220;
                                                    if (v127 != v121) {
                                                        m220 = l45;
                                                    } else {
                                                        Pair2 p25 = Fn_FireConnection(self, a1, l46, (loc18 + 0x38), (loc18 + 0x0));
                                                        u64 r25 = p25.x;
                                                        u64 y25 = p25.y;
                                                        m220 = y25;
                                                    }
                                                    u64 t81 = (u64)(l47 - 0x40ull);
                                                    if (l47 != 0x40ull) {
                                                        u64 nl45 = m220;
                                                        u64 nl46 = (u64)(u64)(u8*)l46 + 0x40;
                                                        u64 nl47 = t81;
                                                        l45 = nl45;
                                                        l46 = nl46;
                                                        l47 = nl47;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v128 = At<u64>(loc18, 0x40);
                                            u32 m235;
                                            for (;;) {
                                                u32 t82 = __atomic_load_n((u32*)((u8*)v128 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t83 = (u32)(t82 - 0x1u);
                                                u32 t84 = t82;
                                                u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v128 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t85 != 0) {
                                                    continue;
                                                } else {
                                                    m235 = t83;
                                                    break;
                                                }
                                            }
                                            if ((s32)m235 <= (s32)0x0u) {
                                                u64 v129 = At<u64>(loc18, 0x40);
                                                u64 v130 = At<u64>((void*)v129, 0x0);
                                                u64 v131 = At<u64>((void*)v130, 0x8);
                                                ((void (*)(u64))v131)(v129);
                                                break;
                                            } else {
                                                break;
                                            }
                                        }
                                    } else {
                                        if (m209 != 0) {
                                            u64 nl36 = m206;
                                            u64 nl39 = m209;
                                            l36 = nl36;
                                            l39 = nl39;
                                            continue;
                                        } else {
                                            u64 v132 = self->mUnk20;
                                            u32 v133 = G_710195C538;
                                            self->mUnk86 = 0x1;
                                            u32 v134 = self->mUnk18;
                                            At<u8>(loc18, 0x34) = 0x1;
                                            At<u32>(loc18, 0x0) = v134;
                                            u64 v135 = At<u64>((void*)v132, 0x38);
                                            Floats4f r27 = Fn_memcpy((loc18 + 0x4), v135, 0x30);
                                            At<u64>(loc18, 0x38) = 0x0;
                                            At<void*>(loc18, 0x40) = G_7101825338;
                                            for (;;) {
                                                u32 t86 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t87 = (u32)(t86 + 0x1u);
                                                u32 t88 = t86;
                                                u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t89 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v136 = self->mUnk10;
                                            u64 v137 = (u64)(s32)At<u32>((void*)v136, 0x30);
                                            if (!((u32)v137 == 0)) {
                                                u64 v138 = At<u64>((void*)v136, 0x38);
                                                u64 t90 = (u64)(v137 << 6);
                                                f32 l48 = r27.f0;
                                                f32 l49 = r27.f1;
                                                f32 l50 = r27.f2;
                                                f32 l51 = r27.f3;
                                                u64 l52 = 0x0;
                                                u64 l53 = v138;
                                                u64 l54 = t90;
                                                for (;;) {
                                                    u32 v139 = At<u32>((void*)l53, 0x0);
                                                    u64 m242;
                                                    if (v139 != v133) {
                                                        m242 = l52;
                                                    } else {
                                                        Pair2 p28 = Fn_FireConnection(self, a1, l53, (loc18 + 0x38), (loc18 + 0x0));
                                                        u64 r28 = p28.x;
                                                        u64 y28 = p28.y;
                                                        m242 = y28;
                                                    }
                                                    u64 t91 = (u64)(l54 - 0x40ull);
                                                    if (l54 != 0x40ull) {
                                                        u64 nl52 = m242;
                                                        u64 nl53 = (u64)(u64)(u8*)l53 + 0x40;
                                                        u64 nl54 = t91;
                                                        l52 = nl52;
                                                        l53 = nl53;
                                                        l54 = nl54;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v140 = At<u64>(loc18, 0x40);
                                            u32 m257;
                                            for (;;) {
                                                u32 t92 = __atomic_load_n((u32*)((u8*)v140 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t93 = (u32)(t92 - 0x1u);
                                                u32 t94 = t92;
                                                u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v140 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t95 != 0) {
                                                    continue;
                                                } else {
                                                    m257 = t93;
                                                    break;
                                                }
                                            }
                                            if ((s32)m257 <= (s32)0x0u) {
                                                u64 v141 = At<u64>(loc18, 0x40);
                                                u64 v142 = At<u64>((void*)v141, 0x0);
                                                u64 v143 = At<u64>((void*)v142, 0x8);
                                                ((void (*)(u64))v143)(v141);
                                                break;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail20:;
                }
            }
        }
        tail10:;
    }
    u64 v144 = At<u64>(loc8, 0x8);
    u32 m266;
    for (;;) {
        u32 t96 = __atomic_load_n((u32*)((u8*)v144 + 0x8), __ATOMIC_ACQUIRE);
        u32 t97 = (u32)(t96 - 0x1u);
        u32 t98 = t96;
        u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v144 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t99 != 0) {
            continue;
        } else {
            m266 = t97;
            break;
        }
    }
    if ((s32)m266 <= (s32)0x0u) {
        u64 v145 = At<u64>(loc8, 0x8);
        u64 v146 = At<u64>((void*)v145, 0x0);
        u64 v147 = At<u64>((void*)v146, 0x8);
        ((void (*)(u64))v147)(v145);
    }
}
