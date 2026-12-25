// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71000F50C0(u64, u64, void*) __asm__("Fn_71000F50C0");

struct ObjF50C0 {
    u8 mData[1];
};

u64 Fn_71000F50C0(ObjF50C0* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71000F50C0");

// 0x71000F50C0
u64 Fn_71000F50C0(ObjF50C0* self, u8* a1, u8* a2, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m145;
    if ((s64)t0 < (s64)0x8ull) {
        m145 = (u64)(u64)self;
    } else {
        u64 m126;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0x53ull) {
                if ((u64)((u64)l1 + 0x4) >= (u64)(u64)a1) {
                    m126 = l1;
                    break;
                } else {
                    f32 l3 = l0;
                    u64 l4 = (u64)((u64)l1 + 0x4);
                    for (;;) {
                        u32 v0 = At<u32>((void*)l4, 0x0);
                        u64 m21;
                        f32 m19;
                        if (l4 <= l1) {
                            m21 = l4;
                            m19 = l3;
                        } else {
                            u64 m14;
                            f32 m12;
                            if ((u32)(v0 + 0x1u) == 0) {
                                m14 = l4;
                                m12 = l3;
                            } else {
                                u64 m7;
                                f32 m5;
                                f32 l5 = l3;
                                u64 l6 = l4;
                                for (;;) {
                                    u32 v1 = At<u32>((void*)l6, -0x4);
                                    u32 t1 = (u32)(v1 & v0);
                                    if ((u32)(t1 + 0x1u) == 0) {
                                        m7 = l6;
                                        m5 = l5;
                                        break;
                                    } else {
                                        f32 m0;
                                        if ((u32)(v1 + 0x1u) == 0) {
                                            m0 = l5;
                                            goto tail0;
                                        } else {
                                            u64 v2 = At<u64>(a2, 0x0);
                                            u64 v3 = At<u64>((void*)v2, 0x8);
                                            u64 t2 = (u64)(v3 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0xA0u);
                                            u64 t3 = (u64)(v3 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0xA0u);
                                            f32 v4 = At<f32>((void*)t2, 0x98);
                                            f32 v5 = At<f32>((void*)t3, 0x98);
                                            if (!(v4 < v5)) {
                                                m7 = l6;
                                                m5 = v4;
                                                break;
                                            } else {
                                                m0 = v4;
                                                goto tail0;
                                            }
                                        }
                                        tail0:;
                                        {
                                            At<u32>((void*)l6, 0x0) = v1;
                                            if ((u64)((u64)l6 - 0x4) > l1) {
                                                f32 nl5 = m0;
                                                u64 nl6 = (u64)((u64)l6 - 0x4);
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m7 = (u64)((u64)l6 - 0x4);
                                                m5 = m0;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m14 = m7;
                                m12 = m5;
                            }
                            m21 = m14;
                            m19 = m12;
                        }
                        At<u32>((void*)m21, 0x0) = v0;
                        if ((u64)((u64)l4 + 0x4) < (u64)(u64)a1) {
                            f32 nl3 = m19;
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m126 = l1;
                    break;
                }
            } else {
                u64 t4 = (u64)(l2 >> 3);
                u32 v6 = At<u32>((void*)l1, 0x0);
                u64 t5 = (u64)(l1 + (t4 << 2));
                u64 v7 = At<u64>(a2, 0x0);
                u32 v8 = At<u32>((void*)t5, 0x0);
                u32 t6 = (u32)(v6 & v8);
                u32 m53;
                u64 m50;
                f32 m48;
                if ((u32)(t6 + 0x1u) == 0) {
                    m53 = v8;
                    m50 = v7;
                    m48 = l0;
                } else {
                    u32 m47;
                    u64 m44;
                    f32 m38;
                    f32 m42;
                    f32 m34;
                    if (((u32)(v8 + 0x1u) != 0) ? (u32)(v6 + 0x1u) == 0 : 1) {
                        if (!((u32)(v6 + 0x1u) != 0)) {
                            m38 = l0;
                            goto tail2;
                        }
                        m34 = l0;
                    } else {
                        u64 v9 = At<u64>((void*)v7, 0x8);
                        u64 t7 = (u64)(v9 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0xA0u);
                        u64 t8 = (u64)(v9 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0xA0u);
                        f32 v10 = At<f32>((void*)t7, 0x98);
                        f32 v11 = At<f32>((void*)t8, 0x98);
                        if (v10 < v11) {
                            m38 = v10;
                            goto tail2;
                        }
                        m34 = v10;
                    }
                    m47 = v8;
                    m44 = v7;
                    m42 = m34;
                    goto tail3;
                    tail2:;
                    {
                        At<u32>((void*)l1, 0x0) = v8;
                        At<u32>((void*)t5, 0x0) = v6;
                        u64 v12 = At<u64>(a2, 0x0);
                        m47 = v6;
                        m44 = v12;
                        m42 = m38;
                    }
                    tail3:;
                    m53 = m47;
                    m50 = m44;
                    m48 = m42;
                }
                u32 v13 = At<u32>(a1, -0x4);
                u32 t9 = (u32)(v13 & m53);
                u32 m88;
                f32 m83;
                if ((u32)(t9 + 0x1u) == 0) {
                    m88 = m53;
                    m83 = m48;
                } else {
                    u32 m65;
                    u32 m70;
                    u64 m73;
                    u32 m82;
                    f32 m54;
                    f32 m62;
                    f32 m66;
                    f32 m71;
                    f32 m77;
                    if ((u32)(m53 + 0x1u) == 0) {
                        goto tail4;
                    }
                    {
                        if ((u32)(v13 + 0x1u) == 0) {
                            goto tail4;
                        }
                        u64 v14 = At<u64>((void*)m50, 0x8);
                        u64 t10 = (u64)(v14 + (u64)(u64)(u32)v13 * (u64)(u64)(u32)0xA0u);
                        u64 t11 = (u64)(v14 + (u64)(u64)(u32)m53 * (u64)(u64)(u32)0xA0u);
                        f32 v15 = At<f32>((void*)t10, 0x98);
                        f32 v16 = At<f32>((void*)t11, 0x98);
                        if (v15 < v16) {
                            m54 = v15;
                            goto tail5;
                        }
                        m82 = m53;
                        m77 = v15;
                        goto tail10;
                    }
                    tail4:;
                    {
                        if (!((u32)(m53 + 0x1u) != 0)) {
                            m54 = m48;
                            goto tail5;
                        }
                        m82 = m53;
                        m77 = m48;
                        goto tail10;
                    }
                    tail5:;
                    {
                        At<u32>(a1, -0x4) = m53;
                        u32 v17 = At<u32>((void*)l1, 0x0);
                        u32 t12 = (u32)(v17 & v13);
                        f32 m58;
                        if ((u32)(t12 + 0x1u) == 0) {
                            m58 = m54;
                        } else {
                            if ((u32)(v13 + 0x1u) == 0) {
                                m65 = v17;
                                m62 = m54;
                                goto tail6;
                            }
                            if ((u32)(v17 + 0x1u) == 0) {
                                m65 = v17;
                                m62 = m54;
                                goto tail6;
                            }
                            u64 v18 = At<u64>(a2, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x8);
                            u64 t13 = (u64)(v19 + (u64)(u64)(u32)v13 * (u64)(u64)(u32)0xA0u);
                            u64 t14 = (u64)(v19 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0xA0u);
                            f32 v20 = At<f32>((void*)t13, 0x98);
                            f32 v21 = At<f32>((void*)t14, 0x98);
                            if (v20 < v21) {
                                m70 = v17;
                                m66 = v20;
                                goto tail7;
                            }
                            m58 = v20;
                        }
                        m73 = t5;
                        m71 = m58;
                        goto tail8;
                    }
                    tail6:;
                    {
                        if (!((u32)(m65 + 0x1u) != 0)) {
                            m70 = m65;
                            m66 = m62;
                            goto tail7;
                        }
                        m73 = t5;
                        m71 = m62;
                        goto tail8;
                    }
                    tail7:;
                    {
                        At<u32>((void*)t5, 0x0) = m70;
                        m73 = l1;
                        m71 = m66;
                        goto tail8;
                    }
                    tail8:;
                    {
                        At<u32>((void*)m73, 0x0) = v13;
                        u32 v22 = At<u32>((void*)t5, 0x0);
                        m82 = v22;
                        m77 = m71;
                        goto tail10;
                    }
                    tail10:;
                    m88 = m82;
                    m83 = m77;
                }
                u64 m119;
                if ((u32)(m88 + 0x1u) == 0) {
                    u64 l7 = l1;
                    u64 l8 = (u64)((u64)a1 - 0x8);
                    for (;;) {
                        u32 v23 = At<u32>((void*)l7, 0x4);
                        if ((u32)(v23 + 0x1u) != 0) {
                            l7 = (u64)((u64)l7 + 0x4);
                            continue;
                        } else {
                            if ((u64)((u64)l7 + 0x4) >= l8) {
                                break;
                            } else {
                                u32 v24 = At<u32>((void*)l8, 0x0);
                                At<u32>((void*)l7, 0x4) = v24;
                                At<u32>((void*)l8, 0x0) = 0xFFFFFFFF;
                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                u64 nl8 = (u64)((u64)l8 - 0x4);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    m119 = (u64)((u64)l7 + 0x4);
                } else {
                    u64 m110;
                    f32 l9 = m83;
                    u64 l10 = l1;
                    u64 l11 = (u64)((u64)a1 - 0x8);
                    for (;;) {
                        u32 v25 = At<u32>((void*)l10, 0x4);
                        u64 v26 = At<u64>(a2, 0x0);
                        f32 m90;
                        u64 m92;
                        f32 l12 = l9;
                        u64 l13 = (u64)v25;
                        u64 l14 = (u64)((u64)l10 + 0x4);
                        for (;;) {
                            u32 t15 = (u32)((u32)l13 & m88);
                            if ((u32)(t15 + 0x1u) == 0) {
                                m90 = l12;
                                m92 = l13;
                                break;
                            } else {
                                if ((u32)((u32)l13 + 0x1u) == 0) {
                                    m90 = l12;
                                    m92 = 0xFFFFFFFF;
                                    break;
                                } else {
                                    u64 v27 = At<u64>((void*)v26, 0x8);
                                    u64 t16 = (u64)(v27 + (u64)(u64)(u32)(u32)l13 * (u64)(u64)(u32)0xA0u);
                                    u64 t17 = (u64)(v27 + (u64)(u64)(u32)m88 * (u64)(u64)(u32)0xA0u);
                                    f32 v28 = At<f32>((void*)t16, 0x98);
                                    f32 v29 = At<f32>((void*)t17, 0x98);
                                    if (v28 < v29) {
                                        u32 v30 = At<u32>((void*)l14, 0x4);
                                        f32 nl12 = v28;
                                        u64 nl13 = (u64)v30;
                                        u64 nl14 = (u64)((u64)l14 + 0x4);
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m90 = v28;
                                        m92 = l13;
                                        break;
                                    }
                                }
                            }
                        }
                        u32 v31 = At<u32>((void*)l11, 0x0);
                        f32 m99;
                        f32 l15 = m90;
                        u64 l16 = (u64)v31;
                        u64 l17 = l11;
                        for (;;) {
                            u32 t18 = (u32)((u32)l16 & m88);
                            if ((u32)(t18 + 0x1u) == 0) {
                                m99 = l15;
                                break;
                            } else {
                                f32 m95;
                                if ((u32)((u32)l16 + 0x1u) == 0) {
                                    m95 = l15;
                                    goto tail13;
                                } else {
                                    u64 v32 = At<u64>((void*)v26, 0x8);
                                    u64 t19 = (u64)(v32 + (u64)(u64)(u32)m88 * (u64)(u64)(u32)0xA0u);
                                    u64 t20 = (u64)(v32 + (u64)(u64)(u32)(u32)l16 * (u64)(u64)(u32)0xA0u);
                                    f32 v33 = At<f32>((void*)t19, 0x98);
                                    f32 v34 = At<f32>((void*)t20, 0x98);
                                    if (!(v33 < v34)) {
                                        m99 = v33;
                                        break;
                                    } else {
                                        m95 = v33;
                                        goto tail13;
                                    }
                                }
                                tail13:;
                                {
                                    u32 v35 = At<u32>((void*)l17, -0x4);
                                    f32 nl15 = m95;
                                    u64 nl16 = (u64)v35;
                                    u64 nl17 = (u64)((u64)l17 - 0x4);
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                }
                            }
                        }
                        if (l14 >= l17) {
                            m110 = l14;
                            break;
                        } else {
                            At<u32>((void*)l14, 0x0) = (u32)l16;
                            At<u32>((void*)l17, 0x0) = (u32)m92;
                            f32 nl9 = m99;
                            u64 nl10 = l14;
                            u64 nl11 = (u64)((u64)l17 - 0x4);
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                    m119 = m110;
                }
                f32 r0 = Fn_71000F50C0(l1, m119, a2);
                u64 t21 = (u64)((u64)(u64)a1 - m119);
                if ((s64)t21 > (s64)0x7ull) {
                    f32 nl0 = r0;
                    u64 nl1 = m119;
                    u64 nl2 = t21;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m126 = m119;
                    break;
                }
            }
        }
        m145 = m126;
    }
    return m145;
}
