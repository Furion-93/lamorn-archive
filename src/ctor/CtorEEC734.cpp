// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEEC734 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x220];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x80];
    f32 mUnk330;  // 0x330
    u8 mPad334[0x150];
    f32 mUnk484;  // 0x484
    u8 mPad488[0x43];
    u8 mUnk4CB;  // 0x4CB
};

u64 GetEEC734(ObjEEC734* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100EEC734
u64 GetEEC734(ObjEEC734* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    u64 v0 = self->mUnk290;
    if (v0 != 0) {
        u32 v1 = (u32)self->mUnk4CB;
        f32 m7;
        f32 m9;
        f32 m10;
        f32 m11;
        if (v1 != 0) {
            u64 t0 = (u64)(a1) + 0x6F02E0ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            f32 v3 = At<f32>((void*)v2, 0x4);
            m7 = v3;
            m9 = f2;
            m10 = f3;
            m11 = f4;
        } else {
            f32 v4 = self->mUnk484;
            f32 m0;
            f32 m2;
            f32 m3;
            f32 m4;
            if (v4 >= 0.0f) {
                f32 t1 = v4 + v4;
                u64 t2 = (u64)(a1) + 0x6F02E0ull;
                u64 v5 = At<u64>((void*)t2, 0x0);
                f32 t3 = 0.0f - t1;
                f32 v6 = At<f32>((void*)v5, 0x4);
                f32 t4 = f0 - v6;
                f32 t5 = (t3 >= 0.0f) ? 0.0f : t1;
                f32 t6 = t5 + -1.0f;
                f32 t7 = (t6 >= 0.0f) ? 1.0f : t5;
                f32 t8 = __builtin_elementwise_fma(t4, t7, v6);
                m0 = t8;
                m2 = v6;
                m3 = 1.0f;
                m4 = t3;
            } else {
                m0 = f0;
                m2 = f2;
                m3 = f3;
                m4 = f4;
            }
            m7 = m0;
            m9 = m2;
            m10 = m3;
            m11 = m4;
        }
        f32 v7 = self->mUnk330;
        f32 t9 = m7 * v7;
        u64 v8 = self->mUnk2A0;
        u64 v9 = self->mUnk298;
        u64 t10 = (u64)(v0 + (u64)((s64)v8 >> 1));
        u64 m15;
        if ((((u32)v8 >> 0) & 1) == 0) {
            m15 = v9;
        } else {
            u64 v10 = At<u64>((void*)t10, 0x0);
            u64 t11 = (u64)((u8*)v10) + v9;
            u64 v11 = At<u64>((void*)t11, 0x0);
            m15 = v11;
        }
        ((void (*)(u64, f32, f32, f32, f32, f32))m15)(t10, t9, v7, m9, m10, m11);
        u64 v12 = self->mUnk48;
        if (v12 == 0) {
            return v12;
        } else {
            u32 v13 = (u32)self->mUnk1C;
            u32 t12 = (u32)(v13 & 0xF8u);
            if (t12 != 0xD8u) {
                u64 v14 = At<u64>((void*)v12, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x10);
                return ((u64 (*)(u64, void*, u64, u64))v15)(v12, (u8*)self + 0x40, 0x0, v15);
            } else {
                u64 v16 = self->mUnk270;
                u64 v17 = self->mUnk278;
                u64 v18 = self->mUnk280;
                if (v16 != 0) {
                    u64 t13 = (u64)(v18 & 0x1ull);
                    u64 t14 = (u64)(v16 + (u64)((s64)v18 >> 1));
                    u64 m16;
                    if (t13 == 0) {
                        m16 = v17;
                    } else {
                        u64 v19 = At<u64>((void*)t14, 0x0);
                        u64 t15 = (u64)((u8*)v19) + v17;
                        u64 v20 = At<u64>((void*)t15, 0x0);
                        m16 = v20;
                    }
                    u64 r2 = ((u64 (*)(u64))m16)(t14);
                    u64 v21 = self->mUnk48;
                    if (v21 == 0) {
                        return v21;
                    } else {
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u32 t16 = (u32)((u32)r2 & 0x1u);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        return ((u64 (*)(u64, void*, u64, u64))v23)(v21, (u8*)self + 0x40, (u64)t16, v23);
                    }
                } else {
                    u64 t17 = (u64)(v18 & 0x1ull);
                    u64 t18 = (u64)(t17 | v17);
                    u32 t19 = (u32)(((v18 != 0x0ull) ? t18 == 0x0ull : 1) ? 1 : 0);
                    if (v17 != 0) {
                        u64 t20 = (u64)(v16 + (u64)((s64)v18 >> 1));
                        u64 m18;
                        if (t17 == 0) {
                            m18 = v17;
                        } else {
                            u64 v24 = At<u64>((void*)t20, 0x0);
                            u64 t21 = (u64)((u8*)v24) + v17;
                            u64 v25 = At<u64>((void*)t21, 0x0);
                            m18 = v25;
                        }
                        u64 r4 = ((u64 (*)(u64))m18)(t20);
                        u64 v26 = self->mUnk48;
                        if (v26 == 0) {
                            return v26;
                        } else {
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u32 t22 = (u32)((u32)r4 & 0x1u);
                            u64 v28 = At<u64>((void*)v27, 0x10);
                            return ((u64 (*)(u64, void*, u64, u64))v28)(v26, (u8*)self + 0x40, (u64)t22, v28);
                        }
                    } else {
                        if (t19 == 0) {
                            u64 t23 = (u64)(v16 + (u64)((s64)v18 >> 1));
                            u64 m20;
                            if (t17 == 0) {
                                m20 = v17;
                            } else {
                                u64 v29 = At<u64>((void*)t23, 0x0);
                                u64 t24 = (u64)((u8*)v29) + v17;
                                u64 v30 = At<u64>((void*)t24, 0x0);
                                m20 = v30;
                            }
                            u64 r6 = ((u64 (*)(u64))m20)(t23);
                            u64 v31 = self->mUnk48;
                            if (v31 == 0) {
                                return v31;
                            } else {
                                u64 v32 = At<u64>((void*)v31, 0x0);
                                u32 t25 = (u32)((u32)r6 & 0x1u);
                                u64 v33 = At<u64>((void*)v32, 0x10);
                                return ((u64 (*)(u64, void*, u64, u64))v33)(v31, (u8*)self + 0x40, (u64)t25, v33);
                            }
                        } else {
                            u64 v34 = self->mUnk288;
                            if (v34 != 0) {
                                u64 t26 = (u64)(v16 + (u64)((s64)v18 >> 1));
                                u64 m22;
                                if (t17 == 0) {
                                    m22 = v17;
                                } else {
                                    u64 v35 = At<u64>((void*)t26, 0x0);
                                    u64 t27 = (u64)((u8*)v35) + v17;
                                    u64 v36 = At<u64>((void*)t27, 0x0);
                                    m22 = v36;
                                }
                                u64 r8 = ((u64 (*)(u64))m22)(t26);
                                u64 v37 = self->mUnk48;
                                if (v37 == 0) {
                                    return v37;
                                } else {
                                    u64 v38 = At<u64>((void*)v37, 0x0);
                                    u32 t28 = (u32)((u32)r8 & 0x1u);
                                    u64 v39 = At<u64>((void*)v38, 0x10);
                                    return ((u64 (*)(u64, void*, u64, u64))v39)(v37, (u8*)self + 0x40, (u64)t28, v39);
                                }
                            } else {
                                u64 v40 = At<u64>((void*)v12, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x10);
                                return ((u64 (*)(u64, void*, u64, u64))v41)(v12, (u8*)self + 0x40, 0x1, v41);
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v42 = self->mUnk2A0;
        u64 v43 = self->mUnk298;
        u64 t29 = (u64)(v42 & 0x1ull);
        u64 t30 = (u64)(t29 | v43);
        u32 t31 = (u32)(((v42 != 0x0ull) ? t30 == 0x0ull : 1) ? 1 : 0);
        if (v43 != 0) {
            u32 v44 = (u32)self->mUnk4CB;
            f32 m31;
            f32 m33;
            f32 m34;
            f32 m35;
            if (v44 != 0) {
                u64 t32 = (u64)(a1) + 0x6F02E0ull;
                u64 v45 = At<u64>((void*)t32, 0x0);
                f32 v46 = At<f32>((void*)v45, 0x4);
                m31 = v46;
                m33 = f2;
                m34 = f3;
                m35 = f4;
            } else {
                f32 v47 = self->mUnk484;
                f32 m24;
                f32 m26;
                f32 m27;
                f32 m28;
                if (v47 >= 0.0f) {
                    f32 t33 = v47 + v47;
                    u64 t34 = (u64)(a1) + 0x6F02E0ull;
                    u64 v48 = At<u64>((void*)t34, 0x0);
                    f32 t35 = 0.0f - t33;
                    f32 v49 = At<f32>((void*)v48, 0x4);
                    f32 t36 = f0 - v49;
                    f32 t37 = (t35 >= 0.0f) ? 0.0f : t33;
                    f32 t38 = t37 + -1.0f;
                    f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;
                    f32 t40 = __builtin_elementwise_fma(t36, t39, v49);
                    m24 = t40;
                    m26 = v49;
                    m27 = 1.0f;
                    m28 = t35;
                } else {
                    m24 = f0;
                    m26 = f2;
                    m27 = f3;
                    m28 = f4;
                }
                m31 = m24;
                m33 = m26;
                m34 = m27;
                m35 = m28;
            }
            f32 v50 = self->mUnk330;
            f32 t41 = m31 * v50;
            u64 v51 = self->mUnk2A0;
            u64 v52 = self->mUnk298;
            u64 t42 = (u64)(v0 + (u64)((s64)v51 >> 1));
            u64 m39;
            if ((((u32)v51 >> 0) & 1) == 0) {
                m39 = v52;
            } else {
                u64 v53 = At<u64>((void*)t42, 0x0);
                u64 t43 = (u64)((u8*)v53) + v52;
                u64 v54 = At<u64>((void*)t43, 0x0);
                m39 = v54;
            }
            ((void (*)(u64, f32, f32, f32, f32, f32))m39)(t42, t41, v50, m33, m34, m35);
            u64 v55 = self->mUnk48;
            if (v55 == 0) {
                return v55;
            } else {
                u32 v56 = (u32)self->mUnk1C;
                u32 t44 = (u32)(v56 & 0xF8u);
                if (t44 != 0xD8u) {
                    u64 v57 = At<u64>((void*)v55, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    return ((u64 (*)(u64, void*, u64, u64))v58)(v55, (u8*)self + 0x40, 0x0, v58);
                } else {
                    u64 v59 = self->mUnk270;
                    u64 v60 = self->mUnk278;
                    u64 v61 = self->mUnk280;
                    if (v59 != 0) {
                        u64 t45 = (u64)(v61 & 0x1ull);
                        u64 t46 = (u64)(v59 + (u64)((s64)v61 >> 1));
                        u64 m40;
                        if (t45 == 0) {
                            m40 = v60;
                        } else {
                            u64 v62 = At<u64>((void*)t46, 0x0);
                            u64 t47 = (u64)((u8*)v62) + v60;
                            u64 v63 = At<u64>((void*)t47, 0x0);
                            m40 = v63;
                        }
                        u64 r13 = ((u64 (*)(u64))m40)(t46);
                        u64 v64 = self->mUnk48;
                        if (v64 == 0) {
                            return v64;
                        } else {
                            u64 v65 = At<u64>((void*)v64, 0x0);
                            u32 t48 = (u32)((u32)r13 & 0x1u);
                            u64 v66 = At<u64>((void*)v65, 0x10);
                            return ((u64 (*)(u64, void*, u64, u64))v66)(v64, (u8*)self + 0x40, (u64)t48, v66);
                        }
                    } else {
                        u64 t49 = (u64)(v61 & 0x1ull);
                        u64 t50 = (u64)(t49 | v60);
                        u32 t51 = (u32)(((v61 != 0x0ull) ? t50 == 0x0ull : 1) ? 1 : 0);
                        if (v60 != 0) {
                            u64 t52 = (u64)(v59 + (u64)((s64)v61 >> 1));
                            u64 m42;
                            if (t49 == 0) {
                                m42 = v60;
                            } else {
                                u64 v67 = At<u64>((void*)t52, 0x0);
                                u64 t53 = (u64)((u8*)v67) + v60;
                                u64 v68 = At<u64>((void*)t53, 0x0);
                                m42 = v68;
                            }
                            u64 r15 = ((u64 (*)(u64))m42)(t52);
                            u64 v69 = self->mUnk48;
                            if (v69 == 0) {
                                return v69;
                            } else {
                                u64 v70 = At<u64>((void*)v69, 0x0);
                                u32 t54 = (u32)((u32)r15 & 0x1u);
                                u64 v71 = At<u64>((void*)v70, 0x10);
                                return ((u64 (*)(u64, void*, u64, u64))v71)(v69, (u8*)self + 0x40, (u64)t54, v71);
                            }
                        } else {
                            if (t51 == 0) {
                                u64 t55 = (u64)(v59 + (u64)((s64)v61 >> 1));
                                u64 m44;
                                if (t49 == 0) {
                                    m44 = v60;
                                } else {
                                    u64 v72 = At<u64>((void*)t55, 0x0);
                                    u64 t56 = (u64)((u8*)v72) + v60;
                                    u64 v73 = At<u64>((void*)t56, 0x0);
                                    m44 = v73;
                                }
                                u64 r17 = ((u64 (*)(u64))m44)(t55);
                                u64 v74 = self->mUnk48;
                                if (v74 == 0) {
                                    return v74;
                                } else {
                                    u64 v75 = At<u64>((void*)v74, 0x0);
                                    u32 t57 = (u32)((u32)r17 & 0x1u);
                                    u64 v76 = At<u64>((void*)v75, 0x10);
                                    return ((u64 (*)(u64, void*, u64, u64))v76)(v74, (u8*)self + 0x40, (u64)t57, v76);
                                }
                            } else {
                                u64 v77 = self->mUnk288;
                                if (v77 != 0) {
                                    u64 t58 = (u64)(v59 + (u64)((s64)v61 >> 1));
                                    u64 m46;
                                    if (t49 == 0) {
                                        m46 = v60;
                                    } else {
                                        u64 v78 = At<u64>((void*)t58, 0x0);
                                        u64 t59 = (u64)((u8*)v78) + v60;
                                        u64 v79 = At<u64>((void*)t59, 0x0);
                                        m46 = v79;
                                    }
                                    u64 r19 = ((u64 (*)(u64))m46)(t58);
                                    u64 v80 = self->mUnk48;
                                    if (v80 == 0) {
                                        return v80;
                                    } else {
                                        u64 v81 = At<u64>((void*)v80, 0x0);
                                        u32 t60 = (u32)((u32)r19 & 0x1u);
                                        u64 v82 = At<u64>((void*)v81, 0x10);
                                        return ((u64 (*)(u64, void*, u64, u64))v82)(v80, (u8*)self + 0x40, (u64)t60, v82);
                                    }
                                } else {
                                    u64 v83 = At<u64>((void*)v55, 0x0);
                                    u64 v84 = At<u64>((void*)v83, 0x10);
                                    return ((u64 (*)(u64, void*, u64, u64))v84)(v55, (u8*)self + 0x40, 0x1, v84);
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 v85 = self->mUnk2A8;
            if ((t31 != 0x0u) ? v85 == 0x0ull : 0) {
                return (u64)(u64)self;
            } else {
                u32 v86 = (u32)self->mUnk4CB;
                f32 m55;
                f32 m57;
                f32 m58;
                f32 m59;
                if (v86 != 0) {
                    u64 t61 = (u64)(a1) + 0x6F02E0ull;
                    u64 v87 = At<u64>((void*)t61, 0x0);
                    f32 v88 = At<f32>((void*)v87, 0x4);
                    m55 = v88;
                    m57 = f2;
                    m58 = f3;
                    m59 = f4;
                } else {
                    f32 v89 = self->mUnk484;
                    f32 m48;
                    f32 m50;
                    f32 m51;
                    f32 m52;
                    if (v89 >= 0.0f) {
                        f32 t62 = v89 + v89;
                        u64 t63 = (u64)(a1) + 0x6F02E0ull;
                        u64 v90 = At<u64>((void*)t63, 0x0);
                        f32 t64 = 0.0f - t62;
                        f32 v91 = At<f32>((void*)v90, 0x4);
                        f32 t65 = f0 - v91;
                        f32 t66 = (t64 >= 0.0f) ? 0.0f : t62;
                        f32 t67 = t66 + -1.0f;
                        f32 t68 = (t67 >= 0.0f) ? 1.0f : t66;
                        f32 t69 = __builtin_elementwise_fma(t65, t68, v91);
                        m48 = t69;
                        m50 = v91;
                        m51 = 1.0f;
                        m52 = t64;
                    } else {
                        m48 = f0;
                        m50 = f2;
                        m51 = f3;
                        m52 = f4;
                    }
                    m55 = m48;
                    m57 = m50;
                    m58 = m51;
                    m59 = m52;
                }
                f32 v92 = self->mUnk330;
                f32 t70 = m55 * v92;
                u64 v93 = self->mUnk2A0;
                u64 v94 = self->mUnk298;
                u64 t71 = (u64)(v0 + (u64)((s64)v93 >> 1));
                u64 m63;
                if ((((u32)v93 >> 0) & 1) == 0) {
                    m63 = v94;
                } else {
                    u64 v95 = At<u64>((void*)t71, 0x0);
                    u64 t72 = (u64)((u8*)v95) + v94;
                    u64 v96 = At<u64>((void*)t72, 0x0);
                    m63 = v96;
                }
                ((void (*)(u64, f32, f32, f32, f32, f32))m63)(t71, t70, v92, m57, m58, m59);
                u64 v97 = self->mUnk48;
                if (v97 == 0) {
                    return v97;
                } else {
                    u32 v98 = (u32)self->mUnk1C;
                    u32 t73 = (u32)(v98 & 0xF8u);
                    if (t73 != 0xD8u) {
                        u64 v99 = At<u64>((void*)v97, 0x0);
                        u64 v100 = At<u64>((void*)v99, 0x10);
                        return ((u64 (*)(u64, void*, u64, u64))v100)(v97, (u8*)self + 0x40, 0x0, v100);
                    } else {
                        u64 v101 = self->mUnk270;
                        u64 v102 = self->mUnk278;
                        u64 v103 = self->mUnk280;
                        if (v101 != 0) {
                            u64 t74 = (u64)(v103 & 0x1ull);
                            u64 t75 = (u64)(v101 + (u64)((s64)v103 >> 1));
                            u64 m64;
                            if (t74 == 0) {
                                m64 = v102;
                            } else {
                                u64 v104 = At<u64>((void*)t75, 0x0);
                                u64 t76 = (u64)((u8*)v104) + v102;
                                u64 v105 = At<u64>((void*)t76, 0x0);
                                m64 = v105;
                            }
                            u64 r24 = ((u64 (*)(u64))m64)(t75);
                            u64 v106 = self->mUnk48;
                            if (v106 == 0) {
                                return v106;
                            } else {
                                u64 v107 = At<u64>((void*)v106, 0x0);
                                u32 t77 = (u32)((u32)r24 & 0x1u);
                                u64 v108 = At<u64>((void*)v107, 0x10);
                                return ((u64 (*)(u64, void*, u64, u64))v108)(v106, (u8*)self + 0x40, (u64)t77, v108);
                            }
                        } else {
                            u64 t78 = (u64)(v103 & 0x1ull);
                            u64 t79 = (u64)(t78 | v102);
                            u32 t80 = (u32)(((v103 != 0x0ull) ? t79 == 0x0ull : 1) ? 1 : 0);
                            if (v102 != 0) {
                                u64 t81 = (u64)(v101 + (u64)((s64)v103 >> 1));
                                u64 m66;
                                if (t78 == 0) {
                                    m66 = v102;
                                } else {
                                    u64 v109 = At<u64>((void*)t81, 0x0);
                                    u64 t82 = (u64)((u8*)v109) + v102;
                                    u64 v110 = At<u64>((void*)t82, 0x0);
                                    m66 = v110;
                                }
                                u64 r26 = ((u64 (*)(u64))m66)(t81);
                                u64 v111 = self->mUnk48;
                                if (v111 == 0) {
                                    return v111;
                                } else {
                                    u64 v112 = At<u64>((void*)v111, 0x0);
                                    u32 t83 = (u32)((u32)r26 & 0x1u);
                                    u64 v113 = At<u64>((void*)v112, 0x10);
                                    return ((u64 (*)(u64, void*, u64, u64))v113)(v111, (u8*)self + 0x40, (u64)t83, v113);
                                }
                            } else {
                                if (t80 == 0) {
                                    u64 t84 = (u64)(v101 + (u64)((s64)v103 >> 1));
                                    u64 m68;
                                    if (t78 == 0) {
                                        m68 = v102;
                                    } else {
                                        u64 v114 = At<u64>((void*)t84, 0x0);
                                        u64 t85 = (u64)((u8*)v114) + v102;
                                        u64 v115 = At<u64>((void*)t85, 0x0);
                                        m68 = v115;
                                    }
                                    u64 r28 = ((u64 (*)(u64))m68)(t84);
                                    u64 v116 = self->mUnk48;
                                    if (v116 == 0) {
                                        return v116;
                                    } else {
                                        u64 v117 = At<u64>((void*)v116, 0x0);
                                        u32 t86 = (u32)((u32)r28 & 0x1u);
                                        u64 v118 = At<u64>((void*)v117, 0x10);
                                        return ((u64 (*)(u64, void*, u64, u64))v118)(v116, (u8*)self + 0x40, (u64)t86, v118);
                                    }
                                } else {
                                    u64 v119 = self->mUnk288;
                                    if (v119 != 0) {
                                        u64 t87 = (u64)(v101 + (u64)((s64)v103 >> 1));
                                        u64 m70;
                                        if (t78 == 0) {
                                            m70 = v102;
                                        } else {
                                            u64 v120 = At<u64>((void*)t87, 0x0);
                                            u64 t88 = (u64)((u8*)v120) + v102;
                                            u64 v121 = At<u64>((void*)t88, 0x0);
                                            m70 = v121;
                                        }
                                        u64 r30 = ((u64 (*)(u64))m70)(t87);
                                        u64 v122 = self->mUnk48;
                                        if (v122 == 0) {
                                            return v122;
                                        } else {
                                            u64 v123 = At<u64>((void*)v122, 0x0);
                                            u32 t89 = (u32)((u32)r30 & 0x1u);
                                            u64 v124 = At<u64>((void*)v123, 0x10);
                                            return ((u64 (*)(u64, void*, u64, u64))v124)(v122, (u8*)self + 0x40, (u64)t89, v124);
                                        }
                                    } else {
                                        u64 v125 = At<u64>((void*)v97, 0x0);
                                        u64 v126 = At<u64>((void*)v125, 0x10);
                                        return ((u64 (*)(u64, void*, u64, u64))v126)(v97, (u8*)self + 0x40, 0x1, v126);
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
