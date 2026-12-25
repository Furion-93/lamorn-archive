// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u32 Fn_IsDerived0D9714(u64, void*, void*, u64, u64) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");

struct ObjCCB38C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100CCB38C(ObjCCB38C* self, u8* a1) __asm__("Fn_7100CCB38C");

// 0x7100CCB38C
u32 Fn_7100CCB38C(ObjCCB38C* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        u64 m2;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
            m2 = v1;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
            m2 = t1;
        }
        m11 = m0;
        m16 = m2;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    m9 = v1;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    m9 = t5;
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
                    m9 = v1;
                    break;
                }
            }
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m416;
    u32 m415;
    if ((u32)(v6 + 0x1u) == 0) {
        m416 = m16;
        m415 = 0x1;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)(t8 << 4);
        u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m389;
        u32 m388;
        if (v7 == 0) {
            m389 = t9;
            m388 = 0x1;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m364;
            u32 m363;
            if (v8 != v6) {
                m364 = (u64)v8;
                m363 = 0x1;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m339;
                u32 m338;
                if (t11 != 0x2u) {
                    m339 = (u64)v8;
                    m338 = 0x1;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u64 m314;
                    u32 m313;
                    if (r0 != 0xF29B7124u) {
                        m314 = 0x0;
                        m313 = 0x1;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u64 m298;
                        u32 m297;
                        if (r1 != 0xF29B7124u) {
                            m298 = 0x0;
                            m297 = 0x1;
                        } else {
                            u32 v14 = At<u32>((void*)v7, 0x164);
                            u64 m282;
                            u32 m281;
                            if ((u32)(v14 + 0x1u) == 0) {
                                m282 = 0x0;
                                m281 = 0x1;
                            } else {
                                u64 t12 = (u64)((u64)v14 & 0x1FFFFull);
                                u64 t13 = (u64)(t12 << 4);
                                u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
                                u64 v15 = At<u64>((void*)t14, 0x0);
                                u64 m266;
                                u32 m265;
                                if (v15 == 0) {
                                    m266 = v15;
                                    m265 = 0x1;
                                } else {
                                    u32 v16 = At<u32>((void*)v15, 0x18);
                                    u64 m250;
                                    u32 m249;
                                    if (v16 != v14) {
                                        m250 = v15;
                                        m249 = 0x1;
                                    } else {
                                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                        u32 t15 = (u32)(v17 & 0x6u);
                                        u64 m234;
                                        u32 m233;
                                        if (t15 != 0x2u) {
                                            m234 = v15;
                                            m233 = 0x1;
                                        } else {
                                            u64 v18 = At<u64>((void*)v15, 0x20);
                                            u64 m218;
                                            u32 m217;
                                            if (v18 == 0) {
                                                m218 = v15;
                                                m217 = 0x1;
                                            } else {
                                                u64 v19 = At<u64>((void*)v18, 0xF0);
                                                u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
                                                u64 m28;
                                                u64 m33;
                                                if ((u32)v20 == 0) {
                                                    u64 t16 = (u64)(v19 + (v20 << 2));
                                                    u64 m17;
                                                    u64 m19;
                                                    if (v19 == t16) {
                                                        m17 = (u64)(u64)G_71013CE3C0;
                                                        m19 = v19;
                                                    } else {
                                                        u64 v21 = At<u64>((void*)v18, 0xB0);
                                                        u64 t17 = (u64)(v19 - v19);
                                                        u64 t18 = (u64)(v21 + t17);
                                                        m17 = t18;
                                                        m19 = t17;
                                                    }
                                                    m28 = m17;
                                                    m33 = m19;
                                                } else {
                                                    u64 t19 = (u64)(v20 << 2);
                                                    u64 m21;
                                                    u64 m26;
                                                    u64 l2 = v19;
                                                    u64 l3 = t19;
                                                    for (;;) {
                                                        u32 v22 = At<u32>((void*)l2, 0x0);
                                                        if (v22 == 0xF15F355Cu) {
                                                            u64 t20 = (u64)(v19 + (v20 << 2));
                                                            if (l2 == t20) {
                                                                m21 = (u64)(u64)G_71013CE3C0;
                                                                m26 = v19;
                                                                break;
                                                            } else {
                                                                u64 v23 = At<u64>((void*)v18, 0xB0);
                                                                u64 t21 = (u64)(l2 - v19);
                                                                u64 t22 = (u64)(v23 + t21);
                                                                m21 = t22;
                                                                m26 = t21;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t23 = (u64)(l3 - 0x4ull);
                                                            if (l3 != 0x4ull) {
                                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                                u64 nl3 = t23;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                continue;
                                                            } else {
                                                                m21 = (u64)(u64)G_71013CE3C0;
                                                                m26 = v19;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m28 = m21;
                                                    m33 = m26;
                                                }
                                                u32 v24 = At<u32>((void*)m28, 0x0);
                                                u64 m202;
                                                u32 m201;
                                                if ((u32)(v24 + 0x1u) == 0) {
                                                    m202 = m33;
                                                    m201 = 0x1;
                                                } else {
                                                    u64 t24 = (u64)((u64)v24 & 0x1FFFFull);
                                                    u64 t25 = (u64)(t24 << 4);
                                                    u64 t26 = (u64)((u8*)a1 + 0x570160) + t25;
                                                    u64 v25 = At<u64>((void*)t26, 0x0);
                                                    u64 m187;
                                                    u32 m186;
                                                    if (v25 == 0) {
                                                        m187 = t25;
                                                        m186 = 0x1;
                                                    } else {
                                                        u32 v26 = At<u32>((void*)v25, 0x18);
                                                        u64 m173;
                                                        u32 m172;
                                                        if (v26 != v24) {
                                                            m173 = (u64)v26;
                                                            m172 = 0x1;
                                                        } else {
                                                            u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                                            u32 t27 = (u32)(v27 & 0x6u);
                                                            u64 m159;
                                                            u32 m158;
                                                            if (t27 != 0x2u) {
                                                                m159 = (u64)v26;
                                                                m158 = 0x1;
                                                            } else {
                                                                u64 v28 = At<u64>((void*)v25, 0x0);
                                                                u64 v29 = At<u64>((void*)v28, 0x10);
                                                                u32 r2 = ((u32 (*)(u64))v29)(v25);
                                                                u64 m145;
                                                                u32 m144;
                                                                if (r2 != 0xF15F355Cu) {
                                                                    m145 = 0x0;
                                                                    m144 = 0x1;
                                                                } else {
                                                                    u64 v30 = At<u64>((void*)v25, 0x0);
                                                                    u64 v31 = At<u64>((void*)v30, 0x10);
                                                                    u32 r3 = ((u32 (*)(u64))v31)(v25);
                                                                    u64 m134;
                                                                    u32 m133;
                                                                    if (r3 != 0xF15F355Cu) {
                                                                        m134 = 0x0;
                                                                        m133 = 0x1;
                                                                    } else {
                                                                        u64 v32 = At<u64>((void*)v25, 0x30);
                                                                        u32 v33 = (u32)At<u8>((void*)v32, 0x19);
                                                                        u32 m123;
                                                                        if (v33 != 0) {
                                                                            f32 v34 = At<f32>((void*)v32, 0x10);
                                                                            f32 v35 = At<f32>((void*)v7, 0x18C);
                                                                            u32 m93;
                                                                            if (v35 <= v34) {
                                                                                u64 t28 = (u64)(a1) + 0x6F0260ull;
                                                                                u64 v36 = At<u64>((void*)t28, 0x0);
                                                                                u64 v37 = At<u64>((void*)v25, 0x20);
                                                                                u64 v38 = At<u64>((void*)v37, 0x90);
                                                                                u64 v39 = At<u64>((void*)v36, 0x0);
                                                                                u64 v40 = At<u64>((void*)v38, 0x10);
                                                                                u64 v41 = At<u64>((void*)v39, 0x10);
                                                                                u32 m53;
                                                                                if (v40 == v41) {
                                                                                    u64 v42 = At<u64>((void*)v38, 0x18);
                                                                                    u64 v43 = At<u64>((void*)v39, 0x18);
                                                                                    u32 m43;
                                                                                    if (v42 != v43) {
                                                                                        u64 v44 = G_7101874DF8;
                                                                                        u32 r4 = Fn_IsDerived0D9714(v44, (u8*)v39 + 0x10, (u8*)v38 + 0x10, JUNK_X(3), JUNK_X(4));
                                                                                        u32 t29 = (u32)(r4 ^ 0x1u);
                                                                                        m43 = t29;
                                                                                    } else {
                                                                                        m43 = 0x0;
                                                                                    }
                                                                                    m53 = m43;
                                                                                } else {
                                                                                    u64 v45 = G_7101874DF8;
                                                                                    u32 r5 = Fn_IsDerived0D9714(v45, (u8*)v39 + 0x10, (u8*)v38 + 0x10, JUNK_X(3), JUNK_X(4));
                                                                                    u32 t30 = (u32)(r5 ^ 0x1u);
                                                                                    m53 = t30;
                                                                                }
                                                                                m93 = m53;
                                                                            } else {
                                                                                f32 t31 = __builtin_fabsf(v34 - v35);
                                                                                f32 v46 = G_71013BEEAC;
                                                                                u32 m83;
                                                                                if (t31 < v46) {
                                                                                    u64 t32 = (u64)(a1) + 0x6F0260ull;
                                                                                    u64 v47 = At<u64>((void*)t32, 0x0);
                                                                                    u64 v48 = At<u64>((void*)v25, 0x20);
                                                                                    u64 v49 = At<u64>((void*)v48, 0x90);
                                                                                    u64 v50 = At<u64>((void*)v47, 0x0);
                                                                                    u64 v51 = At<u64>((void*)v49, 0x10);
                                                                                    u64 v52 = At<u64>((void*)v50, 0x10);
                                                                                    u32 m73;
                                                                                    if (v51 == v52) {
                                                                                        u64 v53 = At<u64>((void*)v49, 0x18);
                                                                                        u64 v54 = At<u64>((void*)v50, 0x18);
                                                                                        u32 m63;
                                                                                        if (v53 != v54) {
                                                                                            u64 v55 = G_7101874DF8;
                                                                                            u32 r6 = Fn_IsDerived0D9714(v55, (u8*)v50 + 0x10, (u8*)v49 + 0x10, JUNK_X(3), JUNK_X(4));
                                                                                            u32 t33 = (u32)(r6 ^ 0x1u);
                                                                                            m63 = t33;
                                                                                        } else {
                                                                                            m63 = 0x0;
                                                                                        }
                                                                                        m73 = m63;
                                                                                    } else {
                                                                                        u64 v56 = G_7101874DF8;
                                                                                        u32 r7 = Fn_IsDerived0D9714(v56, (u8*)v50 + 0x10, (u8*)v49 + 0x10, JUNK_X(3), JUNK_X(4));
                                                                                        u32 t34 = (u32)(r7 ^ 0x1u);
                                                                                        m73 = t34;
                                                                                    }
                                                                                    m83 = m73;
                                                                                } else {
                                                                                    m83 = 0x1;
                                                                                }
                                                                                m93 = m83;
                                                                            }
                                                                            m123 = m93;
                                                                        } else {
                                                                            u64 t35 = (u64)(a1) + 0x6F0260ull;
                                                                            u64 v57 = At<u64>((void*)t35, 0x0);
                                                                            u64 v58 = At<u64>((void*)v25, 0x20);
                                                                            u64 v59 = At<u64>((void*)v58, 0x90);
                                                                            u64 v60 = At<u64>((void*)v57, 0x0);
                                                                            u64 v61 = At<u64>((void*)v59, 0x10);
                                                                            u64 v62 = At<u64>((void*)v60, 0x10);
                                                                            u32 m113;
                                                                            if (v61 == v62) {
                                                                                u64 v63 = At<u64>((void*)v59, 0x18);
                                                                                u64 v64 = At<u64>((void*)v60, 0x18);
                                                                                u32 m103;
                                                                                if (v63 != v64) {
                                                                                    u64 v65 = G_7101874DF8;
                                                                                    u32 r8 = Fn_IsDerived0D9714(v65, (u8*)v60 + 0x10, (u8*)v59 + 0x10, JUNK_X(3), JUNK_X(4));
                                                                                    u32 t36 = (u32)(r8 ^ 0x1u);
                                                                                    m103 = t36;
                                                                                } else {
                                                                                    m103 = 0x0;
                                                                                }
                                                                                m113 = m103;
                                                                            } else {
                                                                                u64 v66 = G_7101874DF8;
                                                                                u32 r9 = Fn_IsDerived0D9714(v66, (u8*)v60 + 0x10, (u8*)v59 + 0x10, JUNK_X(3), JUNK_X(4));
                                                                                u32 t37 = (u32)(r9 ^ 0x1u);
                                                                                m113 = t37;
                                                                            }
                                                                            m123 = m113;
                                                                        }
                                                                        m134 = (u64)m123;
                                                                        m133 = 0x0;
                                                                    }
                                                                    m145 = m134;
                                                                    m144 = m133;
                                                                }
                                                                m159 = m145;
                                                                m158 = m144;
                                                            }
                                                            m173 = m159;
                                                            m172 = m158;
                                                        }
                                                        m187 = m173;
                                                        m186 = m172;
                                                    }
                                                    m202 = m187;
                                                    m201 = m186;
                                                }
                                                m218 = m202;
                                                m217 = m201;
                                            }
                                            m234 = m218;
                                            m233 = m217;
                                        }
                                        m250 = m234;
                                        m249 = m233;
                                    }
                                    m266 = m250;
                                    m265 = m249;
                                }
                                m282 = m266;
                                m281 = m265;
                            }
                            m298 = m282;
                            m297 = m281;
                        }
                        m314 = m298;
                        m313 = m297;
                    }
                    m339 = m314;
                    m338 = m313;
                }
                m364 = m339;
                m363 = m338;
            }
            m389 = m364;
            m388 = m363;
        }
        m416 = m389;
        m415 = m388;
    }
    u32 t38 = (u32)((u32)m416 | m415);
    u32 t39 = (u32)(t38 & 0x1u);
    return t39;
}
