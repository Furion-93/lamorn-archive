// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013BE704 __asm__("g_71013BE704");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const u32 G_71013BEFC4 __asm__("g_71013BEFC4");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000CECC4(void*, u64, void*) __asm__("Fn_71000CECC4");
Floats4f Fn_CurveVec4_Evaluate(void*, f32, f32, f32) __asm__("_ZNK9CurveVec48EvaluateEf");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats3f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj68160 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0x20];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0x8];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0xF];
    u8 mUnkE4;  // 0xE4
};

u64 Init68160(Obj68160* self, u64 a1, f32 f0);

// 0x7100068160
u64 Init68160(Obj68160* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m135;
    if (t0 == 0xD8u) {
        u32 v1 = (u32)(s8)self->mUnkD4;
        f32 t1 = 0.0f - f0;
        f32 t2 = (t1 >= 0.0f) ? 0.0f : f0;
        f32 t3 = t2 + -1.0f;
        f32 t4 = __builtin_bit_cast(f32, (u32)(f0 != f0 ? 0 : f0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : f0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)f0));
        f32 t5 = (t3 >= 0.0f) ? 1.0f : t2;
        u32 t6 = (u32)(v1 & 0xFFu);
        f32 t7 = (f32)__builtin_bit_cast(s32, t4);
        f32 t8 = f0 - t7;
        f32 v2 = self->mUnkC0;
        f32 t9 = ((u32)(v1 & 0x80000000u) == 0) ? t5 : t8;
        f32 v3 = self->mUnkC4;
        f32 v4 = self->mUnkC8;
        f32 t10 = v4 - v3;
        u32 t11 = (u32)((v2 > v3) ? 1 : 0);
        f32 t12 = __builtin_elementwise_fma(t10, t9, v3);
        u32 t13 = (u32)((!(v3 >= t12)) ? 0x0u : t11);
        f32 m101;
        if (t13 == 0x1u) {
            u32 m0;
            if ((u32)(t6 & 0xFFFFFFBFu) == 0) {
                self->mUnkD4 = 0x0;
                m0 = 0x0;
            } else {
                m0 = t6;
            }
            f32 m71;
            if (!(v2 < v4)) {
                self->mUnkC0 = t12;
                f32 m21;
                if (t13 == 0) {
                    m21 = t12;
                } else {
                    u64 v5 = self->mUnk48;
                    if (!(v5 == 0)) {
                        u32 v6 = (u32)self->mUnkE4;
                        u32 t14 = (u32)((v6 == 0x0u) ? 1 : 0);
                        u32 t15 = (u32)(t14 & (m0 >> 6));
                        u64 v7 = At<u64>((void*)v5, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        ((void (*)(u64, void*, u64, f32, f32, f32, f32, f32))v8)(v5, (u8*)self + 0x40, (u64)t15, t12, v4, v2, v3, t10);
                    }
                    u64 v9 = self->mUnk20;
                    u32 v10 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v10;
                    u64 v11 = At<u64>((void*)v9, 0x38);
                    u32 v12 = G_71013BE704;
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats3f r1 = Fn_memcpy((loc8 + 0x4), v11, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t16 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t17 = (u32)(t16 + 0x1u);
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v13 = self->mUnk10;
                    u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x30);
                    if (!((u32)v14 == 0)) {
                        u64 v15 = At<u64>((void*)v13, 0x38);
                        u64 t20 = (u64)(v14 << 6);
                        f32 l0 = r1.f1;
                        f32 l1 = r1.f2;
                        u64 l2 = v15;
                        u64 l3 = t20;
                        for (;;) {
                            u32 v16 = At<u32>((void*)l2, 0x0);
                            if (v16 == v12) {
                                Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                            }
                            u64 t21 = (u64)(l3 - 0x40ull);
                            if (l3 != 0x40ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x40);
                                u64 nl3 = t21;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v17 = At<u64>(loc8, 0x40);
                    u32 m18;
                    for (;;) {
                        u32 t22 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t23 = (u32)(t22 - 0x1u);
                        u32 t24 = t22;
                        u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t25 != 0) {
                            continue;
                        } else {
                            m18 = t23;
                            break;
                        }
                    }
                    if ((s32)m18 <= (s32)0x0u) {
                        u64 v18 = At<u64>(loc8, 0x40);
                        u64 v19 = At<u64>((void*)v18, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x8);
                        ((void (*)(u64))v20)(v18);
                    }
                    f32 v21 = self->mUnkC0;
                    m21 = v21;
                }
                m71 = m21;
            } else {
                f32 m68;
                if (v4 <= t12) {
                    u32 t26 = (u32)(m0 & 0xFFFFFFBFu);
                    u32 m24;
                    if (t26 != 0x1u) {
                        m24 = m0;
                    } else {
                        self->mUnkD4 = 0x1;
                        m24 = 0x1;
                    }
                    u64 v22 = self->mUnk48;
                    self->mUnkC0 = t12;
                    if (v22 != 0) {
                        u32 v23 = (u32)self->mUnkE4;
                        u32 t27 = (u32)((v23 == 0x0u) ? 1 : 0);
                        u32 t28 = (u32)(t27 & (m24 >> 6));
                        u64 v24 = At<u64>((void*)v22, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x10);
                        ((void (*)(u64, void*, u64, f32, f32, f32, f32, f32))v25)(v22, (u8*)self + 0x40, (u64)t28, t12, v4, v2, v3, t10);
                    }
                    u64 v26 = self->mUnk20;
                    u32 v27 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v27;
                    u64 v28 = At<u64>((void*)v26, 0x38);
                    u32 v29 = G_71013BEFC4;
                    At<u8>(loc8, 0x34) = 0x1;
                    Floats3f r5 = Fn_memcpy((loc8 + 0x4), v28, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    for (;;) {
                        u32 t29 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t30 = (u32)(t29 + 0x1u);
                        u32 t31 = t29;
                        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t32 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v30 = self->mUnk10;
                    u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x30);
                    if (!((u32)v31 == 0)) {
                        u64 v32 = At<u64>((void*)v30, 0x38);
                        u64 t33 = (u64)(v31 << 6);
                        f32 l4 = r5.f1;
                        f32 l5 = r5.f2;
                        u64 l6 = v32;
                        u64 l7 = t33;
                        for (;;) {
                            u32 v33 = At<u32>((void*)l6, 0x0);
                            if (v33 == v29) {
                                Fn_FireConnection(self, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
                            }
                            u64 t34 = (u64)(l7 - 0x40ull);
                            if (l7 != 0x40ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x40);
                                u64 nl7 = t34;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v34 = At<u64>(loc8, 0x40);
                    u32 m42;
                    for (;;) {
                        u32 t35 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t36 = (u32)(t35 - 0x1u);
                        u32 t37 = t35;
                        u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t38 != 0) {
                            continue;
                        } else {
                            m42 = t36;
                            break;
                        }
                    }
                    if ((s32)m42 <= (s32)0x0u) {
                        u64 v35 = At<u64>(loc8, 0x40);
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64))v37)(v35);
                    }
                    f32 v38 = self->mUnkC0;
                    m68 = v38;
                } else {
                    self->mUnkC0 = t12;
                    f32 m65;
                    if (t13 == 0) {
                        m65 = t12;
                    } else {
                        u64 v39 = self->mUnk48;
                        if (!(v39 == 0)) {
                            u32 v40 = (u32)self->mUnkE4;
                            u32 t39 = (u32)((v40 == 0x0u) ? 1 : 0);
                            u32 t40 = (u32)(t39 & (m0 >> 6));
                            u64 v41 = At<u64>((void*)v39, 0x0);
                            u64 v42 = At<u64>((void*)v41, 0x10);
                            ((void (*)(u64, void*, u64, f32, f32, f32, f32, f32))v42)(v39, (u8*)self + 0x40, (u64)t40, t12, v4, v2, v3, t10);
                        }
                        u64 v43 = self->mUnk20;
                        u32 v44 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v44;
                        u64 v45 = At<u64>((void*)v43, 0x38);
                        u32 v46 = G_71013BE704;
                        At<u8>(loc8, 0x34) = 0x1;
                        Floats3f r9 = Fn_memcpy((loc8 + 0x4), v45, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        for (;;) {
                            u32 t41 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t42 = (u32)(t41 + 0x1u);
                            u32 t43 = t41;
                            u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t44 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v47 = self->mUnk10;
                        u64 v48 = (u64)(s32)At<u32>((void*)v47, 0x30);
                        if (!((u32)v48 == 0)) {
                            u64 v49 = At<u64>((void*)v47, 0x38);
                            u64 t45 = (u64)(v48 << 6);
                            f32 l8 = r9.f1;
                            f32 l9 = r9.f2;
                            u64 l10 = v49;
                            u64 l11 = t45;
                            for (;;) {
                                u32 v50 = At<u32>((void*)l10, 0x0);
                                if (v50 == v46) {
                                    Fn_FireConnection(self, a1, l10, (loc8 + 0x38), (loc8 + 0x0));
                                }
                                u64 t46 = (u64)(l11 - 0x40ull);
                                if (l11 != 0x40ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x40);
                                    u64 nl11 = t46;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v51 = At<u64>(loc8, 0x40);
                        u32 m62;
                        for (;;) {
                            u32 t47 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t48 = (u32)(t47 - 0x1u);
                            u32 t49 = t47;
                            u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t50 != 0) {
                                continue;
                            } else {
                                m62 = t48;
                                break;
                            }
                        }
                        if ((s32)m62 <= (s32)0x0u) {
                            u64 v52 = At<u64>(loc8, 0x40);
                            u64 v53 = At<u64>((void*)v52, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x8);
                            ((void (*)(u64))v54)(v52);
                        }
                        f32 v55 = self->mUnkC0;
                        m65 = v55;
                    }
                    m68 = m65;
                }
                m71 = m68;
            }
            m101 = m71;
        } else {
            f32 m98;
            f32 m95;
            if ((!(v2 < v4)) || (!(v4 <= t12))) {
                self->mUnkC0 = t12;
                m98 = t12;
            } else {
                u32 t51 = (u32)(t6 & 0xFFFFFFBFu);
                u32 m74;
                if (t51 != 0x1u) {
                    m74 = t6;
                } else {
                    self->mUnkD4 = 0x1;
                    m74 = 0x1;
                }
                u64 v56 = self->mUnk48;
                self->mUnkC0 = t12;
                if (v56 != 0) {
                    u32 v57 = (u32)self->mUnkE4;
                    u32 t52 = (u32)((v57 == 0x0u) ? 1 : 0);
                    u32 t53 = (u32)(t52 & (m74 >> 6));
                    u64 v58 = At<u64>((void*)v56, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x10);
                    ((void (*)(u64, void*, u64, f32, f32, f32, f32, f32))v59)(v56, (u8*)self + 0x40, (u64)t53, t12, v4, v2, v3, t10);
                }
                u64 v60 = self->mUnk20;
                u32 v61 = self->mUnk18;
                At<u32>(loc8, 0x0) = v61;
                u64 v62 = At<u64>((void*)v60, 0x38);
                u32 v63 = G_71013BEFC4;
                At<u8>(loc8, 0x34) = 0x1;
                Floats3f r13 = Fn_memcpy((loc8 + 0x4), v62, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                for (;;) {
                    u32 t54 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t55 = (u32)(t54 + 0x1u);
                    u32 t56 = t54;
                    u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t57 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v64 = self->mUnk10;
                u64 v65 = (u64)(s32)At<u32>((void*)v64, 0x30);
                if (!((u32)v65 == 0)) {
                    u64 v66 = At<u64>((void*)v64, 0x38);
                    u64 t58 = (u64)(v65 << 6);
                    f32 l12 = r13.f1;
                    f32 l13 = r13.f2;
                    u64 l14 = v66;
                    u64 l15 = t58;
                    for (;;) {
                        u32 v67 = At<u32>((void*)l14, 0x0);
                        if (v67 == v63) {
                            Fn_FireConnection(self, a1, l14, (loc8 + 0x38), (loc8 + 0x0));
                        }
                        u64 t59 = (u64)(l15 - 0x40ull);
                        if (l15 != 0x40ull) {
                            u64 nl14 = (u64)((u64)l14 + 0x40);
                            u64 nl15 = t59;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v68 = At<u64>(loc8, 0x40);
                u32 m92;
                for (;;) {
                    u32 t60 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t61 = (u32)(t60 - 0x1u);
                    u32 t62 = t60;
                    u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t63 != 0) {
                        continue;
                    } else {
                        m92 = t61;
                        break;
                    }
                }
                if ((s32)m92 <= (s32)0x0u) {
                    u64 v69 = At<u64>(loc8, 0x40);
                    u64 v70 = At<u64>((void*)v69, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x8);
                    ((void (*)(u64))v71)(v69);
                }
                f32 v72 = self->mUnkC0;
                m95 = v72;
                m98 = m95;
            }
            m101 = m98;
        }
        u64 v73 = self->mUnk30;
        f32 r16 = Fn_EvaluateCurveRaw((u8*)v73 + 0xF0, 0x0, m101, JUNK_S(1), JUNK_S(2));
        u32 v74 = (u32)(s8)At<u8>((void*)v73, 0x11A);
        f32 m120;
        if (v74 == 0x1u) {
            f32 v75 = At<f32>((void*)v73, 0x110);
            f32 t64 = v75 - r16;
            f32 v76 = At<f32>((void*)v73, 0x114);
            f32 t65 = (t64 >= 0.0f) ? v75 : r16;
            f32 t66 = t65 - v76;
            f32 t67 = (t66 >= 0.0f) ? v76 : t65;
            m120 = t67;
        } else {
            f32 m115;
            if (v74 == 0x2u) {
                f32 v77 = At<f32>((void*)v73, 0x114);
                f32 v78 = At<f32>((void*)v73, 0x110);
                f32 t68 = v77 - v78;
                f32 m111;
                if (!(t68 > 0.0f)) {
                    m111 = v78;
                } else {
                    f32 t69 = v77 + 1.1920928955078125e-07f;
                    f32 m107;
                    if (r16 > t69) {
                        f32 t70 = r16 - v77;
                        f32 t71 = t70 / t68;
                        u32 t72 = (u32)(t71 != t71 ? 0 : t71 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t71 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t71);
                        u32 t73 = (u32)(t72 + 0x1u);
                        f32 t74 = (f32)(s32)t73;
                        f32 t75 = __builtin_elementwise_fma(-(t68), t74, r16);
                        m107 = t75;
                    } else {
                        f32 t76 = v78 + -1.1920928955078125e-07f;
                        f32 m104;
                        if (!(r16 < t76)) {
                            m104 = r16;
                        } else {
                            f32 t77 = r16 - v78;
                            f32 t78 = t77 / t68;
                            u32 t79 = (u32)(t78 != t78 ? 0 : t78 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t78 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t78);
                            u32 t80 = (u32)(((s32)(t79 - 0x0u) < 0) ? -t79 : t79);
                            u32 t81 = (u32)(t80 + 0x1u);
                            f32 t82 = (f32)(s32)t81;
                            f32 t83 = __builtin_elementwise_fma(t68, t82, r16);
                            m104 = t83;
                        }
                        m107 = m104;
                    }
                    m111 = m107;
                }
                m115 = m111;
            } else {
                m115 = r16;
            }
            m120 = m115;
        }
        f32 t84 = __builtin_fabsf(m120);
        f32 v79 = G_71013BEEAC;
        u64 v80 = self->mUnk30;
        u32 v81 = (u32)At<u8>((void*)v80, 0x129);
        f32 t85 = (t84 < v79) ? 0.0f : m120;
        f32 t86 = t85 + -1.0f;
        f32 t87 = __builtin_fabsf(t86);
        f32 t88 = (t87 < v79) ? 1.0f : t85;
        f32 m125;
        f32 m126;
        f32 m127;
        f32 m128;
        if (v81 != 0) {
            Floats4f r17 = Fn_CurveVec4_Evaluate((u8*)v80 + 0x28, t88, t87, v79);
            m125 = r17.f0;
            m126 = r17.f1;
            m127 = r17.f2;
            m128 = r17.f3;
        } else {
            f32 t89 = 1.0f - t88;
            f32 v82 = self->mUnk90;
            f32 v83 = self->mUnk94;
            f32 v84 = self->mUnk80;
            f32 v85 = self->mUnk84;
            f32 t90 = t88 * v83;
            f32 v86 = self->mUnk88;
            f32 v87 = self->mUnk8C;
            f32 t91 = t88 * v82;
            f32 t92 = __builtin_elementwise_fma(v84, t89, t91);
            f32 t93 = __builtin_elementwise_fma(v85, t89, t90);
            f32 v88 = self->mUnk98;
            f32 v89 = self->mUnk9C;
            f32 t94 = t88 * v88;
            f32 t95 = __builtin_elementwise_fma(v86, t89, t94);
            f32 t96 = t88 * v89;
            f32 t97 = __builtin_elementwise_fma(v87, t89, t96);
            m125 = t92;
            m126 = t93;
            m127 = t95;
            m128 = t97;
        }
        At<f32>(loc8, 0x0) = m125;
        At<f32>(loc8, 0x4) = m126;
        At<f32>(loc8, 0x8) = m127;
        At<f32>(loc8, 0xC) = m128;
        u64 r18 = Fn_71000CECC4(self, a1, (loc8 + 0x0));
        m135 = r18;
    } else {
        m135 = (u64)(u64)self;
    }
    return m135;
}
