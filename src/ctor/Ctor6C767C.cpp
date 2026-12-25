// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710020A910(u64, u64, u64) __asm__("Fn_710020A910");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveU32HeapArray(u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj6C767C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71006C767C(Obj6C767C* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0) __asm__("Fn_71006C767C");

// 0x71006C767C
u64 Fn_71006C767C(Obj6C767C* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0) {
    alignas(16) u8 frame[0xB0];
    At<u32>(a4, 0x0) = 0x0;
    u64 v0 = self->mUnk10;
    At<void*>(frame, 0x8) = (u8*)a1 + 0x4B0048;
    At<u64>(frame, 0x38) = a3;
    At<void*>(frame, 0x40) = a1;
    At<void*>(frame, 0x48) = self;
    At<void*>(frame, 0x30) = (u8*)a1 + 0x90028;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 m51;
    u64 m50;
    if ((u32)v1 == 0) {
        m51 = 0x0;
        m50 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        u64 m48;
        u64 m47;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x0;
        u64 l4 = 0x30;
        for (;;) {
            u32 v3 = At<u32>((void*)l2, 0x0);
            u64 m44;
            u64 m45;
            if (v3 != (u32)a2) {
                m44 = l1;
                m45 = l3;
            } else {
                u32 v4 = At<u32>((void*)l2, 0x14);
                u32 m22;
                u64 m23;
                u64 m24;
                u64 m38;
                u64 m40;
                if (!((u32)(v4 + 0x1u) == 0)) {
                    u64 v25 = At<u64>(frame, 0x30);
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    m22 = v4;
                    m23 = v26;
                    m24 = v26;
                    goto tail0;
                }
                {
                    u64 v5 = At<u64>((void*)l2, 0x4);
                    u64 m18;
                    u64 m19;
                    if (!(v5 == 0)) {
                        goto tail1;
                    }
                    {
                        u64 v6 = At<u64>((void*)l2, 0xC);
                        u64 m0;
                        u64 m1;
                        if (v6 != 0) {
                            goto tail1;
                        } else {
                            goto tail2;
                        }
                        tail2:;
                        {
                            u64 v7 = At<u64>(frame, 0x30);
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            m0 = v8;
                            m1 = v8;
                        }
                        m18 = m0;
                        m19 = m1;
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 v9 = At<u64>(frame, 0x8);
                        u64 t1 = (u64)(s32)(u32)v5;
                        u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x0);
                        u64 t2 = (u64)((u64)((u64)v10 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v10 - 0x1));
                        u64 t3 = (u64)(t1 - t2 * (u64)((u64)v10 - 0x1));
                        u64 v11 = At<u64>(frame, 0x40);
                        u64 t4 = (u64)&((u64*)(v11))[t3];
                        u64 t5 = (u64)(t4 + 0x4B0050ull);
                        u64 v12 = At<u64>((void*)t5, 0x0);
                        u64 v13 = At<u64>((void*)t5, 0x8);
                        u64 m14;
                        u64 m15;
                        if ((u8*)v12 == (u8*)v13) {
                            goto tail5;
                        }
                        {
                            u64 m9;
                            u64 l5 = v12;
                            for (;;) {
                                u64 v14 = At<u64>((void*)l5, 0x10);
                                if ((u8*)v14 == (u8*)v5) {
                                    u64 v15 = At<u64>((void*)l2, 0xC);
                                    u64 v16 = At<u64>((void*)l5, 0x18);
                                    if ((u8*)v16 == (u8*)v15) {
                                        u64 v17 = At<u64>(frame, 0x30);
                                        u64 v18 = At<u64>((void*)v17, 0x0);
                                        if ((u8*)v18 == (u8*)l5) {
                                            m9 = l5;
                                            break;
                                        } else {
                                            u64 m5;
                                            u64 l6 = l5;
                                            for (;;) {
                                                u64 v19 = At<u64>((void*)l6, 0x10);
                                                if ((u8*)v5 != (u8*)v19) {
                                                    m5 = l6;
                                                    break;
                                                } else {
                                                    u64 v20 = At<u64>((void*)l6, 0x18);
                                                    if ((u8*)v15 != (u8*)v20) {
                                                        m5 = l6;
                                                        break;
                                                    } else {
                                                        u64 v21 = At<u64>((void*)l6, 0x8);
                                                        if ((u8*)v18 != (u8*)v21) {
                                                            l6 = v21;
                                                            continue;
                                                        } else {
                                                            m5 = v18;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m9 = m5;
                                            break;
                                        }
                                    } else {
                                        goto tail6;
                                    }
                                } else {
                                    goto tail6;
                                }
                                tail6:;
                                {
                                    u64 v22 = At<u64>((void*)l5, 0x8);
                                    if ((u8*)v13 != (u8*)v22) {
                                        l5 = v22;
                                        continue;
                                    } else {
                                        goto tail5;
                                    }
                                }
                            }
                            m14 = l5;
                            m15 = m9;
                            goto tail8;
                        }
                        tail5:;
                        {
                            u64 v23 = At<u64>(frame, 0x30);
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            m14 = v24;
                            m15 = v24;
                        }
                        tail8:;
                        m18 = m14;
                        m19 = m15;
                    }
                    tail4:;
                    if (!((u8*)m19 == (u8*)m18)) {
                        m22 = 0xFFFFFFFF;
                        m23 = m18;
                        m24 = m19;
                        goto tail0;
                    }
                    m38 = l1;
                    m40 = l3;
                    goto tail9;
                }
                tail0:;
                {
                    u64 m31;
                    u32 m34;
                    f32 l7 = l0;
                    u64 l8 = l1;
                    u64 l9 = (u64)m22;
                    u64 l10 = l3;
                    u64 l11 = m23;
                    for (;;) {
                        u64 m27;
                        u64 m29;
                        u64 m28;
                        u64 m30;
                        if ((u8*)m24 != (u8*)l11) {
                            u32 v27 = At<u32>((void*)l11, 0x20);
                            u64 v28 = At<u64>((void*)l11, 0x8);
                            m27 = (u64)v27;
                            m29 = l9;
                            m28 = l9;
                            m30 = v28;
                        } else {
                            m27 = l9;
                            m29 = 0xFFFFFFFF;
                            m28 = 0xFFFFFFFF;
                            m30 = m24;
                        }
                        u64 v29 = At<u64>(frame, 0x40);
                        u64 v30 = At<u64>(frame, 0x48);
                        u64 v31 = At<u64>((void*)v30, 0x20);
                        u64 r0 = Fn_710020A910(v29, v31, m27);
                        u32 t6 = (u32)((u32)r0 & 0x1u);
                        u32 t7 = (u32)((u32)l10 + t6);
                        if (m29 != 0xFFFFFFFFull) {
                            u64 nl8 = r0;
                            u64 nl9 = m28;
                            u64 nl10 = (u64)t7;
                            u64 nl11 = m30;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            if ((u8*)m24 != (u8*)m30) {
                                u64 nl8 = r0;
                                u64 nl9 = m29;
                                u64 nl10 = (u64)t7;
                                u64 nl11 = m30;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m31 = r0;
                                m34 = t7;
                                break;
                            }
                        }
                    }
                    m38 = m31;
                    m40 = (u64)m34;
                }
                tail9:;
                m44 = m38;
                m45 = m40;
            }
            if ((u8*)t0 != (u8*)((u64)l2 + 0x30)) {
                u64 nl1 = m44;
                u64 nl2 = (u64)((u64)l2 + 0x30);
                u64 nl3 = m45;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m48 = m45;
                m47 = m44;
                break;
            }
        }
        m51 = m48;
        m50 = m47;
    }
    u64 v32 = (u64)(s32)At<u32>(a4, 0x4);
    u64 m57;
    if (v32 < (u64)(u32)(u32)m51) {
        u64 t8 = (u64)((u64)(u32)m51 << 2);
        u64 r1 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v33 = At<u64>(a4, 0x8);
        u64 v34 = (u64)(s32)At<u32>(a4, 0x0);
        u64 m55;
        if ((u32)v34 != 0) {
            u64 t9 = (u64)(v34 << 2);
            u64 l12 = v33;
            u64 l13 = t9;
            u64 l14 = r1;
            for (;;) {
                u32 v35 = At<u32>((void*)l12, 0x0);
                u64 t10 = (u64)(l13 - 0x4ull);
                At<u32>((void*)l14, 0x0) = v35;
                if (l13 != 0x4ull) {
                    u64 nl12 = (u64)((u64)l12 + 0x4);
                    u64 nl13 = t10;
                    u64 nl14 = (u64)((u64)l14 + 0x4);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
            u64 v36 = At<u64>(a4, 0x8);
            m55 = v36;
        } else {
            m55 = v33;
        }
        u64 r2 = Fn_Free(m55);
        At<u64>(a4, 0x8) = r1;
        At<u32>(a4, 0x4) = (u32)m51;
        m57 = r2;
    } else {
        m57 = m50;
    }
    u64 v37 = At<u64>(frame, 0x48);
    u64 v38 = At<u64>((void*)v37, 0x10);
    u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x50);
    u64 m199;
    if ((u32)v39 == 0) {
        m199 = m57;
    } else {
        u64 v40 = At<u64>((void*)v38, 0x58);
        u64 v41 = At<u64>(frame, 0x40);
        At<u64>(frame, 0x20) = a2;
        u64 t11 = (u64)(v40 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x30u);
        At<u64>(frame, 0x10) = t11;
        At<void*>(frame, 0x18) = (u8*)v41 + 0x570128;
        u64 m193;
        u64 l15 = m57;
        u64 l16 = v40;
        u64 l17 = 0xFFFFFFFF;
        u64 l18 = a2;
        u64 l19 = (u64)(u64)a4;
        u64 l20 = (u64)((u64)v41 + 0x570128);
        for (;;) {
            u32 v42 = At<u32>((void*)l16, 0x0);
            u64 m189;
            u64 m188;
            u64 m190;
            u64 m191;
            u64 m192;
            if (v42 != (u32)l18) {
                m189 = l16;
                m188 = l15;
                m190 = l17;
                m191 = l18;
                m192 = l19;
            } else {
                u32 v43 = At<u32>((void*)l16, 0x14);
                u64 m80;
                u64 m81;
                u64 m82;
                u64 m181;
                u64 m180;
                u64 m182;
                u64 m183;
                u64 m184;
                if (!((u32)(v43 + 0x1u) == 0)) {
                    u64 v64 = At<u64>(frame, 0x30);
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    m80 = (u64)v43;
                    m81 = v65;
                    m82 = v65;
                    goto tail10;
                }
                {
                    u64 v44 = At<u64>((void*)l16, 0x4);
                    u64 m76;
                    u64 m77;
                    if (!(v44 == 0)) {
                        goto tail11;
                    }
                    {
                        u64 v45 = At<u64>((void*)l16, 0xC);
                        u64 m58;
                        u64 m59;
                        if (v45 != 0) {
                            goto tail11;
                        } else {
                            goto tail12;
                        }
                        tail12:;
                        {
                            u64 v46 = At<u64>(frame, 0x30);
                            u64 v47 = At<u64>((void*)v46, 0x0);
                            m58 = v47;
                            m59 = v47;
                        }
                        m76 = m58;
                        m77 = m59;
                        goto tail14;
                    }
                    tail11:;
                    {
                        u64 v48 = At<u64>(frame, 0x8);
                        u64 t12 = (u64)(s32)(u32)v44;
                        u64 v49 = (u64)(s32)At<u32>((void*)v48, 0x0);
                        u64 t13 = (u64)((u64)((u64)v49 - 0x1) == 0 ? 0 : t12 / (u64)((u64)v49 - 0x1));
                        u64 t14 = (u64)(t12 - t13 * (u64)((u64)v49 - 0x1));
                        u64 v50 = At<u64>(frame, 0x40);
                        u64 t15 = (u64)&((u64*)(v50))[t14];
                        u64 t16 = (u64)(t15 + 0x4B0050ull);
                        u64 v51 = At<u64>((void*)t16, 0x0);
                        u64 v52 = At<u64>((void*)t16, 0x8);
                        u64 m72;
                        u64 m73;
                        if (!((u8*)v51 != (u8*)v52)) {
                            goto tail15;
                        }
                        {
                            u64 m67;
                            u64 l21 = v51;
                            for (;;) {
                                u64 v53 = At<u64>((void*)l21, 0x10);
                                if ((u8*)v53 == (u8*)v44) {
                                    u64 v54 = At<u64>((void*)l16, 0xC);
                                    u64 v55 = At<u64>((void*)l21, 0x18);
                                    if ((u8*)v55 != (u8*)v54) {
                                        goto tail16;
                                    } else {
                                        u64 v56 = At<u64>(frame, 0x30);
                                        u64 v57 = At<u64>((void*)v56, 0x0);
                                        if ((u8*)v57 == (u8*)l21) {
                                            m67 = l21;
                                            break;
                                        } else {
                                            u64 m63;
                                            u64 l22 = l21;
                                            for (;;) {
                                                u64 v58 = At<u64>((void*)l22, 0x10);
                                                if ((u8*)v44 != (u8*)v58) {
                                                    m63 = l22;
                                                    break;
                                                } else {
                                                    u64 v59 = At<u64>((void*)l22, 0x18);
                                                    if ((u8*)v54 != (u8*)v59) {
                                                        m63 = l22;
                                                        break;
                                                    } else {
                                                        u64 v60 = At<u64>((void*)l22, 0x8);
                                                        if ((u8*)v57 != (u8*)v60) {
                                                            l22 = v60;
                                                            continue;
                                                        } else {
                                                            m63 = v57;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m67 = m63;
                                            break;
                                        }
                                    }
                                } else {
                                    goto tail16;
                                }
                                tail16:;
                                {
                                    u64 v61 = At<u64>((void*)l21, 0x8);
                                    if ((u8*)v52 != (u8*)v61) {
                                        l21 = v61;
                                        continue;
                                    } else {
                                        goto tail15;
                                    }
                                }
                            }
                            m72 = l21;
                            m73 = m67;
                            goto tail18;
                        }
                        tail15:;
                        {
                            u64 v62 = At<u64>(frame, 0x30);
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            m72 = v63;
                            m73 = v63;
                        }
                        tail18:;
                        m76 = m72;
                        m77 = m73;
                    }
                    tail14:;
                    if (!((u8*)m77 == (u8*)m76)) {
                        m80 = l17;
                        m81 = m76;
                        m82 = m77;
                        goto tail10;
                    }
                    m181 = l16;
                    m180 = l15;
                    m182 = l17;
                    m183 = l18;
                    m184 = l19;
                    goto tail19;
                }
                tail10:;
                {
                    At<u64>(frame, 0x28) = l16;
                    u64 m175;
                    u64 m173;
                    u64 m176;
                    u64 l23 = l15;
                    u64 l24 = l17;
                    u64 l25 = l19;
                    u64 l26 = m80;
                    u64 l27 = m81;
                    for (;;) {
                        u64 m85;
                        u64 m86;
                        u64 m87;
                        if ((u8*)m82 != (u8*)l27) {
                            u32 v66 = At<u32>((void*)l27, 0x20);
                            u64 v67 = At<u64>((void*)l27, 0x8);
                            m85 = (u64)v66;
                            m86 = l26;
                            m87 = v67;
                        } else {
                            m85 = l26;
                            m86 = l24;
                            m87 = m82;
                        }
                        u64 v68 = At<u64>(frame, 0x40);
                        u64 v69 = At<u64>(frame, 0x48);
                        u64 v70 = At<u64>((void*)v69, 0x20);
                        Pair2 p3 = ((Pair2 (*)(u64, u64, u64))Fn_710020A910)(v68, v70, m85);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 m170;
                        if ((((u32)r3 >> 0) & 1) == 0) {
                            m170 = r3;
                        } else {
                            u64 m167;
                            if ((u8*)l24 == (u8*)m85) {
                                m167 = r3;
                            } else {
                                u64 v71 = At<u64>(frame, 0x18);
                                u64 t17 = (u64)(m85 & 0x1FFFFull);
                                u64 t19 = (u64)&((Elem10*)((u8*)v71))[t17];
                                u64 v72 = At<u64>((void*)t19, 0x0);
                                u64 m163;
                                if (v72 == 0) {
                                    m163 = r3;
                                } else {
                                    u32 v73 = At<u32>((void*)v72, 0x18);
                                    u64 m159;
                                    if ((u64)v73 != m85) {
                                        m159 = r3;
                                    } else {
                                        u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                                        u32 t20 = (u32)(v74 & 0x6u);
                                        u64 m155;
                                        if (t20 != 0x2u) {
                                            m155 = r3;
                                        } else {
                                            u64 v75 = At<u64>(frame, 0x38);
                                            u64 v76 = (u64)(s32)At<u32>((void*)v75, 0x0);
                                            u64 m151;
                                            if ((u32)v76 == 0) {
                                                goto tail20;
                                            }
                                            {
                                                u64 v77 = At<u64>(frame, 0x38);
                                                u64 t21 = (u64)(v76 << 2);
                                                u64 v78 = At<u64>((void*)v77, 0x8);
                                                u64 m99;
                                                u64 l28 = y3;
                                                u64 l29 = v78;
                                                u64 l30 = t21;
                                                for (;;) {
                                                    u64 v79 = At<u64>((void*)v72, 0x0);
                                                    u32 v80 = At<u32>((void*)l29, 0x0);
                                                    u64 v81 = At<u64>((void*)v79, 0x18);
                                                    Pair2 p4 = ((Pair2 (*)(u64))v81)(v72);
                                                    u64 r4 = p4.x;
                                                    u64 y4 = p4.y;
                                                    if ((u32)r4 == v80) {
                                                        u32 v82 = At<u32>((void*)l25, 0x0);
                                                        u32 v83 = At<u32>((void*)l25, 0x4);
                                                        u32 m94;
                                                        u64 m92;
                                                        if ((s32)v82 >= (s32)v83) {
                                                            u32 t22 = (u32)(v83 << 1);
                                                            u32 t23 = (u32)((v83 == 0x0u) ? 0x4u : t22);
                                                            u64 t24 = (u64)(s32)t23;
                                                            u64 r5 = Fn_ReserveU32HeapArray(l25, t24);
                                                            u32 v84 = At<u32>((void*)l25, 0x0);
                                                            m94 = v84;
                                                            m92 = r5;
                                                        } else {
                                                            m94 = v82;
                                                            m92 = r4;
                                                        }
                                                        u32 t25 = (u32)(m94 + 0x1u);
                                                        At<u32>((void*)l25, 0x0) = t25;
                                                        u64 v85 = At<u64>((void*)l25, 0x8);
                                                        u64 t26 = (u64)&((f32*)(v85))[(u64)(s32)m94];
                                                        At<u32>((void*)t26, 0x0) = (u32)m85;
                                                        m99 = m92;
                                                        break;
                                                    } else {
                                                        u64 t27 = (u64)(l30 - 0x4ull);
                                                        if (l30 != 0x4ull) {
                                                            u64 nl28 = y4;
                                                            u64 nl29 = (u64)((u64)l29 + 0x4);
                                                            u64 nl30 = t27;
                                                            l28 = nl28;
                                                            l29 = nl29;
                                                            l30 = nl30;
                                                            continue;
                                                        } else {
                                                            goto tail20;
                                                        }
                                                    }
                                                }
                                                m151 = m99;
                                                goto tail21;
                                            }
                                            tail20:;
                                            {
                                                u64 v86 = At<u64>((void*)v72, 0x0);
                                                u64 v87 = At<u64>((void*)v86, 0x10);
                                                u64 r6 = ((u64 (*)(u64))v87)(v72);
                                                u64 m143;
                                                if ((u32)r6 != 0x749749F1u) {
                                                    m143 = r6;
                                                } else {
                                                    u64 v88 = At<u64>(frame, 0x38);
                                                    u64 v89 = (u64)(s32)At<u32>((void*)v88, 0x0);
                                                    u64 m134;
                                                    if ((u32)v89 == 0) {
                                                        m134 = r6;
                                                    } else {
                                                        u64 v90 = At<u64>(frame, 0x38);
                                                        u64 v91 = At<u64>((void*)v72, 0xD0);
                                                        u64 v92 = (u64)(s32)At<u32>((void*)v72, 0xC8);
                                                        u64 t28 = (u64)&((f32*)(v91))[v92];
                                                        u64 v93 = At<u64>((void*)v90, 0x8);
                                                        u64 t29 = (u64)(v92 << 2);
                                                        u64 t30 = (u64)&((f32*)(v93))[v89];
                                                        u64 m125;
                                                        u64 l31 = v93;
                                                        for (;;) {
                                                            u64 m109;
                                                            u64 m113;
                                                            if ((u32)v92 == 0) {
                                                                m109 = v91;
                                                                goto tail22;
                                                            }
                                                            {
                                                                u32 v94 = At<u32>((void*)l31, 0x0);
                                                                u64 l32 = v91;
                                                                u64 l33 = t29;
                                                                for (;;) {
                                                                    u32 v95 = At<u32>((void*)l32, 0x0);
                                                                    if (v95 == v94) {
                                                                        m109 = l32;
                                                                        goto tail22;
                                                                    } else {
                                                                        u64 t31 = (u64)(l33 - 0x4ull);
                                                                        if (l33 != 0x4ull) {
                                                                            u64 nl32 = (u64)((u64)l32 + 0x4);
                                                                            u64 nl33 = t31;
                                                                            l32 = nl32;
                                                                            l33 = nl33;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m113 = (u64)(u64)G_71013CE3C0;
                                                                goto tail23;
                                                            }
                                                            tail22:;
                                                            {
                                                                u64 m111;
                                                                if ((u8*)t28 == (u8*)m109) {
                                                                    m111 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v96 = At<u64>((void*)v72, 0xB0);
                                                                    u64 t32 = (u64)(m109 - v91);
                                                                    u64 t33 = (u64)(v96 + t32);
                                                                    m111 = t33;
                                                                }
                                                                m113 = m111;
                                                            }
                                                            tail23:;
                                                            u32 v97 = At<u32>((void*)m113, 0x0);
                                                            if ((u32)(v97 + 0x1u) != 0) {
                                                                u32 v98 = At<u32>((void*)l25, 0x0);
                                                                u32 v99 = At<u32>((void*)l25, 0x4);
                                                                u32 m120;
                                                                u64 m118;
                                                                if ((s32)v98 >= (s32)v99) {
                                                                    u32 t34 = (u32)(v99 << 1);
                                                                    u32 t35 = (u32)((v99 == 0x0u) ? 0x4u : t34);
                                                                    u64 t36 = (u64)(s32)t35;
                                                                    u64 r7 = Fn_ReserveU32HeapArray(l25, t36);
                                                                    u32 v100 = At<u32>((void*)l25, 0x0);
                                                                    m120 = v100;
                                                                    m118 = r7;
                                                                } else {
                                                                    m120 = v98;
                                                                    m118 = r6;
                                                                }
                                                                u32 t37 = (u32)(m120 + 0x1u);
                                                                At<u32>((void*)l25, 0x0) = t37;
                                                                u64 v101 = At<u64>((void*)l25, 0x8);
                                                                u64 t38 = (u64)&((f32*)(v101))[(u64)(s32)m120];
                                                                At<u32>((void*)t38, 0x0) = v97;
                                                                m125 = m118;
                                                                break;
                                                            } else {
                                                                if ((u8*)t30 != (u8*)((u64)l31 + 0x4)) {
                                                                    l31 = (u64)((u64)l31 + 0x4);
                                                                    continue;
                                                                } else {
                                                                    m125 = r6;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m134 = m125;
                                                    }
                                                    m143 = m134;
                                                }
                                                m151 = m143;
                                            }
                                            tail21:;
                                            m155 = m151;
                                        }
                                        m159 = m155;
                                    }
                                    m163 = m159;
                                }
                                m167 = m163;
                            }
                            m170 = m167;
                        }
                        u64 v102 = At<u64>(frame, 0x20);
                        u64 v103 = At<u64>(frame, 0x28);
                        if (((u8*)l24 != (u8*)m86) || ((u8*)m82 != (u8*)m87)) {
                            u64 nl23 = m170;
                            u64 nl26 = m86;
                            u64 nl27 = m87;
                            l23 = nl23;
                            l26 = nl26;
                            l27 = nl27;
                            continue;
                        } else {
                            m175 = v103;
                            m173 = m170;
                            m176 = v102;
                            break;
                        }
                    }
                    m181 = m175;
                    m180 = m173;
                    m182 = l24;
                    m183 = m176;
                    m184 = l25;
                }
                tail19:;
                m189 = m181;
                m188 = m180;
                m190 = m182;
                m191 = m183;
                m192 = m184;
            }
            u64 v104 = At<u64>(frame, 0x10);
            if ((u8*)v104 != (u8*)((u64)m189 + 0x30)) {
                u64 nl15 = m188;
                u64 nl16 = (u64)((u64)m189 + 0x30);
                u64 nl17 = m190;
                u64 nl18 = m191;
                u64 nl19 = m192;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m193 = m188;
                break;
            }
        }
        m199 = m193;
    }
    return m199;
}
