// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1287CAC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_7101287CAC(Obj1287CAC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7101287CAC");

// 0x7101287CAC
u32 Fn_7101287CAC(Obj1287CAC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u32 v3 = At<u32>((void*)v1, 0x110);
    u64 t0 = (u64)((u8*)v2) + 0x7F5F0ull;
    u64 v4 = At<u64>((void*)t0, 0x0);
    u64 m54;
    u64 m55;
    u64 m56;
    u64 m57;
    u32 m106;
    if (v3 == 0x1344B4AAu) {
        m54 = a2;
        m55 = a3;
        m56 = a4;
        m57 = a5;
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)v4, 0x50);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x48);
        u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
        u64 m6;
        u64 m7;
        u64 m8;
        u64 m9;
        u64 m10;
        if ((s32)(u32)v6 < (s32)0x1u) {
            m6 = v5;
            m7 = a2;
            m8 = a3;
            m9 = a4;
            m10 = a5;
        } else {
            u64 t2 = (u64)&((f32*)(v6))[v6];
            u64 t3 = (u64)(t2 << 2);
            u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t5 = (u64)(t4 >> 4);
            u64 m0;
            u64 m2;
            void* m3;
            u32 m4;
            u64 m5;
            u64 l0 = v5;
            u64 l1 = t5;
            u64 l2 = a2;
            for (;;) {
                u64 t6 = (u64)(l1 >> 1);
                u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t9 = (u64)(l0 + t6 * 0x14ull);
                u32 v7 = At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)(t6);
                if ((v7 < v3))  // warm 100
                    t10 = (u64)((u64)((u64)(l1 + t7)));  // warm 100
                u64 t11 = (u64)((v7 < v3) ? (u64)(u64)((u8*)t9 + 0x14) : l0);
                if ((s64)t10 > (s64)0x0ull) {
                    u64 nl0 = t11;
                    u64 nl1 = t10;
                    u64 nl2 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m0 = t11;
                    m2 = t6;
                    m3 = (u8*)t9 + 0x14;
                    m4 = v7;
                    m5 = t7;
                    break;
                }
            }
            m6 = m0;
            m7 = m2;
            m8 = (u64)(u64)m3;
            m9 = (u64)m4;
            m10 = m5;
        }
        if ((u8*)t1 == (u8*)m6) {
            m54 = m7;
            m55 = m8;
            m56 = m9;
            m57 = m10;
            goto tail0;
        }
        u32 v8 = At<u32>((void*)m6, 0x0);
        if (!(v3 >= v8)) {
            m54 = m7;
            m55 = m8;
            m56 = m9;
            m57 = m10;
            goto tail0;
        }
        u64 v9 = At<u64>((void*)v4, 0x60);
        if (v9 == 0) {
            m54 = m7;
            m55 = m8;
            m56 = m9;
            m57 = m10;
            goto tail0;
        }
        u64 t12 = (u64)(m6 - v5);
        u64 t13 = (u64)((s64)t12 >> 2);
        u64 t14 = (u64)(t13 * 0x3333333333333338ull);
        u64 t15 = (u64)((u8*)v9) + t14;
        f32 v10 = At<f32>((void*)t15, 0x0);
        u32 m50;
        if (!(v10 > 0.0f)) {
            m54 = m7;
            m55 = m8;
            m56 = m9;
            m57 = m10;
            goto tail0;
        } else {
            goto tail4;
        }
        tail4:;
        {
            u64 v11 = self->mUnk20;
            At<void*>(frame, 0x8) = self;
            u64 v12 = At<u64>((void*)v11, 0xF0);
            u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
            u64 m14;
            u64 m21;
            if ((u32)v13 == 0) {
                m14 = v12;
                goto tail6;
            }
            {
                u64 t16 = (u64)(v13 << 2);
                u64 l3 = v12;
                u64 l4 = t16;
                for (;;) {
                    u32 v14 = At<u32>((void*)l3, 0x0);
                    if (v14 == 0xCDF88CA0u) {
                        m14 = l3;
                        goto tail6;
                    } else {
                        u64 t17 = (u64)(l4 - 0x4ull);
                        if (l4 != 0x4ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = t17;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m21 = (u64)(u64)G_71013CE3C0;
                goto tail7;
            }
            tail6:;
            {
                u64 t18 = (u64)&((f32*)(v12))[v13];
                u64 m17;
                if ((u8*)m14 == (u8*)t18) {
                    m17 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v15 = At<u64>((void*)v11, 0xB0);
                    u64 t19 = (u64)(m14 - v12);
                    u64 t20 = (u64)(v15 + t19);
                    m17 = t20;
                }
                m21 = m17;
            }
            tail7:;
            u32 v16 = At<u32>((void*)m21, 0x0);
            u32 m44;
            if ((u32)(v16 + 0x1u) == 0) {
                goto tail8;
            }
            {
                u64 t21 = (u64)((u64)v16 & 0x1FFFFull);
                u64 t22 = (u64)((u64)(u64)a1 + (t21 << 4));
                u64 t23 = (u64)((u8*)t22) + 0x570160ull;
                u64 v17 = At<u64>((void*)t23, 0x0);
                if (v17 == 0) {
                    goto tail8;
                }
                u32 v18 = At<u32>((void*)v17, 0x18);
                if (v18 != v16) {
                    goto tail8;
                }
                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                u32 t24 = (u32)(v19 & 0x6u);
                if (t24 != 0x2u) {
                    goto tail8;
                }
                u64 v20 = At<u64>((void*)v17, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x10);
                u64 r0 = ((u64 (*)(u64, void*, u64, u64, u64, u64, f32))v21)(v17, a1, m7, m8, m9, m10, v10);
                if ((u32)r0 != 0xCDF88CA0u) {
                    goto tail8;
                }
                u64 v22 = At<u64>((void*)v17, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x10);
                u64 r1 = ((u64 (*)(u64))v23)(v17);
                if ((u32)r1 != 0xCDF88CA0u) {
                    goto tail8;
                }
                u64 v24 = At<u64>(frame, 0x8);
                u64 v25 = (u64)(s32)At<u32>((void*)v17, 0xA8);
                u64 v26 = At<u64>((void*)v24, 0x30);
                u32 v27 = At<u32>((void*)v26, 0x138);
                u64 v28 = At<u64>((void*)v17, 0xB0);
                u64 t25 = (u64)&((f32*)(v28))[v25];
                u64 m33;
                if ((s32)(u32)v25 < (s32)0x1u) {
                    m33 = v28;
                } else {
                    u64 t26 = (u64)(v25 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m27;
                    u64 l5 = v28;
                    u64 l6 = t26;
                    for (;;) {
                        u64 t27 = (u64)(l6 >> 1);
                        u64 t28 = (u64)&((f32*)(l5))[t27];
                        u64 t29 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                        u32 v29 = At<u32>((void*)t28, 0x0);
                        u64 t30 = (u64)(l6 + t29);
                        u64 t31 = (u64)((v29 < v27) ? t30 : t27);
                        u64 t32 = (u64)((v29 < v27) ? (u64)(u64)((u8*)t28 + 0x4) : l5);
                        if ((s64)t31 > (s64)0x0ull) {
                            u64 nl5 = t32;
                            u64 nl6 = t31;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m27 = t32;
                            break;
                        }
                    }
                    m33 = m27;
                }
                if ((u8*)t25 == (u8*)m33) {
                    goto tail8;
                }
                u32 v30 = At<u32>((void*)m33, 0x0);
                if (v30 > v27) {
                    goto tail8;
                }
                u64 v31 = At<u64>((void*)v17, 0xC0);
                if (v31 == 0) {
                    goto tail8;
                }
                u64 t33 = (u64)(m33 - v28);
                u64 t34 = (u64)&((u16*)(v31))[t33];
                u32 v32 = (u32)At<u8>((void*)t34, 0x4);
                if (v32 == 0) {
                    goto tail8;
                }
                m44 = 0x1;
                goto tail9;
            }
            tail8:;
            {
                m44 = 0x0;
            }
            tail9:;
            m50 = m44;
        }
        m106 = m50;
        goto tail10;
    }
    tail0:;
    {
        u32 v33 = At<u32>((void*)v1, 0x124);
        u32 m100;
        if (v33 == 0x1344B4AAu) {
            goto tail11;
        }
        {
            u64 v34 = At<u64>((void*)v4, 0x50);
            u64 v35 = (u64)(s32)At<u32>((void*)v4, 0x48);
            u64 t35 = (u64)(v34 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x14u);
            u64 m64;
            u64 m66;
            if ((s32)(u32)v35 < (s32)0x1u) {
                m64 = v34;
                m66 = m54;
            } else {
                u64 t36 = (u64)&((f32*)(v35))[v35];
                u64 t37 = (u64)(t36 << 2);
                u64 t38 = (u64)(((unsigned __int128)(u64)t37 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t39 = (u64)(t38 >> 4);
                u64 m58;
                u64 m63;
                u64 l7 = v34;
                u64 l8 = t39;
                for (;;) {
                    u64 t40 = (u64)(l8 >> 1);
                    u64 t41 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                    u64 t42 = (u64)(l8 + t41);
                    u64 t43 = (u64)(l7 + t40 * 0x14ull);
                    u32 v36 = At<u32>((void*)t43, 0x0);
                    u64 t44 = (u64)((v36 < v33) ? t42 : t40);
                    u64 t45 = (u64)((v36 < v33) ? (u64)(u64)((u8*)t43 + 0x14) : l7);
                    if ((s64)t44 > (s64)0x0ull) {
                        u64 nl7 = t45;
                        u64 nl8 = t44;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m58 = t45;
                        m63 = t41;
                        break;
                    }
                }
                m64 = m58;
                m66 = m63;
            }
            if ((u8*)t35 == (u8*)m64) {
                goto tail11;
            }
            u32 v37 = At<u32>((void*)m64, 0x0);
            if (!(v33 >= v37)) {
                goto tail11;
            }
            u64 v38 = At<u64>((void*)v4, 0x60);
            if (v38 == 0) {
                goto tail11;
            }
            u64 t46 = (u64)(m64 - v34);
            u64 t47 = (u64)((s64)t46 >> 2);
            u64 t48 = (u64)(t47 * 0x3333333333333338ull);
            u64 t49 = (u64)((u8*)v38) + t48;
            f32 v39 = At<f32>((void*)t49, 0x0);
            if (!(v39 > 0.0f)) {
                goto tail11;
            }
            u64 v40 = self->mUnk20;
            At<void*>(frame, 0x8) = self;
            u64 v41 = At<u64>((void*)v40, 0xF0);
            u64 v42 = (u64)(s32)At<u32>((void*)v40, 0xE8);
            u64 m70;
            u64 m77;
            if ((u32)v42 == 0) {
                m70 = v41;
                goto tail12;
            }
            {
                u64 t50 = (u64)(v42 << 2);
                u64 l9 = v41;
                u64 l10 = t50;
                for (;;) {
                    u32 v43 = At<u32>((void*)l9, 0x0);
                    if (v43 == 0xCDF88CA0u) {
                        m70 = l9;
                        goto tail12;
                    } else {
                        u64 t51 = (u64)(l10 - 0x4ull);
                        if (l10 != 0x4ull) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                            u64 nl10 = t51;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m77 = (u64)(u64)G_71013CE3C0;
                goto tail13;
            }
            tail12:;
            {
                u64 t52 = (u64)&((f32*)(v41))[v42];
                u64 m73;
                if ((u8*)m70 == (u8*)t52) {
                    m73 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v44 = At<u64>((void*)v40, 0xB0);
                    u64 t53 = (u64)(m70 - v41);
                    u64 t54 = (u64)(v44 + t53);
                    m73 = t54;
                }
                m77 = m73;
            }
            tail13:;
            u32 v45 = At<u32>((void*)m77, 0x0);
            if ((u32)(v45 + 0x1u) == 0) {
                goto tail11;
            }
            u64 t55 = (u64)((u64)v45 & 0x1FFFFull);
            u64 t56 = (u64)((u64)(u64)a1 + (t55 << 4));
            u64 t57 = (u64)((u8*)t56) + 0x570160ull;
            u64 v46 = At<u64>((void*)t57, 0x0);
            if (v46 == 0) {
                goto tail11;
            }
            u32 v47 = At<u32>((void*)v46, 0x18);
            if (v47 != v45) {
                goto tail11;
            }
            u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
            u32 t58 = (u32)(v48 & 0x6u);
            if (t58 != 0x2u) {
                goto tail11;
            }
            u64 v49 = At<u64>((void*)v46, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x10);
            u64 r2 = ((u64 (*)(u64, void*, u64, u64, u64, u64, f32))v50)(v46, a1, m66, m55, m56, m57, v39);
            if ((u32)r2 != 0xCDF88CA0u) {
                goto tail11;
            }
            u64 v51 = At<u64>((void*)v46, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x10);
            u64 r3 = ((u64 (*)(u64))v52)(v46);
            if ((u32)r3 != 0xCDF88CA0u) {
                goto tail11;
            }
            u64 v53 = At<u64>(frame, 0x8);
            u64 v54 = (u64)(s32)At<u32>((void*)v46, 0xA8);
            u64 v55 = At<u64>((void*)v53, 0x30);
            u32 v56 = At<u32>((void*)v55, 0x138);
            u64 v57 = At<u64>((void*)v46, 0xB0);
            u64 t59 = (u64)&((f32*)(v57))[v54];
            u64 m89;
            if ((s32)(u32)v54 < (s32)0x1u) {
                m89 = v57;
            } else {
                u64 t60 = (u64)(v54 & 0x3FFFFFFFFFFFFFFFull);
                u64 m83;
                u64 l11 = v57;
                u64 l12 = t60;
                for (;;) {
                    u64 t61 = (u64)(l12 >> 1);
                    u64 t62 = (u64)&((f32*)(l11))[t61];
                    u64 t63 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                    u32 v58 = At<u32>((void*)t62, 0x0);
                    u64 t64 = (u64)(l12 + t63);
                    u64 t65 = (u64)((v58 < v56) ? t64 : t61);
                    u64 t66 = (u64)((v58 < v56) ? (u64)(u64)((u8*)t62 + 0x4) : l11);
                    if ((s64)t65 > (s64)0x0ull) {
                        u64 nl11 = t66;
                        u64 nl12 = t65;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m83 = t66;
                        break;
                    }
                }
                m89 = m83;
            }
            if ((u8*)t59 == (u8*)m89) {
                goto tail11;
            }
            u32 v59 = At<u32>((void*)m89, 0x0);
            if (v59 > v56) {
                goto tail11;
            }
            u64 v60 = At<u64>((void*)v46, 0xC0);
            if (v60 == 0) {
                goto tail11;
            }
            u64 t67 = (u64)(m89 - v57);
            u64 t68 = (u64)&((u16*)(v60))[t67];
            u32 v61 = (u32)At<u8>((void*)t68, 0x4);
            if (v61 == 0) {
                goto tail11;
            }
            m100 = 0x1;
            goto tail14;
        }
        tail11:;
        {
            m100 = 0x0;
        }
        tail14:;
        m106 = m100;
    }
    tail10:;
    return m106;
}
