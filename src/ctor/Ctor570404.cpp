// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj570404 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

u64 Fn_7100570404(Obj570404* self, u64 a1) __asm__("Fn_7100570404");

// 0x7100570404
u64 Fn_7100570404(Obj570404* self, u64 a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    void* m540;
    if ((u32)r0 != 0) {
        void* m286;
        if ((u32)r0 != 0x1u) {
            u32 v2 = self->mUnk1C;
            u64 m31;
            if ((u32)(v2 + 0x1u) == 0) {
                m31 = 0x0;
            } else {
                u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v3 = At<u64>((void*)t2, 0x0);
                u64 m23;
                if (v3 == 0) {
                    m23 = 0x0;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m15;
                    if (v4 != v2) {
                        m15 = 0x0;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t3 = (u32)(v5 & 0x6u);
                        u64 m7;
                        if (t3 != 0x2u) {
                            m7 = 0x0;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            u64 r1 = ((u64 (*)(u64))v7)(v3);
                            u64 m0;
                            if ((u32)r1 != 0x8F6C4769u) {
                                m0 = 0x0;
                            } else {
                                m0 = v3;
                            }
                            m7 = m0;
                        }
                        m15 = m7;
                    }
                    m23 = m15;
                }
                m31 = m23;
            }
            m286 = (u8*)m31 + 0xB8;
        } else {
            u32 v8 = self->mUnk24;
            void* m278;
            if ((u32)(v8 + 0x1u) == 0) {
                u32 v9 = self->mUnk1C;
                u64 m64;
                if ((u32)(v9 + 0x1u) == 0) {
                    m64 = 0x0;
                } else {
                    u64 t4 = (u64)((u64)v9 & 0x1FFFFull);
                    u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                    u64 v10 = At<u64>((void*)t6, 0x0);
                    u64 m56;
                    if (v10 == 0) {
                        m56 = 0x0;
                    } else {
                        u32 v11 = At<u32>((void*)v10, 0x18);
                        u64 m48;
                        if (v11 != v9) {
                            m48 = 0x0;
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                            u32 t7 = (u32)(v12 & 0x6u);
                            u64 m40;
                            if (t7 != 0x2u) {
                                m40 = 0x0;
                            } else {
                                u64 v13 = At<u64>((void*)v10, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x10);
                                u64 r2 = ((u64 (*)(u64))v14)(v10);
                                u64 m33;
                                if ((u32)r2 != 0x8F6C4769u) {
                                    m33 = 0x0;
                                } else {
                                    m33 = v10;
                                }
                                m40 = m33;
                            }
                            m48 = m40;
                        }
                        m56 = m48;
                    }
                    m64 = m56;
                }
                m278 = (u8*)m64 + 0xB8;
            } else {
                u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v15 = At<u64>((void*)t10, 0x0);
                void* m270;
                if (v15 == 0) {
                    u32 v16 = self->mUnk1C;
                    u64 m97;
                    if ((u32)(v16 + 0x1u) == 0) {
                        m97 = 0x0;
                    } else {
                        u64 t11 = (u64)((u64)v16 & 0x1FFFFull);
                        u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
                        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                        u64 v17 = At<u64>((void*)t13, 0x0);
                        u64 m89;
                        if (v17 == 0) {
                            m89 = 0x0;
                        } else {
                            u32 v18 = At<u32>((void*)v17, 0x18);
                            u64 m81;
                            if (v18 != v16) {
                                m81 = 0x0;
                            } else {
                                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                u32 t14 = (u32)(v19 & 0x6u);
                                u64 m73;
                                if (t14 != 0x2u) {
                                    m73 = 0x0;
                                } else {
                                    u64 v20 = At<u64>((void*)v17, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x10);
                                    u64 r3 = ((u64 (*)(u64))v21)(v17);
                                    u64 m66;
                                    if ((u32)r3 != 0x8F6C4769u) {
                                        m66 = 0x0;
                                    } else {
                                        m66 = v17;
                                    }
                                    m73 = m66;
                                }
                                m81 = m73;
                            }
                            m89 = m81;
                        }
                        m97 = m89;
                    }
                    m270 = (u8*)m97 + 0xB8;
                } else {
                    u32 v22 = At<u32>((void*)v15, 0x18);
                    void* m262;
                    if (v22 != v8) {
                        u32 v23 = self->mUnk1C;
                        u64 m130;
                        if ((u32)(v23 + 0x1u) == 0) {
                            m130 = 0x0;
                        } else {
                            u64 t15 = (u64)((u64)v23 & 0x1FFFFull);
                            u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                            u64 v24 = At<u64>((void*)t17, 0x0);
                            u64 m122;
                            if (v24 == 0) {
                                m122 = 0x0;
                            } else {
                                u32 v25 = At<u32>((void*)v24, 0x18);
                                u64 m114;
                                if (v25 != v23) {
                                    m114 = 0x0;
                                } else {
                                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                    u32 t18 = (u32)(v26 & 0x6u);
                                    u64 m106;
                                    if (t18 != 0x2u) {
                                        m106 = 0x0;
                                    } else {
                                        u64 v27 = At<u64>((void*)v24, 0x0);
                                        u64 v28 = At<u64>((void*)v27, 0x10);
                                        u64 r4 = ((u64 (*)(u64))v28)(v24);
                                        u64 m99;
                                        if ((u32)r4 != 0x8F6C4769u) {
                                            m99 = 0x0;
                                        } else {
                                            m99 = v24;
                                        }
                                        m106 = m99;
                                    }
                                    m114 = m106;
                                }
                                m122 = m114;
                            }
                            m130 = m122;
                        }
                        m262 = (u8*)m130 + 0xB8;
                    } else {
                        u32 v29 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t19 = (u32)(v29 & 0x6u);
                        void* m254;
                        if (t19 != 0x2u) {
                            u32 v30 = self->mUnk1C;
                            u64 m163;
                            if ((u32)(v30 + 0x1u) == 0) {
                                m163 = 0x0;
                            } else {
                                u64 t20 = (u64)((u64)v30 & 0x1FFFFull);
                                u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
                                u64 t22 = (u64)((u8*)t21) + 0x570160ull;
                                u64 v31 = At<u64>((void*)t22, 0x0);
                                u64 m155;
                                if (v31 == 0) {
                                    m155 = 0x0;
                                } else {
                                    u32 v32 = At<u32>((void*)v31, 0x18);
                                    u64 m147;
                                    if (v32 != v30) {
                                        m147 = 0x0;
                                    } else {
                                        u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                                        u32 t23 = (u32)(v33 & 0x6u);
                                        u64 m139;
                                        if (t23 != 0x2u) {
                                            m139 = 0x0;
                                        } else {
                                            u64 v34 = At<u64>((void*)v31, 0x0);
                                            u64 v35 = At<u64>((void*)v34, 0x10);
                                            u64 r5 = ((u64 (*)(u64))v35)(v31);
                                            u64 m132;
                                            if ((u32)r5 != 0x8F6C4769u) {
                                                m132 = 0x0;
                                            } else {
                                                m132 = v31;
                                            }
                                            m139 = m132;
                                        }
                                        m147 = m139;
                                    }
                                    m155 = m147;
                                }
                                m163 = m155;
                            }
                            m254 = (u8*)m163 + 0xB8;
                        } else {
                            u64 v36 = At<u64>((void*)v15, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x10);
                            u64 r6 = ((u64 (*)(u64))v37)(v15);
                            void* m246;
                            if ((u32)r6 != 0x16169AEAu) {
                                u32 v38 = self->mUnk1C;
                                u64 m196;
                                if ((u32)(v38 + 0x1u) == 0) {
                                    m196 = 0x0;
                                } else {
                                    u64 t24 = (u64)((u64)v38 & 0x1FFFFull);
                                    u64 t25 = (u64)((Stride<16>*)(u64)a1 + t24);
                                    u64 t26 = (u64)((u8*)t25) + 0x570160ull;
                                    u64 v39 = At<u64>((void*)t26, 0x0);
                                    u64 m188;
                                    if (v39 == 0) {
                                        m188 = 0x0;
                                    } else {
                                        u32 v40 = At<u32>((void*)v39, 0x18);
                                        u64 m180;
                                        if (v40 != v38) {
                                            m180 = 0x0;
                                        } else {
                                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                            u32 t27 = (u32)(v41 & 0x6u);
                                            u64 m172;
                                            if (t27 != 0x2u) {
                                                m172 = 0x0;
                                            } else {
                                                u64 v42 = At<u64>((void*)v39, 0x0);
                                                u64 v43 = At<u64>((void*)v42, 0x10);
                                                u64 r7 = ((u64 (*)(u64))v43)(v39);
                                                u64 m165;
                                                if ((u32)r7 != 0x8F6C4769u) {
                                                    m165 = 0x0;
                                                } else {
                                                    m165 = v39;
                                                }
                                                m172 = m165;
                                            }
                                            m180 = m172;
                                        }
                                        m188 = m180;
                                    }
                                    m196 = m188;
                                }
                                m246 = (u8*)m196 + 0xB8;
                            } else {
                                u64 v44 = At<u64>((void*)v15, 0x48);
                                void* m238;
                                if (v44 == 0) {
                                    u32 v45 = self->mUnk1C;
                                    u64 m229;
                                    if ((u32)(v45 + 0x1u) == 0) {
                                        m229 = 0x0;
                                    } else {
                                        u64 t28 = (u64)((u64)v45 & 0x1FFFFull);
                                        u64 t29 = (u64)((Stride<16>*)(u64)a1 + t28);
                                        u64 t30 = (u64)((u8*)t29) + 0x570160ull;
                                        u64 v46 = At<u64>((void*)t30, 0x0);
                                        u64 m221;
                                        if (v46 == 0) {
                                            m221 = 0x0;
                                        } else {
                                            u32 v47 = At<u32>((void*)v46, 0x18);
                                            u64 m213;
                                            if (v47 != v45) {
                                                m213 = 0x0;
                                            } else {
                                                u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                                                u32 t31 = (u32)(v48 & 0x6u);
                                                u64 m205;
                                                if (t31 != 0x2u) {
                                                    m205 = 0x0;
                                                } else {
                                                    u64 v49 = At<u64>((void*)v46, 0x0);
                                                    u64 v50 = At<u64>((void*)v49, 0x10);
                                                    u64 r8 = ((u64 (*)(u64))v50)(v46);
                                                    u64 m198;
                                                    if ((u32)r8 != 0x8F6C4769u) {
                                                        m198 = 0x0;
                                                    } else {
                                                        m198 = v46;
                                                    }
                                                    m205 = m198;
                                                }
                                                m213 = m205;
                                            }
                                            m221 = m213;
                                        }
                                        m229 = m221;
                                    }
                                    m238 = (u8*)m229 + 0xB8;
                                } else {
                                    u64 v51 = At<u64>((void*)v44, 0x0);
                                    m238 = (u8*)v51 + 0x18;
                                }
                                m246 = m238;
                            }
                            m254 = m246;
                        }
                        m262 = m254;
                    }
                    m270 = m262;
                }
                m278 = m270;
            }
            m286 = m278;
        }
        m540 = m286;
    } else {
        u32 v52 = self->mUnk20;
        void* m532;
        if ((u32)(v52 + 0x1u) == 0) {
            u32 v53 = self->mUnk1C;
            u64 m318;
            if ((u32)(v53 + 0x1u) == 0) {
                m318 = 0x0;
            } else {
                u64 t32 = (u64)((u64)v53 & 0x1FFFFull);
                u64 t33 = (u64)((Stride<16>*)(u64)a1 + t32);
                u64 t34 = (u64)((u8*)t33) + 0x570160ull;
                u64 v54 = At<u64>((void*)t34, 0x0);
                u64 m310;
                if (v54 == 0) {
                    m310 = 0x0;
                } else {
                    u32 v55 = At<u32>((void*)v54, 0x18);
                    u64 m302;
                    if (v55 != v53) {
                        m302 = 0x0;
                    } else {
                        u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                        u32 t35 = (u32)(v56 & 0x6u);
                        u64 m294;
                        if (t35 != 0x2u) {
                            m294 = 0x0;
                        } else {
                            u64 v57 = At<u64>((void*)v54, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x10);
                            u64 r9 = ((u64 (*)(u64))v58)(v54);
                            u64 m287;
                            if ((u32)r9 != 0x8F6C4769u) {
                                m287 = 0x0;
                            } else {
                                m287 = v54;
                            }
                            m294 = m287;
                        }
                        m302 = m294;
                    }
                    m310 = m302;
                }
                m318 = m310;
            }
            m532 = (u8*)m318 + 0xB8;
        } else {
            u64 t36 = (u64)((u64)v52 & 0x1FFFFull);
            u64 t37 = (u64)((Stride<16>*)(u64)a1 + t36);
            u64 t38 = (u64)((u8*)t37) + 0x570160ull;
            u64 v59 = At<u64>((void*)t38, 0x0);
            void* m524;
            if (v59 == 0) {
                u32 v60 = self->mUnk1C;
                u64 m351;
                if ((u32)(v60 + 0x1u) == 0) {
                    m351 = 0x0;
                } else {
                    u64 t39 = (u64)((u64)v60 & 0x1FFFFull);
                    u64 t40 = (u64)((Stride<16>*)(u64)a1 + t39);
                    u64 t41 = (u64)((u8*)t40) + 0x570160ull;
                    u64 v61 = At<u64>((void*)t41, 0x0);
                    u64 m343;
                    if (v61 == 0) {
                        m343 = 0x0;
                    } else {
                        u32 v62 = At<u32>((void*)v61, 0x18);
                        u64 m335;
                        if (v62 != v60) {
                            m335 = 0x0;
                        } else {
                            u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                            u32 t42 = (u32)(v63 & 0x6u);
                            u64 m327;
                            if (t42 != 0x2u) {
                                m327 = 0x0;
                            } else {
                                u64 v64 = At<u64>((void*)v61, 0x0);
                                u64 v65 = At<u64>((void*)v64, 0x10);
                                u64 r10 = ((u64 (*)(u64))v65)(v61);
                                u64 m320;
                                if ((u32)r10 != 0x8F6C4769u) {
                                    m320 = 0x0;
                                } else {
                                    m320 = v61;
                                }
                                m327 = m320;
                            }
                            m335 = m327;
                        }
                        m343 = m335;
                    }
                    m351 = m343;
                }
                m524 = (u8*)m351 + 0xB8;
            } else {
                u32 v66 = At<u32>((void*)v59, 0x18);
                void* m516;
                if (v66 != v52) {
                    u32 v67 = self->mUnk1C;
                    u64 m384;
                    if ((u32)(v67 + 0x1u) == 0) {
                        m384 = 0x0;
                    } else {
                        u64 t43 = (u64)((u64)v67 & 0x1FFFFull);
                        u64 t44 = (u64)((Stride<16>*)(u64)a1 + t43);
                        u64 t45 = (u64)((u8*)t44) + 0x570160ull;
                        u64 v68 = At<u64>((void*)t45, 0x0);
                        u64 m376;
                        if (v68 == 0) {
                            m376 = 0x0;
                        } else {
                            u32 v69 = At<u32>((void*)v68, 0x18);
                            u64 m368;
                            if (v69 != v67) {
                                m368 = 0x0;
                            } else {
                                u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                                u32 t46 = (u32)(v70 & 0x6u);
                                u64 m360;
                                if (t46 != 0x2u) {
                                    m360 = 0x0;
                                } else {
                                    u64 v71 = At<u64>((void*)v68, 0x0);
                                    u64 v72 = At<u64>((void*)v71, 0x10);
                                    u64 r11 = ((u64 (*)(u64))v72)(v68);
                                    u64 m353;
                                    if ((u32)r11 != 0x8F6C4769u) {
                                        m353 = 0x0;
                                    } else {
                                        m353 = v68;
                                    }
                                    m360 = m353;
                                }
                                m368 = m360;
                            }
                            m376 = m368;
                        }
                        m384 = m376;
                    }
                    m516 = (u8*)m384 + 0xB8;
                } else {
                    u32 v73 = (u32)At<u8>((void*)v59, 0x1C);
                    u32 t47 = (u32)(v73 & 0x6u);
                    void* m508;
                    if (t47 != 0x2u) {
                        u32 v74 = self->mUnk1C;
                        u64 m417;
                        if ((u32)(v74 + 0x1u) == 0) {
                            m417 = 0x0;
                        } else {
                            u64 t48 = (u64)((u64)v74 & 0x1FFFFull);
                            u64 t49 = (u64)((Stride<16>*)(u64)a1 + t48);
                            u64 t50 = (u64)((u8*)t49) + 0x570160ull;
                            u64 v75 = At<u64>((void*)t50, 0x0);
                            u64 m409;
                            if (v75 == 0) {
                                m409 = 0x0;
                            } else {
                                u32 v76 = At<u32>((void*)v75, 0x18);
                                u64 m401;
                                if (v76 != v74) {
                                    m401 = 0x0;
                                } else {
                                    u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                                    u32 t51 = (u32)(v77 & 0x6u);
                                    u64 m393;
                                    if (t51 != 0x2u) {
                                        m393 = 0x0;
                                    } else {
                                        u64 v78 = At<u64>((void*)v75, 0x0);
                                        u64 v79 = At<u64>((void*)v78, 0x10);
                                        u64 r12 = ((u64 (*)(u64))v79)(v75);
                                        u64 m386;
                                        if ((u32)r12 != 0x8F6C4769u) {
                                            m386 = 0x0;
                                        } else {
                                            m386 = v75;
                                        }
                                        m393 = m386;
                                    }
                                    m401 = m393;
                                }
                                m409 = m401;
                            }
                            m417 = m409;
                        }
                        m508 = (u8*)m417 + 0xB8;
                    } else {
                        u64 v80 = At<u64>((void*)v59, 0x0);
                        u64 v81 = At<u64>((void*)v80, 0x10);
                        u64 r13 = ((u64 (*)(u64))v81)(v59);
                        void* m500;
                        if ((u32)r13 != 0xBCA078F7u) {
                            u32 v82 = self->mUnk1C;
                            u64 m450;
                            if ((u32)(v82 + 0x1u) == 0) {
                                m450 = 0x0;
                            } else {
                                u64 t52 = (u64)((u64)v82 & 0x1FFFFull);
                                u64 t53 = (u64)((Stride<16>*)(u64)a1 + t52);
                                u64 t54 = (u64)((u8*)t53) + 0x570160ull;
                                u64 v83 = At<u64>((void*)t54, 0x0);
                                u64 m442;
                                if (v83 == 0) {
                                    m442 = 0x0;
                                } else {
                                    u32 v84 = At<u32>((void*)v83, 0x18);
                                    u64 m434;
                                    if (v84 != v82) {
                                        m434 = 0x0;
                                    } else {
                                        u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                                        u32 t55 = (u32)(v85 & 0x6u);
                                        u64 m426;
                                        if (t55 != 0x2u) {
                                            m426 = 0x0;
                                        } else {
                                            u64 v86 = At<u64>((void*)v83, 0x0);
                                            u64 v87 = At<u64>((void*)v86, 0x10);
                                            u64 r14 = ((u64 (*)(u64))v87)(v83);
                                            u64 m419;
                                            if ((u32)r14 != 0x8F6C4769u) {
                                                m419 = 0x0;
                                            } else {
                                                m419 = v83;
                                            }
                                            m426 = m419;
                                        }
                                        m434 = m426;
                                    }
                                    m442 = m434;
                                }
                                m450 = m442;
                            }
                            m500 = (u8*)m450 + 0xB8;
                        } else {
                            u64 v88 = At<u64>((void*)v59, 0x2E8);
                            void* m492;
                            if (v88 == 0) {
                                u32 v89 = self->mUnk1C;
                                u64 m483;
                                if ((u32)(v89 + 0x1u) == 0) {
                                    m483 = 0x0;
                                } else {
                                    u64 t56 = (u64)((u64)v89 & 0x1FFFFull);
                                    u64 t57 = (u64)((Stride<16>*)(u64)a1 + t56);
                                    u64 t58 = (u64)((u8*)t57) + 0x570160ull;
                                    u64 v90 = At<u64>((void*)t58, 0x0);
                                    u64 m475;
                                    if (v90 == 0) {
                                        m475 = 0x0;
                                    } else {
                                        u32 v91 = At<u32>((void*)v90, 0x18);
                                        u64 m467;
                                        if (v91 != v89) {
                                            m467 = 0x0;
                                        } else {
                                            u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                                            u32 t59 = (u32)(v92 & 0x6u);
                                            u64 m459;
                                            if (t59 != 0x2u) {
                                                m459 = 0x0;
                                            } else {
                                                u64 v93 = At<u64>((void*)v90, 0x0);
                                                u64 v94 = At<u64>((void*)v93, 0x10);
                                                u64 r15 = ((u64 (*)(u64))v94)(v90);
                                                u64 m452;
                                                if ((u32)r15 != 0x8F6C4769u) {
                                                    m452 = 0x0;
                                                } else {
                                                    m452 = v90;
                                                }
                                                m459 = m452;
                                            }
                                            m467 = m459;
                                        }
                                        m475 = m467;
                                    }
                                    m483 = m475;
                                }
                                m492 = (u8*)m483 + 0xB8;
                            } else {
                                u64 v95 = At<u64>((void*)v88, 0x0);
                                m492 = (u8*)v95 + 0x18;
                            }
                            m500 = m492;
                        }
                        m508 = m500;
                    }
                    m516 = m508;
                }
                m524 = m516;
            }
            m532 = m524;
        }
        m540 = m532;
    }
    u64 v96 = At<u64>((void*)m540, 0x0);
    return v96;
}
