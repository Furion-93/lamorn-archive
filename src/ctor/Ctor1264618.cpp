// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1264618 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1A8];
    u32 mUnk1D0;  // 0x1D0
};

u32 Get1264618(Obj1264618* self, u64 a1);

// 0x7101264618
u32 Get1264618(Obj1264618* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xBDE4AB05u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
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
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if ((u8*)m2 == (u8*)t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    u64 m23;
    if (!((u32)(v5 + 0x1u) != 0)) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if (r0 != 0xBDE4AB05u) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if (!(r1 == 0xBDE4AB05u)) {
            goto tail2;
        }
        m23 = v6;
        goto tail3;
    }
    tail2:;
    {
        m23 = 0x0;
    }
    tail3:;
    u64 v13 = self->mUnk20;
    u64 v14 = At<u64>((void*)v13, 0xF0);
    u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
    u64 m26;
    u64 m31;
    if ((u32)v15 == 0) {
        m26 = v14;
        goto tail4;
    }
    {
        u64 t9 = (u64)(v15 << 2);
        u64 l2 = v14;
        u64 l3 = t9;
        for (;;) {
            u32 v16 = At<u32>((void*)l2, 0x0);
            if (v16 == 0xE860F513u) {
                m26 = l2;
                goto tail4;
            } else {
                u64 t10 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t10;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m31 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t11 = (u64)&((f32*)(v14))[v15];
        u64 m27;
        if ((u8*)m26 == (u8*)t11) {
            m27 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v17 = At<u64>((void*)v13, 0xB0);
            u64 t12 = (u64)(m26 - v14);
            u64 t13 = (u64)(v17 + t12);
            m27 = t13;
        }
        m31 = m27;
    }
    tail5:;
    u32 v18 = At<u32>((void*)m31, 0x0);
    u32 m129;
    if ((u32)(v18 + 0x1u) == 0) {
        goto tail6;
    }
    {
        u64 t14 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v19 = At<u64>((void*)t16, 0x0);
        u32 m96;
        if (v19 == 0) {
            goto tail6;
        }
        {
            u32 v20 = At<u32>((void*)v19, 0x18);
            if (v20 != v18) {
                goto tail6;
            }
            u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
            u32 t17 = (u32)(v21 & 0x6u);
            u32 m64;
            if (t17 != 0x2u) {
                goto tail6;
            } else {
                u64 v22 = At<u64>((void*)v19, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x10);
                u32 r2 = ((u32 (*)(u64))v23)(v19);
                if (r2 != 0xE860F513u) {
                    goto tail6;
                } else {
                    u64 v24 = At<u64>((void*)v19, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    u32 r3 = ((u32 (*)(u64))v25)(v19);
                    if (r3 != 0xE860F513u) {
                        goto tail6;
                    } else {
                        if (m23 != 0) {
                            goto tail7;
                        }
                        goto tail9;
                    }
                }
            }
            tail9:;
            {
                u64 v26 = At<u64>((void*)v19, 0x960);
                u32 m59;
                if (v26 == 0) {
                    goto tail13;
                }
                {
                    u32 v27 = At<u32>((void*)v26, 0x0);
                    u32 m52;
                    if (v27 == 0) {
                        m52 = 0x1;
                    } else {
                        u64 v28 = At<u64>((void*)v26, 0x6108);
                        u32 m48;
                        if (v28 == 0) {
                            m48 = 0x1;
                        } else {
                            u32 v29 = self->mUnk1D0;
                            f32 v30 = G_71013BEA00;
                            u64 t18 = (u64)(v26 + 0x6104ull);
                            u32 m43;
                            u64 l4 = v28;
                            for (;;) {
                                f32 v31 = At<f32>((void*)l4, 0x60C);
                                if (!(v31 <= v30)) {
                                    goto tail13;
                                } else {
                                    f32 v32 = At<f32>((void*)l4, 0x4D0);
                                    if (!(v32 > 0.0f)) {
                                        f32 v33 = At<f32>((void*)l4, 0x4B0);
                                        if (!(v33 > 0.0f)) {
                                            goto tail15;
                                        } else {
                                            goto tail14;
                                        }
                                        tail15:;
                                        {
                                            u64 v34 = At<u64>((void*)v26, 0x6110);
                                            u64 t19 = (u64)(((u8*)((u64)l4 + 0x610) == (u8*)t18) ? (u64)((u64)v26 + 0x4) : (u64)((u64)l4 + 0x610));
                                            if ((u8*)t19 == (u8*)v34) {
                                                m43 = 0x1;
                                                break;
                                            } else {
                                                l4 = t19;
                                                continue;
                                            }
                                        }
                                    } else {
                                        goto tail14;
                                    }
                                    tail14:;
                                    {
                                        u32 v35 = At<u32>((void*)l4, 0x604);
                                        if (v35 == v29) {
                                            m43 = 0x2;
                                            break;
                                        } else {
                                            u64 v36 = At<u64>((void*)v26, 0x6110);
                                            u64 t20 = (u64)(((u8*)((u64)l4 + 0x610) == (u8*)t18) ? (u64)((u64)v26 + 0x4) : (u64)((u64)l4 + 0x610));
                                            if ((u8*)t20 == (u8*)v36) {
                                                m43 = 0x1;
                                                break;
                                            } else {
                                                l4 = t20;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                            m48 = m43;
                        }
                        m52 = m48;
                    }
                    m59 = m52;
                    goto tail18;
                }
                tail13:;
                {
                    m59 = 0x1;
                }
                tail18:;
                m64 = m59;
            }
            m96 = m64;
            goto tail19;
        }
        tail7:;
        {
            u64 v37 = At<u64>((void*)m23, 0xD0);
            u32 m91;
            if (v37 == 0) {
                goto tail20;
            }
            {
                u32 v38 = At<u32>((void*)v37, 0x0);
                u32 m84;
                if (v38 == 0) {
                    m84 = 0x1;
                } else {
                    u64 v39 = At<u64>((void*)v37, 0x6108);
                    u32 m80;
                    if (v39 == 0) {
                        m80 = 0x1;
                    } else {
                        u32 v40 = self->mUnk1D0;
                        f32 v41 = G_71013BEA00;
                        u64 t21 = (u64)(v37 + 0x6104ull);
                        u32 m75;
                        u64 l5 = v39;
                        for (;;) {
                            f32 v42 = At<f32>((void*)l5, 0x60C);
                            if (!(v42 <= v41)) {
                                goto tail20;
                            } else {
                                f32 v43 = At<f32>((void*)l5, 0x4D0);
                                if (!(v43 > 0.0f)) {
                                    f32 v44 = At<f32>((void*)l5, 0x4B0);
                                    if (!(v44 > 0.0f)) {
                                        goto tail22;
                                    } else {
                                        goto tail21;
                                    }
                                    tail22:;
                                    {
                                        u64 v45 = At<u64>((void*)v37, 0x6110);
                                        u64 t22 = (u64)(((u8*)((u64)l5 + 0x610) == (u8*)t21) ? (u64)((u64)v37 + 0x4) : (u64)((u64)l5 + 0x610));
                                        if ((u8*)t22 == (u8*)v45) {
                                            m75 = 0x1;
                                            break;
                                        } else {
                                            l5 = t22;
                                            continue;
                                        }
                                    }
                                } else {
                                    goto tail21;
                                }
                                tail21:;
                                {
                                    u32 v46 = At<u32>((void*)l5, 0x604);
                                    if (v46 == v40) {
                                        m75 = 0x2;
                                        break;
                                    } else {
                                        u64 v47 = At<u64>((void*)v37, 0x6110);
                                        u64 t23 = (u64)(((u8*)((u64)l5 + 0x610) == (u8*)t21) ? (u64)((u64)v37 + 0x4) : (u64)((u64)l5 + 0x610));
                                        if ((u8*)t23 == (u8*)v47) {
                                            m75 = 0x1;
                                            break;
                                        } else {
                                            l5 = t23;
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                        m80 = m75;
                    }
                    m84 = m80;
                }
                m91 = m84;
                goto tail25;
            }
            tail20:;
            {
                m91 = 0x1;
            }
            tail25:;
            m96 = m91;
        }
        tail19:;
        m129 = m96;
        goto tail26;
    }
    tail6:;
    {
        u32 m124;
        if (m23 == 0) {
            goto tail27;
        }
        {
            u64 v48 = At<u64>((void*)m23, 0xD0);
            if (v48 == 0) {
                goto tail27;
            }
            u32 v49 = At<u32>((void*)v48, 0x0);
            u32 m117;
            if (v49 == 0) {
                m117 = 0x1;
            } else {
                u64 v50 = At<u64>((void*)v48, 0x6108);
                u32 m113;
                if (v50 == 0) {
                    m113 = 0x1;
                } else {
                    u32 v51 = self->mUnk1D0;
                    f32 v52 = G_71013BEA00;
                    u64 t24 = (u64)(v48 + 0x6104ull);
                    u32 m108;
                    u64 l6 = v50;
                    for (;;) {
                        f32 v53 = At<f32>((void*)l6, 0x60C);
                        if (!(v53 <= v52)) {
                            goto tail27;
                        } else {
                            f32 v54 = At<f32>((void*)l6, 0x4D0);
                            if (!(v54 > 0.0f)) {
                                f32 v55 = At<f32>((void*)l6, 0x4B0);
                                if (!(v55 > 0.0f)) {
                                    goto tail29;
                                } else {
                                    goto tail28;
                                }
                                tail29:;
                                {
                                    u64 v56 = At<u64>((void*)v48, 0x6110);
                                    u64 t25 = (u64)(((u8*)((u64)l6 + 0x610) == (u8*)t24) ? (u64)((u64)v48 + 0x4) : (u64)((u64)l6 + 0x610));
                                    if ((u8*)t25 == (u8*)v56) {
                                        m108 = 0x1;
                                        break;
                                    } else {
                                        l6 = t25;
                                        continue;
                                    }
                                }
                            } else {
                                goto tail28;
                            }
                            tail28:;
                            {
                                u32 v57 = At<u32>((void*)l6, 0x604);
                                if (v57 == v51) {
                                    m108 = 0x2;
                                    break;
                                } else {
                                    u64 v58 = At<u64>((void*)v48, 0x6110);
                                    u64 t26 = (u64)(((u8*)((u64)l6 + 0x610) == (u8*)t24) ? (u64)((u64)v48 + 0x4) : (u64)((u64)l6 + 0x610));
                                    if ((u8*)t26 == (u8*)v58) {
                                        m108 = 0x1;
                                        break;
                                    } else {
                                        l6 = t26;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                    m113 = m108;
                }
                m117 = m113;
            }
            m124 = m117;
            goto tail32;
        }
        tail27:;
        {
            m124 = 0x1;
        }
        tail32:;
        m129 = m124;
    }
    tail26:;
    return m129;
}
