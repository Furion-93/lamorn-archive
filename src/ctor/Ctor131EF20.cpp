// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj131EF20 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get131EF20(Obj131EF20* self, u8* a1);

// 0x710131EF20
u32 Get131EF20(Obj131EF20* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m318;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m9;
        u64 m14;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail1;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x9007569Fu) {
                    m3 = l0;
                    goto tail1;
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
            m9 = (u64)(u64)G_71013CE3C0;
            m14 = v3;
            goto tail2;
        }
        tail1:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            u64 m8;
            if ((u8*)m3 == (u8*)t3) {
                m6 = (u64)(u64)G_71013CE3C0;
                m8 = t3;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t4 = (u64)(m3 - v2);
                u64 t5 = (u64)(v5 + t4);
                m6 = t5;
                m8 = v5;
            }
            m9 = m6;
            m14 = m8;
        }
        tail2:;
        u32 v6 = At<u32>((void*)m9, 0x0);
        u32 m59;
        u64 m37;
        u64 m60;
        if ((u32)(v6 + 0x1u) == 0) {
            m37 = m14;
            goto tail3;
        }
        {
            u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v7 = At<u64>((void*)t8, 0x0);
            if (v7 == 0) {
                m37 = t7;
                goto tail3;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                m37 = (u64)v8;
                goto tail3;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t9 = (u32)(v9 & 0x6u);
            if (t9 != 0x2u) {
                m37 = (u64)v8;
                goto tail3;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u32 r0 = ((u32 (*)(u64))v11)(v7);
            if (r0 != 0x9007569Fu) {
                m37 = 0x0;
                goto tail3;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u32 r1 = ((u32 (*)(u64))v13)(v7);
            if (r1 != 0x9007569Fu) {
                m37 = 0x0;
                goto tail3;
            }
            u32 v14 = At<u32>((void*)v7, 0xF50);
            u32 t10 = (u32)((v14 != 0x0u) ? 1 : 0);
            m59 = 0x1;
            m60 = (u64)t10;
            goto tail5;
        }
        tail3:;
        {
            m59 = 0x0;
            m60 = m37;
        }
        tail5:;
        u64 v15 = At<u64>((void*)v1, 0xF0);
        u64 v16 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m64;
        u64 m72;
        if ((u32)v16 == 0) {
            m64 = v15;
            goto tail6;
        }
        {
            u64 t11 = (u64)(v16 << 2);
            u64 l2 = v15;
            u64 l3 = t11;
            for (;;) {
                u32 v17 = At<u32>((void*)l2, 0x0);
                if (v17 == 0x387CD84Eu) {
                    m64 = l2;
                    goto tail6;
                } else {
                    u64 t12 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t12;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m72 = (u64)(u64)G_71013CE3C0;
            goto tail7;
        }
        tail6:;
        {
            u64 t13 = (u64)&((f32*)(v15))[v16];
            u64 m69;
            if (m64 == t13) {
                m69 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v18 = At<u64>((void*)v1, 0xB0);
                u64 t14 = (u64)(m64 - v15);
                u64 t15 = (u64)(v18 + t14);
                m69 = t15;
            }
            m72 = m69;
        }
        tail7:;
        u32 t16 = (u32)(m59 & (u32)m60);
        u32 v19 = At<u32>((void*)m72, 0x0);
        u32 m124;
        if ((u32)(v19 + 0x1u) == 0) {
            goto tail8;
        }
        {
            u64 t17 = (u64)((u64)v19 & 0x1FFFFull);
            u64 t18 = (u64)((u64)(u64)a1 + (t17 << 4));
            u64 t19 = (u64)((u8*)t18) + 0x570160ull;
            u64 v20 = At<u64>((void*)t19, 0x0);
            if (v20 == 0) {
                goto tail8;
            }
            u32 v21 = At<u32>((void*)v20, 0x18);
            if (v21 != v19) {
                goto tail8;
            }
            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
            u32 t20 = (u32)(v22 & 0x6u);
            if (t20 != 0x2u) {
                goto tail8;
            }
            u64 v23 = At<u64>((void*)v20, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            u32 r2 = ((u32 (*)(u64))v24)(v20);
            if (r2 != 0x387CD84Eu) {
                goto tail8;
            }
            u64 v25 = At<u64>((void*)v20, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u32 r3 = ((u32 (*)(u64))v26)(v20);
            if (r3 != 0x387CD84Eu) {
                goto tail8;
            }
            u32 v27 = At<u32>((void*)v20, 0x1B0);
            u32 t21 = (u32)((v27 != 0x3u) ? 1 : 0);
            m124 = t21;
            goto tail10;
        }
        tail8:;
        {
            m124 = 0x0;
        }
        tail10:;
        u64 v28 = self->mUnk08;
        u32 v29 = (u32)At<u8>((void*)v28, 0x8);
        u32 t22 = (u32)((v29 != 0x0u) ? t16 : 0x0u + 1);
        u32 m262;
        if (((m124 >> 0) & 1) != 0) {
            goto tail11;
        }
        {
            u32 m232;
            if (((t22 >> 0) & 1) != 0) {
                goto tail11;
            }
            {
                u64 v30 = At<u64>((void*)v1, 0xF0);
                u64 v31 = (u64)(s32)At<u32>((void*)v1, 0xE8);
                u64 m129;
                u64 m135;
                if ((u32)v31 == 0) {
                    m129 = v30;
                    goto tail13;
                }
                {
                    u64 t23 = (u64)(v31 << 2);
                    u64 l4 = v30;
                    u64 l5 = t23;
                    for (;;) {
                        u32 v32 = At<u32>((void*)l4, 0x0);
                        if (v32 == 0xAD5E5963u) {
                            m129 = l4;
                            goto tail13;
                        } else {
                            u64 t24 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t24;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m135 = (u64)(u64)G_71013CE3C0;
                    goto tail14;
                }
                tail13:;
                {
                    u64 t25 = (u64)&((f32*)(v30))[v31];
                    u64 m132;
                    if (m129 == t25) {
                        m132 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v33 = At<u64>((void*)v1, 0xB0);
                        u64 t26 = (u64)(m129 - v30);
                        u64 t27 = (u64)(v33 + t26);
                        m132 = t27;
                    }
                    m135 = m132;
                }
                tail14:;
                u32 v34 = At<u32>((void*)m135, 0x0);
                u32 m193;
                if ((u32)(v34 + 0x1u) == 0) {
                    goto tail15;
                }
                {
                    u64 t28 = (u64)((u64)v34 & 0x1FFFFull);
                    u64 t29 = (u64)((u64)(u64)a1 + (t28 << 4));
                    u64 t30 = (u64)((u8*)t29) + 0x570160ull;
                    u64 v35 = At<u64>((void*)t30, 0x0);
                    if (v35 == 0) {
                        goto tail15;
                    }
                    u32 v36 = At<u32>((void*)v35, 0x18);
                    if (v36 != v34) {
                        goto tail15;
                    }
                    u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                    u32 t31 = (u32)(v37 & 0x6u);
                    if (t31 != 0x2u) {
                        goto tail15;
                    }
                    u64 v38 = At<u64>((void*)v35, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x10);
                    u32 r4 = ((u32 (*)(u64))v39)(v35);
                    if (r4 != 0xAD5E5963u) {
                        goto tail15;
                    }
                    u64 v40 = At<u64>((void*)v35, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x10);
                    u32 r5 = ((u32 (*)(u64))v41)(v35);
                    if (r5 != 0xAD5E5963u) {
                        goto tail15;
                    }
                    u32 v42 = At<u32>((void*)v35, 0x114);
                    u32 m143;
                    u32 m146;
                    if (v42 == 0x2u) {
                        u32 v43 = (u32)At<u8>((void*)v35, 0x201);
                        u32 t32 = (u32)((v43 == 0x0u) ? 1 : 0);
                        m143 = t32;
                        goto tail21;
                    }
                    {
                        u32 m141;
                        if (v42 == 0x1u) {
                            goto tail22;
                        } else {
                            m143 = 0x0;
                            goto tail21;
                        }
                        tail22:;
                        {
                            u64 v44 = self->mUnk08;
                            u32 v45 = (u32)At<u8>((void*)v44, 0xB);
                            u32 t33 = (u32)((v45 != 0x0u) ? 1 : 0);
                            m141 = t33;
                        }
                        m146 = m141;
                        goto tail24;
                    }
                    tail21:;
                    {
                        u32 m144;
                        if (v42 == 0x5u) {
                            goto tail25;
                        } else {
                            if (m143 != 0) {
                                goto tail25;
                            } else {
                                goto tail15;
                            }
                        }
                        tail25:;
                        {
                            u64 v46 = self->mUnk08;
                            u32 v47 = (u32)At<u8>((void*)v46, 0xB);
                            u32 t34 = (u32)((v47 != 0x0u) ? 1 : 0);
                            m144 = t34;
                        }
                        m146 = m144;
                    }
                    tail24:;
                    m193 = m146;
                    goto tail28;
                }
                tail15:;
                {
                    u64 v48 = At<u64>((void*)v1, 0xF0);
                    u64 v49 = (u64)(s32)At<u32>((void*)v1, 0xE8);
                    u64 m177;
                    u64 m183;
                    if ((u32)v49 == 0) {
                        m177 = v48;
                        goto tail29;
                    }
                    {
                        u64 t35 = (u64)(v49 << 2);
                        u64 l6 = v48;
                        u64 l7 = t35;
                        for (;;) {
                            u32 v50 = At<u32>((void*)l6, 0x0);
                            if (v50 == 0x7BC4824Bu) {
                                m177 = l6;
                                goto tail29;
                            } else {
                                u64 t36 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    u64 nl7 = t36;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m183 = (u64)(u64)G_71013CE3C0;
                        goto tail30;
                    }
                    tail29:;
                    {
                        u64 t37 = (u64)&((f32*)(v48))[v49];
                        u64 m180;
                        if (m177 == t37) {
                            m180 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v51 = At<u64>((void*)v1, 0xB0);
                            u64 t38 = (u64)(m177 - v48);
                            u64 t39 = (u64)(v51 + t38);
                            m180 = t39;
                        }
                        m183 = m180;
                    }
                    tail30:;
                    u32 v52 = At<u32>((void*)m183, 0x0);
                    if ((u32)(v52 + 0x1u) == 0) {
                        goto tail12;
                    }
                    u64 t40 = (u64)((u64)v52 & 0x1FFFFull);
                    u64 t41 = (u64)((u64)(u64)a1 + (t40 << 4));
                    u64 t42 = (u64)((u8*)t41) + 0x570160ull;
                    u64 v53 = At<u64>((void*)t42, 0x0);
                    if (v53 == 0) {
                        goto tail12;
                    }
                    u32 v54 = At<u32>((void*)v53, 0x18);
                    if (v54 != v52) {
                        goto tail12;
                    }
                    u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                    u32 t43 = (u32)(v55 & 0x6u);
                    if (t43 != 0x2u) {
                        goto tail12;
                    }
                    u64 v56 = At<u64>((void*)v53, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x10);
                    u32 r6 = ((u32 (*)(u64))v57)(v53);
                    if (r6 != 0x7BC4824Bu) {
                        goto tail12;
                    }
                    u64 v58 = At<u64>((void*)v53, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x10);
                    u32 r7 = ((u32 (*)(u64))v59)(v53);
                    if (r7 != 0x7BC4824Bu) {
                        goto tail12;
                    }
                    u32 v60 = (u32)At<u8>((void*)v53, 0x664);
                    if (!(v60 != 0)) {
                        goto tail12;
                    }
                    u64 v61 = self->mUnk08;
                    u32 v62 = (u32)At<u8>((void*)v61, 0xC);
                    u32 t44 = (u32)((v62 != 0x0u) ? 1 : 0);
                    m193 = t44;
                }
                tail28:;
                m232 = m193;
                goto tail31;
            }
            tail12:;
            {
                m232 = 0x1;
            }
            tail31:;
            m262 = m232;
            goto tail32;
        }
        tail11:;
        {
            u32 v63 = (u32)At<u8>((void*)v28, 0x9);
            u32 t45 = (u32)((v63 == 0x0u) ? 0x0u : t16);
            if (((t45 >> 0) & 1) != 0) {
                goto tail33;
            } else {
                u32 v64 = (u32)At<u8>((void*)v28, 0xA);
                u32 t46 = (u32)(m124 ^ 0x1u);
                u32 t47 = (u32)((v64 != 0x0u) ? t46 : 0x0u + 1);
                if (((t47 >> 0) & 1) == 0) {
                    goto tail33;
                } else {
                    goto tail0;
                }
            }
            tail33:;
            {
            }
            m262 = 0x1;
        }
        tail32:;
        m318 = m262;
        goto tail35;
    }
    tail0:;
    {
        m318 = 0x0;
    }
    tail35:;
    return m318;
}
