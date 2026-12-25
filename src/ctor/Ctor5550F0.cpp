// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");

struct Obj5550F0 {
    u8 mPad0[0x140];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x11C];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
};

u64 Fn_71005550F0(Obj5550F0* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71005550F0");

// 0x71005550F0
u64 Fn_71005550F0(Obj5550F0* self, u8* a1, u8* a2, u64 a3) {
    u64 v0 = self->mUnk260;
    u64 v1 = self->mUnk268;
    u64 v2 = self->mUnk270;
    u64 m184;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);  // cold
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
        u64 t2 = (u64)((u64)a3 & 0xFFFFFFFFull);  // cold
        u64 m0;  // cold
        if (t0 == 0) {  // cold
            m0 = v1;  // cold
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);  // cold
            u64 t3 = (u64)((u8*)v3) + v1;  // cold
            u64 v4 = At<u64>((void*)t3, 0x0);  // cold
            m0 = v4;  // cold
        }
        u64 r0 = ((u64 (*)(u64, void*, void*, u64))m0)(t1, a1, a2, t2);  // cold
        if ((((u32)r0 >> 0) & 1) == 0) {  // cold
            u64 t4 = (u64)(a1) + 0x6F02B8ull;  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            if (!(v5 == 0)) {  // cold
                u32 v6 = self->mUnk140;  // cold
                if (!((u32)(v6 + 0x1u) == 0)) {  // cold
                    u64 t5 = (u64)((u64)v6 & 0x7FFull);  // cold
                    u64 t6 = (u64)&((u64*)(v5))[t5];  // cold
                    u64 v7 = At<u64>((void*)t6, 0x10);  // cold
                    if (!(v7 == 0)) {  // cold
                        u32 v8 = At<u32>((void*)v7, 0x0);  // cold
                        if (!(v8 != v6)) {  // cold
                            f32 v9 = At<f32>(a2, 0x0);  // cold
                            f32 t7 = __builtin_fabsf(v9);  // cold
                            f32 v10 = G_71013BEE0C;  // cold
                            if (t7 < v10) {  // cold
                                f32 v11 = At<f32>(a2, 0x4);  // cold
                                f32 t8 = __builtin_fabsf(v11);  // cold
                                if (!(t8 < v10)) {  // cold
                                    f32 v12 = At<f32>((void*)v7, 0xCC);  // cold
                                    f32 v13 = At<f32>((void*)v7, 0xD0);  // cold
                                    f32 t9 = v9 + v12;  // cold
                                    u64 v14 = At<u64>((void*)v7, 0x18);  // cold
                                    u64 t10 = (u64)(v14 | 0x1000ull);  // cold
                                    At<f32>((void*)v7, 0xCC) = t9;  // cold
                                    f32 v15 = At<f32>(a2, 0x4);  // cold
                                    f32 t11 = v15 + v13;  // cold
                                    At<f32>((void*)v7, 0xD0) = t11;  // cold
                                    f32 v16 = At<f32>((void*)v7, 0xD4);  // cold
                                    f32 v17 = At<f32>(a2, 0x8);  // cold
                                    At<u64>((void*)v7, 0x18) = t10;  // cold
                                    f32 t12 = v17 + v16;  // cold
                                    At<f32>((void*)v7, 0xD4) = t12;  // cold
                                } else {
                                    f32 v18 = At<f32>(a2, 0x8);  // cold
                                    f32 t13 = __builtin_fabsf(v18);  // cold
                                    if (!(t13 < v10)) {  // cold
                                        f32 v19 = At<f32>((void*)v7, 0xCC);  // cold
                                        f32 v20 = At<f32>((void*)v7, 0xD0);  // cold
                                        f32 t14 = v9 + v19;  // cold
                                        u64 v21 = At<u64>((void*)v7, 0x18);  // cold
                                        u64 t15 = (u64)(v21 | 0x1000ull);  // cold
                                        At<f32>((void*)v7, 0xCC) = t14;  // cold
                                        f32 v22 = At<f32>(a2, 0x4);  // cold
                                        f32 t16 = v22 + v20;  // cold
                                        At<f32>((void*)v7, 0xD0) = t16;  // cold
                                        f32 v23 = At<f32>((void*)v7, 0xD4);  // cold
                                        f32 v24 = At<f32>(a2, 0x8);  // cold
                                        At<u64>((void*)v7, 0x18) = t15;  // cold
                                        f32 t17 = v24 + v23;  // cold
                                        At<f32>((void*)v7, 0xD4) = t17;  // cold
                                    }
                                }
                            } else {
                                f32 v25 = At<f32>((void*)v7, 0xCC);  // cold
                                f32 v26 = At<f32>((void*)v7, 0xD0);  // cold
                                f32 t18 = v9 + v25;  // cold
                                u64 v27 = At<u64>((void*)v7, 0x18);  // cold
                                u64 t19 = (u64)(v27 | 0x1000ull);  // cold
                                At<f32>((void*)v7, 0xCC) = t18;  // cold
                                f32 v28 = At<f32>(a2, 0x4);  // cold
                                f32 t20 = v28 + v26;  // cold
                                At<f32>((void*)v7, 0xD0) = t20;  // cold
                                f32 v29 = At<f32>((void*)v7, 0xD4);  // cold
                                f32 v30 = At<f32>(a2, 0x8);  // cold
                                At<u64>((void*)v7, 0x18) = t19;  // cold
                                f32 t21 = v30 + v29;  // cold
                                At<f32>((void*)v7, 0xD4) = t21;  // cold
                            }
                        }
                    }
                }
            }
        }
        m184 = r0;  // cold
    } else {
        u64 t22 = (u64)(v2 & 0x1ull);
        u64 t23 = (u64)(t22 | v1);
        u32 t24 = (u32)(((v2 != 0x0ull) ? t23 == 0x0ull : 1) ? 1 : 0);
        u64 m176;
        if (v1 != 0) {
            u64 t25 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
            u64 t26 = (u64)((u64)a3 & 0xFFFFFFFFull);  // cold
            u64 m41;  // cold
            if (t22 == 0) {  // cold
                m41 = v1;  // cold
            } else {
                u64 v31 = At<u64>((void*)t25, 0x0);  // cold
                u64 t27 = (u64)((u8*)v31) + v1;  // cold
                u64 v32 = At<u64>((void*)t27, 0x0);  // cold
                m41 = v32;  // cold
            }
            u64 r1 = ((u64 (*)(u64, void*, void*, u64))m41)(t25, a1, a2, t26);  // cold
            if ((((u32)r1 >> 0) & 1) == 0) {  // cold
                u64 t28 = (u64)(a1) + 0x6F02B8ull;  // cold
                u64 v33 = At<u64>((void*)t28, 0x0);  // cold
                if (!(v33 == 0)) {  // cold
                    u32 v34 = self->mUnk140;  // cold
                    if (!((u32)(v34 + 0x1u) == 0)) {  // cold
                        u64 t29 = (u64)((u64)v34 & 0x7FFull);  // cold
                        u64 t30 = (u64)&((u64*)(v33))[t29];  // cold
                        u64 v35 = At<u64>((void*)t30, 0x10);  // cold
                        if (!(v35 == 0)) {  // cold
                            u32 v36 = At<u32>((void*)v35, 0x0);  // cold
                            if (!(v36 != v34)) {  // cold
                                f32 v37 = At<f32>(a2, 0x0);  // cold
                                f32 t31 = __builtin_fabsf(v37);  // cold
                                f32 v38 = G_71013BEE0C;  // cold
                                if (t31 < v38) {  // cold
                                    f32 v39 = At<f32>(a2, 0x4);  // cold
                                    f32 t32 = __builtin_fabsf(v39);  // cold
                                    if (!(t32 < v38)) {  // cold
                                        f32 v40 = At<f32>((void*)v35, 0xCC);  // cold
                                        f32 v41 = At<f32>((void*)v35, 0xD0);  // cold
                                        f32 t33 = v37 + v40;  // cold
                                        u64 v42 = At<u64>((void*)v35, 0x18);  // cold
                                        u64 t34 = (u64)(v42 | 0x1000ull);  // cold
                                        At<f32>((void*)v35, 0xCC) = t33;  // cold
                                        f32 v43 = At<f32>(a2, 0x4);  // cold
                                        f32 t35 = v43 + v41;  // cold
                                        At<f32>((void*)v35, 0xD0) = t35;  // cold
                                        f32 v44 = At<f32>((void*)v35, 0xD4);  // cold
                                        f32 v45 = At<f32>(a2, 0x8);  // cold
                                        At<u64>((void*)v35, 0x18) = t34;  // cold
                                        f32 t36 = v45 + v44;  // cold
                                        At<f32>((void*)v35, 0xD4) = t36;  // cold
                                    } else {
                                        f32 v46 = At<f32>(a2, 0x8);  // cold
                                        f32 t37 = __builtin_fabsf(v46);  // cold
                                        if (!(t37 < v38)) {  // cold
                                            f32 v47 = At<f32>((void*)v35, 0xCC);  // cold
                                            f32 v48 = At<f32>((void*)v35, 0xD0);  // cold
                                            f32 t38 = v37 + v47;  // cold
                                            u64 v49 = At<u64>((void*)v35, 0x18);  // cold
                                            u64 t39 = (u64)(v49 | 0x1000ull);  // cold
                                            At<f32>((void*)v35, 0xCC) = t38;  // cold
                                            f32 v50 = At<f32>(a2, 0x4);  // cold
                                            f32 t40 = v50 + v48;  // cold
                                            At<f32>((void*)v35, 0xD0) = t40;  // cold
                                            f32 v51 = At<f32>((void*)v35, 0xD4);  // cold
                                            f32 v52 = At<f32>(a2, 0x8);  // cold
                                            At<u64>((void*)v35, 0x18) = t39;  // cold
                                            f32 t41 = v52 + v51;  // cold
                                            At<f32>((void*)v35, 0xD4) = t41;  // cold
                                        }
                                    }
                                } else {
                                    f32 v53 = At<f32>((void*)v35, 0xCC);  // cold
                                    f32 v54 = At<f32>((void*)v35, 0xD0);  // cold
                                    f32 t42 = v37 + v53;  // cold
                                    u64 v55 = At<u64>((void*)v35, 0x18);  // cold
                                    u64 t43 = (u64)(v55 | 0x1000ull);  // cold
                                    At<f32>((void*)v35, 0xCC) = t42;  // cold
                                    f32 v56 = At<f32>(a2, 0x4);  // cold
                                    f32 t44 = v56 + v54;  // cold
                                    At<f32>((void*)v35, 0xD0) = t44;  // cold
                                    f32 v57 = At<f32>((void*)v35, 0xD4);  // cold
                                    f32 v58 = At<f32>(a2, 0x8);  // cold
                                    At<u64>((void*)v35, 0x18) = t43;  // cold
                                    f32 t45 = v58 + v57;  // cold
                                    At<f32>((void*)v35, 0xD4) = t45;  // cold
                                }
                            }
                        }
                    }
                }
            }
            m176 = r1;  // cold
        } else {
            u64 v59 = self->mUnk278;
            u64 m168;
            if ((t24 != 0x0u) ? v59 != 0x0ull : 1) {
                u64 t46 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
                u64 t47 = (u64)((u64)a3 & 0xFFFFFFFFull);  // cold
                u64 m82;  // cold
                if (t22 == 0) {  // cold
                    m82 = v1;  // cold
                } else {
                    u64 v60 = At<u64>((void*)t46, 0x0);  // cold
                    u64 t48 = (u64)((u8*)v60) + v1;  // cold
                    u64 v61 = At<u64>((void*)t48, 0x0);  // cold
                    m82 = v61;  // cold
                }
                u64 r2 = ((u64 (*)(u64, void*, void*, u64))m82)(t46, a1, a2, t47);  // cold
                if ((((u32)r2 >> 0) & 1) == 0) {  // cold
                    u64 t49 = (u64)(a1) + 0x6F02B8ull;  // cold
                    u64 v62 = At<u64>((void*)t49, 0x0);  // cold
                    if (!(v62 == 0)) {  // cold
                        u32 v63 = self->mUnk140;  // cold
                        if (!((u32)(v63 + 0x1u) == 0)) {  // cold
                            u64 t50 = (u64)((u64)v63 & 0x7FFull);  // cold
                            u64 t51 = (u64)&((u64*)(v62))[t50];  // cold
                            u64 v64 = At<u64>((void*)t51, 0x10);  // cold
                            if (!(v64 == 0)) {  // cold
                                u32 v65 = At<u32>((void*)v64, 0x0);  // cold
                                if (!(v65 != v63)) {  // cold
                                    f32 v66 = At<f32>(a2, 0x0);  // cold
                                    f32 t52 = __builtin_fabsf(v66);  // cold
                                    f32 v67 = G_71013BEE0C;  // cold
                                    if (t52 < v67) {  // cold
                                        f32 v68 = At<f32>(a2, 0x4);  // cold
                                        f32 t53 = __builtin_fabsf(v68);  // cold
                                        if (!(t53 < v67)) {  // cold
                                            f32 v69 = At<f32>((void*)v64, 0xCC);  // cold
                                            f32 v70 = At<f32>((void*)v64, 0xD0);  // cold
                                            f32 t54 = v66 + v69;  // cold
                                            u64 v71 = At<u64>((void*)v64, 0x18);  // cold
                                            u64 t55 = (u64)(v71 | 0x1000ull);  // cold
                                            At<f32>((void*)v64, 0xCC) = t54;  // cold
                                            f32 v72 = At<f32>(a2, 0x4);  // cold
                                            f32 t56 = v72 + v70;  // cold
                                            At<f32>((void*)v64, 0xD0) = t56;  // cold
                                            f32 v73 = At<f32>((void*)v64, 0xD4);  // cold
                                            f32 v74 = At<f32>(a2, 0x8);  // cold
                                            At<u64>((void*)v64, 0x18) = t55;  // cold
                                            f32 t57 = v74 + v73;  // cold
                                            At<f32>((void*)v64, 0xD4) = t57;  // cold
                                        } else {
                                            f32 v75 = At<f32>(a2, 0x8);  // cold
                                            f32 t58 = __builtin_fabsf(v75);  // cold
                                            if (!(t58 < v67)) {  // cold
                                                f32 v76 = At<f32>((void*)v64, 0xCC);  // cold
                                                f32 v77 = At<f32>((void*)v64, 0xD0);  // cold
                                                f32 t59 = v66 + v76;  // cold
                                                u64 v78 = At<u64>((void*)v64, 0x18);  // cold
                                                u64 t60 = (u64)(v78 | 0x1000ull);  // cold
                                                At<f32>((void*)v64, 0xCC) = t59;  // cold
                                                f32 v79 = At<f32>(a2, 0x4);  // cold
                                                f32 t61 = v79 + v77;  // cold
                                                At<f32>((void*)v64, 0xD0) = t61;  // cold
                                                f32 v80 = At<f32>((void*)v64, 0xD4);  // cold
                                                f32 v81 = At<f32>(a2, 0x8);  // cold
                                                At<u64>((void*)v64, 0x18) = t60;  // cold
                                                f32 t62 = v81 + v80;  // cold
                                                At<f32>((void*)v64, 0xD4) = t62;  // cold
                                            }
                                        }
                                    } else {
                                        f32 v82 = At<f32>((void*)v64, 0xCC);  // cold
                                        f32 v83 = At<f32>((void*)v64, 0xD0);  // cold
                                        f32 t63 = v66 + v82;  // cold
                                        u64 v84 = At<u64>((void*)v64, 0x18);  // cold
                                        u64 t64 = (u64)(v84 | 0x1000ull);  // cold
                                        At<f32>((void*)v64, 0xCC) = t63;  // cold
                                        f32 v85 = At<f32>(a2, 0x4);  // cold
                                        f32 t65 = v85 + v83;  // cold
                                        At<f32>((void*)v64, 0xD0) = t65;  // cold
                                        f32 v86 = At<f32>((void*)v64, 0xD4);  // cold
                                        f32 v87 = At<f32>(a2, 0x8);  // cold
                                        At<u64>((void*)v64, 0x18) = t64;  // cold
                                        f32 t66 = v87 + v86;  // cold
                                        At<f32>((void*)v64, 0xD4) = t66;  // cold
                                    }
                                }
                            }
                        }
                    }
                }
                m168 = r2;  // cold
            } else {
                u64 t67 = (u64)(a1) + 0x6F02B8ull;
                u64 v88 = At<u64>((void*)t67, 0x0);
                if (!(v88 == 0)) {
                    u32 v89 = self->mUnk140;
                    if (!((u32)(v89 + 0x1u) == 0)) {
                        u64 t68 = (u64)((u64)v89 & 0x7FFull);
                        u64 t69 = (u64)&((u64*)(v88))[t68];
                        u64 v90 = At<u64>((void*)t69, 0x10);
                        if (!(v90 == 0)) {
                            u32 v91 = At<u32>((void*)v90, 0x0);
                            if (!(v91 != v89)) {
                                f32 v92 = At<f32>(a2, 0x0);
                                f32 t70 = __builtin_fabsf(v92);
                                f32 v93 = G_71013BEE0C;
                                if (t70 < v93) {
                                    f32 v94 = At<f32>(a2, 0x4);  // cold
                                    f32 t71 = __builtin_fabsf(v94);  // cold
                                    if (!(t71 < v93)) {  // cold
                                        f32 v95 = At<f32>((void*)v90, 0xCC);  // cold
                                        f32 v96 = At<f32>((void*)v90, 0xD0);  // cold
                                        f32 t72 = v92 + v95;  // cold
                                        u64 v97 = At<u64>((void*)v90, 0x18);  // cold
                                        u64 t73 = (u64)(v97 | 0x1000ull);  // cold
                                        At<f32>((void*)v90, 0xCC) = t72;  // cold
                                        f32 v98 = At<f32>(a2, 0x4);  // cold
                                        f32 t74 = v98 + v96;  // cold
                                        At<f32>((void*)v90, 0xD0) = t74;  // cold
                                        f32 v99 = At<f32>((void*)v90, 0xD4);  // cold
                                        f32 v100 = At<f32>(a2, 0x8);  // cold
                                        At<u64>((void*)v90, 0x18) = t73;  // cold
                                        f32 t75 = v100 + v99;  // cold
                                        At<f32>((void*)v90, 0xD4) = t75;  // cold
                                    } else {
                                        f32 v101 = At<f32>(a2, 0x8);  // cold
                                        f32 t76 = __builtin_fabsf(v101);  // cold
                                        if (!(t76 < v93)) {  // cold
                                            f32 v102 = At<f32>((void*)v90, 0xCC);  // cold
                                            f32 v103 = At<f32>((void*)v90, 0xD0);  // cold
                                            f32 t77 = v92 + v102;  // cold
                                            u64 v104 = At<u64>((void*)v90, 0x18);  // cold
                                            u64 t78 = (u64)(v104 | 0x1000ull);  // cold
                                            At<f32>((void*)v90, 0xCC) = t77;  // cold
                                            f32 v105 = At<f32>(a2, 0x4);  // cold
                                            f32 t79 = v105 + v103;  // cold
                                            At<f32>((void*)v90, 0xD0) = t79;  // cold
                                            f32 v106 = At<f32>((void*)v90, 0xD4);  // cold
                                            f32 v107 = At<f32>(a2, 0x8);  // cold
                                            At<u64>((void*)v90, 0x18) = t78;  // cold
                                            f32 t80 = v107 + v106;  // cold
                                            At<f32>((void*)v90, 0xD4) = t80;  // cold
                                        }
                                    }
                                } else {
                                    f32 v108 = At<f32>((void*)v90, 0xCC);
                                    f32 v109 = At<f32>((void*)v90, 0xD0);
                                    f32 t81 = v92 + v108;
                                    u64 v110 = At<u64>((void*)v90, 0x18);
                                    u64 t82 = (u64)(v110 | 0x1000ull);
                                    At<f32>((void*)v90, 0xCC) = t81;
                                    f32 v111 = At<f32>(a2, 0x4);
                                    f32 t83 = v111 + v109;
                                    At<f32>((void*)v90, 0xD0) = t83;
                                    f32 v112 = At<f32>((void*)v90, 0xD4);
                                    f32 v113 = At<f32>(a2, 0x8);
                                    At<u64>((void*)v90, 0x18) = t82;
                                    f32 t84 = v113 + v112;
                                    At<f32>((void*)v90, 0xD4) = t84;
                                }
                            }
                        }
                    }
                }
                m168 = (u64)(u64)self;
            }
            m176 = m168;
        }
        m184 = m176;
    }
    return m184;
}
