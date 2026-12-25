// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B75B8[] __asm__("g_71017B75B8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338") __attribute__((aligned(8)));
void Fn_7100781F78(u64, u64) __asm__("Fn_7100781F78");
void Fn_7100781F94(u64, u64) __asm__("Fn_7100781F94");
void Fn_71007E8E40(u64, u64) __asm__("Fn_71007E8E40");
void Fn_71007E9680(u64, u64, u64) __asm__("Fn_71007E9680");
u64 Fn_71007E96D8(void*, void*, void*, u32) __asm__("Fn_71007E96D8");
Result Fn_Init2AD060(void*, void*) __asm__("_Z10Init2AD060P9Obj2AD060Ph");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7E9150 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x520];
    u64 mUnk560;  // 0x560
    u8 mPad568[0x8];
    u64 mUnk570;  // 0x570
    u8 mPad578[0x10];
    u32 mUnk588;  // 0x588
    u8 mPad58C[0x514];
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
    u8 mPadAB0[0x598];
    u16 mUnk1048;  // 0x1048
    u16 mUnk104A;  // 0x104A
    u8 mPad104C[0x14];
    u32 mUnk1060;  // 0x1060
    u8 mPad1064[0x34];
    u64 mUnk1098;  // 0x1098
};

u32 Fn_71007E9150(Obj7E9150* self, u64 a1, u8* a2, u32 a3) __asm__("Fn_71007E9150");

// 0x71007E9150
u32 Fn_71007E9150(Obj7E9150* self, u64 a1, u8* a2, u32 a3) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    void* m94;
    u64 m317;
    if ((u8*)v0 == (u8*)v1) {
        m94 = a2;
        goto tail0;
    }
    {
        u64 v2 = At<u64>(a2, 0x0);
        u64 m81;
        u64 l0 = v0;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x10);
            u64 v4 = At<u64>((void*)v3, 0x10);
            if ((u8*)v4 == (u8*)v2) {
                u64 v5 = At<u64>((void*)v3, 0x18);
                u64 v6 = At<u64>(a2, 0x8);
                if ((u8*)v5 != (u8*)v6) {
                    goto tail1;
                } else {
                    u64 v7 = At<u64>((void*)l0, 0x18);
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 + 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t4 = (u64)(v3 + 0x3EC8ull);
                    u32 v8 = (u32)At<u8>((void*)t4, 0x0);
                    if (v8 != 0) {
                        At<u8>((void*)t4, 0x0) = 0x0;
                        u64 v9 = At<u64>((void*)v3, 0x78);
                        if (!(v9 == 0)) {
                            u32 v10 = At<u32>((void*)v9, 0x4);
                            if (!((s32)v10 < (s32)0x8u)) {
                                Fn_71007E8E40(v3, a1);
                            }
                        }
                    }
                    u32 v11 = At<u32>((void*)v3, 0xC);
                    At<u32>(loc2C, 0x0) = v11;
                    m81 = v7;
                    break;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v12 = At<u64>((void*)l0, 0x8);
                if ((u8*)v12 != (u8*)v1) {
                    l0 = v12;
                    continue;
                } else {
                    m94 = a2;
                    goto tail0;
                }
            }
        }
        m317 = m81;
        goto tail3;
    }
    tail0:;
    {
        for (;;) {
            u32 t5 = __atomic_load_n((u32*)((G_7101825338 + 0x8)), __ATOMIC_ACQUIRE);
            u32 t6 = (u32)(t5 + 0x1u);
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((G_7101825338 + 0x8)), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            } else {
                break;
            }
        }
        new ((loc0 + 0x0)) Result(Fn_Init2AD060(self, m94));
        u64 v13 = At<u64>(loc0, 0x0);
        u64 v14 = G_7101822E08;
        u64 m120;
        u64 m119;
        if (v13 != 0) {
            u32 m100;
            for (;;) {
                u32 t9 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = (u32)(t9 - 0x1u);
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 != 0) {
                    continue;
                } else {
                    m100 = t10;
                    break;
                }
            }
            if ((s32)m100 <= (s32)0x0u) {
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((void (*)(u64))v16)(v14);
            }
            u64 v17 = At<u64>(loc0, 0x0);
            u64 v18 = At<u64>(loc0, 0x8);
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 + 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m120 = v17;
            m119 = v18;
        } else {
            m120 = 0x0;
            m119 = v14;
        }
        u64 v19 = At<u64>(loc0, 0x8);
        u32 m124;
        for (;;) {
            u32 t17 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
            u32 t18 = (u32)(t17 - 0x1u);
            u32 t19 = t17;
            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t20 != 0) {
                continue;
            } else {
                m124 = t18;
                break;
            }
        }
        if ((s32)m124 <= (s32)0x0u) {
            u64 v20 = At<u64>(loc0, 0x8);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            ((void (*)(u64))v22)(v20);
        }
        u32 m279;
        u64 m275;
        u64 m292;
        if (m120 != 0) {
            if (!((u32)a3 != 0x1u)) {
                At<u32>((void*)m120, 0x3EE0) = 0x1;
            }
            Fn_71007E9680(m120, a1, 0x0);
            u32 v23 = At<u32>((void*)m120, 0xC);
            m279 = v23;
            m275 = m119;
            goto tail4;
        }
        {
            u64 v24 = self->mUnkAA8;
            u64 v25 = self->mUnkAA0;
            void* m184;
            u64 m183;
            u64 m182;
            u64 m181;
            if ((u8*)v25 == (u8*)v24) {
                goto tail5;
            }
            {
                u64 v26 = At<u64>((void*)m94, 0x0);
                void* m164;
                u64 m163;
                u64 m162;
                u64 m161;
                u64 l1 = v25;
                for (;;) {
                    u64 v27 = At<u64>((void*)l1, 0x10);
                    u64 v28 = At<u64>((void*)v27, 0x10);
                    if ((u8*)v28 == (u8*)v26) {
                        u64 v29 = At<u64>((void*)v27, 0x18);
                        u64 v30 = At<u64>((void*)m94, 0x8);
                        if ((u8*)v29 != (u8*)v30) {
                            goto tail6;
                        } else {
                            u64 v31 = At<u64>((void*)l1, 0x18);
                            for (;;) {
                                u32 t21 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t22 = (u32)(t21 + 0x1u);
                                u32 t23 = t21;
                                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t24 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m138;
                            for (;;) {
                                u32 t25 = __atomic_load_n((u32*)((u8*)m119 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t26 = (u32)(t25 - 0x1u);
                                u32 t27 = t25;
                                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m119 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t28 != 0) {
                                    continue;
                                } else {
                                    m138 = t26;
                                    break;
                                }
                            }
                            if ((s32)m138 <= (s32)0x0u) {
                                u64 v32 = At<u64>((void*)m119, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x8);
                                ((void (*)(u64))v33)(m119);
                            }
                            m164 = (u8*)v31 + 0x8;
                            m163 = v31;
                            m162 = v27;
                            m161 = v31;
                            break;
                        }
                    } else {
                        goto tail6;
                    }
                    tail6:;
                    {
                        u64 v34 = At<u64>((void*)l1, 0x8);
                        if ((u8*)v34 != (u8*)v24) {
                            l1 = v34;
                            continue;
                        } else {
                            goto tail5;
                        }
                    }
                }
                m184 = m164;
                m183 = m163;
                m182 = m162;
                m181 = m161;
                goto tail8;
            }
            tail5:;
            {
                m184 = (u8*)v14 + 0x8;
                m183 = v14;
                m182 = 0x0;
                m181 = m119;
            }
            tail8:;
            for (;;) {
                u32 t29 = __atomic_load_n((u32*)((u8*)m184), __ATOMIC_ACQUIRE);
                u32 t30 = (u32)(t29 + 0x1u);
                u32 t31 = t29;
                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m184), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t32 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m190;
            for (;;) {
                u32 t33 = __atomic_load_n((u32*)((u8*)m183 + 0x8), __ATOMIC_ACQUIRE);
                u32 t34 = (u32)(t33 - 0x1u);
                u32 t35 = t33;
                u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m183 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t36 != 0) {
                    continue;
                } else {
                    m190 = t34;
                    break;
                }
            }
            if ((s32)m190 <= (s32)0x0u) {
                u64 v35 = At<u64>((void*)m183, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x8);
                ((void (*)(u64))v36)(m183);
            }
            if (m182 != 0) {
                if ((u32)a3 != 0x1u) {
                    Fn_7100781F94(m182, 0x1);
                } else {
                    Fn_7100781F78(m182, 0x1);
                }
                u32 v37 = At<u32>((void*)m182, 0xC);
                m279 = v37;
                m275 = m181;
                goto tail4;
            }
            u32 v38 = (u32)self->mUnk1048;
            u64 t37 = (u64)((u64)(u64)self + ((u64)(u32)v38 << 1));
            u32 v39 = (u32)At<u16>((void*)t37, 0x1008);
            self->mUnk1048 = (u16)v39;
            At<u16>((void*)t37, 0x1008) = 0x20;
            u32 v40 = (u32)self->mUnk104A;
            if (v38 == v40) {
                self->mUnk104A = 0x20;
            }
            u64 t38 = (u64)((u64)(u64)self + ((u64)v38 << 1));
            u32 v41 = (u32)At<u16>((void*)t38, 0xFC8);
            u32 t39 = (u32)(v41 + 0x1u);
            u32 t40 = (u32)(v38 | (t39 << 16));
            At<u16>((void*)t38, 0xFC8) = (u16)t39;
            At<u32>(loc2C, 0x0) = t40;
            u32 v42 = self->mUnk1060;
            u32 t41 = (u32)(0x3039u + v42 * 0x41C64E6Du);
            self->mUnk1060 = t41;
            u32 t42 = (u32)(t41 >> 16);
            u64 r9 = Fn__ZnwmPKcPv(0x40C0, G_71013B3A56, 0x0);
            At<u32>((void*)r9, 0x8) = 0x1;
            At<void*>((void*)r9, 0x0) = G_71017B75B8;
            u64 r10 = Fn_71007E96D8((u8*)r9 + 0x40, (loc2C + 0x0), m94, (u64)t42);
            u32 m209;
            for (;;) {
                u32 t43 = __atomic_load_n((u32*)((u8*)m181 + 0x8), __ATOMIC_ACQUIRE);
                u32 t44 = (u32)(t43 - 0x1u);
                u32 t45 = t43;
                u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m181 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t46 != 0) {
                    continue;
                } else {
                    m209 = t44;
                    break;
                }
            }
            u64 m214;
            if ((s32)m209 <= (s32)0x0u) {
                u64 v43 = At<u64>((void*)m181, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x8);
                u64 r11 = ((u64 (*)(u64))v44)(m181);
                m214 = r11;
            } else {
                m214 = r10;
            }
            for (;;) {
                u32 t47 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                u32 t48 = (u32)(t47 + 0x1u);
                u32 t49 = t47;
                u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t50 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m222;
            for (;;) {
                u32 t51 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                u32 t52 = (u32)(t51 - 0x1u);
                u32 t53 = t51;
                u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t54 != 0) {
                    continue;
                } else {
                    m222 = t52;
                    break;
                }
            }
            u64 m227;
            if ((s32)m222 <= (s32)0x0u) {
                u64 v45 = At<u64>((void*)v14, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x8);
                u64 r12 = ((u64 (*)(u64))v46)(v14);
                m227 = r12;
            } else {
                m227 = m214;
            }
            At<u32>((void*)r9, 0x3F20) = (u32)a3;
            u64 v47 = At<u64>(self, 0x568);
            u64 v48 = self->mUnk570;
            u64 m243;
            if ((u8*)v47 == (u8*)v48) {
                m243 = v47;
            } else {
                u64 v49 = At<u64>((void*)m94, 0x0);
                u64 m237;
                u64 l2 = v47;
                for (;;) {
                    u64 v50 = At<u64>((void*)l2, 0x10);
                    u64 v51 = At<u64>((void*)v50, 0x78);
                    u64 t55 = (u64)(v50 + 0x3CD0ull);
                    u64 t56 = (u64)((v51 != 0x0ull) ? (u64)(u64)((u8*)v51 + 0xC8) : t55);
                    u64 v52 = At<u64>((void*)t56, 0x0);
                    if ((u8*)v52 == (u8*)v49) {
                        u64 v53 = At<u64>((void*)t56, 0x8);
                        u64 v54 = At<u64>((void*)m94, 0x8);
                        if ((u8*)v53 != (u8*)v54) {
                            goto tail9;
                        } else {
                            m237 = l2;
                            break;
                        }
                    } else {
                        goto tail9;
                    }
                    tail9:;
                    {
                        u64 v55 = At<u64>((void*)l2, 0x8);
                        if ((u8*)v55 != (u8*)v48) {
                            l2 = v55;
                            continue;
                        } else {
                            m237 = v48;
                            break;
                        }
                    }
                }
                m243 = m237;
            }
            u64 v56 = self->mUnk560;
            u64 v57 = At<u64>((void*)m243, 0x0);
            u64 v58 = At<u64>((void*)v56, 0x0);
            self->mUnk560 = v58;
            At<u64>((void*)v56, 0x0) = 0x0;
            At<u64>((void*)v56, 0x10) = m243;
            At<void*>((void*)v56, 0x18) = (u8*)r9 + 0x40;
            At<u64>((void*)v56, 0x20) = r9;
            At<u64>((void*)v56, 0x8) = v57;
            for (;;) {
                u32 t57 = __atomic_load_n((u32*)((u8*)r9 + 0x8), __ATOMIC_ACQUIRE);
                u32 t58 = (u32)(t57 + 0x1u);
                u32 t59 = t57;
                u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r9 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t60 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v59 = At<u64>(self, 0x568);
            if (!((u8*)v59 != (u8*)m243)) {
                At<void*>(self, 0x568) = (u8*)v56 + 0x8;
            }
            u64 v60 = At<u64>((void*)v56, 0x8);
            At<void*>((void*)v60, 0x8) = (u8*)v56 + 0x8;
            u64 v61 = At<u64>((void*)v56, 0x10);
            At<void*>((void*)v61, 0x0) = (u8*)v56 + 0x8;
            u32 v62 = self->mUnk588;
            u32 t61 = (u32)(v62 + 0x1u);
            self->mUnk588 = t61;
            u64 v63 = self->mUnk1098;
            if (!(v63 == 0)) {
                u64 l3 = m227;
                u64 l4 = v63;
                for (;;) {
                    u64 v64 = At<u64>((void*)l4, 0x18);
                    u64 v65 = At<u64>((void*)l4, 0x20);
                    u64 v66 = At<u64>((void*)l4, 0x28);
                    u64 t62 = (u64)(v64 + (u64)((s64)v66 >> 1));
                    u64 m246;
                    if ((((u32)v66 >> 0) & 1) == 0) {
                        m246 = v65;
                    } else {
                        u64 v67 = At<u64>((void*)t62, 0x0);
                        u64 t63 = (u64)((u8*)v67) + v65;
                        u64 v68 = At<u64>((void*)t63, 0x0);
                        m246 = v68;
                    }
                    u64 v69 = At<u64>((void*)l4, 0x10);
                    u64 r13 = ((u64 (*)(u64, void*))m246)(t62, (u8*)r9 + 0x40);
                    if (v69 != 0) {
                        u64 nl3 = r13;
                        u64 nl4 = v69;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m292 = r9;
            goto tail11;
        }
        tail4:;
        {
            At<u32>(loc2C, 0x0) = m279;
            m292 = m275;
        }
        tail11:;
        m317 = m292;
    }
    tail3:;
    u32 m331;
    for (;;) {
        u32 t64 = __atomic_load_n((u32*)((u8*)m317 + 0x8), __ATOMIC_ACQUIRE);
        u32 t65 = (u32)(t64 - 0x1u);
        u32 t66 = t64;
        u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m317 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t67 != 0) {
            continue;
        } else {
            m331 = t65;
            break;
        }
    }
    if ((s32)m331 <= (s32)0x0u) {
        u64 v70 = At<u64>((void*)m317, 0x0);
        u64 v71 = At<u64>((void*)v70, 0x8);
        ((void (*)(u64))v71)(m317);
    }
    u32 v72 = At<u32>(loc2C, 0x0);
    return v72;
}
