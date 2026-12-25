// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv INCONCLUSIVE 97 / 75 % (eqbatch, big budget, weak notes only); mutations: different 6 (50.0 %), inconclusive 6 (50.0 %).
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

u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
Floats4f Fn_710026DFF8(void*, void*, u64) __asm__("Fn_710026DFF8");
Floats4f Fn_710026E1E0(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710026E1E0");

struct Obj605000 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100605000(Obj605000* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100605000");

// 0x7100605000
u64 Fn_7100605000(Obj605000* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    At<u32>(a4, 0x0) = 0x0;
    At<u32>(a4, 0x8) = 0x0;
    At<u32>(a4, 0x90) = 0x0;
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 m126;
    u64 m118;
    u64 m121;
    u64 m122;
    u64 m123;
    u64 m124;
    u64 m125;
    void* m119;
    if ((u32)v1 == 0) {
        m126 = 0x0;
        m118 = a2;
        m121 = a3;
        m122 = (u64)(u64)a4;
        m123 = a5;
        m124 = a6;
        m125 = a7;
        m119 = a1;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 v3 = At<u64>(a1, 0x90028);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        u64 v4 = self->mUnk20;
        u64 m106;
        u64 m99;
        u64 m101;
        u64 m102;
        u64 m103;
        u64 m104;
        u64 m105;
        u64 l0 = (u64)(u64)self;
        u64 l1 = v2;
        u64 l2 = 0x0;
        for (;;) {
            u32 v5 = At<u32>((void*)l1, 0x0);
            u64 m83;
            u64 m94;
            u64 m87;
            u64 m89;
            u64 m90;
            u64 m91;
            u64 m92;
            u64 m93;
            if (v5 != (u32)a2) {
                m83 = l0;
                m94 = l2;
                m87 = 0x0;
                m89 = 0x0;
                m90 = 0x0;
                m91 = 0x0;
                m92 = 0x0;
                m93 = 0x0;
            } else {
                u32 v6 = At<u32>((void*)l1, 0x14);
                u32 m17;
                u64 m20;
                u64 m19;
                u64 m71;
                u64 m82;
                u64 m75;
                u64 m77;
                u64 m78;
                u64 m79;
                u64 m80;
                u64 m81;
                if (!((u32)(v6 + 0x1u) == 0)) {
                    m17 = v6;
                    m20 = v3;
                    m19 = v3;
                    goto tail0;
                }
                {
                    u64 v7 = At<u64>((void*)l1, 0x4);
                    u64 m14;
                    u64 m13;
                    u64 m15;
                    u64 m16;
                    if (!(v7 == 0)) {
                        goto tail1;
                    }
                    {
                        u64 v8 = At<u64>((void*)l1, 0xC);
                        if (v8 != 0) {
                            goto tail1;
                        }
                        m14 = v3;
                        m13 = v3;
                        m15 = 0x0;
                        m16 = 0x0;
                        goto tail2;
                    }
                    tail1:;
                    {
                        u64 v9 = (u64)(s32)At<u32>(a1, 0x4B0048);
                        u64 t1 = (u64)(s32)(u32)v7;
                        u64 t2 = (u64)((u64)((u64)v9 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v9 - 0x1));
                        u64 t3 = (u64)(t1 - t2 * (u64)((u64)v9 - 0x1));
                        u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));
                        u64 t5 = (u64)(t4 + 0x4B0050ull);
                        u64 v10 = At<u64>((void*)t5, 0x0);
                        u64 v11 = At<u64>((void*)t5, 0x8);
                        u64 m10;
                        u64 m9;
                        u64 m11;
                        if (v11 == v10) {
                            m10 = v3;
                            m9 = v3;
                            m11 = 0x0;
                        } else {
                            u64 m6;
                            u64 m5;
                            u64 m7;
                            u64 l3 = v10;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l3, 0x10);
                                u64 m3;
                                if ((u8*)v7 == (u8*)v12) {
                                    u64 v13 = At<u64>((void*)l1, 0xC);
                                    u64 v14 = At<u64>((void*)l3, 0x18);
                                    if (v13 == v14) {
                                        if (l3 == v3) {
                                            m6 = v3;
                                            m5 = v3;
                                            m7 = v13;
                                            break;
                                        } else {
                                            u64 m1;
                                            u64 l4 = l3;
                                            for (;;) {
                                                u64 v15 = At<u64>((void*)l4, 0x10);
                                                if (v15 == v7) {
                                                    u64 v16 = At<u64>((void*)l4, 0x18);
                                                    if (v16 != v13) {
                                                        m1 = l4;
                                                        break;
                                                    } else {
                                                        u64 v17 = At<u64>((void*)l4, 0x8);
                                                        if (v17 != v3) {
                                                            l4 = v17;
                                                            continue;
                                                        } else {
                                                            m1 = v3;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    m1 = l4;
                                                    break;
                                                }
                                            }
                                            m6 = l3;
                                            m5 = m1;
                                            m7 = v13;
                                            break;
                                        }
                                    } else {
                                        m3 = v13;
                                        goto tail3;
                                    }
                                } else {
                                    m3 = 0x0;
                                    goto tail3;
                                }
                                tail3:;
                                {
                                    u64 v18 = At<u64>((void*)l3, 0x8);
                                    if (v18 != v11) {
                                        l3 = v18;
                                        continue;
                                    } else {
                                        m6 = v3;
                                        m5 = v3;
                                        m7 = m3;
                                        break;
                                    }
                                }
                            }
                            m10 = m6;
                            m9 = m5;
                            m11 = m7;
                        }
                        m14 = m10;
                        m13 = m9;
                        m15 = v11;
                        m16 = m11;
                    }
                    tail2:;
                    if (m14 != m13) {
                        m17 = 0xFFFFFFFF;
                        m20 = m14;
                        m19 = m13;
                        goto tail0;
                    }
                    m71 = v7;
                    m82 = l2;
                    m75 = m15;
                    m77 = m16;
                    m78 = 0x0;
                    m79 = 0x0;
                    m80 = 0x0;
                    m81 = 0x0;
                    goto tail5;
                }
                tail0:;
                {
                    u32 v19 = At<u32>((void*)v4, 0x1B8);
                    u64 m61;
                    u32 m70;
                    u64 m63;
                    u64 m65;
                    u32 m66;
                    u64 m67;
                    u64 m68;
                    u64 m69;
                    u64 l5 = (u64)m17;
                    u64 l6 = m20;
                    u64 l7 = l2;
                    for (;;) {
                        u32 m25;
                        u64 m23;
                        u64 m24;
                        if (l6 != m19) {
                            u32 v20 = At<u32>((void*)l6, 0x20);
                            u64 v21 = At<u64>((void*)l6, 0x8);
                            m25 = v20;
                            m23 = l5;
                            m24 = v21;
                        } else {
                            m25 = (u32)l5;
                            m23 = 0xFFFFFFFF;
                            m24 = m19;
                        }
                        u32 m57;
                        u64 m47;
                        u64 m54;
                        u64 m49;
                        u64 m56;
                        u64 m51;
                        u64 m58;
                        u64 m52;
                        u64 m59;
                        u64 m53;
                        u64 m60;
                        if (!((u32)(v19 + 0x1u) != 0)) {
                            m47 = (u64)m25;
                            m49 = 0x0;
                            m51 = 0x0;
                            m52 = 0x0;
                            m53 = 0x0;
                            goto tail6;
                        }
                        {
                            u32 m43;
                            u64 m33;
                            u64 m40;
                            u64 m35;
                            u64 m42;
                            u64 m37;
                            u64 m44;
                            u64 m38;
                            u64 m45;
                            u64 m39;
                            u64 m46;
                            if ((u32)(m25 + 0x1u) == 0) {
                                m33 = (u64)m25;
                                m35 = 0x0;
                                m37 = 0x0;
                                m38 = 0x0;
                                m39 = 0x0;
                                goto tail7;
                            }
                            {
                                u32 t6 = (u32)(m25 & 0x1FFFFu);
                                u64 t7 = (u64)(((u64)t6 & 0xFFFFFFFF) << 4);
                                u64 t8 = (u64)((u8*)a1 + 0x570128) + t7;
                                u64 v22 = At<u64>((void*)t8, 0x0);
                                if (v22 == 0) {
                                    m33 = (u64)m25;
                                    m35 = v22;
                                    m37 = 0x0;
                                    m38 = 0x0;
                                    m39 = 0x0;
                                    goto tail7;
                                }
                                u32 v23 = At<u32>((void*)v22, 0x18);
                                if (v23 != m25) {
                                    m33 = (u64)m25;
                                    m35 = v22;
                                    m37 = 0x0;
                                    m38 = 0x0;
                                    m39 = 0x0;
                                    goto tail7;
                                }
                                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                                u32 t9 = (u32)(v24 & 0x6u);
                                if (t9 != 0x2u) {
                                    m33 = (u64)t9;
                                    m35 = v22;
                                    m37 = 0x0;
                                    m38 = 0x0;
                                    m39 = 0x0;
                                    goto tail7;
                                }
                                u64 v25 = At<u64>((void*)v22, 0x20);
                                if (v25 == 0) {
                                    m33 = v25;
                                    m35 = v22;
                                    m37 = 0x0;
                                    m38 = 0x0;
                                    m39 = 0x0;
                                    goto tail7;
                                }
                                u32 v26 = At<u32>((void*)v25, 0x1B8);
                                if ((u32)(v26 + 0x1u) == 0) {
                                    m47 = v25;
                                    m49 = (u64)v26;
                                    m51 = 0x0;
                                    m52 = 0x0;
                                    m53 = 0x0;
                                    goto tail6;
                                }
                                u64 m29;
                                u32 m30;
                                u32 m31;
                                u64 m32;
                                u64 l8 = v4;
                                for (;;) {
                                cont4:;
                                    u32 v27 = At<u32>((void*)l8, 0x1B8);
                                    if ((u32)(v27 + 0x1u) == 0) {
                                        m47 = v25;
                                        m49 = l8;
                                        m51 = 0x0;
                                        m52 = 0x0;
                                        m53 = 0x0;
                                        goto tail6;
                                    } else {
                                        u64 l9 = v25;
                                        for (;;) {
                                            u32 v28 = At<u32>((void*)l9, 0x1B8);
                                            if ((u32)(v28 + 0x1u) == 0) {
                                                u64 t10 = (u64)((u64)v27 & 0x1FFFFull);
                                                u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t10];
                                                u64 v29 = At<u64>((void*)t12, 0x0);
                                                if (v29 == 0) {
                                                    m47 = v25;
                                                    m49 = v29;
                                                    m51 = l9;
                                                    m52 = (u64)v28;
                                                    m53 = 0x0;
                                                    goto tail6;
                                                } else {
                                                    u32 v30 = At<u32>((void*)v29, 0x18);
                                                    if (v30 != v27) {
                                                        m47 = v25;
                                                        m49 = v29;
                                                        m51 = (u64)v30;
                                                        m52 = (u64)v28;
                                                        m53 = 0x0;
                                                        goto tail6;
                                                    } else {
                                                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                                        u32 t13 = (u32)(v31 & 0x6u);
                                                        if (t13 != 0x2u) {
                                                            m47 = v25;
                                                            m49 = v29;
                                                            m51 = (u64)v30;
                                                            m52 = (u64)v28;
                                                            m53 = 0x0;
                                                            goto tail6;
                                                        } else {
                                                            u64 v32 = At<u64>((void*)v29, 0x20);
                                                            if (v32 != 0) {
                                                                l8 = v32;
                                                                goto cont4;
                                                            } else {
                                                                m29 = v32;
                                                                m30 = v30;
                                                                m31 = v28;
                                                                m32 = 0x0;
                                                                goto brk4;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v33 = At<u64>((void*)l8, 0x1A8);
                                                u64 v34 = At<u64>((void*)l9, 0x1A8);
                                                u64 m27;
                                                if (v33 == v34) {
                                                    u64 v35 = At<u64>((void*)l8, 0x1B0);
                                                    u64 v36 = At<u64>((void*)l9, 0x1B0);
                                                    if (v35 == v36) {
                                                        if (v27 != v28) {
                                                            m33 = v25;
                                                            m35 = l8;
                                                            m37 = l9;
                                                            m38 = (u64)v28;
                                                            m39 = v35;
                                                            goto tail7;
                                                        } else {
                                                            u32 v37 = (u32)At<u16>((void*)l8, 0x1BC);
                                                            u32 v38 = (u32)At<u16>((void*)l9, 0x1BC);
                                                            if (v37 == v38) {
                                                                m47 = (u64)v37;
                                                                m49 = (u64)v38;
                                                                m51 = l9;
                                                                m52 = (u64)v28;
                                                                m53 = v35;
                                                                goto tail6;
                                                            } else {
                                                                m33 = (u64)v37;
                                                                m35 = (u64)v38;
                                                                m37 = l9;
                                                                m38 = (u64)v28;
                                                                m39 = v35;
                                                                goto tail7;
                                                            }
                                                        }
                                                    } else {
                                                        m27 = v35;
                                                        goto tail9;
                                                    }
                                                } else {
                                                    m27 = v33;
                                                    goto tail9;
                                                }
                                                tail9:;
                                                {
                                                    u64 t14 = (u64)((u64)v28 & 0x1FFFFull);
                                                    u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t14];
                                                    u64 v39 = At<u64>((void*)t16, 0x0);
                                                    if (v39 == 0) {
                                                        u64 t17 = (u64)((u64)v27 & 0x1FFFFull);
                                                        u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t17];
                                                        u64 v40 = At<u64>((void*)t19, 0x0);
                                                        if (v40 == 0) {
                                                            m47 = v25;
                                                            m49 = v40;
                                                            m51 = v39;
                                                            m52 = (u64)v28;
                                                            m53 = m27;
                                                            goto tail6;
                                                        } else {
                                                            u32 v41 = At<u32>((void*)v40, 0x18);
                                                            if (v41 != v27) {
                                                                m47 = v25;
                                                                m49 = v40;
                                                                m51 = (u64)v41;
                                                                m52 = (u64)v28;
                                                                m53 = m27;
                                                                goto tail6;
                                                            } else {
                                                                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                                                u32 t20 = (u32)(v42 & 0x6u);
                                                                if (t20 != 0x2u) {
                                                                    m47 = v25;
                                                                    m49 = v40;
                                                                    m51 = (u64)v41;
                                                                    m52 = (u64)v28;
                                                                    m53 = m27;
                                                                    goto tail6;
                                                                } else {
                                                                    u64 v43 = At<u64>((void*)v40, 0x20);
                                                                    if (v43 != 0) {
                                                                        l8 = v43;
                                                                        goto cont4;
                                                                    } else {
                                                                        m29 = v43;
                                                                        m30 = v41;
                                                                        m31 = v28;
                                                                        m32 = m27;
                                                                        goto brk4;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u32 v44 = At<u32>((void*)v39, 0x18);
                                                        if (v44 != v28) {
                                                            u64 t21 = (u64)((u64)v27 & 0x1FFFFull);
                                                            u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t21];
                                                            u64 v45 = At<u64>((void*)t23, 0x0);
                                                            if (v45 == 0) {
                                                                m47 = v25;
                                                                m49 = v45;
                                                                m51 = v39;
                                                                m52 = (u64)v28;
                                                                m53 = (u64)v44;
                                                                goto tail6;
                                                            } else {
                                                                u32 v46 = At<u32>((void*)v45, 0x18);
                                                                if (v46 != v27) {
                                                                    m47 = v25;
                                                                    m49 = v45;
                                                                    m51 = (u64)v46;
                                                                    m52 = (u64)v28;
                                                                    m53 = (u64)v44;
                                                                    goto tail6;
                                                                } else {
                                                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                                                    u32 t24 = (u32)(v47 & 0x6u);
                                                                    if (t24 != 0x2u) {
                                                                        m47 = v25;
                                                                        m49 = v45;
                                                                        m51 = (u64)v46;
                                                                        m52 = (u64)v28;
                                                                        m53 = (u64)v44;
                                                                        goto tail6;
                                                                    } else {
                                                                        u64 v48 = At<u64>((void*)v45, 0x20);
                                                                        if (v48 != 0) {
                                                                            l8 = v48;
                                                                            goto cont4;
                                                                        } else {
                                                                            m29 = v48;
                                                                            m30 = v46;
                                                                            m31 = v28;
                                                                            m32 = (u64)v44;
                                                                            goto brk4;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            u32 v49 = (u32)At<u8>((void*)v39, 0x1C);
                                                            u32 t25 = (u32)(v49 & 0x6u);
                                                            if (t25 != 0x2u) {
                                                                u64 t26 = (u64)((u64)v27 & 0x1FFFFull);
                                                                u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t26];
                                                                u64 v50 = At<u64>((void*)t28, 0x0);
                                                                if (v50 == 0) {
                                                                    m47 = v25;
                                                                    m49 = v50;
                                                                    m51 = v39;
                                                                    m52 = (u64)t25;
                                                                    m53 = (u64)v44;
                                                                    goto tail6;
                                                                } else {
                                                                    u32 v51 = At<u32>((void*)v50, 0x18);
                                                                    if (v51 != v27) {
                                                                        m47 = v25;
                                                                        m49 = v50;
                                                                        m51 = (u64)v51;
                                                                        m52 = (u64)t25;
                                                                        m53 = (u64)v44;
                                                                        goto tail6;
                                                                    } else {
                                                                        u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                                                                        u32 t29 = (u32)(v52 & 0x6u);
                                                                        if (t29 != 0x2u) {
                                                                            m47 = v25;
                                                                            m49 = v50;
                                                                            m51 = (u64)v51;
                                                                            m52 = (u64)t25;
                                                                            m53 = (u64)v44;
                                                                            goto tail6;
                                                                        } else {
                                                                            u64 v53 = At<u64>((void*)v50, 0x20);
                                                                            if (v53 != 0) {
                                                                                l8 = v53;
                                                                                goto cont4;
                                                                            } else {
                                                                                m29 = v53;
                                                                                m30 = v51;
                                                                                m31 = t25;
                                                                                m32 = (u64)v44;
                                                                                goto brk4;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                u64 v54 = At<u64>((void*)v39, 0x20);
                                                                if (v54 != 0) {
                                                                    l9 = v54;
                                                                    continue;
                                                                } else {
                                                                    u64 t30 = (u64)((u64)v27 & 0x1FFFFull);
                                                                    u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t30];
                                                                    u64 v55 = At<u64>((void*)t32, 0x0);
                                                                    if (v55 == 0) {
                                                                        m47 = v25;
                                                                        m49 = v55;
                                                                        m51 = v54;
                                                                        m52 = (u64)t25;
                                                                        m53 = (u64)v44;
                                                                        goto tail6;
                                                                    } else {
                                                                        u32 v56 = At<u32>((void*)v55, 0x18);
                                                                        if (v56 != v27) {
                                                                            m47 = v25;
                                                                            m49 = v55;
                                                                            m51 = (u64)v56;
                                                                            m52 = (u64)t25;
                                                                            m53 = (u64)v44;
                                                                            goto tail6;
                                                                        } else {
                                                                            u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                                                                            u32 t33 = (u32)(v57 & 0x6u);
                                                                            if (t33 != 0x2u) {
                                                                                m47 = v25;
                                                                                m49 = v55;
                                                                                m51 = (u64)v56;
                                                                                m52 = (u64)t25;
                                                                                m53 = (u64)v44;
                                                                                goto tail6;
                                                                            } else {
                                                                                u64 v58 = At<u64>((void*)v55, 0x20);
                                                                                if (v58 != 0) {
                                                                                    l8 = v58;
                                                                                    goto cont4;
                                                                                } else {
                                                                                    m29 = v58;
                                                                                    m30 = v56;
                                                                                    m31 = t25;
                                                                                    m32 = (u64)v44;
                                                                                    goto brk4;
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
                                brk4:;
                                m43 = 0x1;
                                m40 = v25;
                                m42 = m29;
                                m44 = (u64)m30;
                                m45 = (u64)m31;
                                m46 = m32;
                                goto tail11;
                            }
                            tail7:;
                            {
                                m43 = 0x0;
                                m40 = m33;
                                m42 = m35;
                                m44 = m37;
                                m45 = m38;
                                m46 = m39;
                            }
                            tail11:;
                            m57 = m43;
                            m54 = m40;
                            m56 = m42;
                            m58 = m44;
                            m59 = m45;
                            m60 = m46;
                            goto tail12;
                        }
                        tail6:;
                        {
                            m57 = 0x1;
                            m54 = m47;
                            m56 = m49;
                            m58 = m51;
                            m59 = m52;
                            m60 = m53;
                        }
                        tail12:;
                        u32 t34 = (u32)(m57 + (u32)l7);
                        if ((u32)((u32)m23 + 0x1u) != 0) {
                            u64 nl5 = m23;
                            u64 nl6 = m24;
                            u64 nl7 = (u64)t34;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            if (m24 == m19) {
                                m61 = m23;
                                m70 = t34;
                                m63 = m54;
                                m65 = m56;
                                m66 = m57;
                                m67 = m58;
                                m68 = m59;
                                m69 = m60;
                                break;
                            } else {
                                u64 nl5 = m23;
                                u64 nl6 = m24;
                                u64 nl7 = (u64)t34;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            }
                        }
                    }
                    m71 = m61;
                    m82 = (u64)m70;
                    m75 = m63;
                    m77 = m65;
                    m78 = (u64)m66;
                    m79 = m67;
                    m80 = m68;
                    m81 = m69;
                }
                tail5:;
                m83 = m71;
                m94 = m82;
                m87 = m75;
                m89 = m77;
                m90 = m78;
                m91 = m79;
                m92 = m80;
                m93 = m81;
            }
            if ((u64)((u64)l1 + 0x30) != t0) {
                u64 nl0 = m83;
                u64 nl1 = (u64)((u64)l1 + 0x30);
                u64 nl2 = m94;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m106 = m94;
                m99 = m87;
                m101 = m89;
                m102 = m90;
                m103 = m91;
                m104 = m92;
                m105 = m93;
                break;
            }
        }
        m126 = m106;
        m118 = m99;
        m121 = m101;
        m122 = m102;
        m123 = m103;
        m124 = m104;
        m125 = m105;
        m119 = a1;
    }
    Floats4f r0 = Fn_710026E1E0(a4, (u64)(u32)m126, m118, m121, m122, m123, m124, m125);
    u64 v59 = self->mUnk10;
    At<void*>(frame, 0x78) = m119;
    At<u32>(frame, 0x80) = (u32)a2;
    u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x50);
    At<u64>(frame, 0x88) = a3;
    At<void*>(frame, 0x68) = (u8*)v59 + 0x40;
    At<void*>(frame, 0x70) = self;
    Floats4f r1 = Fn_710026E1E0(a4, v60, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
    u64 xj1_0 = JUNK_X(0);
    u64 v61 = At<u64>((void*)v59, 0x58);
    u64 v62 = (u64)(s32)At<u32>((void*)v59, 0x50);
    At<u8>(frame, 0x30) = 0x0;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    u64 t35 = (u64)(v61 + (u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x0) = v61;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x8) = t35;
    At<void*>(frame, 0x10) = (frame + 0x68);
    u64 m137;
    u64 m136;
    u64 m132;
    if ((u32)v62 == 0) {
        m137 = v61;
        m136 = t35;
        m132 = xj1_0;
    } else {
        u64 r2 = Fn_7100065950((u64)(u64)(frame + 0x68), (frame + 0x0), t35, (frame + 0x18));
        u64 v63 = At<u64>(frame, 0x0);
        u64 v64 = At<u64>(frame, 0x8);
        m137 = v63;
        m136 = v64;
        m132 = r2;
    }
    u64 m151;
    if (m137 == m136) {
        m151 = m132;
    } else {
        u64 m143;
        u64 l10 = m132;
        for (;;) {
            Floats4f r3 = Fn_710026DFF8(a4, (frame + 0x60), JUNK_X(2));
            u64 v65 = At<u64>(frame, 0x8);
            u64 v66 = At<u64>(frame, 0x10);
            u64 r4 = Fn_7100065950(v66, (frame + 0x0), v65, (frame + 0x18));
            u64 v67 = At<u64>(frame, 0x0);
            u64 v68 = At<u64>(frame, 0x8);
            if (v67 != v68) {
                l10 = r4;
                continue;
            } else {
                m143 = r4;
                break;
            }
        }
        m151 = m143;
    }
    return m151;
}
