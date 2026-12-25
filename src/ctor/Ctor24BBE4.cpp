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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_Watcher24BF7C_GetRelative(void*, void*) __asm__("_ZN13Watcher24BF7C11GetRelativeEP11EntityWorld");

struct Obj24BBE4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x2D0];
    f32 mUnk3B0;  // 0x3B0
    f32 mUnk3B4;  // 0x3B4
    f32 mUnk3B8;  // 0x3B8
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x11B];
    u32 mUnk4D8;  // 0x4D8
    u32 mUnk4DC;  // 0x4DC
    u32 mUnk4E0;  // 0x4E0
};

u32 Fn_710024BBE4(Obj24BBE4* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_710024BBE4");

// 0x710024BBE4
u32 Fn_710024BBE4(Obj24BBE4* self, u8* a1, u32 a2, f32 f0) {
    u32 v0 = (u32)self->mUnk3BC;
    u32 m245;
    f32 m234;
    f32 m241;
    if (v0 == 0) {
        m234 = f0;
        goto tail0;
    }
    {
        u32 v1 = self->mUnk4D8;
        u32 m230;
        f32 m225;
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail1;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v1, 0xF3133CDFu);
            if (!ent0) {
                goto tail1;
            } else {
                u64 v2 = (u64)ent0;
                u32 v7 = (u32)At<u8>((void*)v2, 0x1A8);
                u32 m33;
                f32 m27;
                u32 m39;
                f32 m34;
                if (!(v7 != 0)) {
                    goto tail1;
                }
                {
                    u32 v8 = At<u32>((void*)v2, 0x168);
                    if (!((u32)(v8 + 0x1u) == 0)) {
                        f32 r2 = Fn_Watcher24BF7C_GetRelative((u8*)v2 + 0x58, a1);
                        f32 t16 = __builtin_fabsf(f0 - r2);
                        m33 = (u32)(r2 <= f0);
                        m27 = t16;
                        goto tail6;
                    }
                    f32 t4 = f0 * f0;
                    u32 v9 = (u32)self->mUnk3BC;
                    f32 m16;
                    if (v9 == 0) {
                        m16 = 3.4028234663852886e+38f;
                    } else {
                        u64 v10 = self->mUnk20;
                        f32 v11 = self->mUnk3B0;
                        u64 v12 = At<u64>((void*)v10, 0x38);
                        f32 v13 = At<f32>((void*)v12, 0x3C);
                        f32 v14 = At<f32>((void*)v12, 0x44);
                        f32 t5 = v11 - v13;
                        f32 v15 = self->mUnk3B8;
                        f32 t6 = v15 - v14;
                        f32 m8;
                        if ((((u32)a2 >> 0) & 1) != 0) {
                            goto tail7;
                        }
                        {
                            u32 v16 = self->mUnkDC;
                            f32 v17 = At<f32>((void*)v12, 0x40);
                            u64 t7 = (u64)((u64)v16 & 0x1FFFFull);
                            f32 v18 = self->mUnk3B4;
                            u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
                            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                            u64 v19 = At<u64>((void*)t9, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x10);
                            ((void (*)(u64, f32, f32, f32))v21)(v19, v15, v14, v11);
                            u64 v22 = At<u64>((void*)v19, 0xA8);
                            f32 t10 = __builtin_fabsf(v18 - v17);
                            u32 v23 = (u32)At<u8>((void*)v22, 0xD13);
                            if ((v23 == 0x0u) ? t10 < 0.5f : 0) {
                                goto tail7;
                            }
                            f32 t11 = v18 - v17;
                            m8 = t11;
                            goto tail8;
                        }
                        tail7:;
                        {
                            m8 = 0.0f;
                        }
                        tail8:;
                        f32 t12 = m8 * m8;
                        f32 t13 = __builtin_elementwise_fma(t5, t5, t12);
                        f32 t14 = __builtin_elementwise_fma(t6, t6, t13);
                        m16 = t14;
                    }
                    f32 m24;
                    if (m16 <= t4) {
                        m24 = m16;
                    } else {
                        f32 t15 = __builtin_fabsf(t4 - m16);
                        f32 v24 = G_71013BEEAC;
                        if (!(t15 < v24)) {
                            m234 = t15;
                            goto tail0;
                        }
                        m24 = t15;
                    }
                    m39 = 0x1;
                    m34 = m24;
                    goto tail9;
                }
                tail6:;
                {
                    u32 t17 = (u32)((m33 != 0) ? 1 : 0);
                    f32 v25 = G_71013BEEAC;
                    u32 t18 = (u32)((!(m27 < v25)) ? t17 : 0x0u + 1);
                    m39 = t18;
                    m34 = m27;
                }
                tail9:;
                m230 = m39;
                m225 = m34;
                goto tail10;
            }
        }
        tail1:;
        {
            u32 v26 = self->mUnk4DC;
            void* m138;
            u32 m221;
            f32 m216;
            if ((u32)(v26 + 0x1u) == 0) {
                m138 = a1;
                goto tail11;
            }
            {
                u64 t19 = (u64)((u64)v26 & 0x1FFFFull);
                u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                u64 v27 = At<u64>((void*)t21, 0x0);
                if (v27 == 0) {
                    m138 = a1;
                    goto tail11;
                }
                u32 v28 = At<u32>((void*)v27, 0x18);
                if (v28 != v26) {
                    m138 = a1;
                    goto tail11;
                }
                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                u32 t22 = (u32)(v29 & 0x6u);
                if (t22 != 0x2u) {
                    m138 = a1;
                    goto tail11;
                }
                u64 v30 = At<u64>((void*)v27, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                u64 r3 = ((u64 (*)(u64))v31)(v27);
                if ((u32)r3 != 0xFC76D74Cu) {
                    m138 = a1;
                    goto tail11;
                }
                u32 v32 = (u32)At<u8>((void*)v27, 0x1C0);
                f32 m115;
                f32 m116;
                u32 m128;
                f32 m123;
                if (!(v32 != 0)) {
                    m138 = a1;
                    goto tail11;
                }
                {
                    u32 v33 = At<u32>((void*)v27, 0x148);
                    u32 m111;
                    f32 m106;
                    if ((u32)(v33 + 0x1u) != 0) {
                        u64 t23 = (u64)((u64)v33 & 0x1FFFFull);
                        u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                        u64 v34 = At<u64>((void*)t25, 0x0);
                        f32 m75;
                        if (v34 == 0) {
                            m75 = 0.0f;
                        } else {
                            u32 v35 = At<u32>((void*)v34, 0x18);
                            f32 m67;
                            if (v35 != v33) {
                                m67 = 0.0f;
                            } else {
                                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                u32 t26 = (u32)(v36 & 0x6u);
                                f32 m59;
                                if (t26 != 0x2u) {
                                    m59 = 0.0f;
                                } else {
                                    u64 v37 = At<u64>((void*)v34, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x10);
                                    u64 r4 = ((u64 (*)(u64))v38)(v34);
                                    f32 m53;
                                    if ((u32)r4 != 0xF0240D23u) {
                                        m53 = 0.0f;
                                    } else {
                                        u64 v39 = At<u64>((void*)v34, 0x30);
                                        u32 v40 = (u32)At<u8>((void*)v39, 0x40);
                                        f32 m51;
                                        if (v40 == 0) {
                                            u32 v41 = (u32)At<u8>((void*)v34, 0xC8);
                                            if (((v41 >> 0) & 1) != 0) {
                                                goto tail17;
                                            } else {
                                                f32 v42 = At<f32>((void*)v34, 0x168);
                                                f32 v43 = At<f32>((void*)v27, 0x14C);
                                                m115 = v42;
                                                m116 = v43;
                                                goto tail16;
                                            }
                                        } else {
                                            goto tail17;
                                        }
                                        tail17:;
                                        {
                                            f32 v44 = At<f32>((void*)v34, 0x168);
                                            m51 = v44;
                                        }
                                        m53 = m51;
                                    }
                                    m59 = m53;
                                }
                                m67 = m59;
                            }
                            m75 = m67;
                        }
                        f32 t27 = __builtin_fabsf(f0 - m75);
                        u32 t28 = (u32)((m75 <= f0) ? 1 : 0);
                        f32 v45 = G_71013BEEAC;
                        u32 t29 = (u32)((!(t27 < v45)) ? t28 : 0x0u + 1);
                        m111 = t29;
                        m106 = t27;
                    } else {
                        f32 t30 = f0 * f0;
                        u32 v46 = (u32)self->mUnk3BC;
                        f32 m95;
                        if (v46 == 0) {
                            m95 = 3.4028234663852886e+38f;
                        } else {
                            u64 v47 = self->mUnk20;
                            f32 v48 = self->mUnk3B0;
                            u64 v49 = At<u64>((void*)v47, 0x38);
                            f32 v50 = At<f32>((void*)v49, 0x3C);
                            f32 v51 = At<f32>((void*)v49, 0x44);
                            f32 t31 = v48 - v50;
                            f32 v52 = self->mUnk3B8;
                            f32 t32 = v52 - v51;
                            f32 m87;
                            if ((((u32)a2 >> 0) & 1) != 0) {
                                goto tail19;
                            }
                            {
                                u32 v53 = self->mUnkDC;
                                f32 v54 = At<f32>((void*)v49, 0x40);
                                u64 t33 = (u64)((u64)v53 & 0x1FFFFull);
                                f32 v55 = self->mUnk3B4;
                                u64 t34 = (u64)((u64)(u64)a1 + (t33 << 4));
                                u64 t35 = (u64)((u8*)t34) + 0x570160ull;
                                u64 v56 = At<u64>((void*)t35, 0x0);
                                u64 v57 = At<u64>((void*)v56, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x10);
                                ((void (*)(u64, f32, f32, f32))v58)(v56, v52, v51, v48);
                                u64 v59 = At<u64>((void*)v56, 0xA8);
                                f32 t36 = __builtin_fabsf(v55 - v54);
                                u32 v60 = (u32)At<u8>((void*)v59, 0xD13);
                                if ((v60 == 0x0u) ? t36 < 0.5f : 0) {
                                    goto tail19;
                                }
                                f32 t37 = v55 - v54;
                                m87 = t37;
                                goto tail20;
                            }
                            tail19:;
                            {
                                m87 = 0.0f;
                            }
                            tail20:;
                            f32 t38 = m87 * m87;
                            f32 t39 = __builtin_elementwise_fma(t31, t31, t38);
                            f32 t40 = __builtin_elementwise_fma(t32, t32, t39);
                            m95 = t40;
                        }
                        f32 m103;
                        if (m95 <= t30) {
                            m103 = m95;
                        } else {
                            f32 t41 = __builtin_fabsf(t30 - m95);
                            f32 v61 = G_71013BEEAC;
                            if (!(t41 < v61)) {
                                m234 = t41;
                                goto tail0;
                            }
                            m103 = t41;
                        }
                        m111 = 0x1;
                        m106 = m103;
                    }
                    m128 = m111;
                    m123 = m106;
                    goto tail21;
                }
                tail16:;
                {
                    f32 t42 = m115 - m116;
                    f32 t43 = __builtin_fabsf(f0 - t42);
                    u32 t44 = (u32)((t42 <= f0) ? 1 : 0);
                    f32 v62 = G_71013BEEAC;
                    u32 t45 = (u32)((!(t43 < v62)) ? t44 : 0x0u + 1);
                    m128 = t45;
                    m123 = t43;
                }
                tail21:;
                m221 = m128;
                m216 = m123;
                goto tail22;
            }
            tail11:;
            {
                u32 v63 = self->mUnk4E0;
                u32 m212;
                f32 m207;
                if ((u32)(v63 + 0x1u) == 0) {
                    goto tail23;
                }
                {
                    u64 t46 = (u64)((u64)v63 & 0x1FFFFull);
                    u64 t48 = (u64)&((Elem10*)((u8*)m138 + 0x570160))[t46];
                    u64 v64 = At<u64>((void*)t48, 0x0);
                    if (v64 == 0) {
                        goto tail23;
                    }
                    u32 v65 = At<u32>((void*)v64, 0x18);
                    if (v65 != v63) {
                        goto tail23;
                    }
                    u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                    u32 t49 = (u32)(v66 & 0x6u);
                    if (t49 != 0x2u) {
                        goto tail23;
                    }
                    u64 v67 = At<u64>((void*)v64, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x10);
                    u64 r6 = ((u64 (*)(u64))v68)(v64);
                    if ((u32)r6 != 0x5FF35B9Cu) {
                        goto tail23;
                    }
                    u32 v69 = (u32)At<u8>((void*)v64, 0x197);
                    if (v69 == 0) {
                        goto tail23;
                    }
                    u32 v70 = At<u32>((void*)v64, 0x150);
                    if ((u32)(v70 + 0x1u) == 0) {
                        goto tail23;
                    }
                    u64 t50 = (u64)((u64)v70 & 0x1FFFFull);
                    u64 t52 = (u64)&((Elem10*)((u8*)m138 + 0x570160))[t50];
                    u64 v71 = At<u64>((void*)t52, 0x0);
                    f32 m169;
                    if (v71 == 0) {
                        m169 = 0.0f;
                    } else {
                        u32 v72 = At<u32>((void*)v71, 0x18);
                        f32 m161;
                        if (v72 != v70) {
                            m161 = 0.0f;
                        } else {
                            u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
                            u32 t53 = (u32)(v73 & 0x6u);
                            f32 m153;
                            if (t53 != 0x2u) {
                                m153 = 0.0f;
                            } else {
                                u64 v74 = At<u64>((void*)v71, 0x0);
                                u64 v75 = At<u64>((void*)v74, 0x10);
                                u64 r7 = ((u64 (*)(u64))v75)(v71);
                                f32 m147;
                                if ((u32)r7 != 0xF0240D23u) {
                                    m147 = 0.0f;
                                } else {
                                    u64 v76 = At<u64>((void*)v71, 0x30);
                                    u32 v77 = (u32)At<u8>((void*)v76, 0x40);
                                    f32 m143;
                                    if (v77 != 0) {
                                        goto tail29;
                                    }
                                    {
                                        u32 v78 = (u32)At<u8>((void*)v71, 0xC8);
                                        if (((v78 >> 0) & 1) != 0) {
                                            goto tail29;
                                        }
                                        f32 v79 = At<f32>((void*)v71, 0x168);
                                        f32 v80 = At<f32>((void*)v64, 0x154);
                                        f32 t54 = v79 - v80;
                                        m143 = t54;
                                        goto tail30;
                                    }
                                    tail29:;
                                    {
                                        f32 v81 = At<f32>((void*)v71, 0x168);
                                        m143 = v81;
                                    }
                                    tail30:;
                                    m147 = m143;
                                }
                                m153 = m147;
                            }
                            m161 = m153;
                        }
                        m169 = m161;
                    }
                    f32 t55 = __builtin_fabsf(f0 - m169);
                    u32 t56 = (u32)((m169 <= f0) ? 1 : 0);
                    f32 v82 = G_71013BEEAC;
                    u32 t57 = (u32)((!(t55 < v82)) ? t56 : 0x0u + 1);
                    m212 = t57;
                    m207 = t55;
                    goto tail31;
                }
                tail23:;
                {
                    f32 t58 = f0 * f0;
                    u32 v83 = (u32)self->mUnk3BC;
                    f32 m196;
                    if (v83 == 0) {
                        m196 = 3.4028234663852886e+38f;
                    } else {
                        u64 v84 = self->mUnk20;
                        f32 v85 = self->mUnk3B0;
                        u64 v86 = At<u64>((void*)v84, 0x38);
                        f32 v87 = At<f32>((void*)v86, 0x3C);
                        f32 v88 = At<f32>((void*)v86, 0x44);
                        f32 t59 = v85 - v87;
                        f32 v89 = self->mUnk3B8;
                        f32 t60 = v89 - v88;
                        f32 m188;
                        if ((((u32)a2 >> 0) & 1) != 0) {
                            goto tail32;
                        }
                        {
                            u32 v90 = self->mUnkDC;
                            f32 v91 = At<f32>((void*)v86, 0x40);
                            u64 t61 = (u64)((u64)v90 & 0x1FFFFull);
                            f32 v92 = self->mUnk3B4;
                            u64 t62 = (u64)((u64)(u64)m138 + (t61 << 4));
                            u64 t63 = (u64)((u8*)t62) + 0x570160ull;
                            u64 v93 = At<u64>((void*)t63, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x0);
                            u64 v95 = At<u64>((void*)v94, 0x10);
                            ((void (*)(u64, f32, f32, f32))v95)(v93, v89, v88, v85);
                            u64 v96 = At<u64>((void*)v93, 0xA8);
                            f32 t64 = __builtin_fabsf(v92 - v91);
                            u32 v97 = (u32)At<u8>((void*)v96, 0xD13);
                            if ((v97 == 0x0u) ? t64 < 0.5f : 0) {
                                goto tail32;
                            }
                            f32 t65 = v92 - v91;
                            m188 = t65;
                            goto tail33;
                        }
                        tail32:;
                        {
                            m188 = 0.0f;
                        }
                        tail33:;
                        f32 t66 = m188 * m188;
                        f32 t67 = __builtin_elementwise_fma(t59, t59, t66);
                        f32 t68 = __builtin_elementwise_fma(t60, t60, t67);
                        m196 = t68;
                    }
                    f32 m204;
                    if (m196 <= t58) {
                        m204 = m196;
                    } else {
                        f32 t69 = __builtin_fabsf(t58 - m196);
                        f32 v98 = G_71013BEEAC;
                        if (!(t69 < v98)) {
                            m234 = t69;
                            goto tail0;
                        }
                        m204 = t69;
                    }
                    m212 = 0x1;
                    m207 = m204;
                }
                tail31:;
                m221 = m212;
                m216 = m207;
            }
            tail22:;
            m230 = m221;
            m225 = m216;
        }
        tail10:;
        m245 = m230;
        m241 = m225;
        goto tail34;
    }
    tail0:;
    {
        m245 = 0x0;
        m241 = m234;
    }
    tail34:;
    return m245;
}
