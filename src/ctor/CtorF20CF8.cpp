// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct ObjF20CF8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
};

u32 Fn_7100F20CF8(ObjF20CF8* self, u8* a1) __asm__("Fn_7100F20CF8");

// 0x7100F20CF8
u32 Fn_7100F20CF8(ObjF20CF8* self, u8* a1) {
    u32 v0 = self->mUnk88;
    u64 m28;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x21C57D2Bu);
    if (!ent0) {
        m21 = 0x0;  // cold
    } else {
        u64 m14;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m14 = m7;
        m21 = m14;
    }
    m28 = m21;
    u32 v6 = At<u32>(a1, 0x6F0924);
    u32 m201;
    if (v6 == 0) {
        u32 v7 = At<u32>((void*)m28, 0x1C0);  // cold
        u32 m113;  // cold
        if (v7 != 0) {  // cold
            u64 v8 = At<u64>(a1, 0x6F02B8);  // cold
            u32 m105;  // cold
            if (v8 == 0) {  // cold
                u64 v9 = self->mUnk30;  // cold
                f32 v10 = At<f32>((void*)v9, 0xC);  // cold
                f32 v11 = G_71013BEEAC;  // cold
                f32 t4 = __builtin_fabsf(v10);  // cold
                u32 m33;  // cold
                if (t4 < v11) {  // cold
                    m33 = 0x0;  // cold
                } else {
                    u32 v12 = self->mUnk88;  // cold
                    u64 t5 = (u64)((u64)v12 & 0x1FFFFull);  // cold
                    u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));  // cold
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;  // cold
                    u64 v13 = At<u64>((void*)t7, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x10);  // cold
                    ((void (*)(u64, f32, f32))v15)(v13, t4, v11);  // cold
                    u64 v16 = self->mUnk30;  // cold
                    f32 v17 = At<f32>((void*)v13, 0x1C4);  // cold
                    f32 v18 = At<f32>((void*)v16, 0xC);  // cold
                    u32 t8 = (u32)((v17 < v18) ? 1 : 0);  // cold
                    m33 = t8;  // cold
                }
                m105 = m33;  // cold
            } else {
                u32 v19 = At<u32>((void*)m28, 0x140);  // cold
                u32 m97;  // cold
                if ((u32)(v19 + 0x1u) == 0) {  // cold
                    u64 v20 = self->mUnk30;  // cold
                    f32 v21 = At<f32>((void*)v20, 0xC);  // cold
                    f32 v22 = G_71013BEEAC;  // cold
                    f32 t9 = __builtin_fabsf(v21);  // cold
                    u32 m41;  // cold
                    if (t9 < v22) {  // cold
                        m41 = 0x0;  // cold
                    } else {
                        u32 v23 = self->mUnk88;  // cold
                        u64 t10 = (u64)((u64)v23 & 0x1FFFFull);  // cold
                        u64 t11 = (u64)((u64)(u64)a1 + (t10 << 4));  // cold
                        u64 t12 = (u64)((u8*)t11) + 0x570160ull;  // cold
                        u64 v24 = At<u64>((void*)t12, 0x0);  // cold
                        u64 v25 = At<u64>((void*)v24, 0x0);  // cold
                        u64 v26 = At<u64>((void*)v25, 0x10);  // cold
                        ((void (*)(u64, f32, f32))v26)(v24, t9, v22);  // cold
                        u64 v27 = self->mUnk30;  // cold
                        f32 v28 = At<f32>((void*)v24, 0x1C4);  // cold
                        f32 v29 = At<f32>((void*)v27, 0xC);  // cold
                        u32 t13 = (u32)((v28 < v29) ? 1 : 0);  // cold
                        m41 = t13;  // cold
                    }
                    m97 = m41;  // cold
                } else {
                    u64 t14 = (u64)((u64)v19 & 0x7FFull);  // cold
                    u64 t15 = (u64)&((u64*)(v8))[t14];  // cold
                    u64 v30 = At<u64>((void*)t15, 0x10);  // cold
                    u32 m89;  // cold
                    if (v30 == 0) {  // cold
                        u64 v31 = self->mUnk30;  // cold
                        f32 v32 = At<f32>((void*)v31, 0xC);  // cold
                        f32 v33 = G_71013BEEAC;  // cold
                        f32 t16 = __builtin_fabsf(v32);  // cold
                        u32 m49;  // cold
                        if (t16 < v33) {  // cold
                            m49 = 0x0;  // cold
                        } else {
                            u32 v34 = self->mUnk88;  // cold
                            u64 t17 = (u64)((u64)v34 & 0x1FFFFull);  // cold
                            u64 t18 = (u64)((u64)(u64)a1 + (t17 << 4));  // cold
                            u64 t19 = (u64)((u8*)t18) + 0x570160ull;  // cold
                            u64 v35 = At<u64>((void*)t19, 0x0);  // cold
                            u64 v36 = At<u64>((void*)v35, 0x0);  // cold
                            u64 v37 = At<u64>((void*)v36, 0x10);  // cold
                            ((void (*)(u64, f32, f32))v37)(v35, t16, v33);  // cold
                            u64 v38 = self->mUnk30;  // cold
                            f32 v39 = At<f32>((void*)v35, 0x1C4);  // cold
                            f32 v40 = At<f32>((void*)v38, 0xC);  // cold
                            u32 t20 = (u32)((v39 < v40) ? 1 : 0);  // cold
                            m49 = t20;  // cold
                        }
                        m89 = m49;  // cold
                    } else {
                        u32 v41 = At<u32>((void*)v30, 0x0);  // cold
                        u32 m81;  // cold
                        if (v41 != v19) {  // cold
                            u64 v42 = self->mUnk30;  // cold
                            f32 v43 = At<f32>((void*)v42, 0xC);  // cold
                            f32 v44 = G_71013BEEAC;  // cold
                            f32 t21 = __builtin_fabsf(v43);  // cold
                            u32 m57;  // cold
                            if (t21 < v44) {  // cold
                                m57 = 0x0;  // cold
                            } else {
                                u32 v45 = self->mUnk88;  // cold
                                u64 t22 = (u64)((u64)v45 & 0x1FFFFull);  // cold
                                u64 t23 = (u64)((u64)(u64)a1 + (t22 << 4));  // cold
                                u64 t24 = (u64)((u8*)t23) + 0x570160ull;  // cold
                                u64 v46 = At<u64>((void*)t24, 0x0);  // cold
                                u64 v47 = At<u64>((void*)v46, 0x0);  // cold
                                u64 v48 = At<u64>((void*)v47, 0x10);  // cold
                                ((void (*)(u64, f32, f32))v48)(v46, t21, v44);  // cold
                                u64 v49 = self->mUnk30;  // cold
                                f32 v50 = At<f32>((void*)v46, 0x1C4);  // cold
                                f32 v51 = At<f32>((void*)v49, 0xC);  // cold
                                u32 t25 = (u32)((v50 < v51) ? 1 : 0);  // cold
                                m57 = t25;  // cold
                            }
                            m81 = m57;  // cold
                        } else {
                            u32 v52 = At<u32>((void*)v30, 0x14C);  // cold
                            u32 m73;  // cold
                            if (v52 == 0x1u) {  // cold
                                m73 = 0x1;  // cold
                            } else {
                                u64 v53 = self->mUnk30;  // cold
                                f32 v54 = At<f32>((void*)v53, 0xC);  // cold
                                f32 v55 = G_71013BEEAC;  // cold
                                f32 t26 = __builtin_fabsf(v54);  // cold
                                u32 m65;  // cold
                                if (t26 < v55) {  // cold
                                    m65 = 0x0;  // cold
                                } else {
                                    u32 v56 = self->mUnk88;  // cold
                                    u64 t27 = (u64)((u64)v56 & 0x1FFFFull);  // cold
                                    u64 t28 = (u64)((u64)(u64)a1 + (t27 << 4));  // cold
                                    u64 t29 = (u64)((u8*)t28) + 0x570160ull;  // cold
                                    u64 v57 = At<u64>((void*)t29, 0x0);  // cold
                                    u64 v58 = At<u64>((void*)v57, 0x0);  // cold
                                    u64 v59 = At<u64>((void*)v58, 0x10);  // cold
                                    ((void (*)(u64, f32, f32))v59)(v57, t26, v55);  // cold
                                    u64 v60 = self->mUnk30;  // cold
                                    f32 v61 = At<f32>((void*)v57, 0x1C4);  // cold
                                    f32 v62 = At<f32>((void*)v60, 0xC);  // cold
                                    u32 t30 = (u32)((v61 < v62) ? 1 : 0);  // cold
                                    m65 = t30;  // cold
                                }
                                m73 = m65;  // cold
                            }
                            m81 = m73;  // cold
                        }
                        m89 = m81;  // cold
                    }
                    m97 = m89;  // cold
                }
                m105 = m97;  // cold
            }
            m113 = m105;  // cold
        } else {
            m113 = 0x1;  // cold
        }
        m201 = m113;  // cold
    } else {
        u64 v63 = At<u64>(a1, 0x6F02B8);
        u32 m193;
        if (v63 == 0) {
            u64 v64 = self->mUnk30;
            f32 v65 = At<f32>((void*)v64, 0xC);
            f32 v66 = G_71013BEEAC;
            f32 t31 = __builtin_fabsf(v65);
            u32 m121;
            if (t31 < v66) {
                m121 = 0x0;  // cold
            } else {
                u32 v67 = self->mUnk88;
                u64 t32 = (u64)((u64)v67 & 0x1FFFFull);
                u64 t33 = (u64)((u64)(u64)a1 + (t32 << 4));
                u64 t34 = (u64)((u8*)t33) + 0x570160ull;
                u64 v68 = At<u64>((void*)t34, 0x0);
                u64 v69 = At<u64>((void*)v68, 0x0);
                u64 v70 = At<u64>((void*)v69, 0x10);
                ((void (*)(u64, f32, f32))v70)(v68, t31, v66);
                u64 v71 = self->mUnk30;
                f32 v72 = At<f32>((void*)v68, 0x1C4);
                f32 v73 = At<f32>((void*)v71, 0xC);
                u32 t35 = (u32)((v72 < v73) ? 1 : 0);
                m121 = t35;
            }
            m193 = m121;
        } else {
            u32 v74 = At<u32>((void*)m28, 0x140);
            u32 m185;
            if ((u32)(v74 + 0x1u) == 0) {
                u64 v75 = self->mUnk30;
                f32 v76 = At<f32>((void*)v75, 0xC);
                f32 v77 = G_71013BEEAC;
                f32 t36 = __builtin_fabsf(v76);
                u32 m129;
                if (t36 < v77) {
                    m129 = 0x0;  // cold
                } else {
                    u32 v78 = self->mUnk88;
                    u64 t37 = (u64)((u64)v78 & 0x1FFFFull);
                    u64 t38 = (u64)((u64)(u64)a1 + (t37 << 4));
                    u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                    u64 v79 = At<u64>((void*)t39, 0x0);
                    u64 v80 = At<u64>((void*)v79, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x10);
                    ((void (*)(u64, f32, f32))v81)(v79, t36, v77);
                    u64 v82 = self->mUnk30;
                    f32 v83 = At<f32>((void*)v79, 0x1C4);
                    f32 v84 = At<f32>((void*)v82, 0xC);
                    u32 t40 = (u32)((v83 < v84) ? 1 : 0);
                    m129 = t40;
                }
                m185 = m129;
            } else {
                u64 t41 = (u64)((u64)v74 & 0x7FFull);
                u64 t42 = (u64)&((u64*)(v63))[t41];
                u64 v85 = At<u64>((void*)t42, 0x10);
                u32 m177;
                if (v85 == 0) {
                    u64 v86 = self->mUnk30;
                    f32 v87 = At<f32>((void*)v86, 0xC);
                    f32 v88 = G_71013BEEAC;
                    f32 t43 = __builtin_fabsf(v87);
                    u32 m137;
                    if (t43 < v88) {
                        m137 = 0x0;  // cold
                    } else {
                        u32 v89 = self->mUnk88;
                        u64 t44 = (u64)((u64)v89 & 0x1FFFFull);
                        u64 t45 = (u64)((u64)(u64)a1 + (t44 << 4));
                        u64 t46 = (u64)((u8*)t45) + 0x570160ull;
                        u64 v90 = At<u64>((void*)t46, 0x0);
                        u64 v91 = At<u64>((void*)v90, 0x0);
                        u64 v92 = At<u64>((void*)v91, 0x10);
                        ((void (*)(u64, f32, f32))v92)(v90, t43, v88);
                        u64 v93 = self->mUnk30;
                        f32 v94 = At<f32>((void*)v90, 0x1C4);
                        f32 v95 = At<f32>((void*)v93, 0xC);
                        u32 t47 = (u32)((v94 < v95) ? 1 : 0);
                        m137 = t47;
                    }
                    m177 = m137;
                } else {
                    u32 v96 = At<u32>((void*)v85, 0x0);
                    u32 m169;
                    if (v96 != v74) {
                        u64 v97 = self->mUnk30;
                        f32 v98 = At<f32>((void*)v97, 0xC);
                        f32 v99 = G_71013BEEAC;
                        f32 t48 = __builtin_fabsf(v98);
                        u32 m145;
                        if (t48 < v99) {
                            m145 = 0x0;  // cold
                        } else {
                            u32 v100 = self->mUnk88;
                            u64 t49 = (u64)((u64)v100 & 0x1FFFFull);
                            u64 t50 = (u64)((u64)(u64)a1 + (t49 << 4));
                            u64 t51 = (u64)((u8*)t50) + 0x570160ull;
                            u64 v101 = At<u64>((void*)t51, 0x0);
                            u64 v102 = At<u64>((void*)v101, 0x0);
                            u64 v103 = At<u64>((void*)v102, 0x10);
                            ((void (*)(u64, f32, f32))v103)(v101, t48, v99);
                            u64 v104 = self->mUnk30;
                            f32 v105 = At<f32>((void*)v101, 0x1C4);
                            f32 v106 = At<f32>((void*)v104, 0xC);
                            u32 t52 = (u32)((v105 < v106) ? 1 : 0);
                            m145 = t52;
                        }
                        m169 = m145;
                    } else {
                        u32 v107 = At<u32>((void*)v85, 0x14C);
                        u32 m161;
                        if (v107 == 0x1u) {
                            m161 = 0x1;  // cold
                        } else {
                            u64 v108 = self->mUnk30;
                            f32 v109 = At<f32>((void*)v108, 0xC);
                            f32 v110 = G_71013BEEAC;
                            f32 t53 = __builtin_fabsf(v109);
                            u32 m153;
                            if (t53 < v110) {
                                m153 = 0x0;  // cold
                            } else {
                                u32 v111 = self->mUnk88;
                                u64 t54 = (u64)((u64)v111 & 0x1FFFFull);
                                u64 t55 = (u64)((u64)(u64)a1 + (t54 << 4));
                                u64 t56 = (u64)((u8*)t55) + 0x570160ull;
                                u64 v112 = At<u64>((void*)t56, 0x0);
                                u64 v113 = At<u64>((void*)v112, 0x0);
                                u64 v114 = At<u64>((void*)v113, 0x10);
                                ((void (*)(u64, f32, f32))v114)(v112, t53, v110);
                                u64 v115 = self->mUnk30;
                                f32 v116 = At<f32>((void*)v112, 0x1C4);
                                f32 v117 = At<f32>((void*)v115, 0xC);
                                u32 t57 = (u32)((v116 < v117) ? 1 : 0);
                                m153 = t57;
                            }
                            m161 = m153;
                        }
                        m169 = m161;
                    }
                    m177 = m169;
                }
                m185 = m177;
            }
            m193 = m185;
        }
        m201 = m193;
    }
    return m201;
}
