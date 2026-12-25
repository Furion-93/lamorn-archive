// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE664 __asm__("g_71013BE664");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D4B04[] __asm__("g_71013D4B04");
extern u32 G_7101826D70 __asm__("g_7101826D70");
f32 Fn_7100A8A5B8(u64) __asm__("Fn_7100A8A5B8");
u64 Fn_BelowThresholdA8A560(u64, u64) __asm__("_Z20BelowThresholdA8A560PKjPK11Value8CDD40");
u64 Fn_FindParamEntity7BE030(void*, void*) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");

struct ObjA8A120 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetA8A120(ObjA8A120* self, u8* a1, u8* a2);

// 0x7100A8A120
u64 GetA8A120(ObjA8A120* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m2;
    u64 m6;
    if ((u32)v1 == 0) {
        m2 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x21C57D2Bu) {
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
        m6 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m3;
        if (m2 == t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>(a2, 0xB0);
            u64 t3 = (u64)(m2 - v0);
            u64 t4 = (u64)(v3 + t3);
            m3 = t4;
        }
        m6 = m3;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m6, 0x0);
    u64 m177;
    if ((u32)(v4 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            goto tail2;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            goto tail2;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u32 r0 = ((u32 (*)(u64))v9)(v5);
        if (r0 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        if ((u32)r1 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v12 = self->mUnk08;
        u32 v13 = (u32)At<u8>((void*)v12, 0x16);
        u64 m34;
        u64 m31;
        u64 m160;
        if (!(v13 != 0)) {
            m34 = v12;
            m31 = r1;
            goto tail4;
        }
        {
            u32 v14 = At<u32>((void*)v5, 0x1C0);
            if (v14 != 0) {
                m34 = v12;
                m31 = r1;
                goto tail4;
            }
            f32 v15 = At<f32>((void*)v5, 0x1C4);
            u32 v16 = G_7101826D70;
            u32 t9 = (u32)((v16 == 0x0u) ? 1 : 0);
            u64 t10 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t9];
            f32 v17 = At<f32>((void*)t10, 0x0);
            if (!(v15 <= v17)) {
                m34 = v12;
                m31 = r1;
                goto tail4;
            }
            u32 v18 = (u32)At<u8>((void*)v12, 0x10);
            if (v18 == 0) {
                goto tail7;
            } else {
                f32 r2 = Fn_7100A8A5B8(v5);
                u64 v19 = self->mUnk08;
                u32 v20 = At<u32>((void*)v19, 0x8);
                if (v20 > 0x3u) {
                    m34 = v19;
                    m31 = 0x0;
                    goto tail4;
                } else {
                    switch (v20) {
                        case 0:
                        {
                            f32 v21 = At<f32>((void*)v19, 0xC);
                            if (!(r2 >= v21)) {
                                m34 = v19;
                                m31 = 0x0;
                                goto tail4;
                            } else {
                                goto tail7;
                            }
                        }
                        case 1:
                        {
                            f32 v22 = At<f32>((void*)v19, 0xC);
                            if (!(r2 > v22)) {
                                m34 = v19;
                                m31 = 0x0;
                                goto tail4;
                            } else {
                                goto tail7;
                            }
                        }
                        case 2:
                        {
                            f32 v23 = At<f32>((void*)v19, 0xC);
                            if (!(r2 <= v23)) {
                                m34 = v19;
                                m31 = 0x0;
                                goto tail4;
                            } else {
                                goto tail7;
                            }
                        }
                        case 3:
                        {
                            f32 v24 = At<f32>((void*)v19, 0xC);
                            if (!(r2 < v24)) {
                                m34 = v19;
                                m31 = 0x0;
                                goto tail4;
                            } else {
                                goto tail7;
                            }
                        }
                    }
                }
            }
            tail7:;
            {
            }
            m160 = 0x1;
            goto tail10;
        }
        tail4:;
        {
            u32 v25 = (u32)At<u8>((void*)m34, 0x14);
            u64 m94;
            u64 m154;
            u64 m92;
            if (v25 == 0) {
                u32 v26 = (u32)At<u8>((void*)m34, 0x15);
                u64 m55;
                if (!(v26 != 0)) {
                    goto tail12;
                }
                {
                    u32 v27 = At<u32>(a1, 0x6F0924);
                    if (v27 == 0) {
                        u32 v28 = At<u32>((void*)v5, 0x1C0);
                        if (v28 == 0) {
                            goto tail12;
                        } else {
                            goto tail13;
                        }
                    } else {
                        goto tail13;
                    }
                    tail13:;
                    {
                        u64 v29 = At<u64>(a1, 0x6F02B8);
                        if (v29 == 0) {
                            goto tail16;
                        } else {
                            u32 v30 = At<u32>((void*)v5, 0x140);
                            u32* rec0 = FindRecord((RecordTable*)v29, v30);
                            if (!rec0) {
                                m94 = v29;
                                goto tail11;
                            } else {
                                u64 v31 = (u64)rec0;
                                u32 v33 = At<u32>((void*)v31, 0x14C);
                                if (v33 == 0x1u) {
                                    goto tail12;
                                } else {
                                    m94 = v29;
                                    goto tail11;
                                }
                            }
                        }
                        tail16:;
                        {
                        }
                    }
                    m55 = 0x1;
                    goto tail22;
                }
                tail12:;
                {
                    u64 v34 = self->mUnk08;
                    u32 v35 = (u32)At<u8>((void*)v34, 0x17);
                    if (!(v35 != 0)) {
                        goto tail2;
                    }
                    u32 v36 = (u32)At<u16>(a2, 0x8C);
                    f32 m39;
                    f32 m41;
                    f32 m40;
                    u64 m49;
                    if (!(((v36 >> 7) & 1) != 0)) {
                        u64 v40 = At<u64>(a1, 0x6F02B8);
                        if (v40 == 0) {
                            goto tail2;
                        } else {
                            u32 v41 = At<u32>((void*)v5, 0x140);
                            if ((u32)(v41 + 0x1u) == 0) {
                                goto tail2;
                            } else {
                                u64 t14 = (u64)((u64)v41 & 0x7FFull);
                                u64 t15 = (u64)&((u64*)(v40))[t14];
                                u64 v42 = At<u64>((void*)t15, 0x10);
                                if (v42 == 0) {
                                    goto tail2;
                                } else {
                                    u32 v43 = At<u32>((void*)v42, 0x0);
                                    if (v43 != v41) {
                                        goto tail2;
                                    } else {
                                        f32 v44 = At<f32>((void*)v42, 0x84);
                                        f32 v45 = At<f32>((void*)v42, 0x88);
                                        f32 t16 = v45 * v45;
                                        f32 v46 = At<f32>((void*)v42, 0x8C);
                                        m39 = v44;
                                        m41 = t16;
                                        m40 = v46;
                                        goto tail23;
                                    }
                                }
                            }
                        }
                    }
                    {
                        u64 r3 = Fn_FindParamEntity7BE030(a2, a1);
                        if (!(r3 == 0)) {
                            f32 v37 = At<f32>((void*)r3, 0x680);
                            f32 t13 = v37 * v37;
                            f32 v38 = At<f32>((void*)r3, 0x67C);
                            f32 v39 = At<f32>((void*)r3, 0x684);
                            m39 = v38;
                            m41 = t13;
                            m40 = v39;
                            goto tail23;
                        }
                        m49 = r3;
                        goto tail24;
                    }
                    tail23:;
                    {
                        f32 t17 = __builtin_elementwise_fma(m39, m39, m41);
                        f32 t18 = __builtin_elementwise_fma(m40, m40, t17);
                        f32 v47 = G_71013BE664;
                        u32 t19 = (u32)((t18 > v47) ? 1 : 0);
                        m49 = (u64)t19;
                    }
                    tail24:;
                    m55 = m49;
                }
                tail22:;
                m92 = m55;
            } else {
                u32 v48 = At<u32>(a1, 0x6F0924);
                u64 m86;
                if (!(v48 == 0)) {
                    goto tail25;
                }
                {
                    u32 v49 = At<u32>((void*)v5, 0x1C0);
                    if (v49 == 0) {
                        goto tail26;
                    } else {
                        goto tail25;
                    }
                    tail26:;
                    {
                    }
                    m86 = 0x1;
                    goto tail28;
                }
                tail25:;
                {
                    u64 v50 = At<u64>(a1, 0x6F02B8);
                    u64 m80;
                    if (v50 == 0) {
                        goto tail29;
                    }
                    {
                        u32 v51 = At<u32>((void*)v5, 0x140);
                        if ((u32)(v51 + 0x1u) == 0) {
                            goto tail29;
                        }
                        u64 t20 = (u64)((u64)v51 & 0x7FFull);
                        u64 t21 = (u64)&((u64*)(v50))[t20];
                        u64 v52 = At<u64>((void*)t21, 0x10);
                        if (v52 == 0) {
                            goto tail29;
                        }
                        u32 v53 = At<u32>((void*)v52, 0x0);
                        if (v53 != v51) {
                            goto tail29;
                        }
                        u32 v54 = At<u32>((void*)v52, 0x14C);
                        if (v54 != 0x1u) {
                            goto tail29;
                        } else {
                            goto tail33;
                        }
                        tail33:;
                        {
                        }
                        m80 = 0x1;
                        goto tail35;
                    }
                    tail29:;
                    {
                        u32 v55 = (u32)At<u8>((void*)m34, 0x15);
                        u64 m74;
                        if (v55 == 0) {
                            goto tail36;
                        }
                        {
                            if (v50 != 0) {
                                m94 = v50;
                                goto tail11;
                            } else {
                                goto tail37;
                            }
                            tail37:;
                            {
                            }
                            m74 = 0x1;
                            goto tail39;
                        }
                        tail36:;
                        {
                            u64 v56 = self->mUnk08;
                            u32 v57 = (u32)At<u8>((void*)v56, 0x17);
                            if (!(v57 != 0)) {
                                goto tail2;
                            }
                            u32 v58 = (u32)At<u16>(a2, 0x8C);
                            f32 m58;
                            f32 m60;
                            f32 m59;
                            u64 m68;
                            if (!(((v58 >> 7) & 1) != 0)) {
                                u64 v62 = At<u64>(a1, 0x6F02B8);
                                if (v62 == 0) {
                                    goto tail2;
                                } else {
                                    u32 v63 = At<u32>((void*)v5, 0x140);
                                    if ((u32)(v63 + 0x1u) == 0) {
                                        goto tail2;
                                    } else {
                                        u64 t23 = (u64)((u64)v63 & 0x7FFull);
                                        u64 t24 = (u64)&((u64*)(v62))[t23];
                                        u64 v64 = At<u64>((void*)t24, 0x10);
                                        if (v64 == 0) {
                                            goto tail2;
                                        } else {
                                            u32 v65 = At<u32>((void*)v64, 0x0);
                                            if (v65 != v63) {
                                                goto tail2;
                                            } else {
                                                f32 v66 = At<f32>((void*)v64, 0x84);
                                                f32 v67 = At<f32>((void*)v64, 0x88);
                                                f32 t25 = v67 * v67;
                                                f32 v68 = At<f32>((void*)v64, 0x8C);
                                                m58 = v66;
                                                m60 = t25;
                                                m59 = v68;
                                                goto tail40;
                                            }
                                        }
                                    }
                                }
                            }
                            {
                                u64 r4 = Fn_FindParamEntity7BE030(a2, a1);
                                if (!(r4 == 0)) {
                                    f32 v59 = At<f32>((void*)r4, 0x680);
                                    f32 t22 = v59 * v59;
                                    f32 v60 = At<f32>((void*)r4, 0x67C);
                                    f32 v61 = At<f32>((void*)r4, 0x684);
                                    m58 = v60;
                                    m60 = t22;
                                    m59 = v61;
                                    goto tail40;
                                }
                                m68 = r4;
                                goto tail41;
                            }
                            tail40:;
                            {
                                f32 t26 = __builtin_elementwise_fma(m58, m58, m60);
                                f32 t27 = __builtin_elementwise_fma(m59, m59, t26);
                                f32 v69 = G_71013BE664;
                                u32 t28 = (u32)((t27 > v69) ? 1 : 0);
                                m68 = (u64)t28;
                            }
                            tail41:;
                            m74 = m68;
                        }
                        tail39:;
                        m80 = m74;
                    }
                    tail35:;
                    m86 = m80;
                }
                tail28:;
                m92 = m86;
            }
            m154 = m92;
            goto tail42;
            tail11:;
            {
                u32 v70 = At<u32>((void*)v5, 0x140);
                u64 m148;
                if ((u32)(v70 + 0x1u) == 0) {
                    goto tail43;
                }
                {
                    u64 t29 = (u64)((u64)v70 & 0x7FFull);
                    u64 t30 = (u64)&((u64*)(m94))[t29];
                    u64 v71 = At<u64>((void*)t30, 0x10);
                    u64 m114;
                    u64 m112;
                    u64 m133;
                    if (v71 == 0) {
                        m114 = m94;
                        m112 = m31;
                        goto tail44;
                    }
                    {
                        u32 v72 = At<u32>((void*)v71, 0x0);
                        if (v72 != v70) {
                            m114 = m94;
                            m112 = m31;
                            goto tail44;
                        }
                        u64 v73 = (u64)(s32)At<u32>((void*)v71, 0x220);
                        if (!((u32)v73 != 0)) {
                            m114 = m94;
                            m112 = m31;
                            goto tail44;
                        }
                        u64 v74 = At<u64>((void*)v71, 0xB40);
                        u64 t31 = (u64)&((u64*)(v73))[v73];
                        u64 t32 = (u64)(t31 << 4);
                        u64 m106;
                        u64 l2 = m31;
                        u64 l3 = v74;
                        u64 l4 = t32;
                        for (;;) {
                            u32 v75 = At<u32>((void*)l3, 0x30);
                            u32 v76 = At<u32>((void*)v5, 0x140);
                            u64 rt1 = l3 + 0x48;
                            u64 t33 = (u64)((v75 != v76) ? l3 : rt1);
                            u32 v77 = (u32)At<u8>((void*)t33, 0x44);
                            u64 t34 = (u64)(t33 + 0x1Cull);
                            u64 t35 = (u64)(t33 + 0x38ull);
                            u64 t36 = (u64)(t33 + 0x8ull);
                            u64 t37 = (u64)((v77 == 0x0u) ? t36 : t35);
                            u64 r5 = Fn_BelowThresholdA8A560(t34, t37);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                u64 v78 = self->mUnk08;
                                u32 v79 = (u32)At<u8>((void*)v78, 0x17);
                                if (v79 != 0) {
                                    u32 v80 = (u32)At<u16>(a2, 0x8C);
                                    f32 m96;
                                    f32 m98;
                                    f32 m97;
                                    if (((v80 >> 7) & 1) != 0) {
                                        u64 r6 = Fn_FindParamEntity7BE030(a2, a1);
                                        if (r6 == 0) {
                                            m106 = r6;
                                            break;
                                        } else {
                                            f32 v81 = At<f32>((void*)r6, 0x680);
                                            f32 t38 = v81 * v81;
                                            f32 v82 = At<f32>((void*)r6, 0x67C);
                                            f32 v83 = At<f32>((void*)r6, 0x684);
                                            m96 = v82;
                                            m98 = t38;
                                            m97 = v83;
                                            goto tail47;
                                        }
                                    } else {
                                        u64 v84 = At<u64>(a1, 0x6F02B8);
                                        if (v84 == 0) {
                                            goto tail2;
                                        } else {
                                            u32 v85 = At<u32>((void*)v5, 0x140);
                                            if ((u32)(v85 + 0x1u) == 0) {
                                                goto tail2;
                                            } else {
                                                u64 t39 = (u64)((u64)v85 & 0x7FFull);
                                                u64 t40 = (u64)&((u64*)(v84))[t39];
                                                u64 v86 = At<u64>((void*)t40, 0x10);
                                                if (v86 == 0) {
                                                    goto tail2;
                                                } else {
                                                    u32 v87 = At<u32>((void*)v86, 0x0);
                                                    if (v87 != v85) {
                                                        goto tail2;
                                                    } else {
                                                        f32 v88 = At<f32>((void*)v86, 0x84);
                                                        f32 v89 = At<f32>((void*)v86, 0x88);
                                                        f32 t41 = v89 * v89;
                                                        f32 v90 = At<f32>((void*)v86, 0x8C);
                                                        m96 = v88;
                                                        m98 = t41;
                                                        m97 = v90;
                                                        goto tail47;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail47:;
                                    {
                                        f32 t42 = __builtin_elementwise_fma(m96, m96, m98);
                                        f32 t43 = __builtin_elementwise_fma(m97, m97, t42);
                                        f32 v91 = G_71013BE664;
                                        u32 t44 = (u32)((t43 > v91) ? 1 : 0);
                                        m106 = (u64)t44;
                                        break;
                                    }
                                } else {
                                    goto tail2;
                                }
                            } else {
                                u64 t45 = (u64)(l4 - 0x90ull);
                                if (l4 != 0x90ull) {
                                    u64 nl2 = r5;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                                    u64 nl4 = t45;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    u64 v92 = At<u64>(a1, 0x6F02B8);
                                    if (v92 != 0) {
                                        m114 = v92;
                                        m112 = r5;
                                        goto tail44;
                                    } else {
                                        goto tail43;
                                    }
                                }
                            }
                        }
                        m133 = m106;
                        goto tail49;
                    }
                    tail44:;
                    {
                        u32 v93 = At<u32>((void*)v5, 0x140);
                        if ((u32)(v93 + 0x1u) == 0) {
                            goto tail43;
                        }
                        u64 t46 = (u64)((u64)v93 & 0x7FFull);
                        u64 t47 = (u64)&((u64*)(m114))[t46];
                        u64 v94 = At<u64>((void*)t47, 0x10);
                        if (v94 == 0) {
                            goto tail43;
                        }
                        u32 v95 = At<u32>((void*)v94, 0x0);
                        if (v95 != v93) {
                            goto tail43;
                        }
                        u64 v96 = (u64)(s32)At<u32>((void*)v94, 0x220);
                        if ((u32)v96 == 0) {
                            goto tail43;
                        }
                        u64 v97 = At<u64>((void*)v94, 0xB40);
                        u64 t48 = (u64)&((u64*)(v96))[v96];
                        u64 t49 = (u64)(t48 << 4);
                        u64 m125;
                        u64 l5 = m112;
                        u64 l6 = v97;
                        u64 l7 = t49;
                        for (;;) {
                            u32 v98 = At<u32>((void*)l6, 0x30);
                            u32 v99 = At<u32>((void*)v5, 0x140);
                            u64 rt0 = l6 + 0x48;
                            u64 t50 = (u64)((v98 != v99) ? l6 : rt0);
                            u32 v100 = (u32)At<u8>((void*)t50, 0x44);
                            u64 t51 = (u64)(t50 + 0x1Cull);
                            u64 t52 = (u64)(t50 + 0x38ull);
                            u64 t53 = (u64)(t50 + 0x8ull);
                            u64 t54 = (u64)((v100 == 0x0u) ? t53 : t52);
                            u64 r7 = Fn_BelowThresholdA8A560(t51, t54);
                            if ((((u32)r7 >> 0) & 1) != 0) {
                                u64 v101 = self->mUnk08;
                                u32 v102 = (u32)At<u8>((void*)v101, 0x17);
                                if (v102 != 0) {
                                    u32 v103 = (u32)At<u16>(a2, 0x8C);
                                    f32 m115;
                                    f32 m117;
                                    f32 m116;
                                    if (((v103 >> 7) & 1) != 0) {
                                        u64 r8 = Fn_FindParamEntity7BE030(a2, a1);
                                        if (r8 == 0) {
                                            m125 = r8;
                                            break;
                                        } else {
                                            f32 v104 = At<f32>((void*)r8, 0x680);
                                            f32 t55 = v104 * v104;
                                            f32 v105 = At<f32>((void*)r8, 0x67C);
                                            f32 v106 = At<f32>((void*)r8, 0x684);
                                            m115 = v105;
                                            m117 = t55;
                                            m116 = v106;
                                            goto tail50;
                                        }
                                    } else {
                                        u64 v107 = At<u64>(a1, 0x6F02B8);
                                        if (v107 == 0) {
                                            goto tail2;
                                        } else {
                                            u32 v108 = At<u32>((void*)v5, 0x140);
                                            if ((u32)(v108 + 0x1u) == 0) {
                                                goto tail2;
                                            } else {
                                                u64 t56 = (u64)((u64)v108 & 0x7FFull);
                                                u64 t57 = (u64)&((u64*)(v107))[t56];
                                                u64 v109 = At<u64>((void*)t57, 0x10);
                                                if (v109 == 0) {
                                                    goto tail2;
                                                } else {
                                                    u32 v110 = At<u32>((void*)v109, 0x0);
                                                    if (v110 != v108) {
                                                        goto tail2;
                                                    } else {
                                                        f32 v111 = At<f32>((void*)v109, 0x84);
                                                        f32 v112 = At<f32>((void*)v109, 0x88);
                                                        f32 t58 = v112 * v112;
                                                        f32 v113 = At<f32>((void*)v109, 0x8C);
                                                        m115 = v111;
                                                        m117 = t58;
                                                        m116 = v113;
                                                        goto tail50;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail50:;
                                    {
                                        f32 t59 = __builtin_elementwise_fma(m115, m115, m117);
                                        f32 t60 = __builtin_elementwise_fma(m116, m116, t59);
                                        f32 v114 = G_71013BE664;
                                        u32 t61 = (u32)((t60 > v114) ? 1 : 0);
                                        m125 = (u64)t61;
                                        break;
                                    }
                                } else {
                                    goto tail2;
                                }
                            } else {
                                u64 t62 = (u64)(l7 - 0x90ull);
                                if (l7 == 0x90ull) {
                                    m125 = 0x1;
                                    break;
                                } else {
                                    u64 nl5 = 0x1;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                    u64 nl7 = t62;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                }
                            }
                        }
                        m133 = m125;
                    }
                    tail49:;
                    m148 = m133;
                    goto tail52;
                }
                tail43:;
                {
                    m148 = 0x1;
                }
                tail52:;
                m154 = m148;
            }
            tail42:;
            m160 = m154;
        }
        tail10:;
        m177 = m160;
        goto tail53;
    }
    tail2:;
    {
        m177 = 0x0;
    }
    tail53:;
    return m177;
}
