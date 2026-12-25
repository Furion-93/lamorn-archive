// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013D69C4[] __asm__("g_71013D69C4");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32, f32, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32, f32, f32) __asm__("Fn_71001A11A0");
u64 Fn_71002C6010(u64, void*, void*) __asm__("Fn_71002C6010");
f32 Fn_7100411998(void*, void*, f32, f32) __asm__("Fn_7100411998");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");

struct Obj4100A8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x10];
    f32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0x44];
    u8 mUnk94;  // 0x94
};

u64 Fn_71004100A8(Obj4100A8* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_71004100A8");

// 0x71004100A8
u64 Fn_71004100A8(Obj4100A8* self, u8* a1, f32 f0, f32 f1) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x2D8];
    u32 v0 = self->mUnk44;
    f32 m112;
    u64 m116;
    u64 m119;
    u64 m109;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = self->mUnk18;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0x20);
        u64 v6 = self->mUnk08;
        At<u32>(loc18, 0x18) = 0x0;
        At<u8>(loc18, 0x1C) = 0x0;
        At<u32>(loc18, 0x20) = 0x0;
        u64 v7 = At<u64>((void*)v5, 0x38);
        At<u64>(loc18, 0x228) = 0x0;
        At<u64>(loc18, 0x230) = 0x0;
        At<void*>(loc18, 0x238) = (loc18 + 0x24);
        f32 v8 = At<f32>((void*)v6, 0x78);
        u64 t3 = (u64)(a1) + 0x6F0268ull;
        u64 v9 = At<u64>((void*)t3, 0x0);
        f32 v10 = At<f32>((void*)v7, 0x40);
        f32 v11 = At<f32>((void*)v7, 0x44);
        f32 v12 = At<f32>((void*)v7, 0x3C);
        u64 v13 = At<u64>((void*)v9, 0x7B0);
        f32 t4 = v12 - v8;
        f32 t5 = v8 + v12;
        f32 t6 = v11 - v8;
        f32 t7 = v10 - v8;
        f32 t8 = v8 + v10;
        f32 t9 = v8 + v11;
        At<f32>(loc18, 0x8) = t6;
        At<f32>(loc18, 0xC) = t5;
        At<f32>(loc18, 0x0) = t4;
        At<f32>(loc18, 0x4) = t7;
        At<f32>(loc18, 0x10) = t8;
        At<f32>(loc18, 0x14) = t9;
        new ((loc18 + 0x240)) Result(Fn_GuidSharedMap_Find(v13, G_71013D69C4));
        u64 v14 = At<u64>(loc18, 0x240);
        u64 m0;
        if (v14 == 0) {
            m0 = v14;
        } else {
            u64 r2 = Fn_71002C6010(v14, (loc18 + 0x0), (loc18 + 0x18));
            m0 = r2;
        }
        u64 v15 = At<u64>(loc18, 0x248);
        u32 m2;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m2 = t11;
                break;
            }
        }
        u64 m3;
        if ((s32)m2 <= (s32)0x0u) {
            u64 v16 = At<u64>(loc18, 0x248);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            u64 r3 = ((u64 (*)(u64))v18)(v16);
            m3 = r3;
        } else {
            m3 = m0;
        }
        u64 v19 = (u64)(s32)At<u32>(loc18, 0x18);
        u64 m84;
        f32 m81;
        u64 m82;
        if ((u32)v19 == 0) {
            At<u32>(loc8, 0xC) = 0x0;
            m84 = 0xFFFFFFFF;
            m81 = 0.0f;
            m82 = m3;
        } else {
            u64 v20 = At<u64>(loc18, 0x238);
            At<u32>(loc8, 0xC) = 0x0;
            u64 t14 = (u64)&((f32*)(v20))[v19];
            At<u64>(loc18, 0x260) = t14;
            u64 m79;
            f32 m76;
            u64 m77;
            f32 l0 = 3.4028234663852886e+38f;
            f32 l1 = 0.0f;
            u64 l2 = m3;
            u64 l3 = v7;
            u64 l4 = 0xFFFFFFFF;
            u64 l5 = v20;
            for (;;) {
                u32 v21 = At<u32>((void*)l5, 0x0);
                f32 m70;
                f32 m71;
                u64 m72;
                u64 m73;
                u64 m74;
                if ((u32)(v21 + 0x1u) == 0) {
                    m70 = l0;
                    m71 = l1;
                    m72 = l2;
                    m73 = l3;
                    m74 = l4;
                } else {
                    u64 t15 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                    u64 v22 = At<u64>((void*)t17, 0x0);
                    f32 m64;
                    f32 m65;
                    u64 m66;
                    u64 m68;
                    u64 m69;
                    if (v22 == 0) {
                        m64 = l0;
                        m65 = l1;
                        m66 = l2;
                        m68 = l3;
                        m69 = l4;
                    } else {
                        u32 v23 = At<u32>((void*)v22, 0x18);
                        f32 m58;
                        f32 m59;
                        u64 m60;
                        u64 m62;
                        u64 m63;
                        if (v23 != v21) {
                            m58 = l0;
                            m59 = l1;
                            m60 = l2;
                            m62 = l3;
                            m63 = l4;
                        } else {
                            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                            u32 t18 = (u32)(v24 & 0x6u);
                            f32 m52;
                            f32 m53;
                            u64 m54;
                            u64 m56;
                            u64 m57;
                            if (t18 != 0x2u) {
                                m52 = l0;
                                m53 = l1;
                                m54 = l2;
                                m56 = l3;
                                m57 = l4;
                            } else {
                                u64 v25 = At<u64>((void*)v22, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x10);
                                u64 r4 = ((u64 (*)(u64))v26)(v22);
                                f32 m45;
                                f32 m46;
                                u64 m47;
                                u64 m50;
                                u64 m51;
                                if ((u32)r4 != 0x9605AED4u) {
                                    m45 = l0;
                                    m46 = l1;
                                    m47 = r4;
                                    m50 = l3;
                                    m51 = l4;
                                } else {
                                    u64 v27 = At<u64>((void*)v22, 0x30);
                                    u64 v28 = self->mUnk08;
                                    u64 v29 = (u64)(s32)At<u32>((void*)v27, 0x8);
                                    u32 v30 = At<u32>((void*)v28, 0x34);
                                    u64 v31 = At<u64>((void*)v27, 0xA8);
                                    u64 m10;
                                    if ((s32)(u32)v29 < (s32)0x1u) {
                                        m10 = v31;
                                    } else {
                                        u64 t19 = (u64)(v29 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m4;
                                        u64 l6 = v31;
                                        u64 l7 = t19;
                                        for (;;) {
                                            u64 t20 = (u64)(l7 >> 1);
                                            u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                            u64 t22 = (u64)(l7 + t21);
                                            u64 t23 = (u64)&((f32*)(l6))[t20];
                                            u32 v32 = At<u32>((void*)t23, 0x0);
                                            u64 t24 = (u64)((v32 < v30) ? t22 : t20);
                                            u64 t25 = (u64)((v32 < v30) ? (u64)((u64)t23 + 0x4) : l6);
                                            if ((s64)t24 > (s64)0x0ull) {
                                                u64 nl6 = t25;
                                                u64 nl7 = t24;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m4 = t25;
                                                break;
                                            }
                                        }
                                        m10 = m4;
                                    }
                                    u64 t26 = (u64)&((f32*)(v31))[v29];
                                    f32 m38;
                                    f32 m39;
                                    u64 m40;
                                    u64 m43;
                                    u64 m44;
                                    if (t26 == m10) {
                                        m38 = l0;
                                        m39 = l1;
                                        m40 = r4;
                                        m43 = l3;
                                        m44 = l4;
                                    } else {
                                        u32 v33 = At<u32>((void*)m10, 0x0);
                                        f32 m31;
                                        f32 m32;
                                        u64 m33;
                                        u64 m36;
                                        u64 m37;
                                        if (v33 <= v30) {
                                            u64 v34 = At<u64>((void*)v27, 0xF0);
                                            At<u64>(loc8, 0x0) = l3;
                                            f32 m24;
                                            f32 m25;
                                            u64 m20;
                                            u64 m26;
                                            u64 m29;
                                            u64 m30;
                                            if (v34 == 0) {
                                                m20 = r4;
                                                goto tail1;
                                            }
                                            {
                                                u64 t27 = (u64)(m10 - v31);
                                                u64 t28 = (u64)((s64)t27 >> 2);
                                                u64 t29 = (u64)((u8*)v34) + t28;
                                                u32 v35 = (u32)At<u8>((void*)t29, 0x0);
                                                if (v35 == 0) {
                                                    m20 = r4;
                                                    goto tail1;
                                                }
                                                u32 v36 = At<u32>((void*)l5, 0x0);
                                                if ((u32)(v36 + 0x1u) == 0) {
                                                    m20 = r4;
                                                    goto tail1;
                                                }
                                                u64 t30 = (u64)((u64)v36 & 0x1FFFFull);
                                                u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                                                u64 v37 = At<u64>((void*)t32, 0x0);
                                                if (v37 == 0) {
                                                    m20 = r4;
                                                    goto tail1;
                                                }
                                                u32 v38 = At<u32>((void*)v37, 0x18);
                                                if (v38 != v36) {
                                                    m20 = r4;
                                                    goto tail1;
                                                }
                                                u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                                                u32 t33 = (u32)(v39 & 0x6u);
                                                if (t33 != 0x2u) {
                                                    m20 = r4;
                                                    goto tail1;
                                                }
                                                u64 v40 = At<u64>((void*)v37, 0x0);
                                                u64 v41 = At<u64>((void*)v40, 0x10);
                                                u64 r5 = ((u64 (*)(u64))v41)(v37);
                                                if ((u32)r5 != 0x9605AED4u) {
                                                    m20 = r5;
                                                    goto tail1;
                                                }
                                                u32 v42 = At<u32>((void*)v37, 0x90);
                                                if ((u32)(v42 + 0x1u) == 0) {
                                                    m20 = r5;
                                                    goto tail1;
                                                }
                                                u64 t34 = (u64)((u64)v42 & 0x1FFFFull);
                                                u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
                                                u64 v43 = At<u64>((void*)t36, 0x0);
                                                if (v43 == 0) {
                                                    m20 = r5;
                                                    goto tail1;
                                                }
                                                u32 v44 = At<u32>((void*)v43, 0x18);
                                                if (v44 != v42) {
                                                    m20 = r5;
                                                    goto tail1;
                                                }
                                                u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                                                u32 t37 = (u32)(v45 & 0x6u);
                                                if (t37 != 0x2u) {
                                                    m20 = r5;
                                                    goto tail1;
                                                }
                                                u64 v46 = At<u64>((void*)v43, 0x0);
                                                u64 v47 = At<u64>((void*)v46, 0x10);
                                                u64 r6 = ((u64 (*)(u64))v47)(v43);
                                                if ((u32)r6 != 0xF0240D23u) {
                                                    m20 = r6;
                                                    goto tail1;
                                                }
                                                u32 v48 = (u32)At<u8>((void*)v43, 0xC8);
                                                if (((v48 >> 0) & 1) == 0) {
                                                    m20 = r6;
                                                    goto tail1;
                                                }
                                                At<u64>(loc18, 0x240) = 0x3F800000BF800000;
                                                At<u64>(loc18, 0x248) = 0x3F800000;
                                                u32 v49 = At<u32>((void*)v43, 0x170);
                                                u32 v50 = At<u32>((void*)v43, 0x100);
                                                u32 t38 = (u32)(v50 - 0x1u);
                                                f32 m11;
                                                if (v49 == 0x3u) {
                                                    f32 r7 = Fn_71001A11A0((u8*)v43 + 0xC0, (u8*)v7 + 0x3C, 0x0, (u64)t38, (loc18 + 0x240), 0.0f, JUNK_S(1), JUNK_S(2));
                                                    m11 = r7;
                                                } else {
                                                    f32 r8 = Fn_710009D860((u8*)v43 + 0xC0, (u8*)v7 + 0x3C, 0x0, (u64)t38, (loc18 + 0x240), 0.0f, JUNK_S(1), JUNK_S(2));
                                                    m11 = r8;
                                                }
                                                Floats3f r9 = Fn_710009BEF8((u8*)v43 + 0xC0, m11, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                u64 xj9_0 = JUNK_X(0);
                                                u64 v51 = At<u64>(loc8, 0x0);
                                                f32 v52 = At<f32>((void*)v51, 0x3C);
                                                f32 t39 = r9.f0 - v52;
                                                f32 v53 = At<f32>((void*)v51, 0x44);
                                                f32 t40 = r9.f2 - v53;
                                                f32 t41 = __builtin_elementwise_fma(t39, t39, 0.0f);
                                                f32 t42 = __builtin_elementwise_fma(t40, t40, t41);
                                                f32 m17;
                                                f32 m18;
                                                u64 m19;
                                                if (!(t42 < l0)) {
                                                    m17 = l0;
                                                    m18 = l1;
                                                    m19 = l4;
                                                } else {
                                                    u32 v54 = At<u32>((void*)l5, 0x0);
                                                    At<u32>(loc8, 0xC) = 0x1;
                                                    m17 = t42;
                                                    m18 = m11;
                                                    m19 = (u64)v54;
                                                }
                                                m24 = m17;
                                                m25 = m18;
                                                m26 = xj9_0;
                                                m29 = v51;
                                                m30 = m19;
                                                goto tail3;
                                            }
                                            tail1:;
                                            {
                                                u64 v55 = At<u64>(loc8, 0x0);
                                                m24 = l0;
                                                m25 = l1;
                                                m26 = m20;
                                                m29 = v55;
                                                m30 = l4;
                                            }
                                            tail3:;
                                            m31 = m24;
                                            m32 = m25;
                                            m33 = m26;
                                            m36 = m29;
                                            m37 = m30;
                                        } else {
                                            m31 = l0;
                                            m32 = l1;
                                            m33 = r4;
                                            m36 = l3;
                                            m37 = l4;
                                        }
                                        m38 = m31;
                                        m39 = m32;
                                        m40 = m33;
                                        m43 = m36;
                                        m44 = m37;
                                    }
                                    m45 = m38;
                                    m46 = m39;
                                    m47 = m40;
                                    m50 = m43;
                                    m51 = m44;
                                }
                                m52 = m45;
                                m53 = m46;
                                m54 = m47;
                                m56 = m50;
                                m57 = m51;
                            }
                            m58 = m52;
                            m59 = m53;
                            m60 = m54;
                            m62 = m56;
                            m63 = m57;
                        }
                        m64 = m58;
                        m65 = m59;
                        m66 = m60;
                        m68 = m62;
                        m69 = m63;
                    }
                    m70 = m64;
                    m71 = m65;
                    m72 = m66;
                    m73 = m68;
                    m74 = m69;
                }
                u64 v56 = At<u64>(loc18, 0x260);
                if ((u64)((u64)l5 + 0x4) != v56) {
                    f32 nl0 = m70;
                    f32 nl1 = m71;
                    u64 nl2 = m72;
                    u64 nl3 = m73;
                    u64 nl4 = m74;
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m79 = m74;
                    m76 = m71;
                    m77 = m72;
                    break;
                }
            }
            m84 = m79;
            m81 = m76;
            m82 = m77;
        }
        u64 v57 = At<u64>(loc18, 0x230);
        u64 m89;
        u64 m88;
        if (v57 != 0) {
            u64 v58 = At<u64>(G_710182C358, 0);
            u64 v59 = At<u64>(G_710182C348, 0);
            u64 t43 = (u64)(v57 - v59);
            u64 t44 = (u64)(t43 >> 17);
            u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
            u64 t46 = (u64)((u8*)v58) + t45;
            u64 v60 = At<u64>((void*)t46, 0x0);
            u64 v61 = At<u64>(G_710182C368, 0);
            u64 t47 = (u64)((v60 == 0x0ull) ? v61 : v60);
            u64 m87;
            u64 m86;
            if (t47 == 0) {
                m87 = v57;
                m86 = t47;
            } else {
                u64 v62 = At<u64>((void*)t47, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x30);
                Pair2 p10 = ((Pair2 (*)(u64, u64, f32, f32, f32))v63)(t47, v57, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                m87 = y10;
                m86 = r10;
            }
            m89 = m87;
            m88 = m86;
        } else {
            m89 = v57;
            m88 = m82;
        }
        u32 v64 = At<u32>(loc8, 0xC);
        u64 m99;
        if (((v64 >> 0) & 1) == 0) {
            m99 = m88;
        } else {
            self->mUnk44 = (u32)m84;
            self->mUnk48 = m81;
            u64 m96;
            if ((u32)((u32)m84 + 0x1u) == 0) {
                m96 = m88;
            } else {
                u32 t48 = (u32)((u32)m84 & 0x1FFFFu);
                u64 t49 = (u64)(((u64)t48 & 0xFFFFFFFF) << 4);
                u64 t50 = (u64)((u8*)a1 + 0x570160) + t49;
                u64 v65 = At<u64>((void*)t50, 0x0);
                u64 m94;
                if (v65 == 0) {
                    m94 = m88;
                } else {
                    u32 v66 = At<u32>((void*)v65, 0x18);
                    u64 m92;
                    if (v66 != (u32)m84) {
                        m92 = m88;
                    } else {
                        u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                        u32 t51 = (u32)(v67 & 0x6u);
                        u64 m90;
                        if (t51 != 0x2u) {
                            m90 = m88;
                        } else {
                            u64 v68 = At<u64>((void*)v65, 0x0);
                            u64 v69 = At<u64>((void*)v68, 0x10);
                            u64 r11 = ((u64 (*)(u64, u64, f32, f32, f32))v69)(v65, m89, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            if (!((u32)r11 != 0x9605AED4u)) {
                                u64 v70 = At<u64>((void*)v65, 0x30);
                                f32 v71 = At<f32>((void*)v70, 0x114);
                                self->mUnk4C = v71;
                                f32 r12 = Fn_7100411998(self, a1, v71, JUNK_S(1));
                                u64 xj12_0 = JUNK_X(0);
                                m112 = r12;
                                m116 = xj12_0;
                                goto tail0;
                            }
                            m90 = r11;
                        }
                        m92 = m90;
                    }
                    m94 = m92;
                }
                m96 = m94;
            }
            m99 = m96;
        }
        m109 = m99;
    } else {
        u32 v72 = (u32)self->mUnk94;
        if (!(v72 == 0)) {
            u32 v73 = self->mUnk2C;
            void* m108;
            f32 m102;
            u64 m106;
            if (v73 == 0x1u) {
                u64 v74 = self->mUnk08;
                m108 = (u8*)v74 + 0xA8;
                m102 = 0.0f;
                m106 = (u64)(u64)self;
            } else {
                f32 r13 = Fn_7100411998(self, a1, f0, f1);
                u64 xj13_0 = JUNK_X(0);
                u64 v75 = self->mUnk08;
                m108 = (u8*)v75 + 0xA4;
                m102 = r13;
                m106 = xj13_0;
            }
            f32 v76 = At<f32>((void*)m108, 0x0);
            f32 t52 = v76 * f0;
            f32 v77 = self->mUnk40;
            f32 t53 = v77 - t52;
            f32 t54 = v77 + t52;
            f32 t55 = t53 - m102;
            f32 t56 = t54 - m102;
            f32 t57 = (t55 >= 0.0f) ? t53 : m102;
            f32 t58 = (t56 >= 0.0f) ? m102 : t54;
            f32 t59 = (!(m102 > v77)) ? t57 : t58;
            m112 = t59;
            m116 = m106;
            goto tail0;
        }
        m109 = (u64)(u64)self;
    }
    m119 = m109;
    goto tail4;
    tail0:;
    {
        self->mUnk40 = m112;
        m119 = m116;
    }
    tail4:;
    return m119;
}
