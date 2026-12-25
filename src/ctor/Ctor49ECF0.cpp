// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj49ECF0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
};

Floats2f Fn_710049ECF0(Obj49ECF0* self, u8* a1) __asm__("Fn_710049ECF0");

// 0x710049ECF0
Floats2f Fn_710049ECF0(Obj49ECF0* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk20;
    u64 m24;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0xBCEDD586u);  // cold
        if (!ent0) {  // cold
            goto tail0;
        } else {  // cold
            u64 v1 = (u64)ent0;
            m24 = v1;
            goto tail2;
        }
    }
    tail0:;
    {
        m24 = 0x0;
    }
    tail2:;
    u64 v6 = self->mUnk08;
    u32 v7 = At<u32>((void*)m24, 0xA4);
    f32 v8 = At<f32>((void*)v6, 0x48);
    u32 v9 = self->mUnk18;
    u32 t4 = (u32)((v7 == 0x0u) ? 1 : 0);
    u64 m56;
    if ((u32)(v9 + 0x1u) == 0) {
        goto tail3;
    }
    {
        u64 t5 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v10 = At<u64>((void*)t7, 0x0);
        if (v10 == 0) {
            goto tail3;
        }
        u32 v11 = At<u32>((void*)v10, 0x18);
        if (v11 != v9) {
            goto tail3;
        }
        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
        u32 t8 = (u32)(v12 & 0x6u);
        if (t8 != 0x2u) {
            goto tail3;
        }
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u32 r1 = ((u64 (*)(u64))v14)(v10);
        if ((u32)r1 != 0xD5DCB013u) {
            goto tail3;
        }
        m56 = v10;
        goto tail5;
    }
    tail3:;
    {
        m56 = 0x0;
    }
    tail5:;
    u32 v15 = At<u32>((void*)m56, 0x204);
    u64 m94;
    u32 m399;
    f32 m379;
    u64 m390;
    if ((u32)(v15 + 0x1u) != 0) {
        m94 = (u64)v15;
        goto tail6;
    }
    {
        u64 v16 = (u64)(s32)At<u32>((void*)m56, 0x108);
        f32 m83;
        u32 m86;
        if ((u32)v16 != 0) {
            u64 v17 = At<u64>((void*)m56, 0x1C8);
            u64 t9 = (u64)(v17 + (v16 << 5));
            u64 l0 = (u64)v15;
            u64 l1 = t9;
            for (;;) {
                u64 v18 = At<u64>((void*)m56, 0x1C8);
                if (l1 == v18) {
                    goto tail7;
                } else {
                    u64 v19 = At<u64>((void*)l1, -0x20);
                    u64 v20 = At<u64>((void*)l1, -0x18);
                    u64 v21 = At<u64>((void*)l1, -0x10);
                    u64 t10 = (u64)(v19 + (u64)((s64)v21 >> 1));
                    u64 m64;
                    if ((((u32)v21 >> 0) & 1) == 0) {
                        m64 = v20;
                    } else {
                        u64 v22 = At<u64>((void*)t10, 0x0);
                        u64 t11 = (u64)((u8*)v22) + v20;
                        u64 v23 = At<u64>((void*)t11, 0x0);
                        m64 = v23;
                    }
                    u64 r2 = ((u64 (*)(u64, void*))m64)(t10, a1);
                    if ((u32)((u32)r2 + 0x1u) != 0) {
                        m94 = r2;
                        goto tail6;
                    } else {
                        u64 nl0 = r2;
                        u64 nl1 = (u64)((u64)l1 - 0x20);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
        } else {
            goto tail7;
        }
        tail7:;
        {
            u32 v24 = At<u32>((void*)m56, 0xC0);
            u64 t12 = (u64)((u64)v24 & 0x1FFFFull);
            u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v25 = At<u64>((void*)t14, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            Floats2f r3 = ((Floats2f (*)(u64))v27)(v25);
            u32 v28 = At<u32>((void*)v25, 0x120);
            if (!((u32)(v28 + 0x1u) == 0)) {
                m94 = (u64)v28;
                goto tail6;
            }
            m83 = r3.f1;
            m86 = v28;
        }
        m399 = t4;
        m379 = m83;
        m390 = (u64)m86;
        goto tail9;
    }
    tail6:;
    {
        u32 t15 = (u32)((u32)m94 & 0x1FFFFu);
        u64 t16 = (u64)(((u64)t15 & 0xFFFFFFFF) << 4);
        u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
        u64 v29 = At<u64>((void*)t17, 0x0);
        u32 m366;
        u64 m358;
        if (v29 == 0) {
            m366 = t4;
            m358 = m94;
        } else {
            u32 v30 = At<u32>((void*)v29, 0x18);
            u32 m338;
            u64 m330;
            if (v30 != (u32)m94) {
                m338 = t4;
                m330 = m94;
            } else {
                u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                u32 t18 = (u32)(v31 & 0x6u);
                u32 m310;
                u64 m302;
                if (t18 != 0x2u) {
                    m310 = t4;
                    m302 = m94;
                } else {
                    u64 v32 = At<u64>((void*)v29, 0x20);
                    u32 m282;
                    u64 m274;
                    if (v32 == 0) {
                        m282 = t4;
                        m274 = m94;
                    } else {
                        u64 t19 = (u64)(a1) + 0x6F0178ull;
                        u64 v33 = At<u64>((void*)t19, 0x0);
                        u64 v34 = (u64)(s32)At<u32>((void*)v33, 0x60);
                        u32 t20 = (u32)((v7 == 0x0u) ? 1 : 0);
                        u64 m254;
                        u64 m246;
                        if ((u32)v34 == 0) {
                            m254 = (u64)t20;
                            m246 = m94;
                        } else {
                            u64 v35 = At<u64>((void*)v32, 0x38);
                            u64 v36 = At<u64>((void*)v33, 0x68);
                            u64 t21 = (u64)&((Stride<16>*)(v36))[v34];
                            f32 v37 = At<f32>((void*)v35, 0x3C);
                            f32 v38 = At<f32>((void*)v35, 0x40);
                            f32 v39 = At<f32>((void*)v35, 0x44);
                            u64 t22 = (u64)(v34 << 4);
                            u64 m227;
                            u64 m219;
                            u64 l2 = v36;
                            u64 l3 = t22;
                            for (;;) {
                                u64 v40 = At<u64>((void*)l2, 0x0);
                                if (v40 == 0) {
                                    goto tail10;
                                } else {
                                    u64 v41 = At<u64>((void*)v40, 0x10);
                                    if (v41 != 0) {
                                        At<void*>(frame, 0x8) = (u8*)v40 + 0x10;
                                        u64 m207;
                                        u64 m200;
                                        f32 l4 = 3.4028234663852886e+38f;
                                        u64 l5 = m94;
                                        u64 l6 = 0x0;
                                        u64 l7 = (u64)t20;
                                        u64 l8 = l2;
                                        u64 l9 = v41;
                                        for (;;) {
                                            u64 v42 = At<u64>(frame, 0x8);
                                            u64 t23 = (u64)((l9 != 0x0ull) ? (u64)((u64)l9 + 0x40) : v42);
                                            u64 v43 = At<u64>((void*)t23, 0x0);
                                            u32 m112;
                                            u64 m111;
                                            u64 m113;
                                            if (v43 == 0) {
                                                u32 m108;
                                                u64 m107;
                                                u64 m109;
                                                u64 l10 = l8;
                                                for (;;) {
                                                    if ((u64)((u64)l10 + 0x10) == t21) {
                                                        m108 = 0x1;
                                                        m107 = t21;
                                                        m109 = 0x0;
                                                        break;
                                                    } else {
                                                        u64 v44 = At<u64>((void*)l10, 0x10);
                                                        if (v44 == 0) {
                                                            l10 = (u64)((u64)l10 + 0x10);
                                                            continue;
                                                        } else {
                                                            u64 v45 = At<u64>((void*)v44, 0x10);
                                                            if (v45 == 0) {
                                                                l10 = (u64)((u64)l10 + 0x10);
                                                                continue;
                                                            } else {
                                                                At<void*>(frame, 0x8) = (u8*)v44 + 0x10;
                                                                m108 = 0x0;
                                                                m107 = (u64)((u64)l10 + 0x10);
                                                                m109 = v45;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m112 = m108;
                                                m111 = m107;
                                                m113 = m109;
                                            } else {
                                                m112 = 0x0;
                                                m111 = l8;
                                                m113 = v43;
                                            }
                                            u32 v46 = (u32)At<u8>((void*)l9, 0x1C);
                                            u32 t24 = (u32)(v46 & 0xF8u);
                                            f32 m186;
                                            u64 m188;
                                            u64 m192;
                                            u64 m195;
                                            if (t24 != 0xD8u) {
                                                m186 = l4;
                                                m188 = l5;
                                                m192 = l6;
                                                m195 = l7;
                                            } else {
                                                u64 v47 = At<u64>((void*)l9, 0x20);
                                                u64 v48 = At<u64>((void*)v47, 0xF0);
                                                u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
                                                u64 m117;
                                                u64 m126;
                                                u64 m118;
                                                u64 m124;
                                                if ((u32)v49 == 0) {
                                                    m117 = v48;
                                                    m118 = l6;
                                                    goto tail11;
                                                }
                                                {
                                                    u64 t25 = (u64)(v49 << 2);
                                                    u64 m115;
                                                    u64 l11 = v48;
                                                    u64 l12 = t25;
                                                    for (;;) {
                                                        u32 v50 = At<u32>((void*)l11, 0x0);
                                                        if (v50 == 0xBCEDD586u) {
                                                            m117 = l11;
                                                            m118 = l12;
                                                            goto tail11;
                                                        } else {
                                                            u64 t26 = (u64)(l12 - 0x4ull);
                                                            if (l12 != 0x4ull) {
                                                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                                                u64 nl12 = t26;
                                                                l11 = nl11;
                                                                l12 = nl12;
                                                                continue;
                                                            } else {
                                                                m115 = t26;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m126 = (u64)(u64)G_71013CE3C0;
                                                    m124 = m115;
                                                    goto tail12;
                                                }
                                                tail11:;
                                                {
                                                    u64 t27 = (u64)&((f32*)(v48))[v49];
                                                    u64 m120;
                                                    if (m117 == t27) {
                                                        m120 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v51 = At<u64>((void*)v47, 0xB0);
                                                        u64 t28 = (u64)(m117 - v48);
                                                        u64 t29 = (u64)(v51 + t28);
                                                        m120 = t29;
                                                    }
                                                    m126 = m120;
                                                    m124 = m118;
                                                }
                                                tail12:;
                                                u32 v52 = At<u32>((void*)m126, 0x0);
                                                f32 m174;
                                                u64 m176;
                                                u64 m180;
                                                u64 m183;
                                                if ((u32)(v52 + 0x1u) == 0) {
                                                    m174 = l4;
                                                    m176 = l5;
                                                    m180 = m124;
                                                    m183 = l7;
                                                } else {
                                                    u64 t30 = (u64)((u64)v52 & 0x1FFFFull);
                                                    u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                                                    u64 v53 = At<u64>((void*)t32, 0x0);
                                                    f32 m163;
                                                    u64 m165;
                                                    u64 m169;
                                                    u64 m171;
                                                    if (v53 == 0) {
                                                        m163 = l4;
                                                        m165 = l5;
                                                        m169 = m124;
                                                        m171 = l7;
                                                    } else {
                                                        u32 v54 = At<u32>((void*)v53, 0x18);
                                                        f32 m152;
                                                        u64 m154;
                                                        u64 m158;
                                                        u64 m160;
                                                        if (v54 != v52) {
                                                            m152 = l4;
                                                            m154 = l5;
                                                            m158 = m124;
                                                            m160 = l7;
                                                        } else {
                                                            u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                                            u32 t33 = (u32)(v55 & 0x6u);
                                                            f32 m141;
                                                            u64 m143;
                                                            u64 m147;
                                                            u64 m149;
                                                            if (t33 != 0x2u) {
                                                                m141 = l4;
                                                                m143 = l5;
                                                                m147 = m124;
                                                                m149 = l7;
                                                            } else {
                                                                u64 v56 = At<u64>((void*)v53, 0x0);
                                                                u64 v57 = At<u64>((void*)v56, 0x10);
                                                                u64 r4 = ((u64 (*)(u64))v57)(v53);
                                                                f32 m135;
                                                                u64 m137;
                                                                u64 m139;
                                                                if ((u32)r4 != 0xBCEDD586u) {
                                                                    m135 = l4;
                                                                    m137 = r4;
                                                                    m139 = l7;
                                                                } else {
                                                                    u64 v58 = At<u64>((void*)v53, 0x0);
                                                                    u64 v59 = At<u64>((void*)v58, 0x10);
                                                                    u64 r5 = ((u64 (*)(u64))v59)(v53);
                                                                    f32 m131;
                                                                    u64 m133;
                                                                    if ((u32)r5 != 0xBCEDD586u) {
                                                                        m131 = l4;
                                                                        m133 = l7;
                                                                    } else {
                                                                        u64 v60 = At<u64>((void*)v53, 0x20);
                                                                        u64 v61 = At<u64>((void*)v60, 0x38);
                                                                        f32 v62 = At<f32>((void*)v61, 0x44);
                                                                        f32 v63 = At<f32>((void*)v61, 0x3C);
                                                                        f32 v64 = At<f32>((void*)v61, 0x40);
                                                                        f32 t34 = v38 - v64;
                                                                        f32 t35 = v37 - v63;
                                                                        f32 t36 = v39 - v62;
                                                                        f32 t37 = t34 * t34;
                                                                        [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
                                                                        f32 t39 = __builtin_elementwise_fma(t36, t36, t38);
                                                                        f32 m128;
                                                                        u64 m129;
                                                                        if (!(t39 < l4)) {
                                                                            m128 = l4;
                                                                            m129 = l7;
                                                                        } else {
                                                                            u32 v65 = At<u32>((void*)v53, 0xA4);
                                                                            u32 t40 = (u32)((v65 == 0x0u) ? 1 : 0);
                                                                            m128 = t39;
                                                                            m129 = (u64)t40;
                                                                        }
                                                                        m131 = m128;
                                                                        m133 = m129;
                                                                    }
                                                                    m135 = m131;
                                                                    m137 = r5;
                                                                    m139 = m133;
                                                                }
                                                                m141 = m135;
                                                                m143 = m137;
                                                                m147 = 0x0;
                                                                m149 = m139;
                                                            }
                                                            m152 = m141;
                                                            m154 = m143;
                                                            m158 = m147;
                                                            m160 = m149;
                                                        }
                                                        m163 = m152;
                                                        m165 = m154;
                                                        m169 = m158;
                                                        m171 = m160;
                                                    }
                                                    m174 = m163;
                                                    m176 = m165;
                                                    m180 = m169;
                                                    m183 = m171;
                                                }
                                                m186 = m174;
                                                m188 = m176;
                                                m192 = m180;
                                                m195 = m183;
                                            }
                                            if (m112 == 0) {
                                                f32 nl4 = m186;
                                                u64 nl5 = m188;
                                                u64 nl6 = m192;
                                                u64 nl7 = m195;
                                                u64 nl8 = m111;
                                                u64 nl9 = m113;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m207 = m195;
                                                m200 = m188;
                                                break;
                                            }
                                        }
                                        m227 = m207;
                                        m219 = m200;
                                        break;
                                    } else {
                                        goto tail10;
                                    }
                                }
                                tail10:;
                                {
                                    u64 t41 = (u64)(l3 - 0x10ull);
                                    if (l3 != 0x10ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x10);
                                        u64 nl3 = t41;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m227 = (u64)t20;
                                        m219 = m94;
                                        break;
                                    }
                                }
                            }
                            m254 = m227;
                            m246 = m219;
                        }
                        u32 t42 = (u32)((u32)m254 & 0x1u);
                        m282 = t42;
                        m274 = m246;
                    }
                    m310 = m282;
                    m302 = m274;
                }
                m338 = m310;
                m330 = m302;
            }
            m366 = m338;
            m358 = m330;
        }
        m399 = m366;
        m379 = 0.0f;
        m390 = m358;
    }
    tail9:;
    u32 v66 = At<u32>((void*)m24, 0xA4);
    u32 t43 = (u32)((v66 == 0x0u) ? 1 : 0);
    f32 m413;
    f32 m412;
    if (m399 != t43) {
        u64 v67 = self->mUnk08;
        f32 v68 = At<f32>((void*)v67, 0x48);
        f32 v69 = At<f32>((void*)v67, 0x4C);
        f32 t44 = v69 - v68;
        f32 t45 = v8 + t44;
        m413 = t45;
        m412 = v68;
    } else {
        m413 = v8;
        m412 = m379;
    }
    return {m413, m412};
}
