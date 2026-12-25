// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CB4E08[] __asm__("g_7100CB4E08");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100191968(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71004EAE50(void*, u32) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u32) __asm__("Fn_71004EAFFC");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjCB5224 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1BB];
    u8 mUnk1E3;  // 0x1E3
};

u64 Fn_7100CB5224(ObjCB5224* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CB5224");

// 0x7100CB5224
u64 Fn_7100CB5224(ObjCB5224* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m198;
    if ((u32)(v6 + 0x1u) == 0) {
        m198 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m188;
        if (v7 == 0) {
            m188 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m178;
            if (v8 != v6) {
                m178 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m168;
                if (t11 != 0x2u) {
                    m168 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m158;
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        m158 = r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x208);
                        if ((u32)a2 == 0x2u) {
                            u64 v13 = self->mUnk20;
                            self->mUnk1E3 = 0x0;
                            u64 v14 = At<u64>((void*)v13, 0xF0);
                            u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
                            u64 m26;
                            if ((u32)v15 == 0) {
                                u64 t12 = (u64)(v14 + (v15 << 2));
                                u64 m15;
                                if (v14 == t12) {
                                    m15 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v16 = At<u64>((void*)v13, 0xB0);
                                    u64 t13 = (u64)(v14 - v14);
                                    u64 t14 = (u64)(v16 + t13);
                                    m15 = t14;
                                }
                                m26 = m15;
                            } else {
                                u64 t15 = (u64)(v15 << 2);
                                u64 m19;
                                u64 l2 = v14;
                                u64 l3 = t15;
                                for (;;) {
                                    u32 v17 = At<u32>((void*)l2, 0x0);
                                    if (v17 == 0x97EE0FEAu) {
                                        u64 t16 = (u64)(v14 + (v15 << 2));
                                        if (l2 == t16) {
                                            m19 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v18 = At<u64>((void*)v13, 0xB0);
                                            u64 t17 = (u64)(l2 - v14);
                                            u64 t18 = (u64)(v18 + t17);
                                            m19 = t18;
                                            break;
                                        }
                                    } else {
                                        u64 t19 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t19;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m19 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m26 = m19;
                            }
                            u32 v19 = At<u32>((void*)m26, 0x0);
                            if (!((u32)(v19 + 0x1u) == 0)) {
                                u64 t20 = (u64)((u64)v19 & 0x1FFFFull);
                                u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                u64 v20 = At<u64>((void*)t22, 0x0);
                                if (!(v20 == 0)) {
                                    u32 v21 = At<u32>((void*)v20, 0x18);
                                    if (!(v21 != v19)) {
                                        u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                                        u32 t23 = (u32)(v22 & 0x6u);
                                        if (!(t23 != 0x2u)) {
                                            u64 v23 = At<u64>((void*)v20, 0x0);
                                            u64 v24 = At<u64>((void*)v23, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v24)(v20);
                                            if (!((u32)r1 != 0x97EE0FEAu)) {
                                                u32 v25 = At<u32>((void*)v20, 0x38);
                                                u32 t24 = (u32)(v25 - 0x1u);
                                                At<u32>((void*)v20, 0x38) = t24;
                                                u32 v26 = (u32)At<u8>((void*)v20, 0x3C);
                                                u64 t25 = (u64)((v26 == 0x0u) ? (u64)((u64)v20 + 0x40) : (u64)((u64)v20 + 0x188));
                                                u32 v27 = At<u32>((void*)t25, 0x0);
                                                u32 t26 = (u32)(v27 - 0x1u);
                                                At<u32>((void*)t25, 0x0) = t26;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u32)a2 == 0) {
                                self->mUnk1E3 = 0x1;
                                u64 v28 = self->mUnk20;
                                u64 v29 = At<u64>((void*)v28, 0xF0);
                                u64 v30 = (u64)(s32)At<u32>((void*)v28, 0xE8);
                                u64 m66;
                                if ((u32)v30 == 0) {
                                    u64 t27 = (u64)(v29 + (v30 << 2));
                                    u64 m55;
                                    if (v29 == t27) {
                                        m55 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v31 = At<u64>((void*)v28, 0xB0);
                                        u64 t28 = (u64)(v29 - v29);
                                        u64 t29 = (u64)(v31 + t28);
                                        m55 = t29;
                                    }
                                    m66 = m55;
                                } else {
                                    u64 t30 = (u64)(v30 << 2);
                                    u64 m59;
                                    u64 l4 = v29;
                                    u64 l5 = t30;
                                    for (;;) {
                                        u32 v32 = At<u32>((void*)l4, 0x0);
                                        if (v32 == 0x97EE0FEAu) {
                                            u64 t31 = (u64)(v29 + (v30 << 2));
                                            if (l4 == t31) {
                                                m59 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v33 = At<u64>((void*)v28, 0xB0);
                                                u64 t32 = (u64)(l4 - v29);
                                                u64 t33 = (u64)(v33 + t32);
                                                m59 = t33;
                                                break;
                                            }
                                        } else {
                                            u64 t34 = (u64)(l5 - 0x4ull);
                                            if (l5 != 0x4ull) {
                                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                                u64 nl5 = t34;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m59 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m66 = m59;
                                }
                                u32 v34 = At<u32>((void*)m66, 0x0);
                                if (!((u32)(v34 + 0x1u) == 0)) {
                                    u64 t35 = (u64)((u64)v34 & 0x1FFFFull);
                                    u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
                                    u64 v35 = At<u64>((void*)t37, 0x0);
                                    if (!(v35 == 0)) {
                                        u32 v36 = At<u32>((void*)v35, 0x18);
                                        if (!(v36 != v34)) {
                                            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                            u32 t38 = (u32)(v37 & 0x6u);
                                            if (!(t38 != 0x2u)) {
                                                u64 v38 = At<u64>((void*)v35, 0x0);
                                                u64 v39 = At<u64>((void*)v38, 0x10);
                                                u64 r2 = ((u64 (*)(u64))v39)(v35);
                                                if (!((u32)r2 != 0x97EE0FEAu)) {
                                                    At<void*>(loc8, 0x0) = self;
                                                    At<void*>(loc8, 0x8) = G_7100CB4E08;
                                                    u32 v40 = (u32)At<u8>((void*)v35, 0x3C);
                                                    At<u64>(loc8, 0x10) = 0x0;
                                                    At<u64>(loc8, 0x18) = 0x0;
                                                    if (v40 != 0) {
                                                        Fn_71004EAE50((u8*)v35 + 0x188, 0x1);
                                                        u64 v41 = At<u64>((void*)v35, 0x190);
                                                        At<u64>((void*)v35, 0x198) = v41;
                                                    } else {
                                                        u32 v42 = At<u32>((void*)v35, 0x38);
                                                        if (v42 == 0xAu) {
                                                            Fn_71004EAFFC((u8*)v35 + 0x38, 0x14);
                                                        }
                                                    }
                                                    Fn_FunctorSmallVecPush4EA358((u8*)v35 + 0x38, (loc8 + 0x0));
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v43 = self->mUnk20;
                                u32 v44 = self->mUnk18;
                                At<u32>(loc8, 0x0) = v44;
                                u64 v45 = At<u64>((void*)v43, 0x38);
                                At<u8>(loc8, 0x34) = 0x1;
                                Floats4f r6 = Fn_memcpy((loc8 + 0x4), v45, 0x30);
                                At<u64>(loc8, 0x38) = 0x0;
                                At<void*>(loc8, 0x40) = G_7101825338;
                                for (;;) {
                                    u32 t39 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t40 = (u32)(t39 + 0x1u);
                                    u32 t41 = t39;
                                    u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t42 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v46 = self->mUnk10;
                                u64 v47 = (u64)(s32)At<u32>((void*)v46, 0x30);
                                if (!((u32)v47 == 0)) {
                                    u64 v48 = At<u64>((void*)v46, 0x38);
                                    u64 t43 = (u64)(v47 << 6);
                                    f32 l6 = r6.f1;
                                    f32 l7 = r6.f2;
                                    f32 l8 = r6.f3;
                                    u64 l9 = v48;
                                    u64 l10 = t43;
                                    for (;;) {
                                        u32 v49 = At<u32>((void*)l9, 0x0);
                                        if (v49 == 0xD9DEFE69u) {
                                            Fn_FireConnection(self, a1, l9, (loc8 + 0x38), (loc8 + 0x0));
                                        }
                                        u64 t44 = (u64)(l10 - 0x40ull);
                                        if (l10 != 0x40ull) {
                                            u64 nl9 = (u64)((u64)l9 + 0x40);
                                            u64 nl10 = t44;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v50 = At<u64>(loc8, 0x40);
                                u32 m139;
                                for (;;) {
                                    u32 t45 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t46 = (u32)(t45 - 0x1u);
                                    u32 t47 = t45;
                                    u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t48 != 0) {
                                        continue;
                                    } else {
                                        m139 = t46;
                                        break;
                                    }
                                }
                                if (!((s32)m139 > (s32)0x0u)) {
                                    u64 v51 = At<u64>(loc8, 0x40);
                                    u64 v52 = At<u64>((void*)v51, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x8);
                                    ((void (*)(u64))v53)(v51);
                                }
                            }
                        }
                        u64 v54 = At<u64>((void*)v12, 0x0);
                        u64 r9 = Fn_7100191968(v54, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        m158 = r9;
                    }
                    m168 = m158;
                }
                m178 = m168;
            }
            m188 = m178;
        }
        m198 = m188;
    }
    return m198;
}
