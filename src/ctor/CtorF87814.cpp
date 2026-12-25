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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100B44AA0(void*, void*, void*) __asm__("Fn_7100B44AA0");

struct ObjF87814 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x4];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
};

u32 Fn_7100F87814(ObjF87814* self, u8* a1) __asm__("Fn_7100F87814");

// 0x7100F87814
u32 Fn_7100F87814(ObjF87814* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u32 v0 = self->mUnk9C;
    u32 m298;
    if ((u32)(v0 + 0x1u) == 0) {
        m298 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m277;
        if (v1 == 0) {
            goto tail0;  // cold
        }
        {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                goto tail0;  // cold
            }
            u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
            u32 t3 = (u32)(v3 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;  // cold
            }
            u64 v4 = At<u64>((void*)v1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            u64 r0 = ((u64 (*)(u64))v5)(v1);
            if ((u32)r0 != 0x228A335Du) {
                goto tail0;  // cold
            }
            u32 v6 = (u32)At<u8>((void*)v1, 0x54F);
            if (v6 != 0) {
                goto tail0;  // cold
            }
            u32 v7 = self->mUnk8C;
            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            ((void (*)(u64))v10)(v8);
            u32 v11 = At<u32>((void*)v8, 0x120);
            if ((u32)(v11 + 0x1u) == 0) {
                goto tail0;  // cold
            }
            u64 t7 = (u64)((u64)v11 & 0x1FFFFull);
            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
            u64 v12 = At<u64>((void*)t9, 0x0);
            if (v12 == 0) {
                goto tail0;  // cold
            }
            u32 v13 = At<u32>((void*)v12, 0x18);
            if (v13 != v11) {
                goto tail0;  // cold
            }
            u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
            u32 t10 = (u32)(v14 & 0x6u);
            if (t10 != 0x2u) {
                goto tail0;  // cold
            }
            u64 v15 = At<u64>((void*)v12, 0x20);
            if (v15 == 0) {
                goto tail0;  // cold
            }
            u32 v16 = (u32)At<u8>((void*)v15, 0x1C);
            u32 t11 = (u32)(v16 & 0xF8u);
            if (t11 != 0xD8u) {
                goto tail0;  // cold
            }
            u32 v17 = self->mUnk8C;
            u64 t12 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
            u64 v18 = At<u64>((void*)t14, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x10);
            ((void (*)(u64))v20)(v18);
            u32 v21 = At<u32>((void*)v18, 0x120);
            f32 m6;
            if ((u32)(v21 + 0x1u) == 0) {
                goto tail2;  // cold
            }
            {
                u64 t15 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                u64 v22 = At<u64>((void*)t17, 0x0);
                if (v22 == 0) {
                    goto tail2;  // cold
                }
                u32 v23 = At<u32>((void*)v22, 0x18);
                if (v23 != v21) {
                    goto tail2;  // cold
                }
                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t18 = (u32)(v24 & 0x6u);
                if (t18 != 0x2u) {
                    goto tail2;  // cold
                }
                u64 v25 = At<u64>((void*)v22, 0x20);
                if (v25 == 0) {
                    goto tail2;  // cold
                }
                u32 v26 = (u32)At<u8>((void*)v25, 0x1C);
                u32 t19 = (u32)(v26 & 0xF8u);
                if (t19 != 0xD8u) {
                    goto tail2;  // cold
                }
                u64 v27 = self->mUnk20;
                u64 v28 = At<u64>((void*)v25, 0x38);
                u64 v29 = At<u64>((void*)v27, 0x38);
                f32 v30 = At<f32>((void*)v28, 0x3C);
                f32 v31 = At<f32>((void*)v29, 0x3C);
                f32 v32 = At<f32>((void*)v29, 0x44);
                f32 t20 = v30 - v31;
                f32 v33 = At<f32>((void*)v28, 0x44);
                f32 t21 = v33 - v32;
                [[gnu::nodebug]] f32 t22 = t21 * t21;
                f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                m6 = t23;
                goto tail5;
            }
            tail2:;
            {
                m6 = 3.4028234663852886e+38f;
            }
            tail5:;
            u32 v34 = self->mUnkA8;
            u32 m105;
            f32 m96;
            f32 m99;
            if ((u32)(v34 + 0x1u) == 0) {
                goto tail6;  // cold
            }
            {
                u64 t24 = (u64)((u64)v34 & 0x1FFFFull);
                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                u64 v35 = At<u64>((void*)t26, 0x0);
                if (v35 == 0) {
                    goto tail6;  // cold
                }
                u32 v36 = At<u32>((void*)v35, 0x18);
                if (v36 != v34) {
                    goto tail6;  // cold
                }
                u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                u32 t27 = (u32)(v37 & 0x6u);
                if (t27 != 0x2u) {
                    goto tail6;  // cold
                }
                u64 v38 = At<u64>((void*)v35, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x10);
                u64 r3 = ((u64 (*)(u64, f32, f32, f32))v39)(v35, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                if ((u32)r3 != 0xD5DCB013u) {
                    goto tail6;  // cold
                }
                u32 v40 = (u32)At<u8>((void*)v35, 0x23A);
                u32 m80;
                f32 m71;
                f32 m74;
                if (v40 != 0) {
                    goto tail8;
                }
                {
                    u32 v41 = (u32)At<u8>((void*)v35, 0xEC);
                    if (!(v41 != 0)) {
                        goto tail8;
                    }
                    f32 v42 = At<f32>((void*)v35, 0xE0);
                    f32 v43 = At<f32>((void*)v35, 0xE8);
                    m80 = 0x1;
                    m71 = v42;
                    m74 = v43;
                    goto tail9;
                }
                tail8:;
                {
                    u32 v44 = At<u32>((void*)v35, 0xCC);
                    u64 m48;
                    u32 m53;
                    f32 m44;
                    f32 m47;
                    if (((v44 >> 31) & 1) == 0) {
                        u64 v45 = At<u64>((void*)v35, 0xA8);  // cold
                        u64 t28 = (u64)(v45 + ((u64)v44 << 4));  // cold
                        u64 v46 = At<u64>((void*)t28, 0x0);  // cold
                        u64 v47 = At<u64>((void*)t28, 0x8);  // cold
                        At<u64>(loc8, 0x0) = v47;  // cold
                        __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u32 m36;  // cold
                        f32 m27;  // cold
                        f32 m30;  // cold
                        if (v46 == 0) {  // cold
                            m36 = 0x0;  // cold
                            m27 = 0.0f;  // cold
                            m30 = 0.0f;  // cold
                        } else {
                            u32 v48 = At<u32>((void*)v35, 0xCC);  // cold
                            u64 v49 = At<u64>((void*)v35, 0xA8);  // cold
                            u64 t33 = (u64)(v49 + ((u64)v48 << 4));  // cold
                            u64 v50 = At<u64>((void*)t33, 0x0);  // cold
                            u64 v51 = At<u64>((void*)t33, 0x8);  // cold
                            __atomic_add_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            u64 v52 = At<u64>((void*)v50, 0x0);  // cold
                            u64 v53 = At<u64>((void*)v52, 0x40);  // cold
                            u64 r4 = ((u64 (*)(u64))v53)(v50);  // cold
                            f32 v54 = At<f32>((void*)r4, 0x0);  // cold
                            f32 v55 = At<f32>((void*)r4, 0x8);  // cold
                            u32 v56 = (u32)At<u8>((void*)r4, 0xC);  // cold
                            u32 m15;  // cold
                            u32 t39 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m15 = t39;  // cold
                            if ((s32)m15 <= (s32)0x0u) {  // cold
                                u64 v57 = At<u64>((void*)v51, 0x0);  // cold
                                u64 v58 = At<u64>((void*)v57, 0x8);  // cold
                                ((void (*)(u64))v58)(v51);  // cold
                            }
                            m36 = v56;  // cold
                            m27 = v54;  // cold
                            m30 = v55;  // cold
                        }
                        u64 v59 = At<u64>(loc8, 0x0);  // cold
                        m48 = v59;  // cold
                        m53 = m36;  // cold
                        m44 = m27;  // cold
                        m47 = m30;  // cold
                    } else {
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m48 = (u64)(u64)G_7101825338;
                        m53 = 0x0;
                        m44 = 0.0f;
                        m47 = 0.0f;
                    }
                    u32 m58;
                    u32 t47 = __atomic_sub_fetch((u32*)((u8*)m48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m58 = t47;
                    if ((s32)m58 <= (s32)0x0u) {
                        u64 v60 = At<u64>((void*)m48, 0x0);  // cold
                        u64 v61 = At<u64>((void*)v60, 0x8);  // cold
                        ((void (*)(u64))v61)(m48);  // cold
                    }
                    m80 = m53;
                    m71 = m44;
                    m74 = m47;
                }
                tail9:;
                m105 = m80;
                m96 = m71;
                m99 = m74;
                goto tail10;
            }
            tail6:;
            {
                m105 = 0x0;
                m96 = 0.0f;
                m99 = 0.0f;
            }
            tail10:;
            u64 v62 = self->mUnk30;
            f32 v63 = At<f32>((void*)v62, 0x3C);
            f32 t50 = v63 * v63;
            u32 m219;
            if (m6 > t50) {
                goto tail11;
            }
            {
                f32 v64 = At<f32>((void*)v62, 0x38);
                f32 t51 = v64 * v64;
                u32 m196;
                u32 m169;
                if (m6 < t51) {
                    u32 m123;  // cold
                    if (m105 == 0) {  // cold
                        goto tail13;  // cold
                    } else {
                        u64 v65 = At<u64>((void*)v15, 0x38);  // cold
                        f32 v66 = At<f32>((void*)v65, 0x3C);  // cold
                        f32 v67 = At<f32>((void*)v65, 0x44);  // cold
                        f32 t52 = v66 - m96;  // cold
                        f32 t53 = v67 - m99;  // cold
                        f32 t54 = t53 * t53;  // cold
                        f32 t55 = __builtin_elementwise_fma(t52, t52, t54);  // cold
                        if (!(t55 <= m6)) {  // cold
                            goto tail12;  // cold
                        } else {
                            goto tail0;  // cold
                        }
                    }
                    tail13:;
                    {
                        u32 v68 = self->mUnk94;  // cold
                        if ((u32)(v68 + 0x1u) == 0) {  // cold
                            goto tail0;  // cold
                        }
                        u64 t56 = (u64)((u64)v68 & 0x1FFFFull);  // cold
                        u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];  // cold
                        u64 v69 = At<u64>((void*)t58, 0x0);  // cold
                        if (v69 == 0) {  // cold
                            goto tail0;  // cold
                        }
                        u32 v70 = At<u32>((void*)v69, 0x18);  // cold
                        if (v70 != v68) {  // cold
                            goto tail0;  // cold
                        }
                        u32 v71 = (u32)At<u8>((void*)v69, 0x1C);  // cold
                        u32 t59 = (u32)(v71 & 0x6u);  // cold
                        if (t59 != 0x2u) {  // cold
                            goto tail0;  // cold
                        }
                        u64 v72 = At<u64>((void*)v69, 0x0);  // cold
                        u64 v73 = At<u64>((void*)v72, 0x10);  // cold
                        u64 r7 = ((u64 (*)(u64, f32, f32, f32))v73)(v69, t51, JUNK_S(1), JUNK_S(2));  // cold
                        if ((u32)r7 != 0xD0368513u) {  // cold
                            goto tail0;  // cold
                        }
                        u64 v74 = At<u64>((void*)v69, 0xA8);  // cold
                        u32 v75 = (u32)At<u8>((void*)v74, 0xD13);  // cold
                        u32 m115;  // cold
                        if (v75 == 0) {  // cold
                            m115 = v75;  // cold
                        } else {
                            u64 v76 = self->mUnk20;  // cold
                            u64 v77 = At<u64>((void*)v76, 0x38);  // cold
                            u64 v78 = At<u64>((void*)v77, 0x3C);  // cold
                            u32 v79 = At<u32>((void*)v77, 0x44);  // cold
                            At<u64>(loc10, 0x0) = v78;  // cold
                            At<u32>(loc10, 0x8) = v79;  // cold
                            Fn_7100B44AA0(self, (loc10 + 0x0), a1);  // cold
                            u64 v80 = self->mUnk20;  // cold
                            f32 v81 = At<f32>(loc10, 0x4);  // cold
                            u64 v82 = At<u64>((void*)v80, 0x38);  // cold
                            f32 v83 = At<f32>((void*)v82, 0x40);  // cold
                            u32 t60 = (u32)((v83 < v81) ? 1 : 0);  // cold
                            m115 = t60;  // cold
                        }
                        m123 = m115;  // cold
                    }
                    m169 = m123;  // cold
                } else {
                    u32 v84 = self->mUnkA4;
                    u32 m161;
                    if ((u32)(v84 + 0x1u) == 0) {
                        goto tail15;  // cold
                    } else {
                        u64 t61 = (u64)((u64)v84 & 0x1FFFFull);
                        u64 t63 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t61];
                        u64 v85 = At<u64>((void*)t63, 0x0);
                        if (v85 == 0) {
                            goto tail15;  // cold
                        } else {
                            u32 v86 = At<u32>((void*)v85, 0x18);
                            if (v86 != v84) {
                                goto tail15;  // cold
                            } else {
                                u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
                                u32 t64 = (u32)(v87 & 0x6u);
                                if (t64 != 0x2u) {
                                    goto tail15;  // cold
                                } else {
                                    u64 v88 = At<u64>((void*)v85, 0x0);
                                    u64 v89 = At<u64>((void*)v88, 0x10);
                                    u64 r9 = ((u64 (*)(u64, f32, f32, f32))v89)(v85, t51, JUNK_S(1), JUNK_S(2));
                                    if ((u32)r9 != 0xB1A9ECEDu) {
                                        goto tail15;  // cold
                                    } else {
                                        u64 v90 = At<u64>((void*)v85, 0xD0);
                                        if (v90 != 0) {
                                            u32 v91 = At<u32>((void*)v15, 0x18);  // cold
                                            u64 m126;  // cold
                                            u64 l0 = v90;  // cold
                                            u64 l1 = 0x0;  // cold
                                            for (;;) {  // cold
                                                u32 v92 = At<u32>((void*)l0, 0x1C);  // cold
                                                u64 t65 = (u64)((v92 < v91) ? l1 : l0);  // cold
                                                u64 t66 = (u64)((v92 < v91) ? (u64)((u64)l0 + 0x8) : l0);  // cold
                                                u64 v93 = At<u64>((void*)t66, 0x0);  // cold
                                                if (v93 != 0) {  // cold
                                                    u64 nl0 = v93;  // cold
                                                    u64 nl1 = t65;  // cold
                                                    l0 = nl0;  // cold
                                                    l1 = nl1;  // cold
                                                    continue;
                                                } else {
                                                    m126 = t65;  // cold
                                                    break;
                                                }
                                            }
                                            if (m126 == 0) {  // cold
                                                goto tail11;  // cold
                                            } else {
                                                u32 v94 = At<u32>((void*)m126, 0x1C);  // cold
                                                if (v94 > v91) {  // cold
                                                    goto tail11;  // cold
                                                } else {
                                                    f32 v95 = At<f32>((void*)m126, 0x20);  // cold
                                                    if (v95 <= 0.0f) {  // cold
                                                        goto tail11;  // cold
                                                    } else {
                                                        goto tail15;  // cold
                                                    }
                                                }
                                            }
                                        } else {
                                            goto tail11;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail15:;
                    {
                        u32 m153;
                        if (m105 == 0) {
                            goto tail21;
                        } else {
                            goto tail12;
                        }
                        tail21:;
                        {
                            u32 v96 = self->mUnk94;
                            if ((u32)(v96 + 0x1u) == 0) {
                                goto tail0;
                            }
                            u64 t67 = (u64)((u64)v96 & 0x1FFFFull);
                            u64 t69 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t67];
                            u64 v97 = At<u64>((void*)t69, 0x0);
                            if (v97 == 0) {
                                goto tail0;
                            }
                            u32 v98 = At<u32>((void*)v97, 0x18);
                            if (v98 != v96) {
                                goto tail0;
                            }
                            u32 v99 = (u32)At<u8>((void*)v97, 0x1C);
                            u32 t70 = (u32)(v99 & 0x6u);
                            if (t70 != 0x2u) {
                                goto tail0;
                            }
                            u64 v100 = At<u64>((void*)v97, 0x0);
                            u64 v101 = At<u64>((void*)v100, 0x10);
                            u64 r10 = ((u64 (*)(u64, f32, f32, f32))v101)(v97, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            if ((u32)r10 != 0xD0368513u) {
                                goto tail0;
                            }
                            u64 v102 = At<u64>((void*)v97, 0xA8);
                            u32 v103 = (u32)At<u8>((void*)v102, 0xD13);
                            u32 m145;
                            if (v103 == 0) {
                                m145 = v103;
                            } else {
                                u64 v104 = self->mUnk20;
                                u64 v105 = At<u64>((void*)v104, 0x38);
                                u64 v106 = At<u64>((void*)v105, 0x3C);
                                u32 v107 = At<u32>((void*)v105, 0x44);
                                At<u64>(loc10, 0x0) = v106;
                                At<u32>(loc10, 0x8) = v107;
                                Fn_7100B44AA0(self, (loc10 + 0x0), a1);
                                u64 v108 = self->mUnk20;
                                f32 v109 = At<f32>(loc10, 0x4);
                                u64 v110 = At<u64>((void*)v108, 0x38);
                                f32 v111 = At<f32>((void*)v110, 0x40);
                                u32 t71 = (u32)((v111 < v109) ? 1 : 0);
                                m145 = t71;
                            }
                            m153 = m145;
                        }
                        m161 = m153;
                    }
                    m169 = m161;
                }
                m196 = m169;
                goto tail23;
                tail12:;
                {
                    u64 v112 = self->mUnk20;
                    u64 v113 = At<u64>((void*)v112, 0x38);
                    f32 v114 = At<f32>((void*)v113, 0x3C);
                    f32 v115 = At<f32>((void*)v113, 0x44);
                    f32 t72 = v114 - m96;
                    f32 t73 = v115 - m99;
                    f32 t74 = t73 * t73;
                    f32 t75 = __builtin_elementwise_fma(t72, t72, t74);
                    if (t75 > 1.0f) {
                        goto tail11;
                    }
                    u32 v116 = self->mUnk94;
                    if ((u32)(v116 + 0x1u) == 0) {
                        goto tail0;
                    }
                    u64 t76 = (u64)((u64)v116 & 0x1FFFFull);
                    u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
                    u64 v117 = At<u64>((void*)t78, 0x0);
                    if (v117 == 0) {
                        goto tail0;
                    }
                    u32 v118 = At<u32>((void*)v117, 0x18);
                    if (v118 != v116) {
                        goto tail0;
                    }
                    u32 v119 = (u32)At<u8>((void*)v117, 0x1C);
                    u32 t79 = (u32)(v119 & 0x6u);
                    if (t79 != 0x2u) {
                        goto tail0;
                    }
                    u64 v120 = At<u64>((void*)v117, 0x0);
                    u64 v121 = At<u64>((void*)v120, 0x10);
                    u64 r12 = ((u64 (*)(u64, f32, f32, f32))v121)(v117, t75, 1.0f, t74);
                    if ((u32)r12 != 0xD0368513u) {
                        goto tail0;
                    }
                    u64 v122 = At<u64>((void*)v117, 0xA8);
                    u32 v123 = (u32)At<u8>((void*)v122, 0xD13);
                    u32 m188;
                    if (v123 == 0) {
                        m188 = v123;
                    } else {
                        u64 v124 = self->mUnk20;
                        u64 v125 = At<u64>((void*)v124, 0x38);
                        u64 v126 = At<u64>((void*)v125, 0x3C);
                        u32 v127 = At<u32>((void*)v125, 0x44);
                        At<u64>(loc10, 0x0) = v126;
                        At<u32>(loc10, 0x8) = v127;
                        Fn_7100B44AA0(self, (loc10 + 0x0), a1);
                        u64 v128 = self->mUnk20;
                        f32 v129 = At<f32>(loc10, 0x4);
                        u64 v130 = At<u64>((void*)v128, 0x38);
                        f32 v131 = At<f32>((void*)v130, 0x40);
                        u32 t80 = (u32)((v131 < v129) ? 1 : 0);
                        m188 = t80;
                    }
                    m196 = m188;
                }
                tail23:;
                m219 = m196;
                goto tail24;
            }
            tail11:;
            {
                m219 = 0x1;
            }
            tail24:;
            m277 = m219;
            goto tail25;
        }
        tail0:;
        {
            m277 = 0x0;
        }
        tail25:;
        m298 = m277;
    }
    u32 t81 = (u32)(m298 & 0x1u);
    return t81;
}
