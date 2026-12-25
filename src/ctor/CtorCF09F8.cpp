// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");
u32 Fn_7100406840(void*, u64) __asm__("Fn_7100406840");

struct ObjCF09F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCF09F8(ObjCF09F8* self, u8* a1, u8* a2);

// 0x7100CF09F8
u64 InitCF09F8(ObjCF09F8* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m621;
    if ((u32)r0 != 0) {
        m621 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0xF0);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m9;
        if ((u32)v4 == 0) {
            u64 t0 = (u64)(v3 + (v4 << 2));
            u64 m0;
            if (v3 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v2, 0xB0);
                u64 t1 = (u64)(v3 - v3);
                u64 t2 = (u64)(v5 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v4 << 2);
            u64 m3;
            u64 l0 = v3;
            u64 l1 = t3;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0x9007569Fu) {
                    u64 t4 = (u64)&((f32*)(v3))[v4];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0xB0);
                        u64 t5 = (u64)(l0 - v3);
                        u64 t6 = (u64)(v7 + t5);
                        m3 = t6;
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
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v8 = At<u32>((void*)m9, 0x0);
        u32 m34;
        if ((u32)(v8 + 0x1u) == 0) {
            m34 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v9 = At<u64>((void*)t10, 0x0);
            u32 m31;
            if (v9 == 0) {
                m31 = 0x0;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x18);
                u32 m28;
                if (v10 != v8) {
                    m28 = 0x0;
                } else {
                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t11 = (u32)(v11 & 0x6u);
                    u32 m25;
                    if (t11 != 0x2u) {
                        m25 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v9, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v9);
                        u32 m22;
                        if (r1 != 0x9007569Fu) {
                            m22 = 0x0;
                        } else {
                            u64 v14 = At<u64>((void*)v9, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u32 r2 = ((u32 (*)(u64))v15)(v9);
                            u32 m19;
                            if (r2 != 0x9007569Fu) {
                                m19 = 0x0;
                            } else {
                                u64 t12 = (u64)((u8*)v9) + 0x266Cull;
                                u32 v16 = (u32)At<u8>((void*)t12, 0x0);
                                u32 m16;
                                if (v16 != 0) {
                                    u32 v17 = At<u32>((void*)v9, 0xF50);
                                    u32 t13 = (u32)((v17 == 0x2u) ? 1 : 0);
                                    m16 = t13;
                                } else {
                                    u32 r3 = Fn_71000EDDA0(v9, a1);
                                    u32 m13;
                                    if (((r3 >> 0) & 1) == 0) {
                                        u32 v18 = At<u32>((void*)v9, 0xF50);
                                        u32 t14 = (u32)((v18 == 0x2u) ? 1 : 0);
                                        m13 = t14;
                                    } else {
                                        m13 = 0x0;
                                    }
                                    m16 = m13;
                                }
                                m19 = m16;
                            }
                            m22 = m19;
                        }
                        m25 = m22;
                    }
                    m28 = m25;
                }
                m31 = m28;
            }
            m34 = m31;
        }
        At<u8>(loc8, 0x4) = (u8)m34;
        u64 v19 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v20 = At<u64>((void*)v19, 0x28);
        ((void (*)(void*, u64, void*))v20)(a2, 0x4F4D5048, (loc8 + 0x0));
        u64 v21 = At<u64>((void*)v2, 0xF0);
        u64 v22 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m44;
        if ((u32)v22 == 0) {
            u64 t15 = (u64)(v21 + (v22 << 2));
            u64 m35;
            if (v21 == t15) {
                m35 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v23 = At<u64>((void*)v2, 0xB0);
                u64 t16 = (u64)(v21 - v21);
                u64 t17 = (u64)(v23 + t16);
                m35 = t17;
            }
            m44 = m35;
        } else {
            u64 t18 = (u64)(v22 << 2);
            u64 m38;
            u64 l2 = v21;
            u64 l3 = t18;
            for (;;) {
                u32 v24 = At<u32>((void*)l2, 0x0);
                if (v24 == 0x64C9FB49u) {
                    u64 t19 = (u64)&((f32*)(v21))[v22];
                    if (l2 == t19) {
                        m38 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v25 = At<u64>((void*)v2, 0xB0);
                        u64 t20 = (u64)(l2 - v21);
                        u64 t21 = (u64)(v25 + t20);
                        m38 = t21;
                        break;
                    }
                } else {
                    u64 t22 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t22;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m38 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m44 = m38;
        }
        u32 v26 = At<u32>((void*)m44, 0x0);
        u32 m84;
        if ((u32)(v26 + 0x1u) == 0) {
            m84 = 0x0;  // cold
        } else {
            u64 t23 = (u64)((u64)v26 & 0x1FFFFull);
            u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
            u64 t25 = (u64)((u8*)t24) + 0x570160ull;
            u64 v27 = At<u64>((void*)t25, 0x0);
            u32 m76;
            if (v27 == 0) {
                m76 = 0x0;  // cold
            } else {
                u32 v28 = At<u32>((void*)v27, 0x18);
                u32 m69;
                if (v28 != v26) {
                    m69 = 0x0;  // cold
                } else {
                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                    u32 t26 = (u32)(v29 & 0x6u);
                    u32 m62;
                    if (t26 != 0x2u) {
                        m62 = 0x0;  // cold
                    } else {
                        u64 v30 = At<u64>((void*)v27, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x10);
                        u32 r5 = ((u32 (*)(u64))v31)(v27);
                        u32 m55;
                        if (r5 != 0x64C9FB49u) {
                            m55 = 0x0;  // cold
                        } else {
                            u64 v32 = At<u64>((void*)v27, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x10);
                            u32 r6 = ((u32 (*)(u64))v33)(v27);
                            u32 m48;
                            if (r6 != 0x64C9FB49u) {
                                m48 = 0x0;  // cold
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v27, 0x200);
                                u32 t27 = (u32)((v34 != 0x0u) ? 1 : 0);
                                m48 = t27;
                            }
                            m55 = m48;
                        }
                        m62 = m55;
                    }
                    m69 = m62;
                }
                m76 = m69;
            }
            m84 = m76;
        }
        At<u8>(loc8, 0x4) = (u8)m84;
        u64 v35 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v36 = At<u64>((void*)v35, 0x28);
        ((void (*)(void*, u64, void*))v36)(a2, 0x4F535042, (loc8 + 0x0));
        u64 v37 = At<u64>((void*)v2, 0xF0);
        u64 v38 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m94;
        if ((u32)v38 == 0) {
            u64 t28 = (u64)(v37 + (v38 << 2));
            u64 m85;
            if (v37 == t28) {
                m85 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v39 = At<u64>((void*)v2, 0xB0);
                u64 t29 = (u64)(v37 - v37);
                u64 t30 = (u64)(v39 + t29);
                m85 = t30;
            }
            m94 = m85;
        } else {
            u64 t31 = (u64)(v38 << 2);
            u64 m88;
            u64 l4 = v37;
            u64 l5 = t31;
            for (;;) {
                u32 v40 = At<u32>((void*)l4, 0x0);
                if (v40 == 0xE9D3DC6Eu) {
                    u64 t32 = (u64)&((f32*)(v37))[v38];
                    if (l4 == t32) {
                        m88 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v41 = At<u64>((void*)v2, 0xB0);
                        u64 t33 = (u64)(l4 - v37);
                        u64 t34 = (u64)(v41 + t33);
                        m88 = t34;
                        break;
                    }
                } else {
                    u64 t35 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t35;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m88 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m94 = m88;
        }
        u32 v42 = At<u32>((void*)m94, 0x0);
        u32 m134;
        if ((u32)(v42 + 0x1u) == 0) {
            m134 = 0x0;  // cold
        } else {
            u64 t36 = (u64)((u64)v42 & 0x1FFFFull);
            u64 t37 = (u64)((Stride<16>*)(u64)a1 + t36);
            u64 t38 = (u64)((u8*)t37) + 0x570160ull;
            u64 v43 = At<u64>((void*)t38, 0x0);
            u32 m126;
            if (v43 == 0) {
                m126 = 0x0;  // cold
            } else {
                u32 v44 = At<u32>((void*)v43, 0x18);
                u32 m119;
                if (v44 != v42) {
                    m119 = 0x0;  // cold
                } else {
                    u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                    u32 t39 = (u32)(v45 & 0x6u);
                    u32 m112;
                    if (t39 != 0x2u) {
                        m112 = 0x0;  // cold
                    } else {
                        u64 v46 = At<u64>((void*)v43, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x10);
                        u32 r8 = ((u32 (*)(u64))v47)(v43);
                        u32 m105;
                        if (r8 != 0xE9D3DC6Eu) {
                            m105 = 0x0;  // cold
                        } else {
                            u64 v48 = At<u64>((void*)v43, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x10);
                            u32 r9 = ((u32 (*)(u64))v49)(v43);
                            u32 m98;
                            if (r9 != 0xE9D3DC6Eu) {
                                m98 = 0x0;  // cold
                            } else {
                                u32 v50 = At<u32>((void*)v43, 0xCE0);
                                u32 t40 = (u32)((v50 == 0x5u) ? 1 : 0);
                                m98 = t40;
                            }
                            m105 = m98;
                        }
                        m112 = m105;
                    }
                    m119 = m112;
                }
                m126 = m119;
            }
            m134 = m126;
        }
        At<u8>(loc8, 0x4) = (u8)m134;
        u64 v51 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v52 = At<u64>((void*)v51, 0x28);
        ((void (*)(void*, u64, void*))v52)(a2, 0x4F425354, (loc8 + 0x0));
        u64 v53 = At<u64>((void*)v2, 0xF0);
        u64 v54 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m144;
        if ((u32)v54 == 0) {
            u64 t41 = (u64)(v53 + (v54 << 2));
            u64 m135;
            if (v53 == t41) {
                m135 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v55 = At<u64>((void*)v2, 0xB0);
                u64 t42 = (u64)(v53 - v53);
                u64 t43 = (u64)(v55 + t42);
                m135 = t43;
            }
            m144 = m135;
        } else {
            u64 t44 = (u64)(v54 << 2);
            u64 m138;
            u64 l6 = v53;
            u64 l7 = t44;
            for (;;) {
                u32 v56 = At<u32>((void*)l6, 0x0);
                if (v56 == 0x1D25A83Bu) {
                    u64 t45 = (u64)(v53 + (v54 << 2));
                    if (l6 == t45) {
                        m138 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v57 = At<u64>((void*)v2, 0xB0);
                        u64 t46 = (u64)(l6 - v53);
                        u64 t47 = (u64)(v57 + t46);
                        m138 = t47;
                        break;
                    }
                } else {
                    u64 t48 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t48;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m138 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m144 = m138;
        }
        u32 v58 = At<u32>((void*)m144, 0x0);
        u32 m184;
        if ((u32)(v58 + 0x1u) == 0) {
            m184 = 0x0;
        } else {
            u64 t49 = (u64)((u64)v58 & 0x1FFFFull);
            u64 t50 = (u64)((Stride<16>*)(u64)a1 + t49);
            u64 t51 = (u64)((u8*)t50) + 0x570160ull;
            u64 v59 = At<u64>((void*)t51, 0x0);
            u32 m176;
            if (v59 == 0) {
                m176 = 0x0;
            } else {
                u32 v60 = At<u32>((void*)v59, 0x18);
                u32 m169;
                if (v60 != v58) {
                    m169 = 0x0;
                } else {
                    u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                    u32 t52 = (u32)(v61 & 0x6u);
                    u32 m162;
                    if (t52 != 0x2u) {
                        m162 = 0x0;
                    } else {
                        u64 v62 = At<u64>((void*)v59, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x10);
                        u32 r11 = ((u32 (*)(u64))v63)(v59);
                        u32 m155;
                        if (r11 != 0x1D25A83Bu) {
                            m155 = 0x0;
                        } else {
                            u64 v64 = At<u64>((void*)v59, 0x0);
                            u64 v65 = At<u64>((void*)v64, 0x10);
                            u32 r12 = ((u32 (*)(u64))v65)(v59);
                            u32 m148;
                            if (r12 != 0x1D25A83Bu) {
                                m148 = 0x0;
                            } else {
                                u32 v66 = At<u32>((void*)v59, 0xD0);
                                u32 t53 = (u32)((((s32)v66 < (s32)0x4u) ? (u32)(v66 + 0x1u) != 0 : 0) ? 1 : 0);
                                m148 = t53;
                            }
                            m155 = m148;
                        }
                        m162 = m155;
                    }
                    m169 = m162;
                }
                m176 = m169;
            }
            m184 = m176;
        }
        At<u8>(loc8, 0x4) = (u8)m184;
        u64 v67 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v68 = At<u64>((void*)v67, 0x28);
        ((void (*)(void*, u64, void*))v68)(a2, 0x4F47504C, (loc8 + 0x0));
        u64 v69 = At<u64>((void*)v2, 0xF0);
        u64 v70 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m194;
        if ((u32)v70 == 0) {
            u64 t54 = (u64)(v69 + (v70 << 2));
            u64 m185;
            if (v69 == t54) {
                m185 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v71 = At<u64>((void*)v2, 0xB0);
                u64 t55 = (u64)(v69 - v69);
                u64 t56 = (u64)(v71 + t55);
                m185 = t56;
            }
            m194 = m185;
        } else {
            u64 t57 = (u64)(v70 << 2);
            u64 m188;
            u64 l8 = v69;
            u64 l9 = t57;
            for (;;) {
                u32 v72 = At<u32>((void*)l8, 0x0);
                if (v72 == 0xAD5E5963u) {
                    u64 t58 = (u64)(v69 + (v70 << 2));
                    if (l8 == t58) {
                        m188 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v73 = At<u64>((void*)v2, 0xB0);
                        u64 t59 = (u64)(l8 - v69);
                        u64 t60 = (u64)(v73 + t59);
                        m188 = t60;
                        break;
                    }
                } else {
                    u64 t61 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t61;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m188 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m194 = m188;
        }
        u32 v74 = At<u32>((void*)m194, 0x0);
        u32 m234;
        if ((u32)(v74 + 0x1u) == 0) {
            m234 = 0x0;  // cold
        } else {
            u64 t62 = (u64)((u64)v74 & 0x1FFFFull);
            u64 t63 = (u64)((Stride<16>*)(u64)a1 + t62);
            u64 t64 = (u64)((u8*)t63) + 0x570160ull;
            u64 v75 = At<u64>((void*)t64, 0x0);
            u32 m226;
            if (v75 == 0) {
                m226 = 0x0;  // cold
            } else {
                u32 v76 = At<u32>((void*)v75, 0x18);
                u32 m219;
                if (v76 != v74) {
                    m219 = 0x0;  // cold
                } else {
                    u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                    u32 t65 = (u32)(v77 & 0x6u);
                    u32 m212;
                    if (t65 != 0x2u) {
                        m212 = 0x0;  // cold
                    } else {
                        u64 v78 = At<u64>((void*)v75, 0x0);
                        u64 v79 = At<u64>((void*)v78, 0x10);
                        u32 r14 = ((u32 (*)(u64))v79)(v75);
                        u32 m205;
                        if (r14 != 0xAD5E5963u) {
                            m205 = 0x0;  // cold
                        } else {
                            u64 v80 = At<u64>((void*)v75, 0x0);
                            u64 v81 = At<u64>((void*)v80, 0x10);
                            u32 r15 = ((u32 (*)(u64))v81)(v75);
                            u32 m198;
                            if (r15 != 0xAD5E5963u) {
                                m198 = 0x0;  // cold
                            } else {
                                u32 v82 = At<u32>((void*)v75, 0x114);
                                u32 v83 = At<u32>((void*)v75, 0x110);
                                u32 t66 = (u32)((v82 < 0x3u) ? 1 : 0);
                                u32 t67 = (u32)(v82 & 0xFFFFFFFEu);
                                u32 t68 = (u32)(((u32)(v82 & 0x80000000u) != 0) ? 0x0u : t66);
                                u32 t69 = (u32)(((t67 == 0x4u) ? v83 != 0x1u : 1) ? t68 : 0x0u + 1);
                                m198 = t69;
                            }
                            m205 = m198;
                        }
                        m212 = m205;
                    }
                    m219 = m212;
                }
                m226 = m219;
            }
            m234 = m226;
        }
        At<u8>(loc8, 0x4) = (u8)m234;
        u64 v84 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v85 = At<u64>((void*)v84, 0x28);
        ((void (*)(void*, u64, void*))v85)(a2, 0x4F4C4348, (loc8 + 0x0));
        u64 v86 = At<u64>((void*)v2, 0xF0);
        u64 v87 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m244;
        if ((u32)v87 == 0) {
            u64 t70 = (u64)(v86 + (v87 << 2));
            u64 m235;
            if (v86 == t70) {
                m235 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v88 = At<u64>((void*)v2, 0xB0);
                u64 t71 = (u64)(v86 - v86);
                u64 t72 = (u64)(v88 + t71);
                m235 = t72;
            }
            m244 = m235;
        } else {
            u64 t73 = (u64)(v87 << 2);
            u64 m238;
            u64 l10 = v86;
            u64 l11 = t73;
            for (;;) {
                u32 v89 = At<u32>((void*)l10, 0x0);
                if (v89 == 0xC6CD0364u) {
                    u64 t74 = (u64)(v86 + (v87 << 2));
                    if (l10 == t74) {
                        m238 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v90 = At<u64>((void*)v2, 0xB0);
                        u64 t75 = (u64)(l10 - v86);
                        u64 t76 = (u64)(v90 + t75);
                        m238 = t76;
                        break;
                    }
                } else {
                    u64 t77 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t77;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m238 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m244 = m238;
        }
        u32 v91 = At<u32>((void*)m244, 0x0);
        u32 m284;
        if ((u32)(v91 + 0x1u) == 0) {
            m284 = 0x0;  // cold
        } else {
            u64 t78 = (u64)((u64)v91 & 0x1FFFFull);
            u64 t79 = (u64)((Stride<16>*)(u64)a1 + t78);
            u64 t80 = (u64)((u8*)t79) + 0x570160ull;
            u64 v92 = At<u64>((void*)t80, 0x0);
            u32 m276;
            if (v92 == 0) {
                m276 = 0x0;  // cold
            } else {
                u32 v93 = At<u32>((void*)v92, 0x18);
                u32 m269;
                if (v93 != v91) {
                    m269 = 0x0;  // cold
                } else {
                    u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
                    u32 t81 = (u32)(v94 & 0x6u);
                    u32 m262;
                    if (t81 != 0x2u) {
                        m262 = 0x0;  // cold
                    } else {
                        u64 v95 = At<u64>((void*)v92, 0x0);
                        u64 v96 = At<u64>((void*)v95, 0x10);
                        u32 r17 = ((u32 (*)(u64))v96)(v92);
                        u32 m255;
                        if (r17 != 0xC6CD0364u) {
                            m255 = 0x0;  // cold
                        } else {
                            u64 v97 = At<u64>((void*)v92, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x10);
                            u32 r18 = ((u32 (*)(u64))v98)(v92);
                            u32 m248;
                            if (r18 != 0xC6CD0364u) {
                                m248 = 0x0;  // cold
                            } else {
                                u64 v99 = At<u64>((void*)v92, 0x30);
                                u32 v100 = At<u32>((void*)v92, 0x88);
                                u32 v101 = At<u32>((void*)v99, 0x8);
                                u32 t82 = (u32)((v100 != v101) ? 1 : 0);
                                m248 = t82;
                            }
                            m255 = m248;
                        }
                        m262 = m255;
                    }
                    m269 = m262;
                }
                m276 = m269;
            }
            m284 = m276;
        }
        At<u8>(loc8, 0x4) = (u8)m284;
        u64 v102 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v103 = At<u64>((void*)v102, 0x28);
        ((void (*)(void*, u32, void*))v103)(a2, 0x4F564941, (loc8 + 0x0));
        u64 v104 = At<u64>((void*)v2, 0xF0);
        u64 v105 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m294;
        if ((u32)v105 == 0) {
            u64 t83 = (u64)(v104 + (v105 << 2));
            u64 m285;
            if (v104 == t83) {
                m285 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v106 = At<u64>((void*)v2, 0xB0);
                u64 t84 = (u64)(v104 - v104);
                u64 t85 = (u64)(v106 + t84);
                m285 = t85;
            }
            m294 = m285;
        } else {
            u64 t86 = (u64)(v105 << 2);
            u64 m288;
            u64 l12 = v104;
            u64 l13 = t86;
            for (;;) {
                u32 v107 = At<u32>((void*)l12, 0x0);
                if (v107 == 0x2312549Au) {
                    u64 t87 = (u64)(v104 + (v105 << 2));
                    if (l12 == t87) {
                        m288 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v108 = At<u64>((void*)v2, 0xB0);
                        u64 t88 = (u64)(l12 - v104);
                        u64 t89 = (u64)(v108 + t88);
                        m288 = t89;
                        break;
                    }
                } else {
                    u64 t90 = (u64)(l13 - 0x4ull);
                    if (l13 != 0x4ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = t90;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m288 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m294 = m288;
        }
        u32 v109 = At<u32>((void*)m294, 0x0);
        u32 m334;
        if ((u32)(v109 + 0x1u) == 0) {
            m334 = 0x0;  // cold
        } else {
            u64 t91 = (u64)((u64)v109 & 0x1FFFFull);
            u64 t92 = (u64)((Stride<16>*)(u64)a1 + t91);
            u64 t93 = (u64)((u8*)t92) + 0x570160ull;
            u64 v110 = At<u64>((void*)t93, 0x0);
            u32 m326;
            if (v110 == 0) {
                m326 = 0x0;  // cold
            } else {
                u32 v111 = At<u32>((void*)v110, 0x18);
                u32 m319;
                if (v111 != v109) {
                    m319 = 0x0;  // cold
                } else {
                    u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
                    u32 t94 = (u32)(v112 & 0x6u);
                    u32 m312;
                    if (t94 != 0x2u) {
                        m312 = 0x0;  // cold
                    } else {
                        u64 v113 = At<u64>((void*)v110, 0x0);
                        u64 v114 = At<u64>((void*)v113, 0x10);
                        u32 r20 = ((u32 (*)(u64))v114)(v110);
                        u32 m305;
                        if (r20 != 0x2312549Au) {
                            m305 = 0x0;  // cold
                        } else {
                            u64 v115 = At<u64>((void*)v110, 0x0);
                            u64 v116 = At<u64>((void*)v115, 0x10);
                            u32 r21 = ((u32 (*)(u64))v116)(v110);
                            u32 m298;
                            if (r21 != 0x2312549Au) {
                                m298 = 0x0;  // cold
                            } else {
                                u64 v117 = At<u64>((void*)v110, 0x30);
                                u32 v118 = At<u32>((void*)v110, 0x48);
                                u32 v119 = At<u32>((void*)v117, 0x8);
                                u32 t95 = (u32)((v118 != v119) ? 1 : 0);
                                m298 = t95;
                            }
                            m305 = m298;
                        }
                        m312 = m305;
                    }
                    m319 = m312;
                }
                m326 = m319;
            }
            m334 = m326;
        }
        At<u8>(loc8, 0x4) = (u8)m334;
        u64 v120 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v121 = At<u64>((void*)v120, 0x28);
        ((void (*)(void*, u64, void*))v121)(a2, 0x4F4D4241, (loc8 + 0x0));
        u64 v122 = At<u64>((void*)v2, 0xF0);
        u64 v123 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m344;
        if ((u32)v123 == 0) {
            u64 t96 = (u64)(v122 + (v123 << 2));
            u64 m335;
            if (v122 == t96) {
                m335 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v124 = At<u64>((void*)v2, 0xB0);
                u64 t97 = (u64)(v122 - v122);
                u64 t98 = (u64)(v124 + t97);
                m335 = t98;
            }
            m344 = m335;
        } else {
            u64 t99 = (u64)(v123 << 2);
            u64 m338;
            u64 l14 = v122;
            u64 l15 = t99;
            for (;;) {
                u32 v125 = At<u32>((void*)l14, 0x0);
                if (v125 == 0x53CAECE5u) {
                    u64 t100 = (u64)(v122 + (v123 << 2));
                    if (l14 == t100) {
                        m338 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v126 = At<u64>((void*)v2, 0xB0);
                        u64 t101 = (u64)(l14 - v122);
                        u64 t102 = (u64)(v126 + t101);
                        m338 = t102;
                        break;
                    }
                } else {
                    u64 t103 = (u64)(l15 - 0x4ull);
                    if (l15 != 0x4ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x4);
                        u64 nl15 = t103;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        m338 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m344 = m338;
        }
        u32 v127 = At<u32>((void*)m344, 0x0);
        u32 m384;
        if ((u32)(v127 + 0x1u) == 0) {
            m384 = 0x0;  // cold
        } else {
            u64 t104 = (u64)((u64)v127 & 0x1FFFFull);
            u64 t105 = (u64)((Stride<16>*)(u64)a1 + t104);
            u64 t106 = (u64)((u8*)t105) + 0x570160ull;
            u64 v128 = At<u64>((void*)t106, 0x0);
            u32 m376;
            if (v128 == 0) {
                m376 = 0x0;  // cold
            } else {
                u32 v129 = At<u32>((void*)v128, 0x18);
                u32 m369;
                if (v129 != v127) {
                    m369 = 0x0;  // cold
                } else {
                    u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
                    u32 t107 = (u32)(v130 & 0x6u);
                    u32 m362;
                    if (t107 != 0x2u) {
                        m362 = 0x0;  // cold
                    } else {
                        u64 v131 = At<u64>((void*)v128, 0x0);
                        u64 v132 = At<u64>((void*)v131, 0x10);
                        u32 r23 = ((u32 (*)(u64))v132)(v128);
                        u32 m355;
                        if (r23 != 0x53CAECE5u) {
                            m355 = 0x0;  // cold
                        } else {
                            u64 v133 = At<u64>((void*)v128, 0x0);
                            u64 v134 = At<u64>((void*)v133, 0x10);
                            u32 r24 = ((u32 (*)(u64))v134)(v128);
                            u32 m348;
                            if (r24 != 0x53CAECE5u) {
                                m348 = 0x0;  // cold
                            } else {
                                u64 v135 = At<u64>((void*)v128, 0x30);
                                u32 v136 = At<u32>((void*)v128, 0x80);
                                u32 v137 = At<u32>((void*)v135, 0x8);
                                u32 t108 = (u32)((v136 != v137) ? 1 : 0);
                                m348 = t108;
                            }
                            m355 = m348;
                        }
                        m362 = m355;
                    }
                    m369 = m362;
                }
                m376 = m369;
            }
            m384 = m376;
        }
        At<u8>(loc8, 0x4) = (u8)m384;
        u64 v138 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v139 = At<u64>((void*)v138, 0x28);
        ((void (*)(void*, u64, void*))v139)(a2, 0x4F424941, (loc8 + 0x0));
        u64 v140 = At<u64>((void*)v2, 0xF0);
        u64 v141 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m394;
        if ((u32)v141 == 0) {
            u64 t109 = (u64)(v140 + (v141 << 2));
            u64 m385;
            if (v140 == t109) {
                m385 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v142 = At<u64>((void*)v2, 0xB0);
                u64 t110 = (u64)(v140 - v140);
                u64 t111 = (u64)(v142 + t110);
                m385 = t111;
            }
            m394 = m385;
        } else {
            u64 t112 = (u64)(v141 << 2);
            u64 m388;
            u64 l16 = v140;
            u64 l17 = t112;
            for (;;) {
                u32 v143 = At<u32>((void*)l16, 0x0);
                if (v143 == 0xA6893ABu) {
                    u64 t113 = (u64)(v140 + (v141 << 2));
                    if (l16 == t113) {
                        m388 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v144 = At<u64>((void*)v2, 0xB0);
                        u64 t114 = (u64)(l16 - v140);
                        u64 t115 = (u64)(v144 + t114);
                        m388 = t115;
                        break;
                    }
                } else {
                    u64 t116 = (u64)(l17 - 0x4ull);
                    if (l17 != 0x4ull) {
                        u64 nl16 = (u64)((u64)l16 + 0x4);
                        u64 nl17 = t116;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m388 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m394 = m388;
        }
        u32 v145 = At<u32>((void*)m394, 0x0);
        u32 m434;
        if ((u32)(v145 + 0x1u) == 0) {
            m434 = 0x0;  // cold
        } else {
            u64 t117 = (u64)((u64)v145 & 0x1FFFFull);
            u64 t118 = (u64)((Stride<16>*)(u64)a1 + t117);
            u64 t119 = (u64)((u8*)t118) + 0x570160ull;
            u64 v146 = At<u64>((void*)t119, 0x0);
            u32 m426;
            if (v146 == 0) {
                m426 = 0x0;  // cold
            } else {
                u32 v147 = At<u32>((void*)v146, 0x18);
                u32 m419;
                if (v147 != v145) {
                    m419 = 0x0;  // cold
                } else {
                    u32 v148 = (u32)At<u8>((void*)v146, 0x1C);
                    u32 t120 = (u32)(v148 & 0x6u);
                    u32 m412;
                    if (t120 != 0x2u) {
                        m412 = 0x0;  // cold
                    } else {
                        u64 v149 = At<u64>((void*)v146, 0x0);
                        u64 v150 = At<u64>((void*)v149, 0x10);
                        u32 r26 = ((u32 (*)(u64))v150)(v146);
                        u32 m405;
                        if (r26 != 0xA6893ABu) {
                            m405 = 0x0;  // cold
                        } else {
                            u64 v151 = At<u64>((void*)v146, 0x0);
                            u64 v152 = At<u64>((void*)v151, 0x10);
                            u32 r27 = ((u32 (*)(u64))v152)(v146);
                            u32 m398;
                            if (r27 != 0xA6893ABu) {
                                m398 = 0x0;  // cold
                            } else {
                                u32 v153 = (u32)At<u8>((void*)v146, 0x5BA);
                                u32 t121 = (u32)((v153 != 0x0u) ? 1 : 0);
                                m398 = t121;
                            }
                            m405 = m398;
                        }
                        m412 = m405;
                    }
                    m419 = m412;
                }
                m426 = m419;
            }
            m434 = m426;
        }
        u64 v154 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        At<u8>(loc8, 0x4) = (u8)m434;
        u64 v155 = At<u64>((void*)v154, 0x28);
        ((void (*)(void*, u64, void*))v155)(a2, 0x4F56494F, (loc8 + 0x0));
        u64 v156 = At<u64>(a2, 0x0);
        u32 t122 = (u32)(0x50564943u | 0xCu);
        At<u32>(loc8, 0x0) = 0x0;
        At<u8>(loc8, 0x4) = (u8)m434;
        u64 v157 = At<u64>((void*)v156, 0x28);
        ((void (*)(void*, u64, void*))v157)(a2, (u64)t122, (loc8 + 0x0));
        u64 v158 = At<u64>((void*)v2, 0xF0);
        u64 v159 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m444;
        if ((u32)v159 == 0) {
            u64 t123 = (u64)(v158 + (v159 << 2));
            u64 m435;
            if (v158 == t123) {
                m435 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v160 = At<u64>((void*)v2, 0xB0);
                u64 t124 = (u64)(v158 - v158);
                u64 t125 = (u64)(v160 + t124);
                m435 = t125;
            }
            m444 = m435;
        } else {
            u64 t126 = (u64)(v159 << 2);
            u64 m438;
            u64 l18 = v158;
            u64 l19 = t126;
            for (;;) {
                u32 v161 = At<u32>((void*)l18, 0x0);
                if (v161 == 0x48DC4314u) {
                    u64 t127 = (u64)(v158 + (v159 << 2));
                    if (l18 == t127) {
                        m438 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v162 = At<u64>((void*)v2, 0xB0);
                        u64 t128 = (u64)(l18 - v158);
                        u64 t129 = (u64)(v162 + t128);
                        m438 = t129;
                        break;
                    }
                } else {
                    u64 t130 = (u64)(l19 - 0x4ull);
                    if (l19 != 0x4ull) {
                        u64 nl18 = (u64)((u64)l18 + 0x4);
                        u64 nl19 = t130;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        m438 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m444 = m438;
        }
        u32 v163 = At<u32>((void*)m444, 0x0);
        u32 m484;
        if ((u32)(v163 + 0x1u) == 0) {
            m484 = 0x0;  // cold
        } else {
            u64 t131 = (u64)((u64)v163 & 0x1FFFFull);
            u64 t132 = (u64)((Stride<16>*)(u64)a1 + t131);
            u64 t133 = (u64)((u8*)t132) + 0x570160ull;
            u64 v164 = At<u64>((void*)t133, 0x0);
            u32 m476;
            if (v164 == 0) {
                m476 = 0x0;  // cold
            } else {
                u32 v165 = At<u32>((void*)v164, 0x18);
                u32 m469;
                if (v165 != v163) {
                    m469 = 0x0;  // cold
                } else {
                    u32 v166 = (u32)At<u8>((void*)v164, 0x1C);
                    u32 t134 = (u32)(v166 & 0x6u);
                    u32 m462;
                    if (t134 != 0x2u) {
                        m462 = 0x0;  // cold
                    } else {
                        u64 v167 = At<u64>((void*)v164, 0x0);
                        u64 v168 = At<u64>((void*)v167, 0x10);
                        u32 r30 = ((u32 (*)(u64))v168)(v164);
                        u32 m455;
                        if (r30 != 0x48DC4314u) {
                            m455 = 0x0;  // cold
                        } else {
                            u64 v169 = At<u64>((void*)v164, 0x0);
                            u64 v170 = At<u64>((void*)v169, 0x10);
                            u32 r31 = ((u32 (*)(u64))v170)(v164);
                            u32 m448;
                            if (r31 != 0x48DC4314u) {
                                m448 = 0x0;  // cold
                            } else {
                                u32 v171 = (u32)At<u8>((void*)v164, 0x3D7);
                                u32 t135 = (u32)((v171 != 0x0u) ? 1 : 0);
                                m448 = t135;
                            }
                            m455 = m448;
                        }
                        m462 = m455;
                    }
                    m469 = m462;
                }
                m476 = m469;
            }
            m484 = m476;
        }
        At<u8>(loc8, 0x4) = (u8)m484;
        u64 v172 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v173 = At<u64>((void*)v172, 0x28);
        ((void (*)(void*, u64, void*))v173)(a2, 0x4F505359, (loc8 + 0x0));
        u64 v174 = At<u64>((void*)v2, 0xF0);
        u64 v175 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m494;
        if ((u32)v175 == 0) {
            u64 t136 = (u64)(v174 + (v175 << 2));
            u64 m485;
            if (v174 == t136) {
                m485 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v176 = At<u64>((void*)v2, 0xB0);
                u64 t137 = (u64)(v174 - v174);
                u64 t138 = (u64)(v176 + t137);
                m485 = t138;
            }
            m494 = m485;
        } else {
            u64 t139 = (u64)(v175 << 2);
            u64 m488;
            u64 l20 = v174;
            u64 l21 = t139;
            for (;;) {
                u32 v177 = At<u32>((void*)l20, 0x0);
                if (v177 == 0x3BAA79B9u) {
                    u64 t140 = (u64)(v174 + (v175 << 2));
                    if (l20 == t140) {
                        m488 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v178 = At<u64>((void*)v2, 0xB0);
                        u64 t141 = (u64)(l20 - v174);
                        u64 t142 = (u64)(v178 + t141);
                        m488 = t142;
                        break;
                    }
                } else {
                    u64 t143 = (u64)(l21 - 0x4ull);
                    if (l21 != 0x4ull) {
                        u64 nl20 = (u64)((u64)l20 + 0x4);
                        u64 nl21 = t143;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        m488 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m494 = m488;
        }
        u32 v179 = At<u32>((void*)m494, 0x0);
        u32 m534;
        if ((u32)(v179 + 0x1u) == 0) {
            m534 = 0x0;  // cold
        } else {
            u64 t144 = (u64)((u64)v179 & 0x1FFFFull);
            u64 t145 = (u64)((Stride<16>*)(u64)a1 + t144);
            u64 t146 = (u64)((u8*)t145) + 0x570160ull;
            u64 v180 = At<u64>((void*)t146, 0x0);
            u32 m526;
            if (v180 == 0) {
                m526 = 0x0;  // cold
            } else {
                u32 v181 = At<u32>((void*)v180, 0x18);
                u32 m519;
                if (v181 != v179) {
                    m519 = 0x0;  // cold
                } else {
                    u32 v182 = (u32)At<u8>((void*)v180, 0x1C);
                    u32 t147 = (u32)(v182 & 0x6u);
                    u32 m512;
                    if (t147 != 0x2u) {
                        m512 = 0x0;  // cold
                    } else {
                        u64 v183 = At<u64>((void*)v180, 0x0);
                        u64 v184 = At<u64>((void*)v183, 0x10);
                        u32 r33 = ((u32 (*)(u64))v184)(v180);
                        u32 m505;
                        if (r33 != 0x3BAA79B9u) {
                            m505 = 0x0;  // cold
                        } else {
                            u64 v185 = At<u64>((void*)v180, 0x0);
                            u64 v186 = At<u64>((void*)v185, 0x10);
                            u32 r34 = ((u32 (*)(u64))v186)(v180);
                            u32 m498;
                            if (r34 != 0x3BAA79B9u) {
                                m498 = 0x0;  // cold
                            } else {
                                u32 v187 = (u32)At<u8>((void*)v180, 0xB4);
                                u32 t148 = (u32)((v187 != 0x0u) ? 1 : 0);
                                m498 = t148;
                            }
                            m505 = m498;
                        }
                        m512 = m505;
                    }
                    m519 = m512;
                }
                m526 = m519;
            }
            m534 = m526;
        }
        At<u8>(loc8, 0x4) = (u8)m534;
        u64 v188 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v189 = At<u64>((void*)v188, 0x28);
        ((void (*)(void*, u64, void*))v189)(a2, 0x50494253, (loc8 + 0x0));
        u32 r36 = Fn_7100406840(a1, v2);
        u32 t149 = (u32)(r36 & 0x1u);
        At<u8>(loc8, 0x4) = (u8)t149;
        u64 v190 = At<u64>(a2, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        u64 v191 = At<u64>((void*)v190, 0x28);
        ((void (*)(void*, u64, void*))v191)(a2, 0x4F445348, (loc8 + 0x0));
        u64 v192 = At<u64>((void*)v2, 0xF0);
        u64 v193 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m544;
        if ((u32)v193 == 0) {
            u64 t150 = (u64)(v192 + (v193 << 2));
            u64 m535;
            if (v192 == t150) {
                m535 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v194 = At<u64>((void*)v2, 0xB0);
                u64 t151 = (u64)(v192 - v192);
                u64 t152 = (u64)(v194 + t151);
                m535 = t152;
            }
            m544 = m535;
        } else {
            u64 t153 = (u64)(v193 << 2);
            u64 m538;
            u64 l22 = v192;
            u64 l23 = t153;
            for (;;) {
                u32 v195 = At<u32>((void*)l22, 0x0);
                if (v195 == 0xAC126D56u) {
                    u64 t154 = (u64)(v192 + (v193 << 2));
                    if (l22 == t154) {
                        m538 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v196 = At<u64>((void*)v2, 0xB0);
                        u64 t155 = (u64)(l22 - v192);
                        u64 t156 = (u64)(v196 + t155);
                        m538 = t156;
                        break;
                    }
                } else {
                    u64 t157 = (u64)(l23 - 0x4ull);
                    if (l23 != 0x4ull) {
                        u64 nl22 = (u64)((u64)l22 + 0x4);
                        u64 nl23 = t157;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        m538 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m544 = m538;
        }
        u32 v197 = At<u32>((void*)m544, 0x0);
        void* m615;
        if ((u32)(v197 + 0x1u) == 0) {
            m615 = a1;
        } else {
            u64 t158 = (u64)((u64)v197 & 0x1FFFFull);
            u64 t159 = (u64)((Stride<16>*)(u64)a1 + t158);
            u64 t160 = (u64)((u8*)t159) + 0x570160ull;
            u64 v198 = At<u64>((void*)t160, 0x0);
            void* m608;
            if (v198 == 0) {
                m608 = a1;
            } else {
                u32 v199 = At<u32>((void*)v198, 0x18);
                void* m601;
                if (v199 != v197) {
                    m601 = a1;
                } else {
                    u32 v200 = (u32)At<u8>((void*)v198, 0x1C);
                    u32 t161 = (u32)(v200 & 0x6u);
                    void* m594;
                    if (t161 != 0x2u) {
                        m594 = a1;
                    } else {
                        u64 v201 = At<u64>((void*)v198, 0x0);
                        u64 v202 = At<u64>((void*)v201, 0x10);
                        u32 r38 = ((u32 (*)(u64))v202)(v198);
                        void* m587;
                        if (r38 != 0xAC126D56u) {
                            m587 = a1;
                        } else {
                            u64 v203 = At<u64>((void*)v198, 0x0);
                            u64 v204 = At<u64>((void*)v203, 0x10);
                            u32 r39 = ((u32 (*)(u64))v204)(v198);
                            void* m580;
                            if (r39 != 0xAC126D56u) {
                                m580 = a1;
                            } else {
                                u64 v205 = At<u64>((void*)v198, 0x30);
                                u32 v206 = At<u32>((void*)v205, 0x28);
                                u64 m572;
                                void* m571;
                                if (v206 == 0x1344B4AAu) {
                                    m572 = 0x0;
                                    m571 = a1;
                                } else {
                                    u64 v207 = At<u64>(a1, 0x10);
                                    u64 v208 = At<u64>((void*)v207, 0x8);
                                    u64 t162 = (u64)((u8*)v208) + 0x7F5F0ull;
                                    u64 v209 = At<u64>((void*)t162, 0x0);
                                    u64 v210 = At<u64>((void*)v209, 0x50);
                                    u64 v211 = (u64)(s32)At<u32>((void*)v209, 0x48);
                                    u64 t163 = (u64)(v210 + (u64)(s64)(s32)(u32)v211 * (u64)(s64)(s32)0x14u);
                                    u64 m555;
                                    if ((s32)(u32)v211 < (s32)0x1u) {
                                        m555 = v210;  // cold
                                    } else {
                                        u64 t164 = (u64)(v211 + (v211 << 2));
                                        u64 t165 = (u64)(t164 << 2);
                                        u64 t166 = (u64)(((unsigned __int128)(u64)t165 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                        u64 t167 = (u64)(t166 >> 4);
                                        u64 m549;
                                        u64 l24 = v210;
                                        u64 l25 = t167;
                                        for (;;) {
                                            u64 t168 = (u64)(l25 >> 1);
                                            u64 t169 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
                                            u64 t170 = (u64)(l25 + t169);
                                            u64 t171 = (u64)(l24 + t168 * 0x14ull);
                                            u32 v212 = At<u32>((void*)t171, 0x0);
                                            u64 t172 = (u64)((v212 < v206) ? t170 : t168);
                                            u64 t173 = (u64)((v212 < v206) ? (u64)((u64)t171 + 0x14) : l24);
                                            if ((s64)t172 > (s64)0x0ull) {
                                                u64 nl24 = t173;
                                                u64 nl25 = t172;
                                                l24 = nl24;
                                                l25 = nl25;
                                                continue;
                                            } else {
                                                m549 = t173;
                                                break;
                                            }
                                        }
                                        m555 = m549;
                                    }
                                    u64 m567;
                                    if (t163 == m555) {
                                        m567 = 0x0;
                                    } else {
                                        u32 v213 = At<u32>((void*)m555, 0x0);
                                        u64 m562;
                                        if (v206 >= v213) {
                                            u64 v214 = At<u64>((void*)v209, 0x60);  // cold
                                            u64 m558;  // cold
                                            if (v214 == 0) {  // cold
                                                m558 = v214;  // cold
                                            } else {
                                                u64 t174 = (u64)(m555 - v210);  // cold
                                                u64 t175 = (u64)((s64)t174 >> 2);  // cold
                                                u64 t176 = (u64)(t175 * 0x3333333333333338ull);  // cold
                                                u64 t177 = (u64)((u8*)v214) + t176;  // cold
                                                f32 v215 = At<f32>((void*)t177, 0x0);  // cold
                                                u32 t178 = (u32)((v215 > 0.0f) ? 1 : 0);  // cold
                                                m558 = (u64)t178;  // cold
                                            }
                                            m562 = m558;  // cold
                                        } else {
                                            m562 = 0x0;
                                        }
                                        m567 = m562;
                                    }
                                    m572 = m567;
                                    m571 = a1;
                                }
                                At<u8>(loc8, 0x4) = (u8)(u32)m572;
                                u64 v216 = At<u64>(a2, 0x0);
                                At<u32>(loc8, 0x0) = 0x0;
                                u64 v217 = At<u64>((void*)v216, 0x28);
                                ((void (*)(void*, u64, void*, f32))v217)(a2, 0x50564943, (loc8 + 0x0), 0.0f);
                                m580 = m571;
                            }
                            m587 = m580;
                        }
                        m594 = m587;
                    }
                    m601 = m594;
                }
                m608 = m601;
            }
            m615 = m608;
        }
        u64 t179 = (u64)((u8*)m615) + 0x6F02E0ull;
        u64 v218 = At<u64>((void*)t179, 0x0);
        f32 v219 = At<f32>((void*)v218, 0x0);
        At<u32>(loc8, 0x0) = 0x0;
        f32 t180 = v219 + -1.0f;
        f32 v220 = At<f32>(G_71013BEEAC, 0);
        f32 t181 = __builtin_fabsf(t180);
        u32 t182 = (u32)((!(t181 < v220)) ? 1 : 0);
        At<u8>(loc8, 0x4) = (u8)t182;
        u64 v221 = At<u64>(a2, 0x0);
        u64 v222 = At<u64>((void*)v221, 0x28);
        u64 r41 = ((u64 (*)(void*, u64, void*, f32, f32))v222)(a2, 0x4F54444C, (loc8 + 0x0), t181, v220);
        m621 = r41;
    }
    return m621;
}
