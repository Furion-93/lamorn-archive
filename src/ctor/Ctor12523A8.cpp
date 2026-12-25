// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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


struct Obj12523A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x1E];
    u8 mUnkC2;  // 0xC2
};

u32 Get12523A8(Obj12523A8* self, u8* a1);

// 0x71012523A8
u32 Get12523A8(Obj12523A8* self, u8* a1) {
    u32 v0 = self->mUnkA0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x88);
    u32 v5 = (u32)self->mUnkC2;
    u32 m416;
    if (v5 != 0) {
        u32 m109;  // cold
        if (v4 == 0x7u) {  // cold
            u32 v6 = (u32)self->mUnkC2;  // cold
            u32 m89;  // cold
            if (v6 != 0) {  // cold
                m89 = 0x1;  // cold
            } else {
                u32 v7 = self->mUnk94;  // warm 1
                f32 m24;  // warm 1
                if ((u32)(v7 + 0x1u) == 0) {  // warm 1
                    m24 = 0.0f;  // warm 1
                } else {
                    u64 t3 = (u64)((u64)v7 & 0x1FFFFull);  // warm 1
                    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];  // warm 1
                    u64 v8 = At<u64>((void*)t5, 0x0);  // warm 1
                    f32 m18;  // warm 1
                    if (v8 == 0) {  // warm 1
                        m18 = 0.0f;  // warm 1
                    } else {
                        u32 v9 = At<u32>((void*)v8, 0x18);  // warm 1
                        f32 m12;  // warm 1
                        if (v9 != v7) {  // warm 1
                            m12 = 0.0f;  // warm 1
                        } else {
                            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);  // warm 1
                            u32 t6 = (u32)(v10 & 0x6u);  // warm 1
                            f32 m6;  // warm 1
                            if (t6 != 0x2u) {  // warm 1
                                m6 = 0.0f;  // warm 1
                            } else {
                                u64 v11 = At<u64>((void*)v8, 0x0);  // warm 1
                                u64 v12 = At<u64>((void*)v11, 0x10);  // warm 1
                                u64 r1 = ((u64 (*)(u64, f32))v12)(v8, 0.0f);  // warm 1
                                f32 m0;  // warm 1
                                if ((u32)r1 != 0x91E6BDC4u) {  // warm 1
                                    m0 = 0.0f;  // warm 1
                                } else {
                                    u64 v13 = At<u64>((void*)v8, 0x88);  // warm 1
                                    u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
                                    u64 v15 = At<u64>((void*)v14, 0x48);  // warm 1
                                    f32 r2 = ((f32 (*)(u64, void*, f32))v15)(v13, a1, 0.0f);  // warm 1
                                    m0 = r2;  // warm 1
                                }
                                m6 = m0;  // warm 1
                            }
                            m12 = m6;  // warm 1
                        }
                        m18 = m12;  // warm 1
                    }
                    m24 = m18;  // warm 1
                }
                u64 v16 = self->mUnk30;  // warm 1
                u32 v17 = (u32)At<u8>((void*)v16, 0x1D);  // warm 1
                f32 v18 = At<f32>((void*)v16, 0xC);  // warm 1
                u32 v19 = self->mUnk94;  // warm 1
                f32 t7 = (v17 == 0x0u) ? 1.0f : m24;  // warm 1
                f32 t8 = v18 * t7;  // warm 1
                f32 m63;  // warm 1
                if ((u32)(v19 + 0x1u) == 0) {  // warm 1
                    m63 = 0.0f;  // warm 1
                } else {
                    u64 t9 = (u64)((u64)v19 & 0x1FFFFull);  // warm 1
                    u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];  // warm 1
                    u64 v20 = At<u64>((void*)t11, 0x0);  // warm 1
                    f32 m56;  // warm 1
                    if (v20 == 0) {  // warm 1
                        m56 = 0.0f;  // warm 1
                    } else {
                        u32 v21 = At<u32>((void*)v20, 0x18);  // warm 1
                        f32 m49;  // warm 1
                        if (v21 != v19) {  // warm 1
                            m49 = 0.0f;  // warm 1
                        } else {
                            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);  // warm 1
                            u32 t12 = (u32)(v22 & 0x6u);  // warm 1
                            f32 m42;  // warm 1
                            if (t12 != 0x2u) {  // warm 1
                                m42 = 0.0f;  // warm 1
                            } else {
                                u64 v23 = At<u64>((void*)v20, 0x0);  // warm 1
                                u64 v24 = At<u64>((void*)v23, 0x10);  // warm 1
                                u64 r3 = ((u64 (*)(u64, f32, f32, f32))v24)(v20, t7, v18, 1.0f);  // warm 1
                                f32 m35;  // warm 1
                                if ((u32)r3 != 0x91E6BDC4u) {  // warm 1
                                    m35 = 0.0f;  // warm 1
                                } else {
                                    u64 v25 = At<u64>((void*)v20, 0x88);  // warm 1
                                    u64 v26 = At<u64>((void*)v25, 0x0);  // warm 1
                                    u64 v27 = At<u64>((void*)v26, 0x78);  // warm 1
                                    f32 r4 = ((f32 (*)(u64, void*))v27)(v25, a1);  // warm 1
                                    m35 = r4;  // warm 1
                                }
                                m42 = m35;  // warm 1
                            }
                            m49 = m42;  // warm 1
                        }
                        m56 = m49;  // warm 1
                    }
                    m63 = m56;  // warm 1
                }
                u32 m84;  // warm 1
                if ((v4 == 0x7u) ? m63 >= t8 : 0) {  // warm 1
                    u64 v28 = self->mUnk30;  // warm 1
                    u32 v29 = (u32)At<u8>((void*)v28, 0x1E);  // warm 1
                    u32 m78;  // warm 1
                    if (v29 == 0) {  // warm 1
                        m78 = 0x0;  // warm 1
                    } else {
                        u64 t13 = (u64)(a1) + 0x6F0268ull;  // warm 1
                        u64 v30 = At<u64>((void*)t13, 0x0);  // warm 1
                        u64 v31 = At<u64>((void*)v30, 0x20);  // warm 1
                        u32 m72;  // warm 1
                        if (v31 == 0) {  // warm 1
                            m72 = 0x0;  // warm 1
                        } else {
                            u64 v32 = self->mUnk20;  // warm 1
                            u64 v33 = At<u64>((void*)v31, 0x38);  // warm 1
                            u64 v34 = At<u64>((void*)v32, 0x38);  // warm 1
                            f32 v35 = At<f32>((void*)v33, 0x3C);  // warm 1
                            f32 v36 = At<f32>((void*)v33, 0x40);  // warm 1
                            f32 v37 = At<f32>((void*)v34, 0x3C);  // warm 1
                            f32 v38 = At<f32>((void*)v34, 0x40);  // warm 1
                            f32 t14 = v36 - v38;  // warm 1
                            f32 v39 = At<f32>((void*)v34, 0x44);  // warm 1
                            f32 t15 = v35 - v37;  // warm 1
                            f32 v40 = At<f32>((void*)v33, 0x44);  // warm 1
                            f32 t16 = t14 * t14;  // warm 1
                            f32 v41 = At<f32>((void*)v28, 0x14);  // warm 1
                            f32 t17 = v40 - v39;  // warm 1
                            f32 t18 = __builtin_elementwise_fma(t15, t15, t16);  // warm 1
                            f32 t19 = v41 * v41;  // warm 1
                            f32 t20 = __builtin_elementwise_fma(t17, t17, t18);  // warm 1
                            u32 m67;  // warm 1
                            if (t20 >= t19) {  // warm 1
                                m67 = 0x1;  // warm 1
                            } else {
                                m67 = 0x0;  // warm 1
                            }
                            m72 = m67;  // warm 1
                        }
                        m78 = m72;  // warm 1
                    }
                    m84 = m78;  // warm 1
                } else {
                    m84 = 0x1;  // warm 1
                }
                m89 = m84;  // warm 1
            }
            m109 = m89;  // warm 1
        } else {
            u64 v42 = self->mUnk30;  // warm 1
            u32 v43 = (u32)At<u8>((void*)v42, 0x1E);  // warm 1
            u32 m103;  // warm 1
            if (v43 == 0) {  // warm 1
                m103 = 0x0;  // warm 1
            } else {
                u64 t21 = (u64)(a1) + 0x6F0268ull;  // warm 1
                u64 v44 = At<u64>((void*)t21, 0x0);  // warm 1
                u64 v45 = At<u64>((void*)v44, 0x20);  // warm 1
                u32 m97;  // warm 1
                if (v45 == 0) {  // warm 1
                    m97 = 0x0;  // warm 1
                } else {
                    u64 v46 = self->mUnk20;  // warm 1
                    u64 v47 = At<u64>((void*)v45, 0x38);  // warm 1
                    u64 v48 = At<u64>((void*)v46, 0x38);  // warm 1
                    f32 v49 = At<f32>((void*)v47, 0x3C);  // warm 1
                    f32 v50 = At<f32>((void*)v47, 0x40);  // warm 1
                    f32 v51 = At<f32>((void*)v48, 0x3C);  // warm 1
                    f32 v52 = At<f32>((void*)v48, 0x40);  // warm 1
                    f32 t22 = v50 - v52;  // warm 1
                    f32 v53 = At<f32>((void*)v48, 0x44);  // warm 1
                    f32 t23 = v49 - v51;  // warm 1
                    f32 v54 = At<f32>((void*)v47, 0x44);  // warm 1
                    f32 t24 = t22 * t22;  // warm 1
                    f32 v55 = At<f32>((void*)v42, 0x14);  // warm 1
                    f32 t25 = v54 - v53;  // warm 1
                    f32 t26 = __builtin_elementwise_fma(t23, t23, t24);  // warm 1
                    f32 t27 = v55 * v55;  // warm 1
                    f32 t28 = __builtin_elementwise_fma(t25, t25, t26);  // warm 1
                    u32 m92;  // warm 1
                    if (t28 >= t27) {  // warm 1
                        m92 = 0x1;  // warm 1
                    } else {
                        m92 = 0x0;  // warm 1
                    }
                    m97 = m92;  // warm 1
                }
                m103 = m97;  // warm 1
            }
            m109 = m103;  // warm 1
        }
        m416 = m109;  // warm 1
    } else {
        u64 v56 = self->mUnk30;
        u32 v57 = (u32)At<u8>((void*)v56, 0x1C);
        f32 m152;
        if (v57 == 0) {
            f32 v58 = At<f32>((void*)v56, 0x8);  // warm 1
            m152 = v58;  // warm 1
        } else {
            u32 v59 = self->mUnk94;
            f32 m144;
            if ((u32)(v59 + 0x1u) == 0) {
                m144 = 0.0f;
            } else {
                u64 t29 = (u64)((u64)v59 & 0x1FFFFull);
                u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                u64 v60 = At<u64>((void*)t31, 0x0);
                f32 m137;
                if (v60 == 0) {
                    m137 = 0.0f;
                } else {
                    u32 v61 = At<u32>((void*)v60, 0x18);
                    f32 m130;
                    if (v61 != v59) {
                        m130 = 0.0f;
                    } else {
                        u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                        u32 t32 = (u32)(v62 & 0x6u);
                        f32 m123;
                        if (t32 != 0x2u) {
                            m123 = 0.0f;
                        } else {
                            u64 v63 = At<u64>((void*)v60, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0x10);
                            u64 r5 = ((u64 (*)(u64))v64)(v60);
                            f32 m116;
                            if ((u32)r5 != 0x91E6BDC4u) {
                                m116 = 0.0f;
                            } else {
                                u64 v65 = At<u64>((void*)v60, 0x88);
                                u64 v66 = At<u64>((void*)v65, 0x0);
                                u64 v67 = At<u64>((void*)v66, 0x48);
                                f32 r6 = ((f32 (*)(u64, void*))v67)(v65, a1);
                                m116 = r6;
                            }
                            m123 = m116;
                        }
                        m130 = m123;
                    }
                    m137 = m130;
                }
                m144 = m137;
            }
            u64 v68 = self->mUnk30;
            f32 v69 = At<f32>((void*)v68, 0x8);
            f32 t33 = m144 * v69;
            m152 = t33;
        }
        u32 v70 = self->mUnk94;
        f32 m189;
        if ((u32)(v70 + 0x1u) == 0) {
            m189 = 0.0f;
        } else {
            u64 t34 = (u64)((u64)v70 & 0x1FFFFull);
            u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
            u64 v71 = At<u64>((void*)t36, 0x0);
            f32 m182;
            if (v71 == 0) {
                m182 = 0.0f;
            } else {
                u32 v72 = At<u32>((void*)v71, 0x18);
                f32 m175;
                if (v72 != v70) {
                    m175 = 0.0f;
                } else {
                    u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
                    u32 t37 = (u32)(v73 & 0x6u);
                    f32 m168;
                    if (t37 != 0x2u) {
                        m168 = 0.0f;
                    } else {
                        u64 v74 = At<u64>((void*)v71, 0x0);
                        u64 v75 = At<u64>((void*)v74, 0x10);
                        u64 r7 = ((u64 (*)(u64, f32))v75)(v71, JUNK_S(0));
                        f32 m161;
                        if ((u32)r7 != 0x91E6BDC4u) {
                            m161 = 0.0f;
                        } else {
                            u64 v76 = At<u64>((void*)v71, 0x88);
                            u64 v77 = At<u64>((void*)v76, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x78);
                            f32 r8 = ((f32 (*)(u64, void*))v78)(v76, a1);
                            m161 = r8;
                        }
                        m168 = m161;
                    }
                    m175 = m168;
                }
                m182 = m175;
            }
            m189 = m182;
        }
        u32 m409;
        if (m189 <= m152) {
            u32 m306;  // warm 1
            if (v4 == 0x7u) {  // warm 1
                u32 v79 = (u32)self->mUnkC2;  // warm 1
                u32 m284;  // warm 1
                if (v79 != 0) {  // warm 1
                    m284 = 0x1;  // warm 1
                } else {
                    u32 v80 = self->mUnk94;  // warm 1
                    f32 m217;  // warm 1
                    if ((u32)(v80 + 0x1u) == 0) {  // warm 1
                        m217 = 0.0f;  // warm 1
                    } else {
                        u64 t38 = (u64)((u64)v80 & 0x1FFFFull);  // warm 1
                        u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];  // warm 1
                        u64 v81 = At<u64>((void*)t40, 0x0);  // warm 1
                        f32 m211;  // warm 1
                        if (v81 == 0) {  // warm 1
                            m211 = 0.0f;  // warm 1
                        } else {
                            u32 v82 = At<u32>((void*)v81, 0x18);  // warm 1
                            f32 m205;  // warm 1
                            if (v82 != v80) {  // warm 1
                                m205 = 0.0f;  // warm 1
                            } else {
                                u32 v83 = (u32)At<u8>((void*)v81, 0x1C);  // warm 1
                                u32 t41 = (u32)(v83 & 0x6u);  // warm 1
                                f32 m199;  // warm 1
                                if (t41 != 0x2u) {  // warm 1
                                    m199 = 0.0f;  // warm 1
                                } else {
                                    u64 v84 = At<u64>((void*)v81, 0x0);  // warm 1
                                    u64 v85 = At<u64>((void*)v84, 0x10);  // warm 1
                                    u64 r9 = ((u64 (*)(u64, f32))v85)(v81, 0.0f);  // warm 1
                                    f32 m193;  // warm 1
                                    if ((u32)r9 != 0x91E6BDC4u) {  // warm 1
                                        m193 = 0.0f;  // warm 1
                                    } else {
                                        u64 v86 = At<u64>((void*)v81, 0x88);  // warm 1
                                        u64 v87 = At<u64>((void*)v86, 0x0);  // warm 1
                                        u64 v88 = At<u64>((void*)v87, 0x48);  // warm 1
                                        f32 r10 = ((f32 (*)(u64, void*, f32))v88)(v86, a1, 0.0f);  // warm 1
                                        m193 = r10;  // warm 1
                                    }
                                    m199 = m193;  // warm 1
                                }
                                m205 = m199;  // warm 1
                            }
                            m211 = m205;  // warm 1
                        }
                        m217 = m211;  // warm 1
                    }
                    u64 v89 = self->mUnk30;  // warm 1
                    u32 v90 = (u32)At<u8>((void*)v89, 0x1D);  // warm 1
                    f32 v91 = At<f32>((void*)v89, 0xC);  // warm 1
                    u32 v92 = self->mUnk94;  // warm 1
                    f32 t42 = (v90 == 0x0u) ? 1.0f : m217;  // warm 1
                    f32 t43 = v91 * t42;  // warm 1
                    f32 m256;  // warm 1
                    if ((u32)(v92 + 0x1u) == 0) {  // warm 1
                        m256 = 0.0f;  // warm 1
                    } else {
                        u64 t44 = (u64)((u64)v92 & 0x1FFFFull);  // warm 1
                        u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];  // warm 1
                        u64 v93 = At<u64>((void*)t46, 0x0);  // warm 1
                        f32 m249;  // warm 1
                        if (v93 == 0) {  // warm 1
                            m249 = 0.0f;  // warm 1
                        } else {
                            u32 v94 = At<u32>((void*)v93, 0x18);  // warm 1
                            f32 m242;  // warm 1
                            if (v94 != v92) {  // warm 1
                                m242 = 0.0f;  // warm 1
                            } else {
                                u32 v95 = (u32)At<u8>((void*)v93, 0x1C);  // warm 1
                                u32 t47 = (u32)(v95 & 0x6u);  // warm 1
                                f32 m235;  // warm 1
                                if (t47 != 0x2u) {  // warm 1
                                    m235 = 0.0f;  // warm 1
                                } else {
                                    u64 v96 = At<u64>((void*)v93, 0x0);  // warm 1
                                    u64 v97 = At<u64>((void*)v96, 0x10);  // warm 1
                                    u64 r11 = ((u64 (*)(u64, f32, f32, f32))v97)(v93, t42, v91, 1.0f);  // warm 1
                                    f32 m228;  // warm 1
                                    if ((u32)r11 != 0x91E6BDC4u) {  // warm 1
                                        m228 = 0.0f;  // warm 1
                                    } else {
                                        u64 v98 = At<u64>((void*)v93, 0x88);  // warm 1
                                        u64 v99 = At<u64>((void*)v98, 0x0);  // warm 1
                                        u64 v100 = At<u64>((void*)v99, 0x78);  // warm 1
                                        f32 r12 = ((f32 (*)(u64, void*))v100)(v98, a1);  // warm 1
                                        m228 = r12;  // warm 1
                                    }
                                    m235 = m228;  // warm 1
                                }
                                m242 = m235;  // warm 1
                            }
                            m249 = m242;  // warm 1
                        }
                        m256 = m249;  // warm 1
                    }
                    u32 m277;  // warm 1
                    if ((v4 == 0x7u) ? m256 >= t43 : 0) {  // warm 1
                        u64 v101 = self->mUnk30;  // warm 1
                        u32 v102 = (u32)At<u8>((void*)v101, 0x1E);  // warm 1
                        u32 m271;  // warm 1
                        if (v102 == 0) {  // warm 1
                            m271 = 0x0;  // warm 1
                        } else {
                            u64 t48 = (u64)(a1) + 0x6F0268ull;  // warm 1
                            u64 v103 = At<u64>((void*)t48, 0x0);  // warm 1
                            u64 v104 = At<u64>((void*)v103, 0x20);  // warm 1
                            u32 m265;  // warm 1
                            if (v104 == 0) {  // warm 1
                                m265 = 0x0;  // warm 1
                            } else {
                                u64 v105 = self->mUnk20;  // warm 1
                                u64 v106 = At<u64>((void*)v104, 0x38);  // warm 1
                                u64 v107 = At<u64>((void*)v105, 0x38);  // warm 1
                                f32 v108 = At<f32>((void*)v106, 0x3C);  // warm 1
                                f32 v109 = At<f32>((void*)v106, 0x40);  // warm 1
                                f32 v110 = At<f32>((void*)v107, 0x3C);  // warm 1
                                f32 v111 = At<f32>((void*)v107, 0x40);  // warm 1
                                f32 t49 = v109 - v111;  // warm 1
                                f32 v112 = At<f32>((void*)v107, 0x44);  // warm 1
                                f32 t50 = v108 - v110;  // warm 1
                                f32 v113 = At<f32>((void*)v106, 0x44);  // warm 1
                                f32 t51 = t49 * t49;  // warm 1
                                f32 v114 = At<f32>((void*)v101, 0x14);  // warm 1
                                f32 t52 = v113 - v112;  // warm 1
                                f32 t53 = __builtin_elementwise_fma(t50, t50, t51);  // warm 1
                                f32 t54 = v114 * v114;  // warm 1
                                f32 t55 = __builtin_elementwise_fma(t52, t52, t53);  // warm 1
                                u32 m260;  // warm 1
                                if (t55 >= t54) {  // warm 1
                                    m260 = 0x1;  // warm 1
                                } else {
                                    m260 = 0x0;  // warm 1
                                }
                                m265 = m260;  // warm 1
                            }
                            m271 = m265;  // warm 1
                        }
                        m277 = m271;  // warm 1
                    } else {
                        m277 = 0x1;  // warm 1
                    }
                    m284 = m277;  // warm 1
                }
                m306 = m284;  // warm 1
            } else {
                u64 v115 = self->mUnk30;  // warm 1
                u32 v116 = (u32)At<u8>((void*)v115, 0x1E);  // warm 1
                u32 m298;  // warm 1
                if (v116 == 0) {  // warm 1
                    m298 = 0x0;  // warm 1
                } else {
                    u64 t56 = (u64)(a1) + 0x6F0268ull;  // warm 1
                    u64 v117 = At<u64>((void*)t56, 0x0);  // warm 1
                    u64 v118 = At<u64>((void*)v117, 0x20);  // warm 1
                    u32 m292;  // warm 1
                    if (v118 == 0) {  // warm 1
                        m292 = 0x0;  // warm 1
                    } else {
                        u64 v119 = self->mUnk20;  // warm 1
                        u64 v120 = At<u64>((void*)v118, 0x38);  // warm 1
                        u64 v121 = At<u64>((void*)v119, 0x38);  // warm 1
                        f32 v122 = At<f32>((void*)v120, 0x3C);  // warm 1
                        f32 v123 = At<f32>((void*)v120, 0x40);  // warm 1
                        f32 v124 = At<f32>((void*)v121, 0x3C);  // warm 1
                        f32 v125 = At<f32>((void*)v121, 0x40);  // warm 1
                        f32 t57 = v123 - v125;  // warm 1
                        f32 v126 = At<f32>((void*)v121, 0x44);  // warm 1
                        f32 t58 = v122 - v124;  // warm 1
                        f32 v127 = At<f32>((void*)v120, 0x44);  // warm 1
                        f32 t59 = t57 * t57;  // warm 1
                        f32 v128 = At<f32>((void*)v115, 0x14);  // warm 1
                        f32 t60 = v127 - v126;  // warm 1
                        f32 t61 = __builtin_elementwise_fma(t58, t58, t59);  // warm 1
                        f32 t62 = v128 * v128;  // warm 1
                        f32 t63 = __builtin_elementwise_fma(t60, t60, t61);  // warm 1
                        u32 m287;  // warm 1
                        if (t63 >= t62) {  // warm 1
                            m287 = 0x1;  // warm 1
                        } else {
                            m287 = 0x0;  // warm 1
                        }
                        m292 = m287;  // warm 1
                    }
                    m298 = m292;  // warm 1
                }
                m306 = m298;  // warm 1
            }
            m409 = m306;  // warm 1
        } else {
            u32 v129 = (u32)self->mUnkC2;
            u32 m400;
            if (v129 != 0) {
                m400 = 0x1;
            } else {
                u32 v130 = self->mUnk94;
                f32 m333;
                if ((u32)(v130 + 0x1u) == 0) {
                    m333 = 0.0f;
                } else {
                    u64 t64 = (u64)((u64)v130 & 0x1FFFFull);
                    u64 t66 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t64];
                    u64 v131 = At<u64>((void*)t66, 0x0);
                    f32 m327;
                    if (v131 == 0) {
                        m327 = 0.0f;
                    } else {
                        u32 v132 = At<u32>((void*)v131, 0x18);
                        f32 m321;
                        if (v132 != v130) {
                            m321 = 0.0f;
                        } else {
                            u32 v133 = (u32)At<u8>((void*)v131, 0x1C);
                            u32 t67 = (u32)(v133 & 0x6u);
                            f32 m315;
                            if (t67 != 0x2u) {
                                m315 = 0.0f;
                            } else {
                                u64 v134 = At<u64>((void*)v131, 0x0);
                                u64 v135 = At<u64>((void*)v134, 0x10);
                                u64 r13 = ((u64 (*)(u64, f32))v135)(v131, 0.0f);
                                f32 m309;
                                if ((u32)r13 != 0x91E6BDC4u) {
                                    m309 = 0.0f;
                                } else {
                                    u64 v136 = At<u64>((void*)v131, 0x88);
                                    u64 v137 = At<u64>((void*)v136, 0x0);
                                    u64 v138 = At<u64>((void*)v137, 0x48);
                                    f32 r14 = ((f32 (*)(u64, void*, f32))v138)(v136, a1, 0.0f);
                                    m309 = r14;
                                }
                                m315 = m309;
                            }
                            m321 = m315;
                        }
                        m327 = m321;
                    }
                    m333 = m327;
                }
                u64 v139 = self->mUnk30;
                u32 v140 = (u32)At<u8>((void*)v139, 0x1D);
                f32 v141 = At<f32>((void*)v139, 0xC);
                u32 v142 = self->mUnk94;
                f32 t68 = (v140 == 0x0u) ? 1.0f : m333;
                f32 t69 = v141 * t68;
                f32 m372;
                if ((u32)(v142 + 0x1u) == 0) {
                    m372 = 0.0f;
                } else {
                    u64 t70 = (u64)((u64)v142 & 0x1FFFFull);
                    u64 t72 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t70];
                    u64 v143 = At<u64>((void*)t72, 0x0);
                    f32 m365;
                    if (v143 == 0) {
                        m365 = 0.0f;
                    } else {
                        u32 v144 = At<u32>((void*)v143, 0x18);
                        f32 m358;
                        if (v144 != v142) {
                            m358 = 0.0f;
                        } else {
                            u32 v145 = (u32)At<u8>((void*)v143, 0x1C);
                            u32 t73 = (u32)(v145 & 0x6u);
                            f32 m351;
                            if (t73 != 0x2u) {
                                m351 = 0.0f;
                            } else {
                                u64 v146 = At<u64>((void*)v143, 0x0);
                                u64 v147 = At<u64>((void*)v146, 0x10);
                                u64 r15 = ((u64 (*)(u64, f32, f32, f32))v147)(v143, t68, v141, 1.0f);
                                f32 m344;
                                if ((u32)r15 != 0x91E6BDC4u) {
                                    m344 = 0.0f;
                                } else {
                                    u64 v148 = At<u64>((void*)v143, 0x88);
                                    u64 v149 = At<u64>((void*)v148, 0x0);
                                    u64 v150 = At<u64>((void*)v149, 0x78);
                                    f32 r16 = ((f32 (*)(u64, void*))v150)(v148, a1);
                                    m344 = r16;
                                }
                                m351 = m344;
                            }
                            m358 = m351;
                        }
                        m365 = m358;
                    }
                    m372 = m365;
                }
                u32 m393;
                if ((v4 == 0x7u) ? m372 >= t69 : 0) {
                    u64 v151 = self->mUnk30;  // warm 1
                    u32 v152 = (u32)At<u8>((void*)v151, 0x1E);  // warm 1
                    u32 m387;  // warm 1
                    if (v152 == 0) {  // warm 1
                        m387 = 0x0;  // warm 1
                    } else {
                        u64 t74 = (u64)(a1) + 0x6F0268ull;  // warm 1
                        u64 v153 = At<u64>((void*)t74, 0x0);  // warm 1
                        u64 v154 = At<u64>((void*)v153, 0x20);  // warm 1
                        u32 m381;  // warm 1
                        if (v154 == 0) {  // warm 1
                            m381 = 0x0;  // warm 1
                        } else {
                            u64 v155 = self->mUnk20;  // warm 1
                            u64 v156 = At<u64>((void*)v154, 0x38);  // warm 1
                            u64 v157 = At<u64>((void*)v155, 0x38);  // warm 1
                            f32 v158 = At<f32>((void*)v156, 0x3C);  // warm 1
                            f32 v159 = At<f32>((void*)v156, 0x40);  // warm 1
                            f32 v160 = At<f32>((void*)v157, 0x3C);  // warm 1
                            f32 v161 = At<f32>((void*)v157, 0x40);  // warm 1
                            f32 t75 = v159 - v161;  // warm 1
                            f32 v162 = At<f32>((void*)v157, 0x44);  // warm 1
                            f32 t76 = v158 - v160;  // warm 1
                            f32 v163 = At<f32>((void*)v156, 0x44);  // warm 1
                            f32 t77 = t75 * t75;  // warm 1
                            f32 v164 = At<f32>((void*)v151, 0x14);  // warm 1
                            f32 t78 = v163 - v162;  // warm 1
                            f32 t79 = __builtin_elementwise_fma(t76, t76, t77);  // warm 1
                            f32 t80 = v164 * v164;  // warm 1
                            f32 t81 = __builtin_elementwise_fma(t78, t78, t79);  // warm 1
                            u32 m376;  // warm 1
                            if (t81 >= t80) {  // warm 1
                                m376 = 0x1;  // warm 1
                            } else {
                                m376 = 0x0;  // warm 1
                            }
                            m381 = m376;  // warm 1
                        }
                        m387 = m381;  // warm 1
                    }
                    m393 = m387;  // warm 1
                } else {
                    m393 = 0x1;
                }
                m400 = m393;
            }
            m409 = m400;
        }
        m416 = m409;
    }
    return m416;
}
