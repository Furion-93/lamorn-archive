// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100059AD0(u64, void*) __asm__("Fn_7100059AD0");

struct ObjCAEFA0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3A0];
    u32 mUnk3D8;  // 0x3D8
    u8 mPad3DC[0x888];
    u8 mUnkC64;  // 0xC64
};

u32 GetCAEFA0(ObjCAEFA0* self, u8* a1);

// 0x7100CAEFA0
u32 GetCAEFA0(ObjCAEFA0* self, u8* a1) {
    u32 v0 = self->mUnk3D8;
    if ((s32)v0 > (s32)0x0u) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m7;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);  // warm 300
            u64 l0 = v2;  // warm 300
            u64 l1 = t0;  // warm 300
            for (;;) {  // warm 300
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xF29B7124u) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;  // warm 300
            goto tail1;  // warm 300
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if (m2 == t2) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m2 - v2);
                u64 t4 = (u64)(v5 + t3);
                m3 = t4;
            }
            m7 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m7, 0x0);
        void* m120;
        u64 m118;
        u32 m197;
        if ((u32)(v6 + 0x1u) == 0) {
            m120 = a1;
            m118 = (u64)(u64)self;
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                m120 = a1;
                m118 = (u64)(u64)self;
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m108;
            if (v8 != v6) {
                m120 = a1;
                m118 = (u64)(u64)self;
                goto tail2;
            }
            {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t8 = (u32)(v9 & 0x6u);
                if (t8 != 0x2u) {
                    m120 = a1;
                    m118 = (u64)(u64)self;
                    goto tail2;
                }
                u64 v10 = At<u64>((void*)v7, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x10);
                u32 r0 = ((u64 (*)(u64))v11)(v7);
                u32 m15;
                u32 m90;
                if ((u32)r0 != 0xF29B7124u) {
                    m120 = a1;
                    m118 = r0;
                    goto tail2;
                } else {
                    u64 v12 = At<u64>((void*)v7, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u32 r1 = ((u64 (*)(u64))v13)(v7);
                    if ((u32)r1 != 0xF29B7124u) {
                        m120 = a1;
                        m118 = r1;
                        goto tail2;
                    } else {
                        u32 v14 = At<u32>((void*)v7, 0x178);
                        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v14, 0xCEAFD99Cu);
                        if (!ent0) {
                            m120 = a1;
                            m118 = r1;
                            goto tail2;
                        } else {
                            u64 v15 = (u64)ent0;
                            u32 r2 = 0xCEAFD99Cu;
                            u64 v20 = At<u64>((void*)v15, 0x30);
                            u32 v21 = (u32)self->mUnkC64;
                            u32 v22 = (u32)At<u8>((void*)v20, 0xDF);
                            u32 t13 = (u32)(v22 | v21);
                            if (t13 != 0) {
                                goto tail4;
                            } else {
                                m15 = r2;
                                goto tail6;
                            }
                        }
                    }
                }
                tail6:;
                {
                    u64 v23 = self->mUnk20;
                    u64 v24 = At<u64>((void*)v23, 0xF0);
                    u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
                    u64 m22;
                    u64 m27;
                    if ((u32)v25 == 0) {
                        m22 = v24;
                        goto tail14;
                    }
                    {
                        u64 t14 = (u64)(v25 << 2);
                        u64 l2 = v24;
                        u64 l3 = t14;
                        for (;;) {
                            u32 v26 = At<u32>((void*)l2, 0x0);
                            if (v26 == 0xCDF88CA0u) {
                                m22 = l2;
                                goto tail14;
                            } else {
                                u64 t15 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t15;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m27 = (u64)(u64)G_71013CE3C0;
                        goto tail15;
                    }
                    tail14:;
                    {
                        u64 t16 = (u64)&((f32*)(v24))[v25];
                        u64 m23;
                        if (m22 == t16) {
                            m23 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v27 = At<u64>((void*)v23, 0xB0);
                            u64 t17 = (u64)(m22 - v24);
                            u64 t18 = (u64)(v27 + t17);
                            m23 = t18;
                        }
                        m27 = m23;
                    }
                    tail15:;
                    u32 v28 = At<u32>((void*)m27, 0x0);
                    u32 m48;
                    u32 m81;
                    if ((u32)(v28 + 0x1u) == 0) {
                        m48 = m15;
                        goto tail16;
                    }
                    {
                        u64 t19 = (u64)((u64)v28 & 0x1FFFFull);
                        u64 t20 = (u64)((u64)(u64)a1 + (t19 << 4));
                        u64 t21 = (u64)((u8*)t20) + 0x570160ull;
                        u64 v29 = At<u64>((void*)t21, 0x0);
                        if (v29 == 0) {
                            m48 = m15;
                            goto tail16;
                        }
                        u32 v30 = At<u32>((void*)v29, 0x18);
                        if (v30 != v28) {
                            m48 = m15;
                            goto tail16;
                        }
                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                        u32 t22 = (u32)(v31 & 0x6u);
                        if (t22 != 0x2u) {
                            m48 = m15;
                            goto tail16;
                        }
                        u64 v32 = At<u64>((void*)v29, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x10);
                        u32 r3 = ((u64 (*)(u64))v33)(v29);
                        if ((u32)r3 != 0xCDF88CA0u) {
                            m48 = r3;
                            goto tail16;
                        }
                        u64 v34 = At<u64>((void*)v29, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x10);
                        u32 r4 = ((u64 (*)(u64))v35)(v29);
                        if ((u32)r4 != 0xCDF88CA0u) {
                            m48 = r4;
                            goto tail16;
                        }
                        u64 v36 = self->mUnk30;
                        u64 v37 = (u64)(s32)At<u32>((void*)v29, 0xA8);
                        u32 v38 = At<u32>((void*)v36, 0x128);
                        u64 v39 = At<u64>((void*)v29, 0xB0);
                        u64 t23 = (u64)&((f32*)(v39))[v37];
                        u64 m37;
                        if ((s32)(u32)v37 < (s32)0x1u) {
                            m37 = v39;
                        } else {
                            u64 t24 = (u64)(v37 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m31;
                            u64 l4 = v39;
                            u64 l5 = t24;
                            for (;;) {
                                u64 t25 = (u64)(l5 >> 1);
                                u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                u64 t27 = (u64)(l5 + t26);
                                u64 t28 = (u64)&((f32*)(l4))[t25];
                                u32 v40 = At<u32>((void*)t28, 0x0);
                                u64 t29 = (u64)((v40 < v38) ? t27 : t25);
                                u64 t30 = (u64)((v40 < v38) ? (u64)(u64)((u8*)t28 + 0x4) : l4);
                                if ((s64)t29 > (s64)0x0ull) {
                                    u64 nl4 = t30;
                                    u64 nl5 = t29;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m31 = t30;
                                    break;
                                }
                            }
                            m37 = m31;
                        }
                        if (t23 == m37) {
                            goto tail22;
                        } else {
                            u32 v41 = At<u32>((void*)m37, 0x0);
                            if (v41 <= v38) {
                                u64 v42 = At<u64>((void*)v29, 0xC0);
                                if (v42 == 0) {
                                    goto tail22;
                                } else {
                                    u64 t31 = (u64)(m37 - v39);
                                    u64 t32 = (u64)&((u16*)(v42))[t31];
                                    u32 v43 = (u32)At<u8>((void*)t32, 0x4);
                                    if (v43 == 0) {
                                        goto tail22;
                                    } else {
                                        m48 = r4;
                                        goto tail16;
                                    }
                                }
                            } else {
                                goto tail22;
                            }
                        }
                        tail22:;
                        {
                        }
                        m81 = 0x0;
                        goto tail24;
                    }
                    tail16:;
                    {
                        u64 v44 = self->mUnk20;
                        u64 v45 = At<u64>((void*)v44, 0xF0);
                        u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
                        u64 m53;
                        u64 m58;
                        if ((u32)v46 == 0) {
                            m53 = v45;
                            goto tail25;
                        }
                        {
                            u64 t33 = (u64)(v46 << 2);
                            u64 l6 = v45;
                            u64 l7 = t33;
                            for (;;) {
                                u32 v47 = At<u32>((void*)l6, 0x0);
                                if (v47 == 0xF29B7124u) {
                                    m53 = l6;
                                    goto tail25;
                                } else {
                                    u64 t34 = (u64)(l7 - 0x4ull);
                                    if (l7 != 0x4ull) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = t34;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m58 = (u64)(u64)G_71013CE3C0;
                            goto tail26;
                        }
                        tail25:;
                        {
                            u64 t35 = (u64)&((f32*)(v45))[v46];
                            u64 m54;
                            if ((u8*)m53 == (u8*)t35) {
                                m54 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v48 = At<u64>((void*)v44, 0xB0);
                                u64 t36 = (u64)(m53 - v45);
                                u64 t37 = (u64)(v48 + t36);
                                m54 = t37;
                            }
                            m58 = m54;
                        }
                        tail26:;
                        u32 v49 = At<u32>((void*)m58, 0x0);
                        u32 m76;
                        u32 m66;
                        u32 m73;
                        if ((u32)(v49 + 0x1u) == 0) {
                            m66 = m48;
                            goto tail27;
                        }
                        {
                            u64 t38 = (u64)((u64)v49 & 0x1FFFFull);
                            u64 t39 = (u64)((u64)(u64)a1 + (t38 << 4));
                            u64 t40 = (u64)((u8*)t39) + 0x570160ull;
                            u64 v50 = At<u64>((void*)t40, 0x0);
                            if (v50 == 0) {
                                m66 = m48;
                                goto tail27;
                            }
                            u32 v51 = At<u32>((void*)v50, 0x18);
                            if (v51 != v49) {
                                m66 = m48;
                                goto tail27;
                            }
                            u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                            u32 t41 = (u32)(v52 & 0x6u);
                            if (t41 != 0x2u) {
                                m66 = m48;
                                goto tail27;
                            }
                            u64 v53 = At<u64>((void*)v50, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x10);
                            u32 r5 = ((u64 (*)(u64))v54)(v50);
                            if ((u32)r5 != 0xF29B7124u) {
                                m66 = r5;
                                goto tail27;
                            }
                            u64 v55 = At<u64>((void*)v50, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x10);
                            u32 r6 = ((u64 (*)(u64))v56)(v50);
                            if ((u32)r6 != 0xF29B7124u) {
                                m66 = r6;
                                goto tail27;
                            }
                            u32 r7 = Fn_7100059AD0(v50, a1);
                            m76 = 0x1;
                            m73 = r7;
                            goto tail29;
                        }
                        tail27:;
                        {
                            m76 = 0x0;
                            m73 = m66;
                        }
                        tail29:;
                        u32 t42 = (u32)(m76 & (u32)m73);
                        m81 = t42;
                    }
                    tail24:;
                    m90 = m81;
                }
                m108 = m90;
                goto tail30;
            }
            tail4:;
            {
                m108 = 0x1;
            }
            tail30:;
            m197 = m108;
            goto tail31;
        }
        tail2:;
        {
            u32 v57 = (u32)self->mUnkC64;
            u32 m189;
            if (v57 == 0) {
                u64 v58 = self->mUnk20;
                u64 v59 = At<u64>((void*)v58, 0xF0);
                u64 v60 = (u64)(s32)At<u32>((void*)v58, 0xE8);
                u64 m123;
                u64 m128;
                if ((u32)v60 == 0) {
                    m123 = v59;
                    goto tail32;
                }
                {
                    u64 t43 = (u64)(v60 << 2);
                    u64 l8 = v59;
                    u64 l9 = t43;
                    for (;;) {
                        u32 v61 = At<u32>((void*)l8, 0x0);
                        if (v61 == 0xCDF88CA0u) {
                            m123 = l8;
                            goto tail32;
                        } else {
                            u64 t44 = (u64)(l9 - 0x4ull);
                            if (l9 != 0x4ull) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                u64 nl9 = t44;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m128 = (u64)(u64)G_71013CE3C0;
                    goto tail33;
                }
                tail32:;
                {
                    u64 t45 = (u64)&((f32*)(v59))[v60];
                    u64 m124;
                    if (m123 == t45) {
                        m124 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v62 = At<u64>((void*)v58, 0xB0);
                        u64 t46 = (u64)(m123 - v59);
                        u64 t47 = (u64)(v62 + t46);
                        m124 = t47;
                    }
                    m128 = m124;
                }
                tail33:;
                u32 v63 = At<u32>((void*)m128, 0x0);
                u64 m149;
                u32 m181;
                if ((u32)(v63 + 0x1u) == 0) {
                    m149 = m118;
                    goto tail34;
                }
                {
                    u64 t48 = (u64)((u64)v63 & 0x1FFFFull);
                    u64 t49 = (u64)((u64)(u64)m120 + (t48 << 4));
                    u64 t50 = (u64)((u8*)t49) + 0x570160ull;
                    u64 v64 = At<u64>((void*)t50, 0x0);
                    if (v64 == 0) {
                        m149 = m118;
                        goto tail34;
                    }
                    u32 v65 = At<u32>((void*)v64, 0x18);
                    if (v65 != v63) {
                        m149 = m118;
                        goto tail34;
                    }
                    u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                    u32 t51 = (u32)(v66 & 0x6u);
                    if (t51 != 0x2u) {
                        m149 = m118;
                        goto tail34;
                    }
                    u64 v67 = At<u64>((void*)v64, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x10);
                    u32 r8 = ((u64 (*)(u64))v68)(v64);
                    if ((u32)r8 != 0xCDF88CA0u) {
                        m149 = r8;
                        goto tail34;
                    }
                    u64 v69 = At<u64>((void*)v64, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x10);
                    u32 r9 = ((u64 (*)(u64))v70)(v64);
                    if ((u32)r9 != 0xCDF88CA0u) {
                        m149 = r9;
                        goto tail34;
                    }
                    u64 v71 = self->mUnk30;
                    u64 v72 = (u64)(s32)At<u32>((void*)v64, 0xA8);
                    u32 v73 = At<u32>((void*)v71, 0x128);
                    u64 v74 = At<u64>((void*)v64, 0xB0);
                    u64 t52 = (u64)&((f32*)(v74))[v72];
                    u64 m138;
                    if ((s32)(u32)v72 < (s32)0x1u) {
                        m138 = v74;
                    } else {
                        u64 t53 = (u64)(v72 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m132;
                        u64 l10 = v74;
                        u64 l11 = t53;
                        for (;;) {
                            u64 t54 = (u64)(l11 >> 1);
                            u64 t55 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                            u64 t56 = (u64)(l11 + t55);
                            u64 t57 = (u64)&((f32*)(l10))[t54];
                            u32 v75 = At<u32>((void*)t57, 0x0);
                            u64 t58 = (u64)((v75 < v73) ? t56 : t54);
                            u64 t59 = (u64)((v75 < v73) ? (u64)(u64)((u8*)t57 + 0x4) : l10);
                            if ((s64)t58 > (s64)0x0ull) {
                                u64 nl10 = t59;
                                u64 nl11 = t58;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m132 = t59;
                                break;
                            }
                        }
                        m138 = m132;
                    }
                    if (t52 == m138) {
                        goto tail40;
                    } else {
                        u32 v76 = At<u32>((void*)m138, 0x0);
                        if (v76 <= v73) {
                            u64 v77 = At<u64>((void*)v64, 0xC0);
                            if (v77 == 0) {
                                goto tail40;
                            } else {
                                u64 t60 = (u64)(m138 - v74);
                                u64 t61 = (u64)&((u16*)(v77))[t60];
                                u32 v78 = (u32)At<u8>((void*)t61, 0x4);
                                if (v78 == 0) {
                                    goto tail40;
                                } else {
                                    m149 = r9;
                                    goto tail34;
                                }
                            }
                        } else {
                            goto tail40;
                        }
                    }
                    tail40:;
                    {
                    }
                    m181 = 0x0;
                    goto tail42;
                }
                tail34:;
                {
                    u64 v79 = self->mUnk20;
                    u64 v80 = At<u64>((void*)v79, 0xF0);
                    u64 v81 = (u64)(s32)At<u32>((void*)v79, 0xE8);
                    u64 m153;
                    u64 m158;
                    if ((u32)v81 == 0) {
                        m153 = v80;
                        goto tail43;
                    }
                    {
                        u64 t62 = (u64)(v81 << 2);
                        u64 l12 = v80;
                        u64 l13 = t62;
                        for (;;) {
                            u32 v82 = At<u32>((void*)l12, 0x0);
                            if (v82 == 0xF29B7124u) {
                                m153 = l12;
                                goto tail43;
                            } else {
                                u64 t63 = (u64)(l13 - 0x4ull);
                                if (l13 != 0x4ull) {
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                    u64 nl13 = t63;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m158 = (u64)(u64)G_71013CE3C0;
                        goto tail44;
                    }
                    tail43:;
                    {
                        u64 t64 = (u64)&((f32*)(v80))[v81];
                        u64 m154;
                        if (m153 == t64) {
                            m154 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v83 = At<u64>((void*)v79, 0xB0);
                            u64 t65 = (u64)(m153 - v80);
                            u64 t66 = (u64)(v83 + t65);
                            m154 = t66;
                        }
                        m158 = m154;
                    }
                    tail44:;
                    u32 v84 = At<u32>((void*)m158, 0x0);
                    u32 m176;
                    u64 m166;
                    u64 m173;
                    if ((u32)(v84 + 0x1u) == 0) {
                        m166 = m149;
                        goto tail45;
                    }
                    {
                        u64 t67 = (u64)((u64)v84 & 0x1FFFFull);
                        u64 t68 = (u64)((u64)(u64)m120 + (t67 << 4));
                        u64 t69 = (u64)((u8*)t68) + 0x570160ull;
                        u64 v85 = At<u64>((void*)t69, 0x0);
                        if (v85 == 0) {
                            m166 = m149;
                            goto tail45;
                        }
                        u32 v86 = At<u32>((void*)v85, 0x18);
                        if (v86 != v84) {
                            m166 = m149;
                            goto tail45;
                        }
                        u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
                        u32 t70 = (u32)(v87 & 0x6u);
                        if (t70 != 0x2u) {
                            m166 = m149;
                            goto tail45;
                        }
                        u64 v88 = At<u64>((void*)v85, 0x0);
                        u64 v89 = At<u64>((void*)v88, 0x10);
                        u32 r10 = ((u64 (*)(u64))v89)(v85);
                        if ((u32)r10 != 0xF29B7124u) {
                            m166 = r10;
                            goto tail45;
                        }
                        u64 v90 = At<u64>((void*)v85, 0x0);
                        u64 v91 = At<u64>((void*)v90, 0x10);
                        u32 r11 = ((u64 (*)(u64))v91)(v85);
                        if ((u32)r11 != 0xF29B7124u) {
                            m166 = r11;
                            goto tail45;
                        }
                        u32 r12 = Fn_7100059AD0(v85, m120);
                        m176 = 0x1;
                        m173 = r12;
                        goto tail47;
                    }
                    tail45:;
                    {
                        m176 = 0x0;
                        m173 = m166;
                    }
                    tail47:;
                    u32 t71 = (u32)(m176 & (u32)m173);
                    m181 = t71;
                }
                tail42:;
                m189 = m181;
            } else {
                m189 = 0x1;
            }
            m197 = m189;
        }
        tail31:;
        return m197;
    }
}
