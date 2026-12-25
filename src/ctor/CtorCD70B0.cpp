// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_7101A1E2F0 __asm__("g_7101A1E2F0");
u64 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");

struct ObjCD70B0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0xA4];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x78];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x59C];
    u64 mUnk6D8;  // 0x6D8
};

u32 InitCD70B0(ObjCD70B0* self, u8* a1, u64 a2);

// 0x7100CD70B0
u32 InitCD70B0(ObjCD70B0* self, u8* a1, u64 a2) {
    alignas(16) u8 loc20[0x90];
    alignas(8) u8 loc8[0x18];
    u32 v0 = self->mUnkBC;
    u32 m128;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = self->mUnk138;
        u32 m13;
        if (v1 != 0) {
            u64 v2 = self->mUnk6D8;
            u32 t0 = (u32)(v1 - 0x1u);
            u64 t1 = (u64)(v2 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x2Cu);
            u32 v3 = At<u32>((void*)t1, 0xC);
            u32 m9;
            if ((u32)(v3 + 0x1u) == 0) {
                m9 = 0x1;
            } else {
                u64 t2 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
                u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                u64 v4 = At<u64>((void*)t4, 0x0);
                u32 m6;
                if (v4 == 0) {
                    m6 = 0x1;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u32 m4;
                    if (v5 != v3) {
                        m4 = 0x1;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t5 = (u32)(v6 & 0x6u);
                        u32 m2;
                        if (t5 != 0x2u) {
                            m2 = 0x1;
                        } else {
                            u64 v7 = At<u64>((void*)v4, 0x20);
                            u32 m0;
                            if (v7 == 0) {
                                m0 = 0x1;
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                u32 t6 = (u32)((v8 != (u32)a2) ? 1 : 0);
                                m0 = t6;
                            }
                            m2 = m0;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                m9 = m6;
            }
            m13 = m9;
        } else {
            m13 = 0x1;
        }
        m128 = m13;
    } else {
        u64 t7 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
        u64 t9 = (u64)((u8*)t8) + 0x570160ull;
        u64 v9 = At<u64>((void*)t9, 0x0);
        u32 m124;
        if (v9 == 0) {
            u32 v10 = self->mUnk138;
            u32 m28;
            if (v10 != 0) {
                u64 v11 = self->mUnk6D8;
                u32 t10 = (u32)(v10 - 0x1u);
                u64 t11 = (u64)(v11 + (u64)(s64)(s32)t10 * (u64)(s64)(s32)0x2Cu);
                u32 v12 = At<u32>((void*)t11, 0xC);
                u32 m24;
                if ((u32)(v12 + 0x1u) == 0) {
                    m24 = 0x1;
                } else {
                    u64 t12 = (u64)((u64)v12 & 0x1FFFFull);
                    u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
                    u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                    u64 v13 = At<u64>((void*)t14, 0x0);
                    u32 m21;
                    if (v13 == 0) {
                        m21 = 0x1;
                    } else {
                        u32 v14 = At<u32>((void*)v13, 0x18);
                        u32 m19;
                        if (v14 != v12) {
                            m19 = 0x1;
                        } else {
                            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                            u32 t15 = (u32)(v15 & 0x6u);
                            u32 m17;
                            if (t15 != 0x2u) {
                                m17 = 0x1;
                            } else {
                                u64 v16 = At<u64>((void*)v13, 0x20);
                                u32 m15;
                                if (v16 == 0) {
                                    m15 = 0x1;
                                } else {
                                    u32 v17 = At<u32>((void*)v16, 0x18);
                                    u32 t16 = (u32)((v17 != (u32)a2) ? 1 : 0);
                                    m15 = t16;
                                }
                                m17 = m15;
                            }
                            m19 = m17;
                        }
                        m21 = m19;
                    }
                    m24 = m21;
                }
                m28 = m24;
            } else {
                m28 = 0x1;
            }
            m124 = m28;
        } else {
            u32 v18 = At<u32>((void*)v9, 0x18);
            u32 m120;
            if (v18 != v0) {
                u32 v19 = self->mUnk138;
                u32 m45;
                if (v19 != 0) {
                    u64 v20 = self->mUnk6D8;
                    u32 t17 = (u32)(v19 - 0x1u);
                    u64 t18 = (u64)(v20 + (u64)(s64)(s32)t17 * (u64)(s64)(s32)0x2Cu);
                    u32 v21 = At<u32>((void*)t18, 0xC);
                    u32 m41;
                    if ((u32)(v21 + 0x1u) == 0) {
                        m41 = 0x1;
                    } else {
                        u64 t19 = (u64)((u64)v21 & 0x1FFFFull);
                        u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
                        u64 t21 = (u64)((u8*)t20) + 0x570160ull;
                        u64 v22 = At<u64>((void*)t21, 0x0);
                        u32 m38;
                        if (v22 == 0) {
                            m38 = 0x1;
                        } else {
                            u32 v23 = At<u32>((void*)v22, 0x18);
                            u32 m36;
                            if (v23 != v21) {
                                m36 = 0x1;
                            } else {
                                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                                u32 t22 = (u32)(v24 & 0x6u);
                                u32 m34;
                                if (t22 != 0x2u) {
                                    m34 = 0x1;
                                } else {
                                    u64 v25 = At<u64>((void*)v22, 0x20);
                                    u32 m32;
                                    if (v25 == 0) {
                                        m32 = 0x1;
                                    } else {
                                        u32 v26 = At<u32>((void*)v25, 0x18);
                                        u32 t23 = (u32)((v26 != (u32)a2) ? 1 : 0);
                                        m32 = t23;
                                    }
                                    m34 = m32;
                                }
                                m36 = m34;
                            }
                            m38 = m36;
                        }
                        m41 = m38;
                    }
                    m45 = m41;
                } else {
                    m45 = 0x1;
                }
                m120 = m45;
            } else {
                u32 v27 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t24 = (u32)(v27 & 0x6u);
                u32 m116;
                if (t24 != 0x2u) {
                    u32 v28 = self->mUnk138;
                    u32 m62;
                    if (v28 != 0) {
                        u64 v29 = self->mUnk6D8;
                        u32 t25 = (u32)(v28 - 0x1u);
                        u64 t26 = (u64)(v29 + (u64)(s64)(s32)t25 * (u64)(s64)(s32)0x2Cu);
                        u32 v30 = At<u32>((void*)t26, 0xC);
                        u32 m58;
                        if ((u32)(v30 + 0x1u) == 0) {
                            m58 = 0x1;
                        } else {
                            u64 t27 = (u64)((u64)v30 & 0x1FFFFull);
                            u64 t28 = (u64)((Stride<16>*)(u64)a1 + t27);
                            u64 t29 = (u64)((u8*)t28) + 0x570160ull;
                            u64 v31 = At<u64>((void*)t29, 0x0);
                            u32 m55;
                            if (v31 == 0) {
                                m55 = 0x1;
                            } else {
                                u32 v32 = At<u32>((void*)v31, 0x18);
                                u32 m53;
                                if (v32 != v30) {
                                    m53 = 0x1;
                                } else {
                                    u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                                    u32 t30 = (u32)(v33 & 0x6u);
                                    u32 m51;
                                    if (t30 != 0x2u) {
                                        m51 = 0x1;
                                    } else {
                                        u64 v34 = At<u64>((void*)v31, 0x20);
                                        u32 m49;
                                        if (v34 == 0) {
                                            m49 = 0x1;
                                        } else {
                                            u32 v35 = At<u32>((void*)v34, 0x18);
                                            u32 t31 = (u32)((v35 != (u32)a2) ? 1 : 0);
                                            m49 = t31;
                                        }
                                        m51 = m49;
                                    }
                                    m53 = m51;
                                }
                                m55 = m53;
                            }
                            m58 = m55;
                        }
                        m62 = m58;
                    } else {
                        m62 = 0x1;
                    }
                    m116 = m62;
                } else {
                    u64 v36 = At<u64>((void*)v9, 0x20);
                    u32 m112;
                    if (v36 == 0) {
                        u32 v37 = self->mUnk138;
                        u32 m79;
                        if (v37 != 0) {
                            u64 v38 = self->mUnk6D8;
                            u32 t32 = (u32)(v37 - 0x1u);
                            u64 t33 = (u64)(v38 + (u64)(s64)(s32)t32 * (u64)(s64)(s32)0x2Cu);
                            u32 v39 = At<u32>((void*)t33, 0xC);
                            u32 m75;
                            if ((u32)(v39 + 0x1u) == 0) {
                                m75 = 0x1;
                            } else {
                                u64 t34 = (u64)((u64)v39 & 0x1FFFFull);
                                u64 t35 = (u64)((Stride<16>*)(u64)a1 + t34);
                                u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                                u64 v40 = At<u64>((void*)t36, 0x0);
                                u32 m72;
                                if (v40 == 0) {
                                    m72 = 0x1;
                                } else {
                                    u32 v41 = At<u32>((void*)v40, 0x18);
                                    u32 m70;
                                    if (v41 != v39) {
                                        m70 = 0x1;
                                    } else {
                                        u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                        u32 t37 = (u32)(v42 & 0x6u);
                                        u32 m68;
                                        if (t37 != 0x2u) {
                                            m68 = 0x1;
                                        } else {
                                            u64 v43 = At<u64>((void*)v40, 0x20);
                                            u32 m66;
                                            if (v43 == 0) {
                                                m66 = 0x1;
                                            } else {
                                                u32 v44 = At<u32>((void*)v43, 0x18);
                                                u32 t38 = (u32)((v44 != (u32)a2) ? 1 : 0);
                                                m66 = t38;
                                            }
                                            m68 = m66;
                                        }
                                        m70 = m68;
                                    }
                                    m72 = m70;
                                }
                                m75 = m72;
                            }
                            m79 = m75;
                        } else {
                            m79 = 0x1;
                        }
                        m112 = m79;
                    } else {
                        u64 v45 = self->mUnk10;
                        At<u32>(loc20, 0x80) = 0x749749F1;
                        At<void*>(loc8, 0x10) = (loc20 + 0x50);
                        At<u64>(loc20, 0x78) = 0x0;
                        At<void*>(loc20, 0x60) = self;
                        At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
                        u64 v46 = At<u64>((void*)v45, 0x58);
                        u64 v47 = (u64)(s32)At<u32>((void*)v45, 0x50);
                        At<u64>(loc20, 0x88) = 0x0;
                        At<u8>(loc20, 0x18) = 0x0;
                        At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
                        At<void*>(loc20, 0x58) = (u8*)v45 + 0x40;
                        u32 v48 = G_7101A1E2F0;
                        u64 t39 = (u64)(v46 + (u64)(s64)(s32)(u32)v47 * (u64)(s64)(s32)0x30u);
                        At<u32>(loc20, 0x70) = v48;
                        At<u32>(loc20, 0x20) = 0xFFFFFFFF;
                        At<u32>(loc20, 0x48) = 0xFFFFFFFF;
                        At<u64>(loc20, 0x28) = 0x0;
                        At<u64>(loc20, 0x30) = 0x0;
                        At<u64>(loc20, 0x38) = 0x0;
                        At<u64>(loc20, 0x40) = 0x0;
                        At<u64>(loc8, 0x0) = v46;
                        At<u64>(loc8, 0x8) = t39;
                        u64 m90;
                        u64 m89;
                        u64 m87;
                        if ((u32)v47 == 0) {
                            m90 = v46;
                            m89 = t39;
                            m87 = (u64)(u64)self;
                        } else {
                            u64 r0 = Fn_7100085A70((u64)(u64)(loc20 + 0x50), (loc8 + 0x0), t39, (loc20 + 0x0));
                            u64 v49 = At<u64>(loc8, 0x0);
                            u64 v50 = At<u64>(loc8, 0x8);
                            m90 = v49;
                            m89 = v50;
                            m87 = r0;
                        }
                        u32 m109;
                        if (m90 == m89) {
                            u32 v51 = self->mUnk138;
                            u32 m104;
                            if (v51 != 0) {
                                u64 v52 = self->mUnk6D8;
                                u32 t40 = (u32)(v51 - 0x1u);
                                u64 t41 = (u64)(v52 + (u64)(s64)(s32)t40 * (u64)(s64)(s32)0x2Cu);
                                u32 v53 = At<u32>((void*)t41, 0xC);
                                u32 m100;
                                if ((u32)(v53 + 0x1u) == 0) {
                                    m100 = 0x1;
                                } else {
                                    u64 t42 = (u64)((u64)v53 & 0x1FFFFull);
                                    u64 t43 = (u64)((u64)(u64)a1 + (t42 << 4));
                                    u64 t44 = (u64)((u8*)t43) + 0x570160ull;
                                    u64 v54 = At<u64>((void*)t44, 0x0);
                                    u32 m97;
                                    if (v54 == 0) {
                                        m97 = 0x1;
                                    } else {
                                        u32 v55 = At<u32>((void*)v54, 0x18);
                                        u32 m95;
                                        if (v55 != v53) {
                                            m95 = 0x1;
                                        } else {
                                            u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                            u32 t45 = (u32)(v56 & 0x6u);
                                            u32 m93;
                                            if (t45 != 0x2u) {
                                                m93 = 0x1;
                                            } else {
                                                u64 v57 = At<u64>((void*)v54, 0x20);
                                                u32 m91;
                                                if (v57 == 0) {
                                                    m91 = 0x1;
                                                } else {
                                                    u32 v58 = At<u32>((void*)v57, 0x18);
                                                    u32 t46 = (u32)((v58 != (u32)a2) ? 1 : 0);
                                                    m91 = t46;
                                                }
                                                m93 = m91;
                                            }
                                            m95 = m93;
                                        }
                                        m97 = m95;
                                    }
                                    m100 = m97;
                                }
                                m104 = m100;
                            } else {
                                m104 = 0x1;
                            }
                            m109 = m104;
                        } else {
                            u32 m106;
                            u64 l0 = m87;
                            u64 l1 = m89;
                            for (;;) {
                                u32 v59 = At<u32>(loc20, 0x48);
                                u32 v60 = At<u32>((void*)v36, 0x18);
                                if (v59 == v60) {
                                    m106 = 0x0;
                                    break;
                                } else {
                                    u64 v61 = At<u64>(loc8, 0x10);
                                    u64 r1 = Fn_7100085A70(v61, (loc8 + 0x0), l1, (loc20 + 0x0));
                                    u64 v62 = At<u64>(loc8, 0x0);
                                    u64 v63 = At<u64>(loc8, 0x8);
                                    if (v62 != v63) {
                                        u64 nl0 = r1;
                                        u64 nl1 = v63;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        u32 v64 = self->mUnk138;
                                        if (v64 != 0) {
                                            u64 v65 = self->mUnk6D8;
                                            u32 t47 = (u32)(v64 - 0x1u);
                                            u64 t48 = (u64)(v65 + (u64)(s64)(s32)t47 * (u64)(s64)(s32)0x2Cu);
                                            u32 v66 = At<u32>((void*)t48, 0xC);
                                            if ((u32)(v66 + 0x1u) == 0) {
                                                m106 = 0x1;
                                                break;
                                            } else {
                                                u64 t49 = (u64)((u64)v66 & 0x1FFFFull);
                                                u64 t50 = (u64)((u64)(u64)a1 + (t49 << 4));
                                                u64 t51 = (u64)((u8*)t50) + 0x570160ull;
                                                u64 v67 = At<u64>((void*)t51, 0x0);
                                                if (v67 == 0) {
                                                    m106 = 0x1;
                                                    break;
                                                } else {
                                                    u32 v68 = At<u32>((void*)v67, 0x18);
                                                    if (v68 != v66) {
                                                        m106 = 0x1;
                                                        break;
                                                    } else {
                                                        u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                                                        u32 t52 = (u32)(v69 & 0x6u);
                                                        if (t52 != 0x2u) {
                                                            m106 = 0x1;
                                                            break;
                                                        } else {
                                                            u64 v70 = At<u64>((void*)v67, 0x20);
                                                            if (v70 == 0) {
                                                                m106 = 0x1;
                                                                break;
                                                            } else {
                                                                u32 v71 = At<u32>((void*)v70, 0x18);
                                                                u32 t53 = (u32)((v71 != (u32)a2) ? 1 : 0);
                                                                m106 = t53;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            m106 = 0x1;
                                            break;
                                        }
                                    }
                                }
                            }
                            m109 = m106;
                        }
                        m112 = m109;
                    }
                    m116 = m112;
                }
                m120 = m116;
            }
            m124 = m120;
        }
        m128 = m124;
    }
    return m128;
}
