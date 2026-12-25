// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100842954(u64, u64, f32) __asm__("Fn_7100842954");
u32 Fn_71008429C4(u64, u64, f32) __asm__("Fn_71008429C4");
u32 Fn_7100842A40(u64, f32) __asm__("Fn_7100842A40");
u64 Fn_CastEntity3ED408(u64) __asm__("_Z16CastEntity3ED408P10EntityBase");
f32 Fn_Ring8428EC_SumUntil(u64, f32) __asm__("_ZNK10Ring8428EC8SumUntilEf");

struct Obj842544 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u32 Get842544(Obj842544* self, u64 a1, u8* a2);

// 0x7100842544
u32 Get842544(Obj842544* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = At<u64>((void*)r0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
    u64 m2;
    u64 m6;
    if ((u32)v3 == 0) {
        m2 = v2;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v3 << 2);
        u64 l0 = v2;
        u64 l1 = t0;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xBDE4AB05u) {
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
        m6 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v2))[v3];
        u64 m3;
        if ((u8*)m2 == (u8*)t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v5 = At<u64>((void*)r0, 0xB0);
            u64 t3 = (u64)(m2 - v2);
            u64 t4 = (u64)(v5 + t3);
            m3 = t4;
        }
        m6 = m3;
    }
    tail1:;
    u32 v6 = At<u32>((void*)m6, 0x0);
    u64 m19;
    if (!((u32)(v6 + 0x1u) != 0)) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v7 = At<u64>((void*)t7, 0x0);
        u64 m12;
        if (v7 == 0) {
            goto tail3;
        }
        {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                goto tail3;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                goto tail3;
            }
            m12 = v7;
            goto tail5;
        }
        tail3:;
        {
            m12 = 0x0;
        }
        tail5:;
        u64 r1 = Fn_CastEntity3ED408(m12);
        if (r1 == 0) {
            goto tail2;
        }
        u64 v10 = At<u64>((void*)r1, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u32 r2 = ((u32 (*)(u64))v11)(r1);
        if (!(r2 == 0xBDE4AB05u)) {
            goto tail2;
        }
        m19 = r1;
        goto tail6;
    }
    tail2:;
    {
        m19 = 0x0;
    }
    tail6:;
    u64 v12 = At<u64>(a2, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    u64 r3 = ((u64 (*)(void*))v13)(a2);
    u64 v14 = At<u64>((void*)r3, 0xF0);
    u64 v15 = (u64)(s32)At<u32>((void*)r3, 0xE8);
    u64 m22;
    u64 m26;
    if ((u32)v15 == 0) {
        m22 = v14;
        goto tail7;
    }
    {
        u64 t9 = (u64)(v15 << 2);
        u64 l2 = v14;
        u64 l3 = t9;
        for (;;) {
            u32 v16 = At<u32>((void*)l2, 0x0);
            if (v16 == 0xE860F513u) {
                m22 = l2;
                goto tail7;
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
        m26 = (u64)(u64)G_71013CE3C0;
        goto tail8;
    }
    tail7:;
    {
        u64 t11 = (u64)&((f32*)(v14))[v15];
        u64 m23;
        if ((u8*)m22 == (u8*)t11) {
            m23 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v17 = At<u64>((void*)r3, 0xB0);
            u64 t12 = (u64)(m22 - v14);
            u64 t13 = (u64)(v17 + t12);
            m23 = t13;
        }
        m26 = m23;
    }
    tail8:;
    u32 v18 = At<u32>((void*)m26, 0x0);
    u64 m286;
    if ((u32)(v18 + 0x1u) == 0) {
        goto tail9;
    }
    {
        u64 t14 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v19 = At<u64>((void*)t16, 0x0);
        u32 m196;
        if (v19 == 0) {
            goto tail9;
        }
        {
            u32 v20 = At<u32>((void*)v19, 0x18);
            if (v20 != v18) {
                goto tail9;
            }
            u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
            u32 t17 = (u32)(v21 & 0x6u);
            u32 m112;
            if (t17 != 0x2u) {
                goto tail9;
            } else {
                u64 v22 = At<u64>((void*)v19, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x10);
                u32 r4 = ((u32 (*)(u64))v23)(v19);
                if (r4 != 0xE860F513u) {
                    goto tail9;
                } else {
                    u64 v24 = At<u64>((void*)v19, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    u32 r5 = ((u32 (*)(u64))v25)(v19);
                    if (r5 != 0xE860F513u) {
                        goto tail9;
                    } else {
                        if (m19 != 0) {
                            goto tail10;
                        }
                        goto tail12;
                    }
                }
            }
            tail12:;
            {
                u64 v26 = At<u64>((void*)v19, 0x960);
                u32 m106;
                if (v26 == 0) {
                    goto tail16;
                }
                {
                    u64 v27 = self->mUnk08;
                    f32 v28 = At<f32>((void*)v27, 0x20);
                    u32 v29 = (u32)At<u8>((void*)v27, 0x2C);
                    f32 m87;
                    u32 m93;
                    u32 m96;
                    u32 m84;
                    if (v29 != 0) {
                        u32 v30 = At<u32>((void*)v26, 0x0);
                        u32 m54;
                        if (v30 == 0) {
                            m54 = 0x0;
                        } else {
                            u64 v31 = At<u64>((void*)v26, 0x6108);
                            u32 m49;
                            if (v31 == 0) {
                                m49 = 0x0;
                            } else {
                                u32 v32 = self->mUnk18;
                                u64 t18 = (u64)(v26 + 0x6104ull);
                                u32 m44;
                                u64 l4 = v31;
                                for (;;) {
                                    f32 v33 = At<f32>((void*)l4, 0x60C);
                                    if (!(v33 <= v28)) {
                                        goto tail16;
                                    } else {
                                        f32 v34 = At<f32>((void*)l4, 0x4D0);
                                        if (!(v34 > 0.0f)) {
                                            f32 v35 = At<f32>((void*)l4, 0x4B0);
                                            if (!(v35 > 0.0f)) {
                                                goto tail19;
                                            } else {
                                                goto tail18;
                                            }
                                            tail19:;
                                            {
                                                u64 v36 = At<u64>((void*)v26, 0x6110);
                                                u64 t19 = (u64)(((u8*)((u64)l4 + 0x610) == (u8*)t18) ? (u64)((u64)v26 + 0x4) : (u64)((u64)l4 + 0x610));
                                                if ((u8*)t19 == (u8*)v36) {
                                                    m44 = 0x0;
                                                    break;
                                                } else {
                                                    l4 = t19;
                                                    continue;
                                                }
                                            }
                                        } else {
                                            goto tail18;
                                        }
                                        tail18:;
                                        {
                                            u32 v37 = At<u32>((void*)l4, 0x604);
                                            if (v37 == v32) {
                                                u32 v38 = (u32)At<u8>((void*)v27, 0x2D);
                                                u64 m40;
                                                u32 m39;
                                                if (v38 != 0) {
                                                    u32 r6 = Fn_71008429C4(v26, (u64)v32, v28);
                                                    u64 v39 = self->mUnk08;
                                                    u32 v40 = At<u32>((void*)v39, 0x24);
                                                    u32 t20 = (u32)(((s32)r6 >= (s32)v40) ? 1 : 0);
                                                    m40 = v39;
                                                    m39 = t20;
                                                } else {
                                                    m40 = v27;
                                                    m39 = 0x1;
                                                }
                                                u32 v41 = (u32)At<u8>((void*)m40, 0x2E);
                                                if (v41 == 0) {
                                                    m44 = m39;
                                                    break;
                                                } else {
                                                    f32 v42 = At<f32>((void*)m40, 0x20);
                                                    u32 v43 = self->mUnk18;
                                                    f32 r7 = Fn_7100842954(v26, (u64)v43, v42);
                                                    m87 = r7;
                                                    m93 = m39;
                                                    goto tail17;
                                                }
                                            } else {
                                                u64 v44 = At<u64>((void*)v26, 0x6110);
                                                u64 t21 = (u64)(((u8*)((u64)l4 + 0x610) == (u8*)t18) ? (u64)((u64)v26 + 0x4) : (u64)((u64)l4 + 0x610));
                                                if ((u8*)t21 == (u8*)v44) {
                                                    m44 = 0x0;
                                                    break;
                                                } else {
                                                    l4 = t21;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                                m49 = m44;
                            }
                            m54 = m49;
                        }
                        m84 = m54;
                    } else {
                        u32 v45 = At<u32>((void*)v26, 0x0);
                        u32 m79;
                        if (v45 == 0) {
                            m79 = 0x0;
                        } else {
                            u64 v46 = At<u64>((void*)v26, 0x6108);
                            u32 m74;
                            if (v46 != 0) {
                                u64 t22 = (u64)(v26 + 0x6104ull);
                                u32 m69;
                                u64 l5 = v46;
                                for (;;) {
                                    f32 v47 = At<f32>((void*)l5, 0x60C);
                                    if (v47 <= v28) {
                                        f32 v48 = At<f32>((void*)l5, 0x4D0);
                                        if (!(v48 > 0.0f)) {
                                            f32 v49 = At<f32>((void*)l5, 0x4B0);
                                            if (v49 > 0.0f) {
                                                u32 v50 = (u32)At<u8>((void*)v27, 0x2D);
                                                u64 m60;
                                                u32 m59;
                                                if (v50 != 0) {
                                                    u32 r8 = Fn_7100842A40(v26, v28);
                                                    u64 v51 = self->mUnk08;
                                                    u32 v52 = At<u32>((void*)v51, 0x24);
                                                    u32 t23 = (u32)(((s32)r8 >= (s32)v52) ? 1 : 0);
                                                    m60 = v51;
                                                    m59 = t23;
                                                } else {
                                                    m60 = v27;
                                                    m59 = 0x1;
                                                }
                                                u32 v53 = (u32)At<u8>((void*)m60, 0x2E);
                                                if (v53 == 0) {
                                                    m69 = m59;
                                                    break;
                                                } else {
                                                    f32 v54 = At<f32>((void*)m60, 0x20);
                                                    f32 r9 = Fn_Ring8428EC_SumUntil(v26, v54);
                                                    m87 = r9;
                                                    m93 = m59;
                                                    goto tail17;
                                                }
                                            } else {
                                                u64 v55 = At<u64>((void*)v26, 0x6110);
                                                u64 t24 = (u64)(((u8*)((u64)l5 + 0x610) == (u8*)t22) ? (u64)((u64)v26 + 0x4) : (u64)((u64)l5 + 0x610));
                                                if ((u8*)t24 == (u8*)v55) {
                                                    m69 = 0x0;
                                                    break;
                                                } else {
                                                    l5 = t24;
                                                    continue;
                                                }
                                            }
                                        } else {
                                            u32 v56 = (u32)At<u8>((void*)v27, 0x2D);
                                            u64 m65;
                                            u32 m64;
                                            if (v56 != 0) {
                                                u32 r10 = Fn_7100842A40(v26, v28);
                                                u64 v57 = self->mUnk08;
                                                u32 v58 = At<u32>((void*)v57, 0x24);
                                                u32 t25 = (u32)(((s32)r10 >= (s32)v58) ? 1 : 0);
                                                m65 = v57;
                                                m64 = t25;
                                            } else {
                                                m65 = v27;
                                                m64 = 0x1;
                                            }
                                            u32 v59 = (u32)At<u8>((void*)m65, 0x2E);
                                            if (v59 == 0) {
                                                m69 = m64;
                                                break;
                                            } else {
                                                f32 v60 = At<f32>((void*)m65, 0x20);
                                                f32 r11 = Fn_Ring8428EC_SumUntil(v26, v60);
                                                m87 = r11;
                                                m93 = m64;
                                                goto tail17;
                                            }
                                        }
                                    } else {
                                        goto tail16;
                                    }
                                }
                                m74 = m69;
                            } else {
                                m74 = 0x0;
                            }
                            m79 = m74;
                        }
                        m84 = m79;
                    }
                    m96 = m84;
                    goto tail22;
                    tail17:;
                    {
                        u64 v61 = self->mUnk08;
                        f32 v62 = At<f32>((void*)v61, 0x28);
                        u32 t26 = (u32)((!(m87 >= v62)) ? 0x0u : m93);
                        m96 = t26;
                    }
                    tail22:;
                    m106 = m96;
                    goto tail23;
                }
                tail16:;
                {
                    m106 = 0x0;
                }
                tail23:;
                m112 = m106;
            }
            m196 = m112;
            goto tail24;
        }
        tail10:;
        {
            u64 v63 = At<u64>((void*)m19, 0xD0);
            u32 m190;
            if (v63 == 0) {
                goto tail25;
            }
            {
                u64 v64 = self->mUnk08;
                f32 v65 = At<f32>((void*)v64, 0x20);
                u32 v66 = (u32)At<u8>((void*)v64, 0x2C);
                f32 m171;
                u32 m177;
                u32 m180;
                u32 m168;
                if (v66 != 0) {
                    u32 v67 = At<u32>((void*)v63, 0x0);
                    u32 m138;
                    if (v67 == 0) {
                        m138 = 0x0;
                    } else {
                        u64 v68 = At<u64>((void*)v63, 0x6108);
                        u32 m133;
                        if (v68 == 0) {
                            m133 = 0x0;
                        } else {
                            u32 v69 = self->mUnk18;
                            u64 t27 = (u64)(v63 + 0x6104ull);
                            u32 m128;
                            u64 l6 = v68;
                            for (;;) {
                                f32 v70 = At<f32>((void*)l6, 0x60C);
                                if (!(v70 <= v65)) {
                                    goto tail25;
                                } else {
                                    f32 v71 = At<f32>((void*)l6, 0x4D0);
                                    if (!(v71 > 0.0f)) {
                                        f32 v72 = At<f32>((void*)l6, 0x4B0);
                                        if (!(v72 > 0.0f)) {
                                            goto tail28;
                                        } else {
                                            goto tail27;
                                        }
                                        tail28:;
                                        {
                                            u64 v73 = At<u64>((void*)v63, 0x6110);
                                            u64 t28 = (u64)(((u8*)((u64)l6 + 0x610) == (u8*)t27) ? (u64)((u64)v63 + 0x4) : (u64)((u64)l6 + 0x610));
                                            if ((u8*)t28 == (u8*)v73) {
                                                m128 = 0x0;
                                                break;
                                            } else {
                                                l6 = t28;
                                                continue;
                                            }
                                        }
                                    } else {
                                        goto tail27;
                                    }
                                    tail27:;
                                    {
                                        u32 v74 = At<u32>((void*)l6, 0x604);
                                        if (v74 == v69) {
                                            u32 v75 = (u32)At<u8>((void*)v64, 0x2D);
                                            u64 m124;
                                            u32 m123;
                                            if (v75 != 0) {
                                                u32 r12 = Fn_71008429C4(v63, (u64)v69, v65);
                                                u64 v76 = self->mUnk08;
                                                u32 v77 = At<u32>((void*)v76, 0x24);
                                                u32 t29 = (u32)(((s32)r12 >= (s32)v77) ? 1 : 0);
                                                m124 = v76;
                                                m123 = t29;
                                            } else {
                                                m124 = v64;
                                                m123 = 0x1;
                                            }
                                            u32 v78 = (u32)At<u8>((void*)m124, 0x2E);
                                            if (v78 == 0) {
                                                m128 = m123;
                                                break;
                                            } else {
                                                f32 v79 = At<f32>((void*)m124, 0x20);
                                                u32 v80 = self->mUnk18;
                                                f32 r13 = Fn_7100842954(v63, (u64)v80, v79);
                                                m171 = r13;
                                                m177 = m123;
                                                goto tail26;
                                            }
                                        } else {
                                            u64 v81 = At<u64>((void*)v63, 0x6110);
                                            u64 t30 = (u64)(((u8*)((u64)l6 + 0x610) == (u8*)t27) ? (u64)((u64)v63 + 0x4) : (u64)((u64)l6 + 0x610));
                                            if ((u8*)t30 == (u8*)v81) {
                                                m128 = 0x0;
                                                break;
                                            } else {
                                                l6 = t30;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                            m133 = m128;
                        }
                        m138 = m133;
                    }
                    m168 = m138;
                } else {
                    u32 v82 = At<u32>((void*)v63, 0x0);
                    u32 m163;
                    if (v82 == 0) {
                        m163 = 0x0;
                    } else {
                        u64 v83 = At<u64>((void*)v63, 0x6108);
                        u32 m158;
                        if (v83 != 0) {
                            u64 t31 = (u64)(v63 + 0x6104ull);
                            u32 m153;
                            u64 l7 = v83;
                            for (;;) {
                                f32 v84 = At<f32>((void*)l7, 0x60C);
                                if (v84 <= v65) {
                                    f32 v85 = At<f32>((void*)l7, 0x4D0);
                                    if (!(v85 > 0.0f)) {
                                        f32 v86 = At<f32>((void*)l7, 0x4B0);
                                        if (v86 > 0.0f) {
                                            u32 v87 = (u32)At<u8>((void*)v64, 0x2D);
                                            u64 m144;
                                            u32 m143;
                                            if (v87 != 0) {
                                                u32 r14 = Fn_7100842A40(v63, v65);
                                                u64 v88 = self->mUnk08;
                                                u32 v89 = At<u32>((void*)v88, 0x24);
                                                u32 t32 = (u32)(((s32)r14 >= (s32)v89) ? 1 : 0);
                                                m144 = v88;
                                                m143 = t32;
                                            } else {
                                                m144 = v64;
                                                m143 = 0x1;
                                            }
                                            u32 v90 = (u32)At<u8>((void*)m144, 0x2E);
                                            if (v90 == 0) {
                                                m153 = m143;
                                                break;
                                            } else {
                                                f32 v91 = At<f32>((void*)m144, 0x20);
                                                f32 r15 = Fn_Ring8428EC_SumUntil(v63, v91);
                                                m171 = r15;
                                                m177 = m143;
                                                goto tail26;
                                            }
                                        } else {
                                            u64 v92 = At<u64>((void*)v63, 0x6110);
                                            u64 t33 = (u64)(((u8*)((u64)l7 + 0x610) == (u8*)t31) ? (u64)((u64)v63 + 0x4) : (u64)((u64)l7 + 0x610));
                                            if ((u8*)t33 == (u8*)v92) {
                                                m153 = 0x0;
                                                break;
                                            } else {
                                                l7 = t33;
                                                continue;
                                            }
                                        }
                                    } else {
                                        u32 v93 = (u32)At<u8>((void*)v64, 0x2D);
                                        u64 m149;
                                        u32 m148;
                                        if (v93 != 0) {
                                            u32 r16 = Fn_7100842A40(v63, v65);
                                            u64 v94 = self->mUnk08;
                                            u32 v95 = At<u32>((void*)v94, 0x24);
                                            u32 t34 = (u32)(((s32)r16 >= (s32)v95) ? 1 : 0);
                                            m149 = v94;
                                            m148 = t34;
                                        } else {
                                            m149 = v64;
                                            m148 = 0x1;
                                        }
                                        u32 v96 = (u32)At<u8>((void*)m149, 0x2E);
                                        if (v96 == 0) {
                                            m153 = m148;
                                            break;
                                        } else {
                                            f32 v97 = At<f32>((void*)m149, 0x20);
                                            f32 r17 = Fn_Ring8428EC_SumUntil(v63, v97);
                                            m171 = r17;
                                            m177 = m148;
                                            goto tail26;
                                        }
                                    }
                                } else {
                                    goto tail25;
                                }
                            }
                            m158 = m153;
                        } else {
                            m158 = 0x0;
                        }
                        m163 = m158;
                    }
                    m168 = m163;
                }
                m180 = m168;
                goto tail31;
                tail26:;
                {
                    u64 v98 = self->mUnk08;
                    f32 v99 = At<f32>((void*)v98, 0x28);
                    u32 t35 = (u32)((!(m171 >= v99)) ? 0x0u : m177);
                    m180 = t35;
                }
                tail31:;
                m190 = m180;
                goto tail32;
            }
            tail25:;
            {
                m190 = 0x0;
            }
            tail32:;
            m196 = m190;
        }
        tail24:;
        m286 = (u64)m196;
        goto tail33;
    }
    tail9:;
    {
        u64 m281;
        if (m19 == 0) {
            m281 = m19;
        } else {
            u64 v100 = At<u64>((void*)m19, 0xD0);
            u32 m275;
            if (v100 == 0) {
                goto tail34;
            }
            {
                u64 v101 = self->mUnk08;
                f32 v102 = At<f32>((void*)v101, 0x20);
                u32 v103 = (u32)At<u8>((void*)v101, 0x2C);
                f32 m256;
                u32 m262;
                u32 m265;
                u32 m253;
                if (v103 != 0) {
                    u32 v104 = At<u32>((void*)v100, 0x0);
                    u32 m223;
                    if (v104 == 0) {
                        m223 = 0x0;
                    } else {
                        u64 v105 = At<u64>((void*)v100, 0x6108);
                        u32 m218;
                        if (v105 == 0) {
                            m218 = 0x0;
                        } else {
                            u32 v106 = self->mUnk18;
                            u64 t36 = (u64)(v100 + 0x6104ull);
                            u32 m213;
                            u64 l8 = v105;
                            for (;;) {
                                f32 v107 = At<f32>((void*)l8, 0x60C);
                                if (!(v107 <= v102)) {
                                    goto tail34;
                                } else {
                                    f32 v108 = At<f32>((void*)l8, 0x4D0);
                                    if (!(v108 > 0.0f)) {
                                        f32 v109 = At<f32>((void*)l8, 0x4B0);
                                        if (!(v109 > 0.0f)) {
                                            goto tail37;
                                        } else {
                                            goto tail36;
                                        }
                                        tail37:;
                                        {
                                            u64 v110 = At<u64>((void*)v100, 0x6110);
                                            u64 t37 = (u64)(((u8*)((u64)l8 + 0x610) == (u8*)t36) ? (u64)((u64)v100 + 0x4) : (u64)((u64)l8 + 0x610));
                                            if ((u8*)t37 == (u8*)v110) {
                                                m213 = 0x0;
                                                break;
                                            } else {
                                                l8 = t37;
                                                continue;
                                            }
                                        }
                                    } else {
                                        goto tail36;
                                    }
                                    tail36:;
                                    {
                                        u32 v111 = At<u32>((void*)l8, 0x604);
                                        if (v111 == v106) {
                                            u32 v112 = (u32)At<u8>((void*)v101, 0x2D);
                                            u64 m209;
                                            u32 m208;
                                            if (v112 != 0) {
                                                u32 r18 = Fn_71008429C4(v100, (u64)v106, v102);
                                                u64 v113 = self->mUnk08;
                                                u32 v114 = At<u32>((void*)v113, 0x24);
                                                u32 t38 = (u32)(((s32)r18 >= (s32)v114) ? 1 : 0);
                                                m209 = v113;
                                                m208 = t38;
                                            } else {
                                                m209 = v101;
                                                m208 = 0x1;
                                            }
                                            u32 v115 = (u32)At<u8>((void*)m209, 0x2E);
                                            if (v115 == 0) {
                                                m213 = m208;
                                                break;
                                            } else {
                                                f32 v116 = At<f32>((void*)m209, 0x20);
                                                u32 v117 = self->mUnk18;
                                                f32 r19 = Fn_7100842954(v100, (u64)v117, v116);
                                                m256 = r19;
                                                m262 = m208;
                                                goto tail35;
                                            }
                                        } else {
                                            u64 v118 = At<u64>((void*)v100, 0x6110);
                                            u64 t39 = (u64)(((u8*)((u64)l8 + 0x610) == (u8*)t36) ? (u64)((u64)v100 + 0x4) : (u64)((u64)l8 + 0x610));
                                            if ((u8*)t39 == (u8*)v118) {
                                                m213 = 0x0;
                                                break;
                                            } else {
                                                l8 = t39;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                            m218 = m213;
                        }
                        m223 = m218;
                    }
                    m253 = m223;
                } else {
                    u32 v119 = At<u32>((void*)v100, 0x0);
                    u32 m248;
                    if (v119 == 0) {
                        m248 = 0x0;
                    } else {
                        u64 v120 = At<u64>((void*)v100, 0x6108);
                        u32 m243;
                        if (v120 != 0) {
                            u64 t40 = (u64)(v100 + 0x6104ull);
                            u32 m238;
                            u64 l9 = v120;
                            for (;;) {
                                f32 v121 = At<f32>((void*)l9, 0x60C);
                                if (v121 <= v102) {
                                    f32 v122 = At<f32>((void*)l9, 0x4D0);
                                    if (!(v122 > 0.0f)) {
                                        f32 v123 = At<f32>((void*)l9, 0x4B0);
                                        if (v123 > 0.0f) {
                                            u32 v124 = (u32)At<u8>((void*)v101, 0x2D);
                                            u64 m229;
                                            u32 m228;
                                            if (v124 != 0) {
                                                u32 r20 = Fn_7100842A40(v100, v102);
                                                u64 v125 = self->mUnk08;
                                                u32 v126 = At<u32>((void*)v125, 0x24);
                                                u32 t41 = (u32)(((s32)r20 >= (s32)v126) ? 1 : 0);
                                                m229 = v125;
                                                m228 = t41;
                                            } else {
                                                m229 = v101;
                                                m228 = 0x1;
                                            }
                                            u32 v127 = (u32)At<u8>((void*)m229, 0x2E);
                                            if (v127 == 0) {
                                                m238 = m228;
                                                break;
                                            } else {
                                                f32 v128 = At<f32>((void*)m229, 0x20);
                                                f32 r21 = Fn_Ring8428EC_SumUntil(v100, v128);
                                                m256 = r21;
                                                m262 = m228;
                                                goto tail35;
                                            }
                                        } else {
                                            u64 v129 = At<u64>((void*)v100, 0x6110);
                                            u64 t42 = (u64)(((u8*)((u64)l9 + 0x610) == (u8*)t40) ? (u64)((u64)v100 + 0x4) : (u64)((u64)l9 + 0x610));
                                            if ((u8*)t42 == (u8*)v129) {
                                                m238 = 0x0;
                                                break;
                                            } else {
                                                l9 = t42;
                                                continue;
                                            }
                                        }
                                    } else {
                                        u32 v130 = (u32)At<u8>((void*)v101, 0x2D);
                                        u64 m234;
                                        u32 m233;
                                        if (v130 != 0) {
                                            u32 r22 = Fn_7100842A40(v100, v102);
                                            u64 v131 = self->mUnk08;
                                            u32 v132 = At<u32>((void*)v131, 0x24);
                                            u32 t43 = (u32)(((s32)r22 >= (s32)v132) ? 1 : 0);
                                            m234 = v131;
                                            m233 = t43;
                                        } else {
                                            m234 = v101;
                                            m233 = 0x1;
                                        }
                                        u32 v133 = (u32)At<u8>((void*)m234, 0x2E);
                                        if (v133 == 0) {
                                            m238 = m233;
                                            break;
                                        } else {
                                            f32 v134 = At<f32>((void*)m234, 0x20);
                                            f32 r23 = Fn_Ring8428EC_SumUntil(v100, v134);
                                            m256 = r23;
                                            m262 = m233;
                                            goto tail35;
                                        }
                                    }
                                } else {
                                    goto tail34;
                                }
                            }
                            m243 = m238;
                        } else {
                            m243 = 0x0;
                        }
                        m248 = m243;
                    }
                    m253 = m248;
                }
                m265 = m253;
                goto tail40;
                tail35:;
                {
                    u64 v135 = self->mUnk08;
                    f32 v136 = At<f32>((void*)v135, 0x28);
                    u32 t44 = (u32)((!(m256 >= v136)) ? 0x0u : m262);
                    m265 = t44;
                }
                tail40:;
                m275 = m265;
                goto tail41;
            }
            tail34:;
            {
                m275 = 0x0;
            }
            tail41:;
            m281 = (u64)m275;
        }
        m286 = m281;
    }
    tail33:;
    return (u32)m286;
}
