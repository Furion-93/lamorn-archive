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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj121A9A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x734];
    f32 mUnk75C;  // 0x75C
    u8 mPad760[0x20];
    u8 mUnk780;  // 0x780
};

u64 Fn_710121A9A0(Obj121A9A0* self, u8* a1, f32 f0) __asm__("Fn_710121A9A0");

// 0x710121A9A0
u64 Fn_710121A9A0(Obj121A9A0* self, u8* a1, f32 f0) {
    f32 v0 = At<f32>(self, 0x758);
    u64 v1 = self->mUnk20;
    f32 t0 = v0 + f0;
    At<f32>(self, 0x758) = t0;
    u64 v2 = At<u64>((void*)v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v3 == 0) {
        m2 = v2;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v3 << 2);
        u64 l0 = v2;
        u64 l1 = t1;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xAC126D56u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t2 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v2))[v3];
        u64 m4;
        if (m2 == t3) {
            m4 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v5 = At<u64>((void*)v1, 0xB0);
            u64 t4 = (u64)(m2 - v2);
            u64 t5 = (u64)(v5 + t4);
            m4 = t5;
        }
        m7 = m4;
    }
    tail1:;
    u32 v6 = At<u32>((void*)m7, 0x0);
    u64 m74;
    void* m73;
    u64 m71;
    u64 m174;
    if ((u32)(v6 + 0x1u) == 0) {
        m74 = v1;
        m73 = a1;
        m71 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
        u64 v7 = At<u64>((void*)t8, 0x0);
        if (v7 == 0) {
            m74 = v1;
            m73 = a1;
            m71 = (u64)(u64)self;
            goto tail2;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m74 = v1;
            m73 = a1;
            m71 = (u64)(u64)self;
            goto tail2;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t9 = (u32)(v9 & 0x6u);
        if (t9 != 0x2u) {
            m74 = v1;
            m73 = a1;
            m71 = (u64)(u64)self;
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r0 = ((u64 (*)(u64, f32, f32))v11)(v7, t0, v0);
        if ((u32)r0 != 0xAC126D56u) {
            u64 v12 = self->mUnk20;
            m74 = v12;
            m73 = a1;
            m71 = r0;
            goto tail2;
        }
        u64 v13 = At<u64>((void*)v7, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 r1 = ((u64 (*)(u64))v14)(v7);
        u64 v15 = self->mUnk20;
        if ((u32)r1 != 0xAC126D56u) {
            m74 = v15;
            m73 = a1;
            m71 = r1;
            goto tail2;
        }
        u32 v16 = At<u32>((void*)v7, 0x138);
        u32 m59;
        u64 m56;
        u64 m64;
        if ((s32)v16 < (s32)0x1u) {
            m74 = v15;
            m73 = a1;
            m71 = r1;
            goto tail2;
        }
        {
            u64 v17 = At<u64>((void*)v15, 0xF0);
            u64 v18 = (u64)(s32)At<u32>((void*)v15, 0xE8);
            u64 m12;
            u64 m17;
            if ((u32)v18 == 0) {
                m12 = v17;
                goto tail9;
            }
            {
                u64 t10 = (u64)(v18 << 2);
                u64 l2 = v17;
                u64 l3 = t10;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0x0);
                    if (v19 == 0xAC126D56u) {
                        m12 = l2;
                        goto tail9;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m17 = (u64)(u64)G_71013CE3C0;
                goto tail10;
            }
            tail9:;
            {
                u64 t12 = (u64)&((f32*)(v17))[v18];
                u64 m13;
                if (m12 == t12) {
                    m13 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v20 = At<u64>((void*)v15, 0xB0);
                    u64 t13 = (u64)(m12 - v17);
                    u64 t14 = (u64)(v20 + t13);
                    m13 = t14;
                }
                m17 = m13;
            }
            tail10:;
            u32 v21 = At<u32>((void*)m17, 0x0);
            u64 m49;
            if ((u32)(v21 + 0x1u) == 0) {
                m49 = r1;
            } else {
                u64 t15 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                u64 v22 = At<u64>((void*)t17, 0x0);
                u64 m43;
                if (v22 == 0) {
                    m43 = r1;
                } else {
                    u32 v23 = At<u32>((void*)v22, 0x18);
                    u64 m37;
                    if (v23 != v21) {
                        m37 = r1;
                    } else {
                        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                        u32 t18 = (u32)(v24 & 0x6u);
                        u64 m31;
                        if (t18 != 0x2u) {
                            m31 = r1;
                        } else {
                            u64 v25 = At<u64>((void*)v22, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x10);
                            u64 r2 = ((u64 (*)(u64))v26)(v22);
                            u64 m25;
                            if ((u32)r2 != 0xAC126D56u) {
                                m25 = r2;
                            } else {
                                u64 v27 = At<u64>((void*)v22, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x10);
                                u64 r3 = ((u64 (*)(u64))v28)(v22);
                                if (!((u32)r3 != 0xAC126D56u)) {
                                    u32 v29 = (u32)At<u8>((void*)v22, 0x13D);
                                    u32 t19 = (u32)(v29 ^ 0x1u);
                                    m59 = t19;
                                    m56 = r3;
                                    goto tail8;
                                }
                                m25 = r3;
                            }
                            m31 = m25;
                        }
                        m37 = m31;
                    }
                    m43 = m37;
                }
                m49 = m43;
            }
            m64 = m49;
            goto tail11;
        }
        tail8:;
        {
            self->mUnk780 = (u8)m59;
            m64 = m56;
        }
        tail11:;
        m174 = m64;
        goto tail12;
    }
    tail2:;
    {
        u64 v30 = At<u64>((void*)m74, 0xF0);
        u64 v31 = (u64)(s32)At<u32>((void*)m74, 0xE8);
        u64 m77;
        u64 m82;
        if ((u32)v31 == 0) {
            m77 = v30;
            goto tail13;
        }
        {
            u64 t20 = (u64)(v31 << 2);
            u64 l4 = v30;
            u64 l5 = t20;
            for (;;) {
                u32 v32 = At<u32>((void*)l4, 0x0);
                if (v32 == 0xA6893ABu) {
                    m77 = l4;
                    goto tail13;
                } else {
                    u64 t21 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t21;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m82 = (u64)(u64)G_71013CE3C0;
            goto tail14;
        }
        tail13:;
        {
            u64 t22 = (u64)&((f32*)(v30))[v31];
            u64 m78;
            if (m77 == t22) {
                m78 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v33 = At<u64>((void*)m74, 0xB0);
                u64 t23 = (u64)(m77 - v30);
                u64 t24 = (u64)(v33 + t23);
                m78 = t24;
            }
            m82 = m78;
        }
        tail14:;
        u32 v34 = At<u32>((void*)m82, 0x0);
        u64 m167;
        if ((u32)(v34 + 0x1u) == 0) {
            m167 = m71;
        } else {
            u64 t25 = (u64)((u64)v34 & 0x1FFFFull);
            u64 t27 = (u64)&((Elem10*)((u8*)m73 + 0x570160))[t25];
            u64 v35 = At<u64>((void*)t27, 0x0);
            u64 m160;
            if (v35 == 0) {
                m160 = m71;
            } else {
                u32 v36 = At<u32>((void*)v35, 0x18);
                u64 m153;
                if (v36 != v34) {
                    m153 = m71;
                } else {
                    u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                    u32 t28 = (u32)(v37 & 0x6u);
                    u64 m146;
                    if (t28 != 0x2u) {
                        m146 = m71;
                    } else {
                        u64 v38 = At<u64>((void*)v35, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x10);
                        u64 r4 = ((u64 (*)(u64, f32, f32))v39)(v35, JUNK_S(0), JUNK_S(1));
                        u64 m139;
                        if ((u32)r4 != 0xA6893ABu) {
                            m139 = r4;
                        } else {
                            u64 v40 = At<u64>((void*)v35, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x10);
                            u64 r5 = ((u64 (*)(u64))v41)(v35);
                            u64 m132;
                            if ((u32)r5 != 0xA6893ABu) {
                                m132 = r5;
                            } else {
                                u32 v42 = (u32)At<u8>((void*)v35, 0x5BB);
                                u64 m116;
                                u64 m124;
                                if (!(v42 == 0)) {
                                    self->mUnk780 = 0x0;
                                    m116 = r5;
                                    goto tail15;
                                }
                                {
                                    u64 v43 = At<u64>((void*)v35, 0x20);
                                    u64 v44 = At<u64>((void*)v43, 0xF0);
                                    u64 v45 = (u64)(s32)At<u32>((void*)v43, 0xE8);
                                    u64 m88;
                                    u64 m93;
                                    if ((u32)v45 == 0) {
                                        m88 = v44;
                                        goto tail16;
                                    }
                                    {
                                        u64 t29 = (u64)(v45 << 2);
                                        u64 l6 = v44;
                                        u64 l7 = t29;
                                        for (;;) {
                                            u32 v46 = At<u32>((void*)l6, 0x0);
                                            if (v46 == 0xAC126D56u) {
                                                m88 = l6;
                                                goto tail16;
                                            } else {
                                                u64 t30 = (u64)(l7 - 0x4ull);
                                                if (l7 != 0x4ull) {
                                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                                    u64 nl7 = t30;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m93 = (u64)(u64)G_71013CE3C0;
                                        goto tail17;
                                    }
                                    tail16:;
                                    {
                                        u64 t31 = (u64)&((f32*)(v44))[v45];
                                        u64 m89;
                                        if ((u8*)m88 == (u8*)t31) {
                                            m89 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v47 = At<u64>((void*)v43, 0xB0);
                                            u64 t32 = (u64)(m88 - v44);
                                            u64 t33 = (u64)(v47 + t32);
                                            m89 = t33;
                                        }
                                        m93 = m89;
                                    }
                                    tail17:;
                                    u32 v48 = At<u32>((void*)m93, 0x0);
                                    u64 m101;
                                    u64 m108;
                                    if ((u32)(v48 + 0x1u) == 0) {
                                        m101 = r5;
                                        goto tail18;
                                    }
                                    {
                                        u64 t34 = (u64)((u64)v48 & 0x1FFFFull);
                                        u64 t36 = (u64)&((Elem10*)((u8*)m73 + 0x570160))[t34];
                                        u64 v49 = At<u64>((void*)t36, 0x0);
                                        if (v49 == 0) {
                                            m101 = r5;
                                            goto tail18;
                                        }
                                        u32 v50 = At<u32>((void*)v49, 0x18);
                                        if (v50 != v48) {
                                            m101 = r5;
                                            goto tail18;
                                        }
                                        u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                        u32 t37 = (u32)(v51 & 0x6u);
                                        if (t37 != 0x2u) {
                                            m101 = r5;
                                            goto tail18;
                                        }
                                        u64 v52 = At<u64>((void*)v49, 0x0);
                                        u64 v53 = At<u64>((void*)v52, 0x10);
                                        u64 r6 = ((u64 (*)(u64))v53)(v49);
                                        if ((u32)r6 != 0xAC126D56u) {
                                            m101 = r6;
                                            goto tail18;
                                        }
                                        u64 v54 = At<u64>((void*)v49, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x10);
                                        u64 r7 = ((u64 (*)(u64))v55)(v49);
                                        if ((u32)r7 != 0xAC126D56u) {
                                            m101 = r7;
                                            goto tail18;
                                        }
                                        u32 v56 = (u32)At<u8>((void*)v49, 0x13D);
                                        u32 t38 = (u32)(v56 ^ 0x1u);
                                        self->mUnk780 = (u8)t38;
                                        if (v56 != 0) {
                                            m116 = r7;
                                            goto tail15;
                                        }
                                        m108 = r7;
                                        goto tail21;
                                    }
                                    tail18:;
                                    {
                                        self->mUnk780 = 0x1;
                                        m108 = m101;
                                    }
                                    tail21:;
                                    m124 = m108;
                                    goto tail22;
                                }
                                tail15:;
                                {
                                    f32 v57 = At<f32>(self, 0x758);
                                    At<u32>(self, 0x758) = 0x0;
                                    self->mUnk75C = v57;
                                    m124 = m116;
                                }
                                tail22:;
                                m132 = m124;
                            }
                            m139 = m132;
                        }
                        m146 = m139;
                    }
                    m153 = m146;
                }
                m160 = m153;
            }
            m167 = m160;
        }
        m174 = m167;
    }
    tail12:;
    return m174;
}
