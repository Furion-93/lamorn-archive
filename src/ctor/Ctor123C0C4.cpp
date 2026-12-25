// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013CFA08 __asm__("g_71013CFA08");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_7101A06AF4 __asm__("g_7101A06AF4");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_Init55A7A0(void*, void*, u32) __asm__("_Z10Init55A7A0P9Obj55A7A0Phm");
u32 Fn_LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj123C0C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x84];
    u32 mUnk114;  // 0x114
    u8 mPad118[0x10];
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u8 mPad130[0x40];
    u8 mUnk170;  // 0x170
    u8 mPad171[0xBF];
    f32 mUnk230;  // 0x230
    u8 mPad234[0x29];
    u8 mUnk25D;  // 0x25D
    u8 mPad25E[0x5A];
    u64 mUnk2B8;  // 0x2B8
    u8 mPad2C0[0xC];
    u32 mUnk2CC;  // 0x2CC
};

void Init123C0C4(Obj123C0C4* self, u8* a1, f32 f0);

// 0x710123C0C4
void Init123C0C4(Obj123C0C4* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x58];
    f32 v0 = self->mUnk230;
    if (v0 == 0.0f) {
    } else {
        f32 t0 = v0 - f0;
        f32 t1 = (t0 >= 0.0f) ? t0 : 0.0f;
        self->mUnk230 = t1;
        if (!(t1 == 0.0f)) {
        } else {
            Fn_Init55A7A0(a1, self, 0x1);  // count 400
        }
    }
    u32 v1 = (u32)self->mUnk25D;
    if (v1 == 0) {
    } else {
        u64 v2 = self->mUnk80;
        if (v2 == 0) {
        } else {
            u64 v3 = self->mUnk2B8;
            u64 v4 = At<u64>((void*)v3, 0xD8);
            u64 m71;
            u32 m73;
            if (v4 == 0) {
                m71 = 0x0;
                m73 = 0x1;
            } else {
                u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x28);
                u64 m51;
                u64 v6 = At<u64>((void*)v4, 0x30);
                u64 t2 = (u64)(v5 << 3);
                u8* e3 = (u8*)((u64)((u8*)v6 + (t2)));
                if ((u8*)v6 != e3) {
                    u64 m38;
                    u64 l1 = 0x0;
                    u8* l2 = (u8*)(v6);
                    for (;;) {
                        u64 v7 = At<u64>(l2, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u8 t3 = __atomic_load_n((u8*)((u8*)v8 + 0x178), __ATOMIC_ACQUIRE);
                        u64 m34;
                        if ((((u32)t3 >> 0) & 1) != 0) {
                            Fn_710022F6C0(v8);
                            m34 = 0x0;
                        } else {
                            m34 = l1;
                        }
                        u8* nl2 = l2 + 0x8;
                        if ((u8*)nl2 == (u8*)e3) {
                            m38 = m34;
                            break;
                        } else {
                            u64 nl1 = m34;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        }
                    }
                    m51 = m38;
                } else {
                    m51 = 0x0;
                }
                u64 v9 = At<u64>((void*)v4, 0x8);
                u32 t5 = (u32)((v9 == 0x0ull) ? 1 : 0);
                m71 = m51;
                m73 = t5;
            }
            u64 v10 = At<u64>((void*)v3, 0x0);
            u32 m130;
            if (v10 == 0) {
                m130 = 0x1;
            } else {
                u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x28);
                u64 v12 = At<u64>((void*)v10, 0x30);
                u64 t6 = (u64)(v11 << 3);
                u8* e7 = (u8*)((u64)((u8*)v12 + (t6)));
                if ((u8*)v12 != e7) {
                    u64 l5 = m71;
                    u8* l6 = (u8*)(v12);
                    for (;;) {
                        u64 v13 = At<u64>(l6, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u8 t7 = __atomic_load_n((u8*)((u8*)v14 + 0x178), __ATOMIC_ACQUIRE);
                        u64 m84;
                        if ((((u32)t7 >> 0) & 1) != 0) {
                            Fn_710022F6C0(v14);
                            m84 = 0x0;
                        } else {
                            m84 = l5;
                        }
                        u8* nl6 = l6 + 0x8;
                        if ((u8*)nl6 == (u8*)e7) {
                            break;
                        } else {
                            u64 nl5 = m84;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        }
                    }
                } else {
                }
                u64 v15 = At<u64>((void*)v10, 0x8);
                u32 t9 = (u32)((v15 == 0x0ull) ? 1 : 0);
                m130 = t9;
            }
            u32 t10 = (u32)(m73 & m130);
            if (t10 != 0x1u) {
            } else {
                u64 v16 = self->mUnk88;
                if (v16 == 0) {
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    ((u64 (*)(u64, void*, u32, f32, f32))v18)(v16, (u8*)self + 0x80, 0x0, JUNK_S(0), JUNK_S(1));
                }
            }
        }
    }
    u32 v19 = self->mUnk114;
    u32 t11 = (u32)(v19 - 0x3u);
    if (t11 > 0x1u) {
    } else {
        u64 v20 = self->mUnk20;
        u64 v21 = At<u64>((void*)v20, 0xF0);
        u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
        u64 m215;
        u64 m222;
        if ((u32)v22 == 0) {
            m215 = v21;
            goto tail0;
        }
        {
            u64 t12 = (u64)(v22 << 2);
            u64 l8 = v21;
            u64 l9 = t12;
            for (;;) {
                u32 v23 = At<u32>((void*)l8, 0x0);
                if (v23 == 0x97EE0FEAu) {
                    m215 = l8;
                    goto tail0;
                } else {
                    u64 t13 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t13;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m222 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t14 = (u64)&((f32*)(v21))[v22];
            u64 m218;
            if ((u8*)m215 == (u8*)t14) {
                m218 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v24 = At<u64>((void*)v20, 0xB0);
                u64 t15 = (u64)(m215 - v21);
                u64 t16 = (u64)(v24 + t15);
                m218 = t16;
            }
            m222 = m218;
        }
        tail1:;
        u32 v25 = At<u32>((void*)m222, 0x0);
        if ((u32)(v25 + 0x1u) == 0) {
        } else {
            u64 t17 = (u64)((u64)v25 & 0x1FFFFull);
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
            u64 v26 = At<u64>((void*)t19, 0x0);
            if (v26 == 0) {
            } else {
                u32 v27 = At<u32>((void*)v26, 0x18);
                if (v27 != v25) {
                } else {
                    u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                    u32 t20 = (u32)(v28 & 0x6u);
                    if (t20 != 0x2u) {
                    } else {
                        u64 v29 = At<u64>((void*)v26, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x10);
                        u32 r4 = ((u32 (*)(u64, f32, f32))v30)(v26, JUNK_S(0), JUNK_S(1));
                        if ((u32)r4 != 0x97EE0FEAu) {
                        } else {
                            u64 v31 = At<u64>((void*)v26, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x10);
                            u32 r5 = ((u32 (*)(u64))v32)(v26);
                            if ((u32)r5 != 0x97EE0FEAu) {
                            } else {
                                u32 r6 = Fn_LinkChecker_IsLinkReady(v26, a1);
                                if ((((u32)r6 >> 0) & 1) == 0) {
                                } else {
                                    u32 v33 = self->mUnk114;
                                    if (!((u32)(v33 + 0x1u) == 0)) {
                                        self->mUnk114 = 0xFFFFFFFF;
                                        self->mUnk128 = 0x0;
                                    }
                                    f32 v34 = self->mUnk230;
                                    self->mUnk12C = 0xFFFFFFFF;
                                    if (!(v34 == 0.0f)) {
                                    } else {
                                        u64 v35 = self->mUnk48;
                                        if (v35 == 0) {
                                        } else {
                                            u64 v36 = At<u64>((void*)v35, 0x0);
                                            u64 v37 = At<u64>((void*)v36, 0x10);
                                            ((u64 (*)(u64, void*, u32, f32))v37)(v35, (u8*)self + 0x40, 0x0, v34);
                                        }
                                    }
                                    u32 v38 = (u32)self->mUnk170;
                                    if (v38 == 0) {
                                    } else {
                                        u64 v39 = self->mUnk20;
                                        u64 v40 = At<u64>((void*)v39, 0xF0);
                                        u64 v41 = (u64)(s32)At<u32>((void*)v39, 0xE8);
                                        u64 m245;
                                        u64 m252;
                                        if ((u32)v41 == 0) {
                                            m245 = v40;
                                            goto tail2;
                                        }
                                        {
                                            u64 t21 = (u64)(v41 << 2);
                                            u64 l10 = v40;
                                            u64 l11 = t21;
                                            for (;;) {
                                                u32 v42 = At<u32>((void*)l10, 0x0);
                                                if (v42 == 0x21C57D2Bu) {
                                                    m245 = l10;
                                                    goto tail2;
                                                } else {
                                                    u64 t22 = (u64)(l11 - 0x4ull);
                                                    if (l11 != 0x4ull) {
                                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                                        u64 nl11 = t22;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m252 = (u64)(u64)G_71013CE3C0;
                                            goto tail3;
                                        }
                                        tail2:;
                                        {
                                            u64 t23 = (u64)&((f32*)(v40))[v41];
                                            u64 m248;
                                            if ((u8*)m245 == (u8*)t23) {
                                                m248 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v43 = At<u64>((void*)v39, 0xB0);
                                                u64 t24 = (u64)(m245 - v40);
                                                u64 t25 = (u64)(v43 + t24);
                                                m248 = t25;
                                            }
                                            m252 = m248;
                                        }
                                        tail3:;
                                        u32 v44 = At<u32>((void*)m252, 0x0);
                                        if ((u32)(v44 + 0x1u) == 0) {
                                        } else {
                                            u64 t26 = (u64)((u64)v44 & 0x1FFFFull);
                                            u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                                            u64 v45 = At<u64>((void*)t28, 0x0);
                                            if (v45 == 0) {
                                            } else {
                                                u32 v46 = At<u32>((void*)v45, 0x18);
                                                if (v46 != v44) {
                                                } else {
                                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                                    u32 t29 = (u32)(v47 & 0x6u);
                                                    if (t29 != 0x2u) {
                                                    } else {
                                                        u64 v48 = At<u64>((void*)v45, 0x0);
                                                        u64 v49 = At<u64>((void*)v48, 0x10);
                                                        u32 r8 = ((u32 (*)(u64, f32))v49)(v45, JUNK_S(0));
                                                        if (!((u32)r8 != 0x21C57D2Bu)) {
                                                            u64 t30 = (u64)(a1) + 0x6F02B8ull;
                                                            u64 v50 = At<u64>((void*)t30, 0x0);
                                                            u64 m264;
                                                            if (v50 == 0) {
                                                                m264 = v50;
                                                            } else {
                                                                u32 v51 = At<u32>((void*)v45, 0x140);
                                                                u64 m261;
                                                                if ((u32)(v51 + 0x1u) == 0) {
                                                                    goto tail4;
                                                                }
                                                                {
                                                                    u64 t31 = (u64)((u64)v51 & 0x7FFull);
                                                                    u64 t32 = (u64)&((u64*)(v50))[t31];
                                                                    u64 v52 = At<u64>((void*)t32, 0x10);
                                                                    if (v52 == 0) {
                                                                        goto tail4;
                                                                    }
                                                                    u32 v53 = At<u32>((void*)v52, 0x0);
                                                                    if (v53 != v51) {
                                                                        goto tail4;
                                                                    }
                                                                    m261 = v52;
                                                                    goto tail6;
                                                                }
                                                                tail4:;
                                                                {
                                                                    m261 = 0x0;
                                                                }
                                                                tail6:;
                                                                m264 = m261;
                                                            }
                                                            f32 v54 = At<f32>(self, 0x164);
                                                            f32 v55 = At<f32>((void*)m264, 0xE4);
                                                            f32 t33 = __builtin_fabsf(v55 - v54);
                                                            f32 v56 = G_71013BEE0C;
                                                            if (!(t33 < v56)) {
                                                                goto tail7;
                                                            }
                                                            {
                                                                f32 v57 = At<f32>((void*)m264, 0xE8);
                                                                f32 v58 = At<f32>(self, 0x168);
                                                                f32 t34 = __builtin_fabsf(v57 - v58);
                                                                if (!(t34 < v56)) {
                                                                    goto tail7;
                                                                }
                                                                f32 v59 = At<f32>((void*)m264, 0xEC);
                                                                f32 v60 = At<f32>(self, 0x16C);
                                                                f32 t35 = __builtin_fabsf(v59 - v60);
                                                                if (!(t35 < v56)) {
                                                                    goto tail7;
                                                                }
                                                                goto tail9;
                                                            }
                                                            tail7:;
                                                            {
                                                                u64 v61 = At<u64>(self, 0x164);
                                                                u32 v62 = At<u32>(self, 0x16C);
                                                                At<u32>((void*)m264, 0xEC) = v62;
                                                                u64 v63 = At<u64>((void*)m264, 0x18);
                                                                At<u64>((void*)m264, 0xE4) = v61;
                                                                u64 t36 = (u64)(v63 | 0x4000ull);
                                                                At<u64>((void*)m264, 0x18) = t36;
                                                            }
                                                            tail9:;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u32 v64 = self->mUnk2CC;
                                    self->mUnk170 = 0x0;
                                    if ((u32)(v64 + 0x1u) == 0) {
                                    } else {
                                        u64 t37 = (u64)((u64)v64 & 0x1FFFFull);
                                        u64 t39 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t37];
                                        u64 v65 = At<u64>((void*)t39, 0x0);
                                        if (v65 == 0) {
                                        } else {
                                            u32 v66 = At<u32>((void*)v65, 0x18);
                                            if (v66 != v64) {
                                            } else {
                                                u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                                                u32 t40 = (u32)(v67 & 0x6u);
                                                if (t40 != 0x2u) {
                                                } else {
                                                    u64 v68 = At<u64>((void*)v65, 0x20);
                                                    if (v68 == 0) {
                                                    } else {
                                                        u32 v69 = G_7101A06AF4;
                                                        u64 v70 = (u64)Got_7101822E08;
                                                        for (;;) {
                                                            u32 t41 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t42 = (u32)(t41 + 0x1u);
                                                            u32 t43 = t41;
                                                            u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t44 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 v71 = At<u32>((void*)v68, 0x18);
                                                        At<u32>(loc8, 0x0) = v71;
                                                        At<u32>(loc8, 0x4) = v71;
                                                        u64 v72 = At<u64>((void*)v68, 0x20);
                                                        u64 v73 = At<u64>((void*)v72, 0x90);
                                                        At<u32>(loc8, 0x8) = v71;
                                                        At<u8>(loc8, 0x3C) = 0x0;
                                                        At<u64>(loc8, 0x48) = 0x0;
                                                        At<u64>(loc8, 0x50) = v70;
                                                        u32 v74 = G_71013CFA08;
                                                        At<u32>(loc8, 0x40) = v69;
                                                        At<u32>(loc8, 0x44) = v74;
                                                        for (;;) {
                                                            u32 t45 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t46 = (u32)(t45 + 0x1u);
                                                            u32 t47 = t45;
                                                            u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t48 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v75 = At<u64>((void*)v73, 0x3FF0);
                                                        u64 v76 = At<u64>((void*)v73, 0x3FF8);
                                                        u64 v77 = At<u64>((void*)v73, 0x4000);
                                                        u64 t49 = (u64)(v75 + (u64)((s64)v77 >> 1));
                                                        u64 m350;
                                                        if ((((u32)v77 >> 0) & 1) == 0) {
                                                            m350 = v76;
                                                        } else {
                                                            u64 v78 = At<u64>((void*)t49, 0x0);
                                                            u64 t50 = (u64)((u8*)v78) + v76;
                                                            u64 v79 = At<u64>((void*)t50, 0x0);
                                                            m350 = v79;
                                                        }
                                                        ((u64 (*)(u64, void*, f32, f32, f32))m350)(t49, (loc8 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                                        u64 v80 = At<u64>(loc8, 0x50);
                                                        u32 m353;
                                                        for (;;) {
                                                            u32 t51 = __atomic_load_n((u32*)((u8*)v80 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t52 = (u32)(t51 - 0x1u);
                                                            u32 t53 = t51;
                                                            u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v80 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t54 != 0) {
                                                                continue;
                                                            } else {
                                                                m353 = t52;
                                                                break;
                                                            }
                                                        }
                                                        if ((s32)m353 <= (s32)0x0u) {
                                                            u64 v81 = At<u64>(loc8, 0x50);
                                                            u64 v82 = At<u64>((void*)v81, 0x0);
                                                            u64 v83 = At<u64>((void*)v82, 0x8);
                                                            ((u64 (*)(u64))v83)(v81);
                                                        } else {
                                                        }
                                                        u32 m364;
                                                        for (;;) {
                                                            u32 t55 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t56 = (u32)(t55 - 0x1u);
                                                            u32 t57 = t55;
                                                            u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t58 != 0) {
                                                                continue;
                                                            } else {
                                                                m364 = t56;
                                                                break;
                                                            }
                                                        }
                                                        if ((s32)m364 <= (s32)0x0u) {
                                                            u64 v84 = At<u64>((void*)v70, 0x0);
                                                            u64 v85 = At<u64>((void*)v84, 0x8);
                                                            ((u64 (*)(u64))v85)(v70);
                                                        } else {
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
                }
            }
        }
    }
}
