// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_710026DFF8(void*, void*, u64) __asm__("Fn_710026DFF8");
u64 Fn_710026E1E0(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710026E1E0");

struct Obj1FB630 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Fn_71001FB630(Obj1FB630* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_71001FB630");

// 0x71001FB630
u64 Fn_71001FB630(Obj1FB630* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x90];
    At<u32>(a3, 0x0) = 0x0;
    At<u32>(a3, 0x8) = 0x0;
    At<u32>(a3, 0x90) = 0x0;
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 m48;
    void* m47;
    if ((u32)v1 == 0) {
        m48 = 0x0;
        m47 = a1;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 v3 = At<u64>(a1, 0x90028);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        u64 v4 = self->mUnk20;
        u64 m43;
        u64 l0 = (u64)(u64)self;
        u64 l1 = v2;
        u64 l2 = 0x0;
        for (;;) {
            u32 v5 = At<u32>((void*)l1, 0x0);
            u64 m38;
            u64 m40;
            if (v5 != (u32)a2) {
                m38 = l0;
                m40 = l2;
            } else {
                u32 v6 = At<u32>((void*)l1, 0x14);
                u32 m11;
                u64 m13;
                u64 m12;
                u64 m33;
                u64 m37;
                if (!((u32)(v6 + 0x1u) == 0)) {
                    m11 = v6;
                    m13 = v3;
                    m12 = v3;
                    goto tail0;
                }
                {
                    u64 v7 = At<u64>((void*)l1, 0x4);
                    u64 m10;
                    u64 m9;
                    if (!(v7 == 0)) {
                        goto tail1;
                    }
                    {
                        u64 v8 = At<u64>((void*)l1, 0xC);
                        if (v8 != 0) {
                            goto tail1;
                        }
                        m10 = v3;
                        m9 = v3;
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
                        u64 m7;
                        u64 m6;
                        if (v11 == v10) {
                            m7 = v3;
                            m6 = v3;
                        } else {
                            u64 m4;
                            u64 m3;
                            u64 l3 = v10;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l3, 0x10);
                                if (v7 == v12) {
                                    u64 v13 = At<u64>((void*)l1, 0xC);
                                    u64 v14 = At<u64>((void*)l3, 0x18);
                                    if (v13 == v14) {
                                        if (l3 == v3) {
                                            m4 = v3;
                                            m3 = v3;
                                            break;
                                        } else {
                                            u64 m0;
                                            u64 l4 = l3;
                                            for (;;) {
                                                u64 v15 = At<u64>((void*)l4, 0x10);
                                                if (v15 == v7) {
                                                    u64 v16 = At<u64>((void*)l4, 0x18);
                                                    if (v16 != v13) {
                                                        m0 = l4;
                                                        break;
                                                    } else {
                                                        u64 v17 = At<u64>((void*)l4, 0x8);
                                                        if (v17 != v3) {
                                                            l4 = v17;
                                                            continue;
                                                        } else {
                                                            m0 = v3;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    m0 = l4;
                                                    break;
                                                }
                                            }
                                            m4 = l3;
                                            m3 = m0;
                                            break;
                                        }
                                    } else {
                                        goto tail3;
                                    }
                                } else {
                                    goto tail3;
                                }
                                tail3:;
                                {
                                    u64 v18 = At<u64>((void*)l3, 0x8);
                                    if (v18 != v11) {
                                        l3 = v18;
                                        continue;
                                    } else {
                                        m4 = v3;
                                        m3 = v3;
                                        break;
                                    }
                                }
                            }
                            m7 = m4;
                            m6 = m3;
                        }
                        m10 = m7;
                        m9 = m6;
                    }
                    tail2:;
                    if (m10 != m9) {
                        m11 = 0xFFFFFFFF;
                        m13 = m10;
                        m12 = m9;
                        goto tail0;
                    }
                    m33 = v7;
                    m37 = l2;
                    goto tail5;
                }
                tail0:;
                {
                    u32 v19 = At<u32>((void*)v4, 0x1B8);
                    u64 m28;
                    u32 m32;
                    u64 l5 = (u64)m11;
                    u64 l6 = m13;
                    u64 l7 = l2;
                    for (;;) {
                        u32 m16;
                        u64 m14;
                        u64 m15;
                        if (l6 != m12) {
                            u32 v20 = At<u32>((void*)l6, 0x20);
                            u64 v21 = At<u64>((void*)l6, 0x8);
                            m16 = v20;
                            m14 = l5;
                            m15 = v21;
                        } else {
                            m16 = (u32)l5;
                            m14 = 0xFFFFFFFF;
                            m15 = m12;
                        }
                        u32 m27;
                        if (!((u32)(v19 + 0x1u) != 0)) {
                            goto tail6;
                        }
                        {
                            u32 m24;
                            if ((u32)(m16 + 0x1u) == 0) {
                                goto tail7;
                            }
                            {
                                u32 t6 = (u32)(m16 & 0x1FFFFu);
                                u64 t7 = (u64)(((u64)t6 & 0xFFFFFFFF) << 4);
                                u64 t8 = (u64)((u8*)a1 + 0x570128) + t7;
                                u64 v22 = At<u64>((void*)t8, 0x0);
                                if (v22 == 0) {
                                    goto tail7;
                                }
                                u32 v23 = At<u32>((void*)v22, 0x18);
                                if (v23 != m16) {
                                    goto tail7;
                                }
                                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                                u32 t9 = (u32)(v24 & 0x6u);
                                if (t9 != 0x2u) {
                                    goto tail7;
                                }
                                u64 v25 = At<u64>((void*)v22, 0x20);
                                if (v25 == 0) {
                                    goto tail7;
                                }
                                u32 v26 = At<u32>((void*)v25, 0x1B8);
                                if ((u32)(v26 + 0x1u) == 0) {
                                    goto tail6;
                                }
                                u64 l8 = v4;
                                for (;;) {
                                cont4:;
                                    u32 v27 = At<u32>((void*)l8, 0x1B8);
                                    if ((u32)(v27 + 0x1u) == 0) {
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
                                                    goto tail6;
                                                } else {
                                                    u32 v30 = At<u32>((void*)v29, 0x18);
                                                    if (v30 != v27) {
                                                        goto tail6;
                                                    } else {
                                                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                                        u32 t13 = (u32)(v31 & 0x6u);
                                                        if (t13 != 0x2u) {
                                                            goto tail6;
                                                        } else {
                                                            u64 v32 = At<u64>((void*)v29, 0x20);
                                                            if (v32 != 0) {
                                                                l8 = v32;
                                                                goto cont4;
                                                            } else {
                                                                goto brk4;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v33 = At<u64>((void*)l8, 0x1A8);
                                                u64 v34 = At<u64>((void*)l9, 0x1A8);
                                                if (v33 == v34) {
                                                    u64 v35 = At<u64>((void*)l8, 0x1B0);
                                                    u64 v36 = At<u64>((void*)l9, 0x1B0);
                                                    if (v35 == v36) {
                                                        if (v27 != v28) {
                                                            goto tail7;
                                                        } else {
                                                            u32 v37 = (u32)At<u16>((void*)l8, 0x1BC);
                                                            u32 v38 = (u32)At<u16>((void*)l9, 0x1BC);
                                                            if (v37 == v38) {
                                                                goto tail6;
                                                            } else {
                                                                goto tail7;
                                                            }
                                                        }
                                                    } else {
                                                        goto tail9;
                                                    }
                                                } else {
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
                                                            goto tail6;
                                                        } else {
                                                            u32 v41 = At<u32>((void*)v40, 0x18);
                                                            if (v41 != v27) {
                                                                goto tail6;
                                                            } else {
                                                                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                                                u32 t20 = (u32)(v42 & 0x6u);
                                                                if (t20 != 0x2u) {
                                                                    goto tail6;
                                                                } else {
                                                                    u64 v43 = At<u64>((void*)v40, 0x20);
                                                                    if (v43 != 0) {
                                                                        l8 = v43;
                                                                        goto cont4;
                                                                    } else {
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
                                                                goto tail6;
                                                            } else {
                                                                u32 v46 = At<u32>((void*)v45, 0x18);
                                                                if (v46 != v27) {
                                                                    goto tail6;
                                                                } else {
                                                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                                                    u32 t24 = (u32)(v47 & 0x6u);
                                                                    if (t24 != 0x2u) {
                                                                        goto tail6;
                                                                    } else {
                                                                        u64 v48 = At<u64>((void*)v45, 0x20);
                                                                        if (v48 != 0) {
                                                                            l8 = v48;
                                                                            goto cont4;
                                                                        } else {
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
                                                                    goto tail6;
                                                                } else {
                                                                    u32 v51 = At<u32>((void*)v50, 0x18);
                                                                    if (v51 != v27) {
                                                                        goto tail6;
                                                                    } else {
                                                                        u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                                                                        u32 t29 = (u32)(v52 & 0x6u);
                                                                        if (t29 != 0x2u) {
                                                                            goto tail6;
                                                                        } else {
                                                                            u64 v53 = At<u64>((void*)v50, 0x20);
                                                                            if (v53 != 0) {
                                                                                l8 = v53;
                                                                                goto cont4;
                                                                            } else {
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
                                                                        goto tail6;
                                                                    } else {
                                                                        u32 v56 = At<u32>((void*)v55, 0x18);
                                                                        if (v56 != v27) {
                                                                            goto tail6;
                                                                        } else {
                                                                            u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                                                                            u32 t33 = (u32)(v57 & 0x6u);
                                                                            if (t33 != 0x2u) {
                                                                                goto tail6;
                                                                            } else {
                                                                                u64 v58 = At<u64>((void*)v55, 0x20);
                                                                                if (v58 != 0) {
                                                                                    l8 = v58;
                                                                                    goto cont4;
                                                                                } else {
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
                                m24 = 0x1;
                                goto tail11;
                            }
                            tail7:;
                            {
                                m24 = 0x0;
                            }
                            tail11:;
                            m27 = m24;
                            goto tail12;
                        }
                        tail6:;
                        {
                            m27 = 0x1;
                        }
                        tail12:;
                        u32 t34 = (u32)(m27 + (u32)l7);
                        if ((u32)((u32)m14 + 0x1u) != 0) {
                            u64 nl5 = m14;
                            u64 nl6 = m15;
                            u64 nl7 = (u64)t34;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            if (m15 == m12) {
                                m28 = m14;
                                m32 = t34;
                                break;
                            } else {
                                u64 nl5 = m14;
                                u64 nl6 = m15;
                                u64 nl7 = (u64)t34;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            }
                        }
                    }
                    m33 = m28;
                    m37 = (u64)m32;
                }
                tail5:;
                m38 = m33;
                m40 = m37;
            }
            if ((u64)((u64)l1 + 0x30) != t0) {
                u64 nl0 = m38;
                u64 nl1 = (u64)((u64)l1 + 0x30);
                u64 nl2 = m40;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m43 = m40;
                break;
            }
        }
        m48 = m43;
        m47 = a1;
    }
    Fn_710026E1E0(a3, (u64)(u32)m48, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
    u64 v59 = self->mUnk10;
    At<void*>(frame, 0x78) = m47;
    At<u32>(frame, 0x80) = (u32)a2;
    u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x50);
    At<u64>(frame, 0x88) = 0x0;
    At<void*>(frame, 0x68) = (u8*)v59 + 0x40;
    At<void*>(frame, 0x70) = self;
    u64 r1 = Fn_710026E1E0(a3, v60, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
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
    u64 m56;
    u64 m55;
    u64 m53;
    if ((u32)v62 == 0) {
        m56 = v61;
        m55 = t35;
        m53 = r1;
    } else {
        u64 r2 = Fn_7100065950((u64)(u64)(frame + 0x68), (frame + 0x0), t35, (frame + 0x18));
        u64 v63 = At<u64>(frame, 0x0);
        u64 v64 = At<u64>(frame, 0x8);
        m56 = v63;
        m55 = v64;
        m53 = r2;
    }
    u64 m69;
    if (m56 == m55) {
        m69 = m53;
    } else {
        u64 m61;
        u64 l10 = m53;
        for (;;) {
            Fn_710026DFF8(a3, (frame + 0x60), JUNK_X(2));
            u64 v65 = At<u64>(frame, 0x8);
            u64 v66 = At<u64>(frame, 0x10);
            u64 r4 = Fn_7100065950(v66, (frame + 0x0), v65, (frame + 0x18));
            u64 v67 = At<u64>(frame, 0x0);
            u64 v68 = At<u64>(frame, 0x8);
            if (v67 != v68) {
                l10 = r4;
                continue;
            } else {
                m61 = r4;
                break;
            }
        }
        m69 = m61;
    }
    return m69;
}
