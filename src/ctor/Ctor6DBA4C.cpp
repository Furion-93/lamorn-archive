// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u64 G_710182C348 __asm__("g_710182C348");
extern ENGINE_API u64 G_710182C358 __asm__("g_710182C358");
extern ENGINE_API u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_FlaggedU32Table_IsFlagged(void*, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
u64 Fn_Init6DBF38(void*, u64, void*, u64, f32) __asm__("_Z10Init6DBF38P9Obj6DBF38mPhS1_f");
u64 Fn_Init6DC1C0(void*, u64, u64, void*) __asm__("_Z10Init6DC1C0P9Obj6DC1C0PhS1_m");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 Fn_Obj6DBEB8_FindKey(u64, u64) __asm__("_ZNK9Obj6DBEB87FindKeyEPK11Query6DBEB8");
u64 Fn_SendFixedMsg40B9A0(u64, u64, u64, u64, u64) __asm__("_Z18SendFixedMsg40B9A0P12Sender6DB15Cj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6DBA4C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x258];
    u64 mUnk280;  // 0x280
    u8 mPad288[0x28];
    u8 mUnk2B0;  // 0x2B0
};

void Fn_71006DBA4C(Obj6DBA4C* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u64 a6) __asm__("Fn_71006DBA4C");

// 0x71006DBA4C
void Fn_71006DBA4C(Obj6DBA4C* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u64 a6) {
    alignas(16) u8 frame[0x100];
    u64 v0 = self->mUnk20;
    f32 v1 = At<f32>(a5, 0x0);
    f32 v2 = At<f32>(a5, 0x4);
    f32 v3 = At<f32>(G_71013BEE0C, 0);
    u64 v4 = At<u64>((void*)v0, 0x38);
    f32 v5 = At<f32>((void*)v4, 0x0);
    f32 v6 = At<f32>((void*)v4, 0x10);
    f32 v7 = At<f32>((void*)v4, 0x20);
    f32 t0 = __builtin_fabsf(v5 - v1);
    f32 m2;
    f32 m3;
    f32 m1;
    if (!(t0 < v3)) {
        goto tail0;
    }
    {
        f32 t1 = __builtin_fabsf(v6 - v2);
        if (!(t1 < v3)) {
            goto tail0;
        }
        f32 v8 = At<f32>(a5, 0x8);
        f32 t2 = __builtin_fabsf(v7 - v8);
        if (!(t2 < v3)) {
            goto tail0;
        }
        f32 v9 = At<f32>((void*)v4, 0x8);
        f32 v10 = At<f32>((void*)v4, 0x18);
        f32 v11 = At<f32>((void*)v4, 0x28);
        m2 = v10;
        m3 = v9;
        m1 = v11;
        goto tail2;
    }
    tail0:;
    {
        f32 v12 = At<f32>(a5, 0x8);
        f32 t3 = -(v2 * v7);
        f32 t4 = __builtin_elementwise_fma(v6, v12, t3);
        f32 t5 = -(v12 * v5);
        f32 t6 = __builtin_elementwise_fma(v7, v1, t5);
        f32 t7 = -(v1 * v6);
        f32 t8 = __builtin_elementwise_fma(v5, v2, t7);
        m2 = t6;
        m3 = t4;
        m1 = t8;
    }
    tail2:;
    f32 v13 = At<f32>(a4, 0x0);
    f32 v14 = At<f32>(a4, 0x4);
    f32 v15 = At<f32>(a4, 0x8);
    f32 t9 = m2 + v14;
    f32 t10 = m3 + v13;
    f32 t11 = m1 + v15;
    At<f32>(frame, 0x8) = t10;
    At<f32>(frame, 0xC) = t9;
    At<f32>(frame, 0x10) = t11;
    new ((frame + 0x70)) Result(Fn_LookAt12CDEC(a4, (frame + 0x8), a5, 1.9073486328125e-06f));
    u64 v16 = self->mUnk10;
    u64 t12 = (u64)((0x19BD33BA00000000ull & ~(u64)0xFFFFFFFF) | (((u64)a2 >> 0) & 0xFFFFFFFF));
    u64 v17 = At<u64>((void*)v16, 0x38);
    u64 v18 = (u64)(s32)At<u32>((void*)v16, 0x30);
    At<void*>(frame, 0x60) = (u8*)v16 + 0x20;
    At<u64>(frame, 0x68) = t12;
    u64 t13 = (u64)(v17 + (v18 << 6));
    u64 m46;
    u64 m49;
    u64 m42;
    u64 m45;
    if ((u32)a2 == 0) {
        u64 m28;
        u64 m31;
        u64 m24;
        u64 m27;
        u64 t14 = (u64)(v18 << 6);
        u8* e3 = (u8*)((u64)((u8*)v17 + (t14)));
        if ((u8*)v17 == e3) {
            m28 = v17;
            m31 = (u64)((u64)v16 + 0x20);
            m24 = 0x0;
            m27 = 0x0;
        } else {
            u64 m19;
            u64 m16;
            u64 m18;
            v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            u64 l1 = 0x0;
            u8* l2 = (u8*)(v17);
            for (;;) {
                u64 v19 = At<u64>(l2, 0x20);
                u64 m11;
                u64 m9;
                if (v19 == 0) {
                    m11 = l1;
                    m9 = v19;
                    goto tail3;
                } else {
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    u64 r1 = ((u64 (*)(u64))v21)(v19);
                    if ((u32)r1 != 0x19BD33BAu) {
                        m11 = 0x0;
                        m9 = r1;
                        goto tail3;
                    } else {
                        m19 = (u64)l2;
                        m16 = r1;
                        m18 = 0x0;
                        break;
                    }
                }
                tail3:;
                {
                    u8* nl2 = l2 + 0x40;
                    if (nl2 != e3) {
                        u64 nl1 = m11;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m19 = t13;
                        m16 = m9;
                        m18 = m11;
                        break;
                    }
                }
            }
            u64 v22 = At<u64>(frame, 0x60);
            m28 = m19;
            m31 = v22;
            m24 = m16;
            m27 = m18;
        }
        m46 = m28;
        m49 = m31;
        m42 = m24;
        m45 = m27;
    } else {
        u64 m37;
        if ((u32)v18 == 0) {
            m37 = v17;
        } else {
            u64 t16 = (u64)(v18 << 6);
            u64 m34;
            u64 l4 = v17;
            u64 l5 = t16;
            for (;;) {
                u32 v23 = At<u32>((void*)l4, 0x0);
                if (v23 == (u32)a2) {
                    m34 = l4;
                    break;
                } else {
                    u64 t17 = (u64)(l5 - 0x40ull);
                    if (l5 != 0x40ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x40);
                        u64 nl5 = t17;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m34 = t13;
                        break;
                    }
                }
            }
            m37 = m34;
        }
        m46 = m37;
        m49 = (u64)((u64)v16 + 0x20);
        m42 = 0x0;
        m45 = 0x0;
    }
    At<void*>(frame, 0x50) = (frame + 0x60);
    At<u64>(frame, 0x58) = m46;
    u64 v24 = At<u64>((void*)m49, 0x18);
    u64 v25 = (u64)(s32)At<u32>((void*)m49, 0x10);
    u64 t18 = (u64)(v24 + (v25 << 6));
    u64 m88;
    u64 m91;
    if (m46 != t18) {
        u64 v26 = (u64)Got_7101822E08;
        u64 m81;
        u64 l6 = m42;
        u64 l7 = m46;
        for (;;) {
            u64 v27 = At<u64>((void*)l7, 0x20);
            u32 v28 = (u32)At<u8>((void*)v27, 0x110);
            if (v28 != 0) {
                goto tail5;
            }
            {
                u64 r2 = Fn_FlaggedU32Table_IsFlagged((u8*)v27 + 0x8, a6);
                if (!((((u32)r2 >> 0) & 1) == 0)) {
                    goto tail5;
                }
                goto tail6;
            }
            tail5:;
            {
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = v26;
                for (;;) {
                    u32 t19 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t20 = (u32)(t19 + 0x1u);
                    u32 t21 = t19;
                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t22 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v29 = self->mUnk18;
                At<u8>(frame, 0x3C) = 0x1;
                At<u32>(frame, 0x8) = v29;
                Fn_memcpy((frame + 0xC), (frame + 0x70), 0x30);
                Fn_FireConnection(self, a1, l7, (frame + 0x40), (frame + 0x8));
                u64 v30 = At<u64>(frame, 0x48);
                u32 m58;
                for (;;) {
                    u32 t23 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t24 = (u32)(t23 - 0x1u);
                    u32 t25 = t23;
                    u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t26 != 0) {
                        continue;
                    } else {
                        m58 = t24;
                        break;
                    }
                }
                if ((s32)m58 <= (s32)0x0u) {
                    u64 v31 = At<u64>(frame, 0x48);
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    ((void (*)(u64))v33)(v31);
                }
            }
            tail6:;
            u64 r6 = Fn_FilteredIterator_Next((frame + 0x50));
            u64 v34 = At<u64>(frame, 0x58);
            if (v34 == t18) {
                m81 = r6;
                break;
            } else {
                u64 nl6 = r6;
                u64 nl7 = v34;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m88 = m81;
        m91 = 0x0;
    } else {
        m88 = m42;
        m91 = m45;
    }
    u64 v35 = self->mUnk280;
    u64 m122;
    u64 l8 = m88;
    u64 l9 = m91;
    u64 l10 = v35;
    for (;;) {
        if (l10 != 0) {
            u64 v36 = At<u64>((void*)l10, 0x18);
            u64 v37 = At<u64>((void*)l10, 0x20);
            u64 v38 = At<u64>((void*)l10, 0x28);
            u64 t27 = (u64)(v36 + (u64)((s64)v38 >> 1));
            u64 m98;
            if ((((u32)v38 >> 0) & 1) == 0) {
                m98 = v37;
            } else {
                u64 v39 = At<u64>((void*)t27, 0x0);
                u64 t28 = (u64)((u8*)v39) + v37;
                u64 v40 = At<u64>((void*)t28, 0x0);
                m98 = v40;
            }
            u64 v41 = At<u64>((void*)l10, 0x10);
            u64 r7 = ((u64 (*)(u64, u64))m98)(t27, a1);
            if ((((u32)r7 >> 0) & 1) != 0) {
                u64 nl8 = r7;
                u64 nl10 = v41;
                l8 = nl8;
                l10 = nl10;
                continue;
            } else {
                m122 = r7;
                break;
            }
        } else {
            u64 v42 = self->mUnk20;
            u32 v43 = At<u32>((void*)v42, 0xF8);
            u64 m100;
            if (v43 == 0) {
                m100 = l8;
                goto tail7;
            } else {
                u64 v44 = At<u64>((void*)v42, 0x120);
                u64 v45 = At<u64>((void*)v44, 0x0);
                if (v45 == 0) {
                    m100 = v45;
                    goto tail7;
                } else {
                    goto tail8;
                }
                tail8:;
                {
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x90);
                    u64 r8 = ((u64 (*)(u64))v47)(v45);
                    if (r8 == 0) {
                        m122 = r8;
                        break;
                    } else {
                        u64 r9 = Fn_Obj6DBEB8_FindKey(r8, a3);
                        if ((u64)(r9 & 0xFF00000000ull) != 0) {
                            u64 r10 = Fn_SendFixedMsg40B9A0(r8, r9, 0x0, 0x0, 0x0);
                            m122 = r10;
                            break;
                        } else {
                            m122 = r9;
                            break;
                        }
                    }
                }
            }
            tail7:;
            {
                u64 v48 = At<u64>((void*)v42, 0xD0);
                u64 v49 = (u64)(s32)At<u32>((void*)v42, 0xC8);
                u64 m105;
                u64 m112;
                if ((u32)v49 == 0) {
                    m105 = v48;
                    goto tail11;
                }
                {
                    u64 t29 = (u64)(v49 << 2);
                    u64 l11 = v48;
                    u64 l12 = t29;
                    for (;;) {
                        u32 v50 = At<u32>((void*)l11, 0x0);
                        if (v50 == 0xDF31EC16u) {
                            m105 = l11;
                            goto tail11;
                        } else {
                            u64 t30 = (u64)(l12 - 0x4ull);
                            if (l12 != 0x4ull) {
                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                u64 nl12 = t30;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m112 = (u64)(u64)G_71013CE3C0;
                    goto tail12;
                }
                tail11:;
                {
                    u64 t31 = (u64)&((f32*)(v48))[v49];
                    u64 m108;
                    if (m105 != t31) {
                        u64 v51 = At<u64>((void*)v42, 0xB0);
                        u64 t32 = (u64)(m105 - v48);
                        u64 t33 = (u64)(v51 + t32);
                        m108 = t33;
                    } else {
                        m108 = (u64)(u64)G_71013CE3C0;
                    }
                    m112 = m108;
                }
                tail12:;
                u32 v52 = At<u32>((void*)m112, 0x0);
                if ((u32)(v52 + 0x1u) == 0) {
                    m122 = m100;
                    break;
                } else {
                    u64 t34 = (u64)((u64)v52 & 0x1FFFFull);
                    u64 t35 = (u64)((Stride<16>*)(u64)a1 + t34);
                    u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                    u64 v53 = At<u64>((void*)t36, 0x0);
                    if (v53 == 0) {
                        m122 = m100;
                        break;
                    } else {
                        u32 v54 = At<u32>((void*)v53, 0x18);
                        if (v54 != v52) {
                            m122 = m100;
                            break;
                        } else {
                            u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                            u32 t37 = (u32)(v55 & 0x6u);
                            if (t37 != 0x2u) {
                                m122 = m100;
                                break;
                            } else {
                                u64 v56 = At<u64>((void*)v53, 0x0);
                                u64 v57 = At<u64>((void*)v56, 0x10);
                                u64 r11 = ((u64 (*)(u64))v57)(v53);
                                if ((u32)r11 != 0xDF31EC16u) {
                                    m122 = r11;
                                    break;
                                } else {
                                    u64 v58 = At<u64>((void*)v53, 0x148);
                                    if (v58 != 0) {
                                        u64 v59 = At<u64>((void*)v58, 0x0);
                                        u64 v60 = At<u64>((void*)v59, 0x90);
                                        u64 r12 = ((u64 (*)(u64))v60)(v58);
                                        if (r12 == 0) {
                                            m122 = r12;
                                            break;
                                        } else {
                                            u64 r13 = Fn_Obj6DBEB8_FindKey(r12, a3);
                                            if ((u64)(r13 & 0xFF00000000ull) != 0) {
                                                u64 r14 = Fn_SendFixedMsg40B9A0(r12, r13, 0x0, 0x0, 0x0);
                                                m122 = r14;
                                                break;
                                            } else {
                                                m122 = r13;
                                                break;
                                            }
                                        }
                                    } else {
                                        m122 = v58;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u32 v61 = (u32)self->mUnk2B0;
    u64 m169;
    if (v61 == 0) {
        m169 = m122;
    } else {
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x0;
        u64 r15 = Fn_Init6DBF38(self, a1, (frame + 0x8), a6, JUNK_S(0));
        u64 v62 = At<u64>(frame, 0x10);
        u64 v63 = (u64)(s32)At<u32>(frame, 0x8);
        u64 m144;
        if ((u32)v63 != 0) {
            u64 t38 = (u64)(v63 << 3);
            u64 m137;
            u64 l13 = t38;
            u64 l14 = v62;
            for (;;) {
                u64 v64 = At<u64>((void*)l14, 0x0);
                u64 r16 = Fn_Init6DC1C0(self, a1, v64, (frame + 0x70));
                u64 t39 = (u64)(l13 - 0x8ull);
                if (l13 == 0x8ull) {
                    m137 = r16;
                    break;
                } else {
                    u64 nl13 = t39;
                    u64 nl14 = (u64)((u64)l14 + 0x8);
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                }
            }
            m144 = m137;
        } else {
            m144 = r15;
        }
        u64 m161;
        if (v62 != 0) {
            u64 v65 = G_710182C358;
            u64 v66 = G_710182C348;
            u64 t40 = (u64)(v62 - v66);
            u64 t41 = (u64)(t40 >> 17);
            u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
            u64 t43 = (u64)((u8*)v65) + t42;
            u64 v67 = At<u64>((void*)t43, 0x0);
            u64 v68 = G_710182C368;
            u64 t44 = (u64)((v67 == 0x0ull) ? v68 : v67);
            u64 m153;
            if (t44 == 0) {
                m153 = t44;
            } else {
                u64 v69 = At<u64>((void*)t44, 0x0);
                u64 v70 = At<u64>((void*)v69, 0x30);
                u64 r17 = ((u64 (*)(u64, u64))v70)(t44, v62);
                m153 = r17;
            }
            m161 = m153;
        } else {
            m161 = m144;
        }
        m169 = m161;
    }
}
