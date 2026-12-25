// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj1E3D30 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 Fn_71001E3D30(Obj1E3D30* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_71001E3D30");

// 0x71001E3D30
u32 Fn_71001E3D30(Obj1E3D30* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u32 m54;
    if ((u32)v1 == 0) {
        m54 = 0xFFFFFFFF;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        At<void*>(frame, 0x38) = (u8*)a1 + 0x570160;
        u32 m51;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)((u64)a1 + 0x4B0080);
        u64 l3 = (u64)((u64)a1 + 0x90060);
        u64 l4 = t0;
        u64 l5 = 0x4B0088;
        u64 l6 = a2;
        u64 l7 = v2;
        u64 l8 = a3;
        u64 l9 = a4;
        u64 l10 = 0x30;
        for (;;) {
            u32 v3 = At<u32>((void*)l7, 0x0);
            u64 m45;
            u64 m42;
            u64 m43;
            u64 m44;
            u64 m46;
            u64 m47;
            u64 m48;
            u64 m49;
            if (v3 == (u32)l6) {
                u32 v4 = At<u32>((void*)l7, 0x14);
                u32 m19;
                u64 m21;
                u64 m20;
                if ((u32)(v4 + 0x1u) == 0) {
                    u64 v5 = At<u64>((void*)l7, 0x4);
                    u64 m17;
                    u64 m16;
                    if (!(v5 == 0)) {
                        goto tail2;
                    }
                    {
                        u64 v6 = At<u64>((void*)l7, 0xC);
                        u64 m1;
                        u64 m0;
                        if (v6 != 0) {
                            goto tail2;
                        } else {
                            goto tail3;
                        }
                        tail3:;
                        {
                            u64 v7 = At<u64>((void*)l3, 0x0);
                            m1 = v7;
                            m0 = v7;
                        }
                        m17 = m1;
                        m16 = m0;
                        goto tail5;
                    }
                    tail2:;
                    {
                        u64 v8 = (u64)(s32)At<u32>((void*)l2, 0x0);
                        u64 t1 = (u64)(s32)(u32)v5;
                        u64 t2 = (u64)((u64)((u64)v8 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v8 - 0x1));
                        u64 t3 = (u64)(t1 - t2 * (u64)((u64)v8 - 0x1));
                        u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));
                        u64 t5 = (u64)(t4 + l5);
                        u64 v9 = At<u64>((void*)t5, 0x0);
                        u64 v10 = At<u64>((void*)t5, 0x8);
                        u64 m14;
                        u64 m13;
                        if ((u8*)v10 == (u8*)v9) {
                            goto tail6;
                        }
                        {
                            u64 m8;
                            u64 l11 = v9;
                            for (;;) {
                                u64 v11 = At<u64>((void*)l11, 0x10);
                                if ((u8*)v5 == (u8*)v11) {
                                    u64 v12 = At<u64>((void*)l7, 0xC);
                                    u64 v13 = At<u64>((void*)l11, 0x18);
                                    if ((u8*)v12 != (u8*)v13) {
                                        goto tail7;
                                    } else {
                                        u64 v14 = At<u64>((void*)l3, 0x0);
                                        if ((u8*)l11 == (u8*)v14) {
                                            m8 = l11;
                                            break;
                                        } else {
                                            u64 m4;
                                            u64 l12 = l11;
                                            for (;;) {
                                                u64 v15 = At<u64>((void*)l12, 0x10);
                                                if ((u8*)v15 != (u8*)v5) {
                                                    m4 = l12;
                                                    break;
                                                } else {
                                                    u64 v16 = At<u64>((void*)l12, 0x18);
                                                    if ((u8*)v16 != (u8*)v12) {
                                                        m4 = l12;
                                                        break;
                                                    } else {
                                                        u64 v17 = At<u64>((void*)l12, 0x8);
                                                        if ((u8*)v17 != (u8*)v14) {
                                                            l12 = v17;
                                                            continue;
                                                        } else {
                                                            m4 = v14;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m8 = m4;
                                            break;
                                        }
                                    }
                                } else {
                                    goto tail7;
                                }
                                tail7:;
                                {
                                    u64 v18 = At<u64>((void*)l11, 0x8);
                                    if ((u8*)v18 != (u8*)v10) {
                                        l11 = v18;
                                        continue;
                                    } else {
                                        goto tail6;
                                    }
                                }
                            }
                            m14 = l11;
                            m13 = m8;
                            goto tail9;
                        }
                        tail6:;
                        {
                            u64 v19 = At<u64>((void*)l3, 0x0);
                            m14 = v19;
                            m13 = v19;
                        }
                        tail9:;
                        m17 = m14;
                        m16 = m13;
                    }
                    tail5:;
                    if ((u8*)m17 == (u8*)m16) {
                        m45 = l4;
                        m42 = l1;
                        m43 = l2;
                        m44 = l3;
                        m46 = l5;
                        m47 = l6;
                        m48 = l8;
                        m49 = l9;
                        goto tail0;
                    } else {
                        m19 = 0xFFFFFFFF;
                        m21 = m17;
                        m20 = m16;
                        goto tail1;
                    }
                } else {
                    u64 v20 = At<u64>((void*)l3, 0x0);
                    m19 = v4;
                    m21 = v20;
                    m20 = v20;
                    goto tail1;
                }
                tail1:;
                {
                    At<u64>(frame, 0x18) = l2;
                    At<u64>(frame, 0x20) = l6;
                    At<u64>(frame, 0x28) = l9;
                    At<void*>(frame, 0x30) = (u8*)a1 + 0x38;
                    At<u64>(frame, 0x8) = l4;
                    At<u64>(frame, 0x10) = l3;
                    f32 l13 = l0;
                    u64 l14 = l1;
                    u64 l15 = (u64)m19;
                    u64 l16 = m21;
                    u64 l17 = l8;
                    for (;;) {
                        u64 m24;
                        u64 m25;
                        u64 m26;
                        if ((u8*)l16 != (u8*)m20) {
                            u32 v21 = At<u32>((void*)l16, 0x20);
                            u64 v22 = At<u64>((void*)l16, 0x8);
                            m24 = (u64)v21;
                            m25 = l15;
                            m26 = v22;
                        } else {
                            m24 = l15;
                            m25 = 0xFFFFFFFF;
                            m26 = m20;
                        }
                        u64 v23 = self->mUnk20;
                        u32 v24 = At<u32>((void*)v23, 0x1B8);
                        if ((u32)(v24 + 0x1u) != 0) {
                            u64 m32;
                            if (m24 == 0xFFFFFFFFull) {
                                m32 = m24;
                                goto tail13;
                            } else {
                                u64 v25 = At<u64>(frame, 0x38);
                                u64 t6 = (u64)(m24 & 0x1FFFFull);
                                u64 t8 = (u64)&((Elem10*)((u8*)v25))[t6];
                                u64 v26 = At<u64>((void*)t8, 0x0);
                                if (v26 == 0) {
                                    m32 = m24;
                                    goto tail13;
                                } else {
                                    u32 v27 = At<u32>((void*)v26, 0x18);
                                    if ((u64)v27 != m24) {
                                        m32 = m24;
                                        goto tail13;
                                    } else {
                                        u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                                        u32 t9 = (u32)(v28 & 0x6u);
                                        if (t9 != 0x2u) {
                                            m32 = m24;
                                            goto tail13;
                                        } else {
                                            u64 v29 = At<u64>((void*)v26, 0x20);
                                            if (v29 == 0) {
                                                m32 = m24;
                                                goto tail13;
                                            } else {
                                                u32 v30 = At<u32>((void*)v29, 0x1B8);
                                                if ((u32)(v30 + 0x1u) != 0) {
                                                    u64 l18 = v23;
                                                    for (;;) {
                                                    cont4:;
                                                        u32 v31 = At<u32>((void*)l18, 0x1B8);
                                                        if ((u32)(v31 + 0x1u) == 0) {
                                                            goto tail12;
                                                        } else {
                                                            u64 l19 = v29;
                                                            for (;;) {
                                                                u32 v32 = At<u32>((void*)l19, 0x1B8);
                                                                if ((u32)(v32 + 0x1u) == 0) {
                                                                    u64 v33 = At<u64>(frame, 0x38);
                                                                    u64 t10 = (u64)((u64)v31 & 0x1FFFFull);
                                                                    u64 t12 = (u64)&((Elem10*)((u8*)v33))[t10];
                                                                    u64 v34 = At<u64>((void*)t12, 0x0);
                                                                    if (v34 == 0) {
                                                                        goto tail12;
                                                                    } else {
                                                                        u32 v35 = At<u32>((void*)v34, 0x18);
                                                                        if (v35 != v31) {
                                                                            goto tail12;
                                                                        } else {
                                                                            u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                                                            u32 t13 = (u32)(v36 & 0x6u);
                                                                            if (t13 != 0x2u) {
                                                                                goto tail12;
                                                                            } else {
                                                                                u64 v37 = At<u64>((void*)v34, 0x20);
                                                                                if (v37 != 0) {
                                                                                    l18 = v37;
                                                                                    goto cont4;
                                                                                } else {
                                                                                    goto tail12;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    u64 v38 = At<u64>((void*)l18, 0x1A8);
                                                                    u64 v39 = At<u64>((void*)l19, 0x1A8);
                                                                    if ((u8*)v38 == (u8*)v39) {
                                                                        u64 v40 = At<u64>((void*)l18, 0x1B0);
                                                                        u64 v41 = At<u64>((void*)l19, 0x1B0);
                                                                        if ((u8*)v40 == (u8*)v41) {
                                                                            if (v31 != v32) {
                                                                                m32 = m24;
                                                                                goto tail13;
                                                                            } else {
                                                                                u32 v42 = (u32)At<u16>((void*)l18, 0x1BC);
                                                                                u32 v43 = (u32)At<u16>((void*)l19, 0x1BC);
                                                                                if (v42 == v43) {
                                                                                    goto tail12;
                                                                                } else {
                                                                                    m32 = m24;
                                                                                    goto tail13;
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
                                                                        u64 v44 = At<u64>(frame, 0x38);
                                                                        u64 t14 = (u64)((u64)v32 & 0x1FFFFull);
                                                                        u64 t16 = (u64)&((Elem10*)((u8*)v44))[t14];
                                                                        u64 v45 = At<u64>((void*)t16, 0x0);
                                                                        if (v45 == 0) {
                                                                            u64 v46 = At<u64>(frame, 0x38);
                                                                            u64 t17 = (u64)((u64)v31 & 0x1FFFFull);
                                                                            u64 t19 = (u64)&((Elem10*)((u8*)v46))[t17];
                                                                            u64 v47 = At<u64>((void*)t19, 0x0);
                                                                            if (v47 == 0) {
                                                                                goto tail12;
                                                                            } else {
                                                                                u32 v48 = At<u32>((void*)v47, 0x18);
                                                                                if (v48 != v31) {
                                                                                    goto tail12;
                                                                                } else {
                                                                                    u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
                                                                                    u32 t20 = (u32)(v49 & 0x6u);
                                                                                    if (t20 != 0x2u) {
                                                                                        goto tail12;
                                                                                    } else {
                                                                                        u64 v50 = At<u64>((void*)v47, 0x20);
                                                                                        if (v50 != 0) {
                                                                                            l18 = v50;
                                                                                            goto cont4;
                                                                                        } else {
                                                                                            goto tail12;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            u32 v51 = At<u32>((void*)v45, 0x18);
                                                                            if (v51 != v32) {
                                                                                u64 v52 = At<u64>(frame, 0x38);
                                                                                u64 t21 = (u64)((u64)v31 & 0x1FFFFull);
                                                                                u64 t23 = (u64)&((Elem10*)((u8*)v52))[t21];
                                                                                u64 v53 = At<u64>((void*)t23, 0x0);
                                                                                if (v53 == 0) {
                                                                                    goto tail12;
                                                                                } else {
                                                                                    u32 v54 = At<u32>((void*)v53, 0x18);
                                                                                    if (v54 != v31) {
                                                                                        goto tail12;
                                                                                    } else {
                                                                                        u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                                                                        u32 t24 = (u32)(v55 & 0x6u);
                                                                                        if (t24 != 0x2u) {
                                                                                            goto tail12;
                                                                                        } else {
                                                                                            u64 v56 = At<u64>((void*)v53, 0x20);
                                                                                            if (v56 != 0) {
                                                                                                l18 = v56;
                                                                                                goto cont4;
                                                                                            } else {
                                                                                                goto tail12;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                u32 v57 = (u32)At<u8>((void*)v45, 0x1C);
                                                                                u32 t25 = (u32)(v57 & 0x6u);
                                                                                if (t25 != 0x2u) {
                                                                                    u64 v58 = At<u64>(frame, 0x38);
                                                                                    u64 t26 = (u64)((u64)v31 & 0x1FFFFull);
                                                                                    u64 t28 = (u64)&((Elem10*)((u8*)v58))[t26];
                                                                                    u64 v59 = At<u64>((void*)t28, 0x0);
                                                                                    if (v59 == 0) {
                                                                                        goto tail12;
                                                                                    } else {
                                                                                        u32 v60 = At<u32>((void*)v59, 0x18);
                                                                                        if (v60 != v31) {
                                                                                            goto tail12;
                                                                                        } else {
                                                                                            u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                                                                                            u32 t29 = (u32)(v61 & 0x6u);
                                                                                            if (t29 != 0x2u) {
                                                                                                goto tail12;
                                                                                            } else {
                                                                                                u64 v62 = At<u64>((void*)v59, 0x20);
                                                                                                if (v62 != 0) {
                                                                                                    l18 = v62;
                                                                                                    goto cont4;
                                                                                                } else {
                                                                                                    goto tail12;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    u64 v63 = At<u64>((void*)v45, 0x20);
                                                                                    if (v63 != 0) {
                                                                                        l19 = v63;
                                                                                        continue;
                                                                                    } else {
                                                                                        u64 v64 = At<u64>(frame, 0x38);
                                                                                        u64 t30 = (u64)((u64)v31 & 0x1FFFFull);
                                                                                        u64 t32 = (u64)&((Elem10*)((u8*)v64))[t30];
                                                                                        u64 v65 = At<u64>((void*)t32, 0x0);
                                                                                        if (v65 == 0) {
                                                                                            goto tail12;
                                                                                        } else {
                                                                                            u32 v66 = At<u32>((void*)v65, 0x18);
                                                                                            if (v66 != v31) {
                                                                                                goto tail12;
                                                                                            } else {
                                                                                                u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                                                                                                u32 t33 = (u32)(v67 & 0x6u);
                                                                                                if (t33 != 0x2u) {
                                                                                                    goto tail12;
                                                                                                } else {
                                                                                                    u64 v68 = At<u64>((void*)v65, 0x20);
                                                                                                    if (v68 != 0) {
                                                                                                        l18 = v68;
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
                                                    goto tail18;
                                                }
                                                tail18:;
                                                {
                                                    u64 v69 = At<u64>(frame, 0x38);
                                                    u64 t35 = (u64)&((Elem10*)((u8*)v69))[t6];
                                                    u64 v70 = At<u64>((void*)t35, 0x0);
                                                    u64 m30;
                                                    if (v70 == 0) {
                                                        goto tail24;
                                                    }
                                                    {
                                                        u32 v71 = At<u32>((void*)v70, 0x18);
                                                        if ((u64)v71 != m24) {
                                                            goto tail24;
                                                        }
                                                        u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
                                                        u32 t36 = (u32)(v72 & 0x6u);
                                                        if (t36 != 0x2u) {
                                                            goto tail24;
                                                        }
                                                        u64 v73 = At<u64>((void*)v70, 0x20);
                                                        m30 = v73;
                                                        goto tail26;
                                                    }
                                                    tail24:;
                                                    {
                                                        m30 = 0x0;
                                                    }
                                                    tail26:;
                                                    u64 r0 = Fn_ResolveParamObject062890(m24, a1);
                                                    if (m30 == 0) {
                                                        m32 = r0;
                                                        goto tail13;
                                                    } else {
                                                        if (r0 == 0) {
                                                            m32 = r0;
                                                            goto tail13;
                                                        } else {
                                                            u64 v74 = At<u64>((void*)l17, 0x0);
                                                            u32 v75 = At<u32>((void*)r0, 0x18);
                                                            u64 v76 = At<u64>(frame, 0x30);
                                                            u64 v77 = At<u64>((void*)v74, 0x10);
                                                            u64 r1 = ((u64 (*)(u64, u64, u64))v77)(l17, v76, (u64)v75);
                                                            if ((((u32)r1 >> 0) & 1) == 0) {
                                                                m32 = r1;
                                                                goto tail13;
                                                            } else {
                                                                if ((u8*)r0 == (u8*)m30) {
                                                                    u32 v78 = At<u32>((void*)m30, 0x18);
                                                                    m51 = v78;
                                                                    goto brk0;
                                                                } else {
                                                                    u64 v79 = At<u64>(frame, 0x28);
                                                                    u64 v80 = At<u64>(frame, 0x30);
                                                                    u32 v81 = At<u32>((void*)m30, 0x18);
                                                                    u64 v82 = At<u64>((void*)v79, 0x0);
                                                                    u64 v83 = At<u64>((void*)v82, 0x10);
                                                                    u64 r2 = ((u64 (*)(u64, u64, u64))v83)(v79, v80, (u64)v81);
                                                                    if ((((u32)r2 >> 0) & 1) != 0) {
                                                                        u32 v84 = At<u32>((void*)r0, 0x18);
                                                                        m51 = v84;
                                                                        goto brk0;
                                                                    } else {
                                                                        m32 = r2;
                                                                        goto tail13;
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
                            tail13:;
                            {
                                u64 v85 = At<u64>(frame, 0x28);
                                u64 v86 = At<u64>(frame, 0x18);
                                u64 v87 = At<u64>(frame, 0x20);
                                u64 v88 = At<u64>(frame, 0x8);
                                u64 v89 = At<u64>(frame, 0x10);
                                if (m25 != 0xFFFFFFFFull) {
                                    u64 nl14 = m32;
                                    u64 nl15 = m25;
                                    u64 nl16 = m26;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    if ((u8*)m26 != (u8*)m20) {
                                        u64 nl14 = m32;
                                        u64 nl15 = m25;
                                        u64 nl16 = m26;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m45 = v88;
                                        m42 = m32;
                                        m43 = v86;
                                        m44 = v89;
                                        m46 = 0x4B0088;
                                        m47 = v87;
                                        m48 = l17;
                                        m49 = v85;
                                        goto tail0;
                                    }
                                }
                            }
                        } else {
                            goto tail12;
                        }
                        tail12:;
                        {
                            u64 m37;
                            if (m24 == 0xFFFFFFFFull) {
                                goto tail32;
                            }
                            {
                                u64 t37 = (u64)(m24 & 0x1FFFFull);
                                u64 v90 = At<u64>(frame, 0x38);
                                u64 t39 = (u64)&((Elem10*)((u8*)v90))[t37];
                                u64 v91 = At<u64>((void*)t39, 0x0);
                                if (v91 == 0) {
                                    goto tail32;
                                }
                                u32 v92 = At<u32>((void*)v91, 0x18);
                                if ((u64)v92 != m24) {
                                    goto tail32;
                                }
                                u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
                                u32 t40 = (u32)(v93 & 0x6u);
                                if (t40 != 0x2u) {
                                    goto tail32;
                                }
                                u64 v94 = At<u64>((void*)v91, 0x20);
                                m37 = v94;
                                goto tail34;
                            }
                            tail32:;
                            {
                                m37 = 0x0;
                            }
                            tail34:;
                            u64 r3 = Fn_ResolveParamObject062890(m24, a1);
                            u64 m40;
                            if (m37 == 0) {
                                m40 = r3;
                                goto tail35;
                            } else {
                                if (r3 == 0) {
                                    m40 = r3;
                                    goto tail35;
                                } else {
                                    u64 v95 = At<u64>((void*)l17, 0x0);
                                    u32 v96 = At<u32>((void*)r3, 0x18);
                                    u64 v97 = At<u64>(frame, 0x30);
                                    u64 v98 = At<u64>((void*)v95, 0x10);
                                    u64 r4 = ((u64 (*)(u64, u64, u64))v98)(l17, v97, (u64)v96);
                                    if ((((u32)r4 >> 0) & 1) == 0) {
                                        m40 = r4;
                                        goto tail35;
                                    } else {
                                        if ((u8*)r3 == (u8*)m37) {
                                            u32 v99 = At<u32>((void*)m37, 0x18);
                                            m51 = v99;
                                            goto brk0;
                                        } else {
                                            u64 v100 = At<u64>(frame, 0x28);
                                            u64 v101 = At<u64>(frame, 0x30);
                                            u32 v102 = At<u32>((void*)m37, 0x18);
                                            u64 v103 = At<u64>((void*)v100, 0x0);
                                            u64 v104 = At<u64>((void*)v103, 0x10);
                                            u64 r5 = ((u64 (*)(u64, u64, u64))v104)(v100, v101, (u64)v102);
                                            if ((((u32)r5 >> 0) & 1) != 0) {
                                                u32 v105 = At<u32>((void*)r3, 0x18);
                                                m51 = v105;
                                                goto brk0;
                                            } else {
                                                m40 = r5;
                                                goto tail35;
                                            }
                                        }
                                    }
                                }
                            }
                            tail35:;
                            {
                                u64 v106 = At<u64>(frame, 0x28);
                                u64 v107 = At<u64>(frame, 0x18);
                                u64 v108 = At<u64>(frame, 0x20);
                                u64 v109 = At<u64>(frame, 0x8);
                                u64 v110 = At<u64>(frame, 0x10);
                                if (m25 != 0xFFFFFFFFull) {
                                    u64 nl14 = m40;
                                    u64 nl15 = m25;
                                    u64 nl16 = m26;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    if ((u8*)m26 != (u8*)m20) {
                                        u64 nl14 = m40;
                                        u64 nl15 = m25;
                                        u64 nl16 = m26;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m45 = v109;
                                        m42 = m40;
                                        m43 = v107;
                                        m44 = v110;
                                        m46 = 0x4B0088;
                                        m47 = v108;
                                        m48 = l17;
                                        m49 = v106;
                                        goto tail0;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                m45 = l4;
                m42 = l1;
                m43 = l2;
                m44 = l3;
                m46 = l5;
                m47 = l6;
                m48 = l8;
                m49 = l9;
                goto tail0;
            }
            tail0:;
            {
                if ((u8*)((u64)l7 + 0x30) != (u8*)m45) {
                    u64 nl1 = m42;
                    u64 nl2 = m43;
                    u64 nl3 = m44;
                    u64 nl4 = m45;
                    u64 nl5 = m46;
                    u64 nl6 = m47;
                    u64 nl7 = (u64)((u64)l7 + 0x30);
                    u64 nl8 = m48;
                    u64 nl9 = m49;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m51 = 0xFFFFFFFF;
                    break;
                }
            }
        }
        brk0:;
        m54 = m51;
    }
    return m54;
}
