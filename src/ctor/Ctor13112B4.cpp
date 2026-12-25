// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100D10208[] __asm__("g_7100D10208");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101809C88[] __asm__("g_7101809C88");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
u64 Fn_7100B05424(u64, void*, void*) __asm__("Fn_7100B05424");
u64 Fn_710131120C(void*, void*) __asm__("Fn_710131120C");
void Fn_FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");
Result Fn_LinkedRefCopyB33648(u64, void*) __asm__("_Z19LinkedRefCopyB33648P16CEntityComponentPh");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj13112B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0xC];
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0xC];
    f32 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

u64 Init13112B4(Obj13112B4* self, u8* a1, u64 a2);

// 0x71013112B4
u64 Init13112B4(Obj13112B4* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk20;
    u64 m431;
    if ((u32)a2 == 0x2u) {
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m3;
        u64 m9;
        if ((u32)v2 == 0) {
            m3 = v1;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v2 << 2);
            u64 l0 = v1;
            u64 l1 = t0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x97EE0FEAu) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m9 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)(v1 + (v2 << 2));
            u64 m6;
            if (m3 == t2) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v0, 0xB0);
                u64 t3 = (u64)(m3 - v1);
                u64 t4 = (u64)(v4 + t3);
                m6 = t4;
            }
            m9 = m6;
        }
        tail1:;
        u32 v5 = At<u32>((void*)m9, 0x0);
        u64 m92;
        if ((u32)(v5 + 0x1u) == 0) {
            m92 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v6 = At<u64>((void*)t7, 0x0);
            u64 m70;
            if (v6 == 0) {
                m70 = (u64)(u64)self;
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                u64 m48;
                if (v7 != v5) {
                    m48 = (u64)(u64)self;
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t8 = (u32)(v8 & 0x6u);
                    u64 m26;
                    if (t8 != 0x2u) {
                        m26 = (u64)(u64)self;
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        u64 r0 = ((u64 (*)(u64))v10)(v6);
                        if (!((u32)r0 != 0x97EE0FEAu)) {
                            u32 v11 = At<u32>((void*)v6, 0x38);
                            u32 t9 = (u32)(v11 - 0x1u);
                            At<u32>((void*)v6, 0x38) = t9;
                            u32 v12 = (u32)At<u8>((void*)v6, 0x3C);
                            u64 t10 = (u64)((v12 == 0x0u) ? (u64)((u64)v6 + 0x40) : (u64)((u64)v6 + 0x188));
                            u32 v13 = At<u32>((void*)t10, 0x0);
                            u32 t11 = (u32)(v13 - 0x1u);
                            At<u32>((void*)t10, 0x0) = t11;
                        }
                        m26 = r0;
                    }
                    m48 = m26;
                }
                m70 = m48;
            }
            m92 = m70;
        }
        m431 = m92;
    } else {
        u64 m405;
        if ((u32)a2 != 0) {
            m405 = (u64)(u64)self;
        } else {
            u64 v14 = At<u64>((void*)v0, 0xF0);
            u64 v15 = (u64)(s32)At<u32>((void*)v0, 0xE8);
            u64 m110;
            u64 m116;
            if ((u32)v15 == 0) {
                m110 = v14;
                goto tail2;
            }
            {
                u64 t12 = (u64)(v15 << 2);
                u64 l2 = v14;
                u64 l3 = t12;
                for (;;) {
                    u32 v16 = At<u32>((void*)l2, 0x0);
                    if (v16 == 0x97EE0FEAu) {
                        m110 = l2;
                        goto tail2;
                    } else {
                        u64 t13 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t13;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m116 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t14 = (u64)&((f32*)(v14))[v15];
                u64 m113;
                if (m110 == t14) {
                    m113 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v17 = At<u64>((void*)v0, 0xB0);
                    u64 t15 = (u64)(m110 - v14);
                    u64 t16 = (u64)(v17 + t15);
                    m113 = t16;
                }
                m116 = m113;
            }
            tail3:;
            u32 v18 = At<u32>((void*)m116, 0x0);
            if (!((u32)(v18 + 0x1u) == 0)) {
                u64 t17 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t18 = (u64)((Stride<16>*)(u64)a1 + t17);
                u64 t19 = (u64)((u8*)t18) + 0x570160ull;
                u64 v19 = At<u64>((void*)t19, 0x0);
                if (!(v19 == 0)) {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    if (!(v20 != v18)) {
                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                        u32 t20 = (u32)(v21 & 0x6u);
                        if (!(t20 != 0x2u)) {
                            u64 v22 = At<u64>((void*)v19, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x10);
                            u64 r1 = ((u64 (*)(u64))v23)(v19);
                            if (!((u32)r1 != 0x97EE0FEAu)) {
                                At<void*>(loc8, 0x0) = self;
                                At<void*>(loc8, 0x8) = G_7100D10208;
                                u32 v24 = (u32)At<u8>((void*)v19, 0x3C);
                                At<u64>(loc8, 0x10) = 0x0;
                                At<u64>(loc8, 0x18) = 0x0;
                                if (v24 != 0) {
                                    Fn_71004EAE50((u8*)v19 + 0x188, 0x1);  // cold
                                    u64 v25 = At<u64>((void*)v19, 0x190);  // cold
                                    At<u64>((void*)v19, 0x198) = v25;  // cold
                                } else {
                                    u32 v26 = At<u32>((void*)v19, 0x38);
                                    if (v26 == 0xAu) {
                                        Fn_71004EAFFC((u8*)v19 + 0x38, 0x14);  // cold
                                    }
                                }
                                Fn_FunctorSmallVecPush4EA358((u8*)v19 + 0x38, (loc8 + 0x0));
                            }
                        }
                    }
                }
            }
            u64 r5 = Fn_710131120C(self, a1);
            u64 v27 = At<u64>((void*)r5, 0x0);
            u64 m256;
            if (v27 == 0) {
                u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u64>((void*)r6, 0x8) = 0x0;
                At<u64>((void*)r6, 0x10) = 0x300000000;
                At<void*>((void*)r6, 0x0) = G_7101809C88;
                m256 = r6;
            } else {
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x28);
                new ((loc8 + 0x0)) Result(((Result (*)(u64, u64))v29)(v27, r5));
                u64 v30 = At<u64>(loc8, 0x8);
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x18);
                u64 r8 = ((u64 (*)(u64))v32)(v30);
                u32 v33 = (u32)At<u8>(loc8, 0x0);
                if (!(v33 == 0)) {
                    u64 v34 = At<u64>(loc8, 0x8);
                    if (!(v34 == 0)) {
                        u64 v35 = At<u64>((void*)v34, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x8);
                        ((void (*)(u64))v36)(v34);
                    }
                }
                m256 = r8;
            }
            u64 v37 = self->mUnk78;
            u64 m274;
            if (v37 == m256) {
                m274 = m256;
            } else {
                self->mUnk78 = m256;
                u64 m265;
                if (v37 == 0) {
                    m265 = m256;
                } else {
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    ((void (*)(u64))v39)(v37);
                    u64 v40 = self->mUnk78;
                    m265 = v40;
                }
                m274 = m265;
            }
            u64 v41 = At<u64>((void*)m274, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x30);
            ((void (*)(u64, f32))v42)(m274, 0.0f);
            u64 v43 = At<u64>((void*)r5, 0x60);
            u64 m297;
            if (v43 == 0) {
                u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u64>((void*)r12, 0x8) = 0x0;
                At<u64>((void*)r12, 0x10) = 0x300000000;
                At<void*>((void*)r12, 0x0) = G_7101809C88;
                m297 = r12;
            } else {
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x28);
                new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v45)(v43, (u8*)r5 + 0x60));
                u64 v46 = At<u64>(loc8, 0x8);
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x18);
                u64 r14 = ((u64 (*)(u64))v48)(v46);
                u32 v49 = (u32)At<u8>(loc8, 0x0);
                if (!(v49 == 0)) {
                    u64 v50 = At<u64>(loc8, 0x8);
                    if (!(v50 == 0)) {
                        u64 v51 = At<u64>((void*)v50, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x8);
                        ((void (*)(u64))v52)(v50);
                    }
                }
                m297 = r14;
            }
            u64 v53 = self->mUnk80;
            u64 m315;
            if (v53 == m297) {
                m315 = m297;
            } else {
                self->mUnk80 = m297;
                u64 m306;
                if (v53 == 0) {
                    m306 = m297;
                } else {
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x8);
                    ((void (*)(u64))v55)(v53);
                    u64 v56 = self->mUnk80;
                    m306 = v56;
                }
                m315 = m306;
            }
            u64 v57 = At<u64>((void*)m315, 0x0);
            u64 v58 = At<u64>((void*)v57, 0x30);
            ((void (*)(u64, f32))v58)(m315, 0.0f);
            u32 v59 = self->mUnk88;
            u64 t21 = (u64)((u64)v59 & 0x1FFFFull);
            u64 t22 = (u64)(t21 << 4);
            u64 t23 = (u64)((u8*)a1 + 0x570160) + t22;
            u64 v60 = At<u64>((void*)t23, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x10);
            ((void (*)(u64))v62)(v60);
            new ((loc8 + 0x0)) Result(Fn_LinkedRefCopyB33648(v60, a1));
            u32 v63 = (u32)At<u8>(loc8, 0x30);
            u64 m323;
            if (v63 != 0) {
                u32 v64 = (u32)self->mUnk70;
                u64 r20 = Fn_memcpy((u8*)self + 0x40, (u64)(u64)(loc8 + 0x0), 0x30);
                if (!(v64 != 0)) {
                    self->mUnk70 = 0x1;
                }
                m323 = r20;
            } else {
                self->mUnk70 = 0x0;
                u64 v65 = At<u64>((void*)v0, 0x38);
                u64 r21 = Fn_memcpy((u8*)self + 0x40, v65, 0x30);
                f32 v66 = self->mUnk5C;
                self->mUnk70 = 0x1;
                f32 v67 = self->mUnk4C;
                f32 v68 = At<f32>((void*)r5, 0xE8);
                f32 t24 = v68 * 0.0f;
                f32 t25 = v68 + v66;
                self->mUnk5C = t25;
                f32 v69 = self->mUnk6C;
                f32 t26 = t24 + v67;
                f32 t27 = t24 + v69;
                self->mUnk4C = t26;
                self->mUnk6C = t27;
                m323 = r21;
            }
            u64 v70 = At<u64>((void*)v0, 0xF0);
            u64 v71 = (u64)(s32)At<u32>((void*)v0, 0xE8);
            u64 m330;
            u64 m336;
            if ((u32)v71 == 0) {
                m330 = v70;
                goto tail4;
            }
            {
                u64 t28 = (u64)(v71 << 2);
                u64 l4 = v70;
                u64 l5 = t28;
                for (;;) {
                    u32 v72 = At<u32>((void*)l4, 0x0);
                    if (v72 == 0x664F43DFu) {
                        m330 = l4;
                        goto tail4;
                    } else {
                        u64 t29 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t29;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m336 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t30 = (u64)(v70 + (v71 << 2));
                u64 m333;
                if (m330 == t30) {
                    m333 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v73 = At<u64>((void*)v0, 0xB0);
                    u64 t31 = (u64)(m330 - v70);
                    u64 t32 = (u64)(v73 + t31);
                    m333 = t32;
                }
                m336 = m333;
            }
            tail5:;
            u32 v74 = At<u32>((void*)m336, 0x0);
            u64 m388;
            if ((u32)(v74 + 0x1u) == 0) {
                m388 = m323;
            } else {
                u64 t33 = (u64)((u64)v74 & 0x1FFFFull);
                u64 t34 = (u64)(t33 << 4);
                u64 t35 = (u64)((u8*)a1 + 0x570160) + t34;
                u64 v75 = At<u64>((void*)t35, 0x0);
                u64 m376;
                if (v75 == 0) {
                    m376 = m323;
                } else {
                    u32 v76 = At<u32>((void*)v75, 0x18);
                    u64 m364;
                    if (v76 != v74) {
                        m364 = m323;
                    } else {
                        u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                        u32 t36 = (u32)(v77 & 0x6u);
                        u64 m352;
                        if (t36 != 0x2u) {
                            m352 = m323;
                        } else {
                            u64 v78 = At<u64>((void*)v75, 0x0);
                            u64 v79 = At<u64>((void*)v78, 0x10);
                            u64 r22 = ((u64 (*)(u64, f32, f32, f32, f32))v79)(v75, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 m346;
                            if ((u32)r22 != 0x664F43DFu) {
                                m346 = r22;
                            } else {
                                u64 r23 = Fn_7100B05424(v75, a1, (u8*)self + 0x40);
                                m346 = r23;
                            }
                            m352 = m346;
                        }
                        m364 = m352;
                    }
                    m376 = m364;
                }
                m388 = m376;
            }
            m405 = m388;
        }
        m431 = m405;
    }
    return m431;
}
