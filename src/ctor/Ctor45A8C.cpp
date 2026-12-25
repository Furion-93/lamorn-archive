// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71018995F8[] __asm__("g_71018995F8");
u64 Fn_7100045A8C(u64, u64, void*, u64, u64, f32) __asm__("Fn_7100045A8C");
u64 Fn_71000460E0(u64, u64, f32) __asm__("Fn_71000460E0");
u64 Fn_7100046468(u64, u64, u64, f32) __asm__("Fn_7100046468");
void Fn_7100046B18(u64, u64, u64, f32) __asm__("Fn_7100046B18");
u64 Fn_7100047858(u64, u64, u64, u64, f32) __asm__("Fn_7100047858");
u64 Fn_Init47A10(void*, void*, void*, u64) __asm__("_Z9Init47A10P8Obj47A10PhS1_S1_");

struct Obj45A8C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x58];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x20];
    void* mUnkF8;  // 0xF8
    u8 mPad100[0x40];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x108];
    u8 mUnk250;  // 0x250
};

u64 Fn_7100045A8C(Obj45A8C* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_7100045A8C");

// 0x7100045A8C
u64 Fn_7100045A8C(Obj45A8C* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x38);
    u64 v1 = self->mUnk30;
    if (((u32)((u32)v0 + 0x1u) != 0) ? v1 == 0x0ull : 1) {
        return (u64)(u64)self;
    } else {
        u64 v2 = self->mUnkD0;
        u64 t0 = (u64)(v2 + (v0 << 5));
        u64 v3 = At<u64>((void*)t0, 0x8);
        u64 v4 = At<u64>((void*)t0, 0x10);
        u64 t1 = (u64)((v4 == 0x0ull) ? v3 : v4);
        u64 v5 = self->mUnk70;
        u64 t2 = (u64)(v5 + (v0 << 5));
        u64 v6 = At<u64>((void*)t2, 0x0);
        u64 m10;
        if (v6 != 0) {
            m10 = (u64)(u64)self;
        } else {
            u64 v7 = At<u64>((void*)t2, 0x8);
            u64 v8 = At<u64>((void*)t2, 0x10);
            u64 t3 = (u64)(v8 & 0x1ull);
            u64 v9 = At<u64>((void*)t2, 0x18);
            u64 t4 = (u64)(t3 | v7);
            u32 t5 = (u32)(((v8 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
            u64 m8;
            if (((v7 == 0x0ull) ? t5 != 0x0u : 0) ? v9 == 0x0ull : 0) {
                if (!(t2 == (u64)(u64)G_71018995F8)) {
                    u64 v10 = At<u64>(G_71018995F8, 0);
                    At<u64>((void*)t2, 0x0) = v10;
                    u64 v11 = At<u64>(G_71018995F8, 0x8);
                    u64 v12 = At<u64>(G_71018995F8, 0x10);
                    At<u64>((void*)t2, 0x8) = v11;
                    At<u64>((void*)t2, 0x10) = v12;
                    u64 v13 = At<u64>(G_71018995F8, 0x18);
                    At<u64>((void*)t2, 0x18) = v13;
                    if (v13 != 0) {
                        At<u64>((void*)t2, 0x0) = t2;
                    }
                }
                u32 v14 = (u32)self->mUnk250;
                u64 m6;
                if (v14 != 0x1u) {
                    m6 = (u64)(u64)self;
                } else {
                    u64 m3;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = (u64)(u64)self;
                    for (;;) {
                        u64 r0 = Fn_Init47A10(a1, (u8*)l2 + 0x378, (u8*)l2 + 0x3A8, t2);
                        if ((((u32)r0 >> 0) & 1) != 0) {
                            m3 = r0;
                            break;
                        } else {
                            u64 v15 = At<u64>((void*)l2, 0x100);
                            u64 v16 = At<u64>((void*)l2, 0x108);
                            u64 t6 = (u64)((v16 == 0x0ull) ? v15 : v16);
                            if (t6 != 0) {
                                u64 nl1 = r0;
                                u64 nl2 = t6;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m3 = r0;
                                break;
                            }
                        }
                    }
                    m6 = m3;
                }
                m8 = m6;
            } else {
                m8 = (u64)(u64)self;
            }
            m10 = m8;
        }
        u64 v17 = At<u64>((void*)t2, 0x8);
        u64 v18 = At<u64>((void*)t2, 0x10);
        u64 v19 = At<u64>(G_71018995F8, 0x8);
        u64 v20 = At<u64>(G_71018995F8, 0x10);
        u32 t7 = (u32)((u32)v20 | (u32)v18);
        u64 t8 = (u64)((u64)t7 & 0x1ull);
        u64 t9 = (u64)(t8 | v17);
        u32 t10 = (u32)(((v18 != v20) ? t9 != 0x0ull : 0) ? 1 : 0);
        u32 m23;
        if (v17 != v19) {
            m23 = 0x1;
        } else {
            u32 m20;
            if (((t10 >> 0) & 1) == 0) {
                u64 v21 = At<u64>((void*)t2, 0x18);
                u64 v22 = At<u64>(G_71018995F8, 0x18);
                u32 m17;
                if (v21 != v22) {
                    m17 = 0x1;
                } else {
                    u32 m14;
                    if (v21 == 0) {
                        u64 v23 = At<u64>((void*)t2, 0x0);
                        u64 v24 = At<u64>(G_71018995F8, 0);
                        u32 t11 = (u32)((v23 != v24) ? 1 : 0);
                        m14 = t11;
                    } else {
                        m14 = 0x0;
                    }
                    m17 = m14;
                }
                m20 = m17;
            } else {
                m20 = 0x1;
            }
            m23 = m20;
        }
        if ((u32)a4 != 0x1u) {
            if ((u32)a4 != 0) {
                if ((u32)a4 != 0x2u) {
                    return m10;
                } else {
                    u64 v25 = At<u64>((void*)t1, 0xF8);
                    u64 m41;
                    if (v25 == 0) {
                        m41 = m10;
                    } else {
                        u32 v26 = At<u32>((void*)v25, 0x34);
                        u64 m38;
                        if (v26 != 0x1u) {
                            u64 m24;
                            if (v26 != 0x4u) {
                                m24 = m10;
                            } else {
                                u64 r1 = Fn_7100045A8C(t1, v25, (G_71018995F8 + 0x20), a3, 0x2, f0);
                                m24 = r1;
                            }
                            m38 = m24;
                        } else {
                            u64 v27 = At<u64>((void*)v25, 0x60);
                            Fn_7100046B18(t1, a3, v27, f0);
                            u64 r3 = Fn_7100047858(t1, v25, a3, 0x2, 0.0f);
                            u64 v28 = At<u64>((void*)t1, 0xF8);
                            u64 m36;
                            if (v28 == 0) {
                                m36 = r3;
                            } else {
                                u32 v29 = At<u32>((void*)v28, 0x34);
                                u64 m30;
                                if (v29 != 0x4u) {
                                    m30 = r3;
                                } else {
                                    u64 r4 = Fn_7100045A8C(t1, v28, (G_71018995F8 + 0x20), a3, 0x2, f0);
                                    m30 = r4;
                                }
                                m36 = m30;
                            }
                            m38 = m36;
                        }
                        m41 = m38;
                    }
                    u64 v30 = At<u64>((void*)t1, 0x138);
                    At<u64>((void*)t1, 0xF8) = 0x0;
                    u64 m49;
                    if (v30 != 0) {
                        u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x40);
                        u64 m46;
                        if ((u32)v31 == 0) {
                            m46 = m41;
                        } else {
                            u64 v32 = At<u64>((void*)v30, 0x48);
                            u64 t12 = (u64)(v32 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x38u);
                            u64 m44;
                            u64 l3 = m41;
                            u64 l4 = v32;
                            for (;;) {
                                u64 v33 = At<u64>((void*)l4, 0x28);
                                if (v33 != 0) {
                                    if ((u64)((u64)l4 + 0x38) != t12) {
                                        l4 = (u64)((u64)l4 + 0x38);
                                        continue;
                                    } else {
                                        m44 = l3;
                                        break;
                                    }
                                } else {
                                    u64 r5 = Fn_7100046468(t1, a3, l4, f0);
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        m44 = r5;
                                        break;
                                    } else {
                                        if ((u64)((u64)l4 + 0x38) != t12) {
                                            u64 nl3 = r5;
                                            u64 nl4 = (u64)((u64)l4 + 0x38);
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m44 = r5;
                                            break;
                                        }
                                    }
                                }
                            }
                            m46 = m44;
                        }
                        m49 = m46;
                    } else {
                        m49 = m41;
                    }
                    u64 v34 = At<u64>(a1, 0x78);
                    u64 v35 = (u64)(s32)At<u32>((void*)v34, 0x0);
                    u64 m54;
                    if ((u32)v35 != 0) {
                        u64 v36 = At<u64>((void*)v34, 0x8);
                        u64 t13 = (u64)(v36 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x38u);
                        u64 m52;
                        u64 l5 = m49;
                        u64 l6 = v36;
                        for (;;) {
                            u64 v37 = At<u64>((void*)l6, 0x28);
                            if (v37 != 0) {
                                if ((u64)((u64)l6 + 0x38) != t13) {
                                    l6 = (u64)((u64)l6 + 0x38);
                                    continue;
                                } else {
                                    m52 = l5;
                                    break;
                                }
                            } else {
                                u64 r6 = Fn_7100046468((u64)(u64)self, a3, l6, f0);
                                if ((((u32)r6 >> 0) & 1) != 0) {
                                    m52 = r6;
                                    break;
                                } else {
                                    if ((u64)((u64)l6 + 0x38) != t13) {
                                        u64 nl5 = r6;
                                        u64 nl6 = (u64)((u64)l6 + 0x38);
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m52 = r6;
                                        break;
                                    }
                                }
                            }
                        }
                        m54 = m52;
                    } else {
                        m54 = m49;
                    }
                    if (m23 == 0) {
                        return m54;
                    } else {
                        u64 v38 = At<u64>((void*)t2, 0x0);
                        u64 v39 = At<u64>((void*)t2, 0x8);
                        u64 v40 = At<u64>((void*)t2, 0x10);
                        u64 t14 = (u64)(v38 + (u64)((s64)v40 >> 1));
                        u64 m57;
                        if ((((u32)v40 >> 0) & 1) == 0) {
                            m57 = v39;
                        } else {
                            u64 v41 = At<u64>((void*)t14, 0x0);
                            u64 t15 = (u64)((u8*)v41) + v39;
                            u64 v42 = At<u64>((void*)t15, 0x0);
                            m57 = v42;
                        }
                        return ((u64 (*)(u64, u64, u64, void*, u64, f32))m57)(t14, a3, 0x2, (u8*)a1 + 0x50, m57, f0);
                    }
                }
            } else {
                self->mUnkF8 = a1;
                self->mUnk140 = 0x0;
                u64 m61;
                if (m23 != 0) {
                    u64 v43 = At<u64>((void*)t2, 0x0);
                    u64 v44 = At<u64>((void*)t2, 0x8);
                    u64 v45 = At<u64>((void*)t2, 0x10);
                    u64 t16 = (u64)(v43 + (u64)((s64)v45 >> 1));
                    u64 m59;
                    if ((((u32)v45 >> 0) & 1) == 0) {
                        m59 = v44;
                    } else {
                        u64 v46 = At<u64>((void*)t16, 0x0);
                        u64 t17 = (u64)((u8*)v46) + v44;
                        u64 v47 = At<u64>((void*)t17, 0x0);
                        m59 = v47;
                    }
                    u64 r8 = ((u64 (*)(u64, u64, u64, void*, f32))m59)(t16, a3, 0x0, (u8*)a1 + 0x50, f0);
                    m61 = r8;
                } else {
                    m61 = m10;
                }
                u64 v48 = At<u64>((void*)t1, 0x120);
                u64 m68;
                if (v48 != 0) {
                    u64 v49 = (u64)(s32)At<u32>((void*)v48, 0x40);
                    u64 m65;
                    if ((u32)v49 == 0) {
                        m65 = m61;
                    } else {
                        u64 v50 = At<u64>((void*)v48, 0x48);
                        u64 t18 = (u64)(v50 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x38u);
                        u64 m63;
                        u64 l7 = m61;
                        u64 l8 = v50;
                        for (;;) {
                            u64 v51 = At<u64>((void*)l8, 0x28);
                            if (v51 != 0) {
                                if ((u64)((u64)l8 + 0x38) != t18) {
                                    l8 = (u64)((u64)l8 + 0x38);
                                    continue;
                                } else {
                                    m63 = l7;
                                    break;
                                }
                            } else {
                                u64 r9 = Fn_7100046468(t1, a3, l8, f0);
                                if ((((u32)r9 >> 0) & 1) != 0) {
                                    m63 = r9;
                                    break;
                                } else {
                                    if ((u64)((u64)l8 + 0x38) != t18) {
                                        u64 nl7 = r9;
                                        u64 nl8 = (u64)((u64)l8 + 0x38);
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        m63 = r9;
                                        break;
                                    }
                                }
                            }
                        }
                        m65 = m63;
                    }
                    m68 = m65;
                } else {
                    m68 = m61;
                }
                u64 v52 = At<u64>(a1, 0x78);
                u64 v53 = (u64)(s32)At<u32>((void*)v52, 0x10);
                u64 m73;
                if ((u32)v53 != 0) {
                    u64 v54 = At<u64>((void*)v52, 0x18);
                    u64 t19 = (u64)(v54 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0x38u);
                    u64 m71;
                    u64 l9 = m68;
                    u64 l10 = v54;
                    for (;;) {
                        u64 v55 = At<u64>((void*)l10, 0x28);
                        if (v55 != 0) {
                            if ((u64)((u64)l10 + 0x38) != t19) {
                                l10 = (u64)((u64)l10 + 0x38);
                                continue;
                            } else {
                                m71 = l9;
                                break;
                            }
                        } else {
                            u64 r10 = Fn_7100046468((u64)(u64)self, a3, l10, f0);
                            if ((((u32)r10 >> 0) & 1) != 0) {
                                m71 = r10;
                                break;
                            } else {
                                if ((u64)((u64)l10 + 0x38) != t19) {
                                    u64 nl9 = r10;
                                    u64 nl10 = (u64)((u64)l10 + 0x38);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m71 = r10;
                                    break;
                                }
                            }
                        }
                    }
                    m73 = m71;
                } else {
                    m73 = m68;
                }
                u64 v56 = At<u64>((void*)t1, 0x30);
                if (v56 == 0) {
                    return m73;
                } else {
                    u32 v57 = At<u32>((void*)v56, 0xD0);
                    if ((s32)v57 < (s32)0x1u) {
                        return m73;
                    } else {
                        u64 v58 = At<u64>((void*)v56, 0xD8);
                        u64 v59 = At<u64>(a2, 0x10);
                        if (v59 == 0) {
                            u64 l11 = (u64)((u64)v58 + 0x18);
                            u64 l12 = 0x0;
                            for (;;) {
                                u64 v60 = At<u64>((void*)l11, 0x0);
                                if (v60 == 0) {
                                    if ((u32)((u32)l12 + 0x1u) == 0) {
                                        return m73;
                                    } else {
                                        u64 t20 = (u64)(v58 + (u64)(s64)(s32)(u32)l12 * (u64)(s64)(s32)0x58u);
                                        At<u64>((void*)t1, 0xF8) = t20;
                                        return Fn_71000460E0(t1, a3, f0);
                                    }
                                } else {
                                    if ((u64)v57 != (u64)((u64)l12 + 0x1)) {
                                        u64 nl11 = (u64)((u64)l11 + 0x58);
                                        u64 nl12 = (u64)((u64)l12 + 0x1);
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        return m73;
                                    }
                                }
                            }
                        } else {
                            u64 v61 = At<u64>(a2, 0x0);
                            u64 l13 = 0x0;
                            for (;;) {
                            cont6:;
                                u64 t21 = (u64)(v58 + l13 * 0x58ull);
                                u64 v62 = At<u64>((void*)t21, 0x18);
                                if (v62 == v59) {
                                    u64 t22 = (u64)(v58 + l13 * 0x58ull);
                                    u64 v63 = At<u64>((void*)t22, 0x8);
                                    if (v63 == v61) {
                                        if ((u32)((u32)l13 + 0x1u) == 0) {
                                            return m73;
                                        } else {
                                            u64 t23 = (u64)(v58 + (u64)(s64)(s32)(u32)l13 * (u64)(s64)(s32)0x58u);
                                            At<u64>((void*)t1, 0xF8) = t23;
                                            return Fn_71000460E0(t1, a3, f0);
                                        }
                                    } else {
                                        u64 l14 = v63;
                                        u64 l15 = v61;
                                        u64 l16 = v59;
                                        for (;;) {
                                            u32 v64 = (u32)At<u8>((void*)l14, 0x0);
                                            u32 v65 = (u32)At<u8>((void*)l15, 0x0);
                                            if (v64 != v65) {
                                                if ((u64)((u64)l13 + 0x1) != (u64)v57) {
                                                    l13 = (u64)((u64)l13 + 0x1);
                                                    goto cont6;
                                                } else {
                                                    return m73;
                                                }
                                            } else {
                                                u64 t24 = (u64)(l16 - 0x1ull);
                                                if (l16 != 0x1ull) {
                                                    u64 nl14 = (u64)((u64)l14 + 0x1);
                                                    u64 nl15 = (u64)((u64)l15 + 0x1);
                                                    u64 nl16 = t24;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    if ((u32)((u32)l13 + 0x1u) == 0) {
                                                        return m73;
                                                    } else {
                                                        u64 t25 = (u64)(v58 + (u64)(s64)(s32)(u32)l13 * (u64)(s64)(s32)0x58u);
                                                        At<u64>((void*)t1, 0xF8) = t25;
                                                        return Fn_71000460E0(t1, a3, f0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u64)((u64)l13 + 0x1) != (u64)v57) {
                                        l13 = (u64)((u64)l13 + 0x1);
                                        continue;
                                    } else {
                                        return m73;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 m78;
            if (m23 != 0) {
                u64 v66 = At<u64>((void*)t2, 0x0);
                u64 t26 = (u64)(v66 + (u64)((s64)v18 >> 1));
                u64 m76;
                if ((((u32)v18 >> 0) & 1) == 0) {
                    m76 = v17;
                } else {
                    u64 v67 = At<u64>((void*)t26, 0x0);
                    u64 t27 = (u64)((u8*)v67) + v17;
                    u64 v68 = At<u64>((void*)t27, 0x0);
                    m76 = v68;
                }
                u64 r14 = ((u64 (*)(u64, u64, u64, void*, f32))m76)(t26, a3, 0x1, (u8*)a1 + 0x50, f0);
                m78 = r14;
            } else {
                m78 = m10;
            }
            u64 v69 = At<u64>(a1, 0x78);
            u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x20);
            u64 m82;
            if ((u32)v70 != 0) {
                u64 v71 = At<u64>((void*)v69, 0x28);
                u64 t28 = (u64)(v71 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x38u);
                u64 m80;
                u64 l17 = m78;
                u64 l18 = v71;
                for (;;) {
                    u64 v72 = At<u64>((void*)l18, 0x28);
                    if (v72 != 0) {
                        if ((u64)((u64)l18 + 0x38) != t28) {
                            l18 = (u64)((u64)l18 + 0x38);
                            continue;
                        } else {
                            m80 = l17;
                            break;
                        }
                    } else {
                        u64 r15 = Fn_7100046468((u64)(u64)self, a3, l18, f0);
                        if ((((u32)r15 >> 0) & 1) != 0) {
                            m80 = r15;
                            break;
                        } else {
                            if ((u64)((u64)l18 + 0x38) != t28) {
                                u64 nl17 = r15;
                                u64 nl18 = (u64)((u64)l18 + 0x38);
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m80 = r15;
                                break;
                            }
                        }
                    }
                }
                m82 = m80;
            } else {
                m82 = m78;
            }
            u64 m94;
            u64 l19 = m82;
            u64 l20 = 0x1;
            for (;;) {
                u64 v73 = At<u64>((void*)t1, 0x128);
                At<u8>((void*)t1, 0x14E) = 0x0;
                u64 m88;
                if (v73 != 0) {
                    u64 v74 = (u64)(s32)At<u32>((void*)v73, 0x40);
                    u64 m87;
                    if ((u32)v74 == 0) {
                        m87 = l19;
                    } else {
                        u64 v75 = At<u64>((void*)v73, 0x48);
                        u64 t29 = (u64)(v75 + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x38u);
                        u64 m85;
                        u64 l21 = l19;
                        u64 l22 = v75;
                        for (;;) {
                            u64 v76 = At<u64>((void*)l22, 0x28);
                            if (v76 != 0) {
                                if ((u64)((u64)l22 + 0x38) != t29) {
                                    l22 = (u64)((u64)l22 + 0x38);
                                    continue;
                                } else {
                                    m85 = l21;
                                    break;
                                }
                            } else {
                                u64 r16 = Fn_7100046468(t1, a3, l22, f0);
                                if ((((u32)r16 >> 0) & 1) != 0) {
                                    m85 = r16;
                                    break;
                                } else {
                                    if ((u64)((u64)l22 + 0x38) != t29) {
                                        u64 nl21 = r16;
                                        u64 nl22 = (u64)((u64)l22 + 0x38);
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        m85 = r16;
                                        break;
                                    }
                                }
                            }
                        }
                        m87 = m85;
                    }
                    m88 = m87;
                } else {
                    m88 = l19;
                }
                u64 v77 = At<u64>((void*)t1, 0xF8);
                u64 m89;
                if (v77 == 0) {
                    m89 = m88;
                } else {
                    f32 v78 = At<f32>((void*)t1, 0x140);
                    At<f32>((void*)t1, 0x144) = v78;
                    f32 t30 = v78 + f0;
                    At<f32>((void*)t1, 0x140) = t30;
                    u64 r17 = Fn_71000460E0(t1, a3, f0);
                    m89 = r17;
                }
                u64 v79 = At<u64>((void*)t1, 0x130);
                u64 m93;
                if (v79 != 0) {
                    u64 v80 = (u64)(s32)At<u32>((void*)v79, 0x40);
                    u64 m92;
                    if ((u32)v80 == 0) {
                        m92 = m89;
                    } else {
                        u64 v81 = At<u64>((void*)v79, 0x48);
                        u64 t31 = (u64)(v81 + (u64)(s64)(s32)(u32)v80 * (u64)(s64)(s32)0x38u);
                        u64 m90;
                        u64 l23 = m89;
                        u64 l24 = v81;
                        for (;;) {
                            u64 v82 = At<u64>((void*)l24, 0x28);
                            if (v82 != 0) {
                                if ((u64)((u64)l24 + 0x38) != t31) {
                                    l24 = (u64)((u64)l24 + 0x38);
                                    continue;
                                } else {
                                    m90 = l23;
                                    break;
                                }
                            } else {
                                u64 r18 = Fn_7100046468(t1, a3, l24, f0);
                                if ((((u32)r18 >> 0) & 1) != 0) {
                                    m90 = r18;
                                    break;
                                } else {
                                    if ((u64)((u64)l24 + 0x38) != t31) {
                                        u64 nl23 = r18;
                                        u64 nl24 = (u64)((u64)l24 + 0x38);
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        m90 = r18;
                                        break;
                                    }
                                }
                            }
                        }
                        m92 = m90;
                    }
                    m93 = m92;
                } else {
                    m93 = m89;
                }
                u32 v83 = (u32)At<u8>((void*)t1, 0x14E);
                u32 t32 = (u32)((v83 != 0x0u) ? 1 : 0);
                u32 t33 = (u32)((u32)l20 & t32);
                if (((t33 >> 0) & 1) != 0) {
                    u64 nl19 = m93;
                    u64 nl20 = 0x0;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m94 = m93;
                    break;
                }
            }
            u64 v84 = At<u64>(a1, 0x78);
            u64 v85 = (u64)(s32)At<u32>((void*)v84, 0x30);
            u64 m98;
            if ((u32)v85 != 0) {
                u64 v86 = At<u64>((void*)v84, 0x38);
                u64 t34 = (u64)(v86 + (u64)(s64)(s32)(u32)v85 * (u64)(s64)(s32)0x38u);
                u64 m96;
                u64 l25 = m94;
                u64 l26 = v86;
                for (;;) {
                    u64 v87 = At<u64>((void*)l26, 0x28);
                    if (v87 != 0) {
                        if ((u64)((u64)l26 + 0x38) != t34) {
                            l26 = (u64)((u64)l26 + 0x38);
                            continue;
                        } else {
                            m96 = l25;
                            break;
                        }
                    } else {
                        u64 r19 = Fn_7100046468((u64)(u64)self, a3, l26, f0);
                        if ((((u32)r19 >> 0) & 1) != 0) {
                            m96 = r19;
                            break;
                        } else {
                            if ((u64)((u64)l26 + 0x38) != t34) {
                                u64 nl25 = r19;
                                u64 nl26 = (u64)((u64)l26 + 0x38);
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                m96 = r19;
                                break;
                            }
                        }
                    }
                }
                m98 = m96;
            } else {
                m98 = m94;
            }
            return m98;
        }
    }
}
