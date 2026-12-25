// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj8307C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_710008307C(Obj8307C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710008307C");

// 0x710008307C
u32 Fn_710008307C(Obj8307C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    u64 m58;
    u64 m57;
    u64 m59;
    if ((u32)v2 == 0) {
        m58 = v1;
        m57 = t0;
        m59 = 0xFFFFFFFF;
    } else {
        At<void*>(frame, 0x10) = (u8*)a1 + 0x4B0048;
        u64 m53;
        u64 m52;
        u64 m54;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)((u64)a1 + 0x90028);
        u64 l11 = t0;
        u64 l12 = a2;
        u64 l13 = v1;
        u64 l14 = a3;
        u64 l15 = a4;
        u64 l16 = 0xFFFFFFFF;
        u64 l17 = a6;
        u64 l18 = a7;
        u64 l19 = (u64)((u64)a1 + 0x90000);
        for (;;) {
            u32 v3 = At<u32>((void*)l13, 0x0);
            u64 m44;
            u64 m41;
            u64 m42;
            u64 m43;
            u64 m45;
            u64 m46;
            u64 m47;
            u64 m49;
            if (v3 == (u32)l12) {
                u32 v4 = At<u32>((void*)l13, 0x14);
                u64 m21;
                u32 m20;
                u64 m19;
                if ((u32)(v4 + 0x1u) == 0) {
                    u64 v5 = At<u64>((void*)l13, 0x4);
                    u64 m17;
                    u64 m16;
                    u64 m18;
                    if (!(v5 == 0)) {
                        goto tail2;
                    }
                    {
                        u64 v6 = At<u64>((void*)l13, 0xC);
                        u64 m1;
                        u64 m0;
                        if (v6 != 0) {
                            goto tail2;
                        } else {
                            goto tail3;
                        }
                        tail3:;
                        {
                            u64 v7 = At<u64>((void*)l10, 0x0);
                            m1 = v7;
                            m0 = v7;
                        }
                        m17 = m1;
                        m16 = m0;
                        m18 = v6;
                        goto tail5;
                    }
                    tail2:;
                    {
                        u64 v8 = At<u64>(frame, 0x10);
                        u64 t1 = (u64)(s32)(u32)v5;
                        u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x0);
                        u64 t2 = (u64)((u64)((u64)v9 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v9 - 0x1));
                        u64 t3 = (u64)(t1 - t2 * (u64)((u64)v9 - 0x1));
                        u64 t4 = (u64)&((u64*)(l9))[t3];
                        u64 t5 = (u64)(t4 + 0x4B0050ull);
                        u64 v10 = At<u64>((void*)t5, 0x0);
                        u64 v11 = At<u64>((void*)t5, 0x8);
                        u64 m14;
                        u64 m13;
                        u64 m15;
                        if ((u8*)v10 == (u8*)v11) {
                            goto tail6;
                        }
                        {
                            u64 m8;
                            u64 m9;
                            u64 l20 = v10;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l20, 0x10);
                                if (v5 == v12) {
                                    u64 v13 = At<u64>((void*)l13, 0xC);
                                    u64 v14 = At<u64>((void*)l20, 0x18);
                                    if (v13 != v14) {
                                        goto tail7;
                                    } else {
                                        u64 v15 = At<u64>((void*)l10, 0x0);
                                        if (l20 == v15) {
                                            m8 = l20;
                                            m9 = v15;
                                            break;
                                        } else {
                                            u64 m4;
                                            u64 l21 = l20;
                                            for (;;) {
                                                u64 v16 = At<u64>((void*)l21, 0x10);
                                                if (v16 != v5) {
                                                    m4 = l21;
                                                    break;
                                                } else {
                                                    u64 v17 = At<u64>((void*)l21, 0x18);
                                                    if (v17 != v13) {
                                                        m4 = l21;
                                                        break;
                                                    } else {
                                                        u64 v18 = At<u64>((void*)l21, 0x8);
                                                        if (v18 != v15) {
                                                            l21 = v18;
                                                            continue;
                                                        } else {
                                                            m4 = v15;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m8 = m4;
                                            m9 = v15;
                                            break;
                                        }
                                    }
                                } else {
                                    goto tail7;
                                }
                                tail7:;
                                {
                                    u64 v19 = At<u64>((void*)l20, 0x8);
                                    if (v19 != v11) {
                                        l20 = v19;
                                        continue;
                                    } else {
                                        goto tail6;
                                    }
                                }
                            }
                            m14 = l20;
                            m13 = m8;
                            m15 = m9;
                            goto tail9;
                        }
                        tail6:;
                        {
                            u64 v20 = At<u64>((void*)l10, 0x0);
                            m14 = v20;
                            m13 = v20;
                            m15 = v11;
                        }
                        tail9:;
                        m17 = m14;
                        m16 = m13;
                        m18 = m15;
                    }
                    tail5:;
                    if (m17 == m16) {
                        m44 = l11;
                        m41 = l8;
                        m42 = l9;
                        m43 = l10;
                        m45 = l12;
                        m46 = l14;
                        m47 = l16;
                        m49 = m18;
                        goto tail0;
                    } else {
                        m21 = m17;
                        m20 = 0xFFFFFFFF;
                        m19 = m16;
                        goto tail1;
                    }
                } else {
                    u64 v21 = At<u64>((void*)l10, 0x0);
                    m21 = v21;
                    m20 = v4;
                    m19 = v21;
                    goto tail1;
                }
                tail1:;
                {
                    At<u64>(frame, 0x18) = l11;
                    At<u64>(frame, 0x0) = l12;
                    At<u64>(frame, 0x8) = l10;
                    f32 l22 = l0;
                    f32 l23 = l1;
                    f32 l24 = l2;
                    f32 l25 = l3;
                    f32 l26 = l4;
                    f32 l27 = l5;
                    f32 l28 = l6;
                    f32 l29 = l7;
                    u64 l30 = l8;
                    u64 l31 = l9;
                    u64 l32 = (u64)m20;
                    u64 l33 = m21;
                    u64 l34 = l14;
                    u64 l35 = l15;
                    u64 l36 = l17;
                    u64 l37 = l18;
                    u64 l38 = m21;
                    u64 l39 = (u64)m20;
                    for (;;) {
                        u64 m27;
                        u64 m24;
                        u64 m25;
                        u64 m26;
                        u64 m28;
                        if (l38 != m19) {
                            u64 v22 = At<u64>((void*)l38, 0x8);
                            u32 v23 = At<u32>((void*)l38, 0x20);
                            m27 = (u64)v23;
                            m24 = l39;
                            m25 = l32;
                            m26 = v22;
                            m28 = v22;
                        } else {
                            m27 = l39;
                            m24 = 0xFFFFFFFF;
                            m25 = 0xFFFFFFFF;
                            m26 = l33;
                            m28 = m19;
                        }
                        u64 v24 = At<u64>((void*)l30, 0x20);
                        u32 v25 = At<u32>((void*)v24, 0x1B8);
                        if ((u32)(v25 + 0x1u) != 0) {
                            if (m27 == 0xFFFFFFFFull) {
                                goto tail13;
                            } else {
                                u64 t6 = (u64)(m27 & 0x1FFFFull);
                                u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t6];
                                u64 v26 = At<u64>((void*)t8, 0x0);
                                if (v26 == 0) {
                                    goto tail13;
                                } else {
                                    u32 v27 = At<u32>((void*)v26, 0x18);
                                    if ((u64)v27 != m27) {
                                        goto tail13;
                                    } else {
                                        u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                                        u32 t9 = (u32)(v28 & 0x6u);
                                        if (t9 != 0x2u) {
                                            goto tail13;
                                        } else {
                                            u64 v29 = At<u64>((void*)v26, 0x20);
                                            if (v29 == 0) {
                                                goto tail13;
                                            } else {
                                                u32 v30 = At<u32>((void*)v29, 0x1B8);
                                                if ((u32)(v30 + 0x1u) != 0) {
                                                    u64 l40 = v24;
                                                    for (;;) {
                                                        cont4:;
                                                        u32 v31 = At<u32>((void*)l40, 0x1B8);
                                                        if ((u32)(v31 + 0x1u) == 0) {
                                                            goto tail12;
                                                        } else {
                                                            u64 l41 = v29;
                                                            for (;;) {
                                                                u32 v32 = At<u32>((void*)l41, 0x1B8);
                                                                if ((u32)(v32 + 0x1u) == 0) {
                                                                    u64 t10 = (u64)((u64)v31 & 0x1FFFFull);
                                                                    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t10];
                                                                    u64 v33 = At<u64>((void*)t12, 0x0);
                                                                    if (v33 == 0) {
                                                                        goto tail12;
                                                                    } else {
                                                                        u32 v34 = At<u32>((void*)v33, 0x18);
                                                                        if (v34 != v31) {
                                                                            goto tail12;
                                                                        } else {
                                                                            u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                                                            u32 t13 = (u32)(v35 & 0x6u);
                                                                            if (t13 != 0x2u) {
                                                                                goto tail12;
                                                                            } else {
                                                                                u64 v36 = At<u64>((void*)v33, 0x20);
                                                                                if (v36 != 0) {
                                                                                    l40 = v36;
                                                                                    goto cont4;
                                                                                } else {
                                                                                    goto tail12;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    u64 v37 = At<u64>((void*)l40, 0x1A8);
                                                                    u64 v38 = At<u64>((void*)l41, 0x1A8);
                                                                    if (v37 == v38) {
                                                                        u64 v39 = At<u64>((void*)l40, 0x1B0);
                                                                        u64 v40 = At<u64>((void*)l41, 0x1B0);
                                                                        if (v39 == v40) {
                                                                            if (v31 != v32) {
                                                                                goto tail13;
                                                                            } else {
                                                                                u32 v41 = (u32)At<u16>((void*)l40, 0x1BC);
                                                                                u32 v42 = (u32)At<u16>((void*)l41, 0x1BC);
                                                                                if (v41 == v42) {
                                                                                    goto tail12;
                                                                                } else {
                                                                                    goto tail15;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            goto tail19;
                                                                        }
                                                                    } else {
                                                                        goto tail19;
                                                                    }
                                                                    tail19:;
                                                                    {
                                                                        u64 t14 = (u64)((u64)v32 & 0x1FFFFull);
                                                                        u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t14];
                                                                        u64 v43 = At<u64>((void*)t16, 0x0);
                                                                        if (v43 == 0) {
                                                                            u64 t17 = (u64)((u64)v31 & 0x1FFFFull);
                                                                            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t17];
                                                                            u64 v44 = At<u64>((void*)t19, 0x0);
                                                                            if (v44 == 0) {
                                                                                goto tail12;
                                                                            } else {
                                                                                u32 v45 = At<u32>((void*)v44, 0x18);
                                                                                if (v45 != v31) {
                                                                                    goto tail12;
                                                                                } else {
                                                                                    u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                                                                    u32 t20 = (u32)(v46 & 0x6u);
                                                                                    if (t20 != 0x2u) {
                                                                                        goto tail12;
                                                                                    } else {
                                                                                        u64 v47 = At<u64>((void*)v44, 0x20);
                                                                                        if (v47 != 0) {
                                                                                            l40 = v47;
                                                                                            goto cont4;
                                                                                        } else {
                                                                                            goto tail12;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            u32 v48 = At<u32>((void*)v43, 0x18);
                                                                            if (v48 != v32) {
                                                                                u64 t21 = (u64)((u64)v31 & 0x1FFFFull);
                                                                                u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t21];
                                                                                u64 v49 = At<u64>((void*)t23, 0x0);
                                                                                if (v49 == 0) {
                                                                                    goto tail12;
                                                                                } else {
                                                                                    u32 v50 = At<u32>((void*)v49, 0x18);
                                                                                    if (v50 != v31) {
                                                                                        goto tail12;
                                                                                    } else {
                                                                                        u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                                                                        u32 t24 = (u32)(v51 & 0x6u);
                                                                                        if (t24 != 0x2u) {
                                                                                            goto tail12;
                                                                                        } else {
                                                                                            u64 v52 = At<u64>((void*)v49, 0x20);
                                                                                            if (v52 != 0) {
                                                                                                l40 = v52;
                                                                                                goto cont4;
                                                                                            } else {
                                                                                                goto tail12;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                u32 v53 = (u32)At<u8>((void*)v43, 0x1C);
                                                                                u32 t25 = (u32)(v53 & 0x6u);
                                                                                if (t25 != 0x2u) {
                                                                                    u64 t26 = (u64)((u64)v31 & 0x1FFFFull);
                                                                                    u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t26];
                                                                                    u64 v54 = At<u64>((void*)t28, 0x0);
                                                                                    if (v54 == 0) {
                                                                                        goto tail12;
                                                                                    } else {
                                                                                        u32 v55 = At<u32>((void*)v54, 0x18);
                                                                                        if (v55 != v31) {
                                                                                            goto tail12;
                                                                                        } else {
                                                                                            u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                                                                            u32 t29 = (u32)(v56 & 0x6u);
                                                                                            if (t29 != 0x2u) {
                                                                                                goto tail12;
                                                                                            } else {
                                                                                                u64 v57 = At<u64>((void*)v54, 0x20);
                                                                                                if (v57 != 0) {
                                                                                                    l40 = v57;
                                                                                                    goto cont4;
                                                                                                } else {
                                                                                                    goto tail12;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    u64 v58 = At<u64>((void*)v43, 0x20);
                                                                                    if (v58 != 0) {
                                                                                        l41 = v58;
                                                                                        continue;
                                                                                    } else {
                                                                                        u64 t30 = (u64)((u64)v31 & 0x1FFFFull);
                                                                                        u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t30];
                                                                                        u64 v59 = At<u64>((void*)t32, 0x0);
                                                                                        if (v59 == 0) {
                                                                                            goto tail12;
                                                                                        } else {
                                                                                            u32 v60 = At<u32>((void*)v59, 0x18);
                                                                                            if (v60 != v31) {
                                                                                                goto tail12;
                                                                                            } else {
                                                                                                u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                                                                                                u32 t33 = (u32)(v61 & 0x6u);
                                                                                                if (t33 != 0x2u) {
                                                                                                    goto tail12;
                                                                                                } else {
                                                                                                    u64 v62 = At<u64>((void*)v59, 0x20);
                                                                                                    if (v62 != 0) {
                                                                                                        l40 = v62;
                                                                                                        goto cont4;
                                                                                                    } else {
                                                                                                        goto tail12;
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
                                                } else {
                                                    goto tail12;
                                                }
                                            }
                                        }
                                    }
                                    tail15:;
                                    {
                                        u64 v63 = At<u64>(frame, 0x0);
                                        u64 v64 = At<u64>(frame, 0x8);
                                        u64 v65 = At<u64>(frame, 0x18);
                                        if ((m24 != 0xFFFFFFFFull) || (!(m28 == m19))) {
                                            u64 nl32 = m25;
                                            u64 nl33 = m26;
                                            u64 nl38 = m28;
                                            u64 nl39 = m24;
                                            l32 = nl32;
                                            l33 = nl33;
                                            l38 = nl38;
                                            l39 = nl39;
                                            continue;
                                        } else {
                                            m44 = v65;
                                            m41 = l30;
                                            m42 = l31;
                                            m43 = v64;
                                            m45 = v63;
                                            m46 = l34;
                                            m47 = m27;
                                            m49 = m24;
                                            goto tail0;
                                        }
                                    }
                                }
                            }
                            tail13:;
                            {
                                u64 v66 = At<u64>(frame, 0x0);
                                u64 v67 = At<u64>(frame, 0x8);
                                u64 v68 = At<u64>(frame, 0x18);
                                if ((m24 != 0xFFFFFFFFull) || (!(m28 == m19))) {
                                    u64 nl32 = m25;
                                    u64 nl33 = m26;
                                    u64 nl38 = m28;
                                    u64 nl39 = m24;
                                    l32 = nl32;
                                    l33 = nl33;
                                    l38 = nl38;
                                    l39 = nl39;
                                    continue;
                                } else {
                                    m44 = v68;
                                    m41 = l30;
                                    m42 = l31;
                                    m43 = v67;
                                    m45 = v66;
                                    m46 = l34;
                                    m47 = m27;
                                    m49 = m24;
                                    goto tail0;
                                }
                            }
                        } else {
                            goto tail12;
                        }
                        tail12:;
                        {
                            u64 v69 = At<u64>((void*)l34, 0x0);
                            u64 v70 = At<u64>((void*)v69, 0x10);
                            u64 r0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v70)(l34, l31, m27, l34, l35, m27);
                            if ((((u32)r0 >> 0) & 1) != 0) {
                                u64 v71 = At<u64>(frame, 0x18);
                                m53 = l13;
                                m52 = v71;
                                m54 = m27;
                                goto brk0;
                            } else {
                                u64 v72 = At<u64>(frame, 0x0);
                                u64 v73 = At<u64>(frame, 0x8);
                                u64 v74 = At<u64>(frame, 0x18);
                                if ((m25 != 0xFFFFFFFFull) || (!(m26 == m19))) {
                                    f32 nl22 = 0.0f;
                                    f32 nl23 = 0.0f;
                                    f32 nl24 = 0.0f;
                                    f32 nl25 = 0.0f;
                                    u64 nl32 = m25;
                                    u64 nl33 = m26;
                                    u64 nl38 = m26;
                                    u64 nl39 = m25;
                                    l22 = nl22;
                                    l23 = nl23;
                                    l24 = nl24;
                                    l25 = nl25;
                                    l32 = nl32;
                                    l33 = nl33;
                                    l38 = nl38;
                                    l39 = nl39;
                                    continue;
                                } else {
                                    m44 = v74;
                                    m41 = l30;
                                    m42 = l31;
                                    m43 = v73;
                                    m45 = v72;
                                    m46 = l34;
                                    m47 = m27;
                                    m49 = m25;
                                    goto tail0;
                                }
                            }
                        }
                    }
                }
            } else {
                m44 = l11;
                m41 = l8;
                m42 = l9;
                m43 = l10;
                m45 = l12;
                m46 = l14;
                m47 = l16;
                m49 = l19;
                goto tail0;
            }
            tail0:;
            {
                if ((u64)((u64)l13 + 0x30) != m44) {
                    u64 nl8 = m41;
                    u64 nl9 = m42;
                    u64 nl10 = m43;
                    u64 nl11 = m44;
                    u64 nl12 = m45;
                    u64 nl13 = (u64)((u64)l13 + 0x30);
                    u64 nl14 = m46;
                    u64 nl16 = m47;
                    u64 nl19 = m49;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l16 = nl16;
                    l19 = nl19;
                    continue;
                } else {
                    m53 = m44;
                    m52 = m44;
                    m54 = m47;
                    break;
                }
            }
        }
        brk0:;
        m58 = m53;
        m57 = m52;
        m59 = m54;
    }
    u32 t34 = (u32)((m58 != m57) ? (u32)m59 : ~0x0u);
    return t34;
}
