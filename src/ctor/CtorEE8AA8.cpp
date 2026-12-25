// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100EE8D24(u64, void*, void*) __asm__("Fn_7100EE8D24");
u64 Fn_7100EE8DE8(void*, void*) __asm__("Fn_7100EE8DE8");
u64 Fn_InitD5B590(u64) __asm__("_Z10InitD5B590P9ObjD5B590");
void Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");

struct ObjEE8AA8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    u32 mUnk84;  // 0x84
};

u64 Fn_7100EE8AA8(ObjEE8AA8* self, u8* a1) __asm__("Fn_7100EE8AA8");

// 0x7100EE8AA8
u64 Fn_7100EE8AA8(ObjEE8AA8* self, u8* a1) {
    alignas(4) u8 locC[0x28];
    alignas(4) u8 loc34[0xC];
    alignas(16) u8 loc40[0x18];
    alignas(8) u8 loc58[0x18];
    u32 v0 = self->mUnk84;
    u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v0);
    u64 m62;
    if (r0 == 0) {
        m62 = r0;
    } else {
        u64 v1 = At<u64>((void*)r0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r1 = ((u64 (*)(u64))v2)(r0);
        u64 m56;
        if ((u32)r1 != 0xD09FBBE7u) {
            m56 = r1;
        } else {
            u64 r2 = Fn_7100EE8D24((u64)(u64)self, a1, (loc58 + 0x0));
            u64 m50;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m50 = r2;
            } else {
                u64 r3 = Fn_7100EE8D24(r0, a1, (loc40 + 0x0));
                u64 m44;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    m44 = r3;
                } else {
                    u64 r4 = Fn_7100EE8DE8((loc58 + 0x0), (u8*)self + 0x88);
                    u64 m38;
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        u64 v3 = At<u64>(loc58, 0x10);
                        u64 v4 = At<u64>(loc58, 0x0);
                        u64 v5 = At<u64>(loc58, 0x8);
                        At<u64>(self, 0x90) = v5;
                        At<u64>(self, 0x98) = v3;
                        At<u64>(self, 0x88) = v4;
                        u64 v6 = At<u64>(loc40, 0x10);
                        u64 v7 = At<u64>(loc40, 0x0);
                        u64 v8 = At<u64>(loc40, 0x8);
                        At<u64>(self, 0xA8) = v8;
                        At<u64>(self, 0xB0) = v6;
                        u64 v9 = self->mUnk20;
                        At<u64>(self, 0xA0) = v7;
                        f32 v10 = At<f32>(self, 0xA4);
                        f32 v11 = At<f32>(self, 0xA8);
                        f32 v12 = At<f32>(self, 0xAC);
                        f32 v13 = At<f32>(self, 0xB0);
                        f32 v14 = At<f32>(self, 0xB4);
                        u64 v15 = At<u64>((void*)v9, 0x38);
                        f32 v16 = At<f32>((void*)v15, 0x3C);
                        f32 v17 = At<f32>((void*)v15, 0x40);
                        f32 v18 = At<f32>((void*)v15, 0x44);
                        u64 v19 = At<u64>((void*)r0, 0x20);
                        u64 v20 = At<u64>((void*)v19, 0x38);
                        At<f32>(locC, 0x18) = v17;
                        At<f32>(locC, 0x1C) = v16;
                        f32 v21 = At<f32>(self, 0x88);
                        f32 v22 = At<f32>(self, 0x8C);
                        At<f32>(locC, 0x10) = v22;
                        At<f32>(locC, 0x14) = v21;
                        f32 v23 = At<f32>(self, 0x90);
                        f32 v24 = At<f32>(self, 0x94);
                        At<f32>(locC, 0x8) = v24;
                        At<f32>(locC, 0xC) = v23;
                        f32 v25 = At<f32>(self, 0x98);
                        f32 v26 = At<f32>(self, 0x9C);
                        f32 v27 = At<f32>(self, 0xA0);
                        At<f32>(locC, 0x0) = v26;
                        At<f32>(locC, 0x4) = v25;
                        f32 v28 = At<f32>((void*)v20, 0x3C);
                        f32 v29 = At<f32>((void*)v20, 0x40);
                        f32 v30 = At<f32>((void*)v20, 0x44);
                        u64 v31 = self->mUnk30;
                        u32 v32 = At<u32>((void*)v31, 0x8);
                        At<f32>(locC, 0x20) = v30;
                        At<f32>(locC, 0x24) = v29;
                        u64 r5 = Fn_InitD5B590((u64)v32);
                        u64 v33 = self->mUnk30;
                        u32 v34 = At<u32>((void*)v33, 0x8);
                        u64 m12;
                        if (v34 > 0x5u) {
                            m12 = r5;
                        } else {
                            f32 v35 = At<f32>((void*)r5, 0x0);
                            f32 v36 = At<f32>((void*)r5, 0x4);
                            f32 v37 = At<f32>((void*)r5, 0x8);
                            f32 m0;
                            f32 m3;
                            f32 m1;
                            f32 m2;
                            f32 m5;
                            f32 m6;
                            switch (v34) {
                            case 0:
                                {
                                    f32 v38 = At<f32>(locC, 0xC);
                                    f32 t0 = v18 - v38;
                                    f32 v39 = At<f32>(locC, 0x20);
                                    f32 t1 = v14 - v39;
                                    f32 t2 = t0 + t1;
                                    f32 v40 = At<f32>(locC, 0x24);
                                    f32 t3 = __builtin_fabsf(t2);
                                    m0 = v35;
                                    m3 = t3;
                                    m1 = v36;
                                    m2 = v37;
                                    m5 = v40;
                                    m6 = v39;
                                }
                                break;
                            case 1:
                                {
                                    f32 v41 = At<f32>(locC, 0x0);
                                    f32 t4 = v18 - v41;
                                    f32 v42 = At<f32>(locC, 0x20);
                                    f32 t5 = v11 - v42;
                                    f32 t6 = t4 + t5;
                                    f32 v43 = At<f32>(locC, 0x24);
                                    f32 t7 = __builtin_fabsf(t6);
                                    m0 = v35;
                                    m3 = t7;
                                    m1 = v36;
                                    m2 = v37;
                                    m5 = v43;
                                    m6 = v42;
                                }
                                break;
                            case 2:
                                {
                                    f32 v44 = At<f32>(locC, 0x1C);
                                    f32 v45 = At<f32>(locC, 0x8);
                                    f32 t8 = v44 - v45;
                                    f32 t9 = v27 - v28;
                                    u32 v46 = (u32)At<u8>((void*)v33, 0xC);
                                    f32 t10 = t8 + t9;
                                    f32 t11 = (v46 == 0x0u) ? 1.0f : -1.0f;
                                    f32 v47 = At<f32>(locC, 0x24);
                                    f32 t12 = __builtin_fabsf(t10);
                                    f32 t13 = v35 * t11;
                                    f32 t14 = v36 * t11;
                                    f32 t15 = v37 * t11;
                                    f32 v48 = At<f32>(locC, 0x20);
                                    m0 = t13;
                                    m3 = t12;
                                    m1 = t14;
                                    m2 = t15;
                                    m5 = v47;
                                    m6 = v48;
                                }
                                break;
                            case 3:
                                {
                                    f32 v49 = At<f32>(locC, 0x1C);
                                    f32 v50 = At<f32>(locC, 0x14);
                                    f32 t16 = v49 - v50;
                                    f32 t17 = v12 - v28;
                                    u32 v51 = (u32)At<u8>((void*)v33, 0xC);
                                    f32 t18 = t16 + t17;
                                    f32 t19 = (v51 == 0x0u) ? 1.0f : -1.0f;
                                    f32 v52 = At<f32>(locC, 0x24);
                                    f32 t20 = __builtin_fabsf(t18);
                                    f32 t21 = v35 * t19;
                                    f32 t22 = v36 * t19;
                                    f32 t23 = v37 * t19;
                                    f32 v53 = At<f32>(locC, 0x20);
                                    m0 = t21;
                                    m3 = t20;
                                    m1 = t22;
                                    m2 = t23;
                                    m5 = v52;
                                    m6 = v53;
                                }
                                break;
                            case 4:
                                {
                                    f32 v54 = At<f32>(locC, 0x18);
                                    f32 v55 = At<f32>(locC, 0x10);
                                    f32 t24 = v54 - v55;
                                    f32 v56 = At<f32>(locC, 0x24);
                                    f32 t25 = v13 - v56;
                                    f32 t26 = t24 + t25;
                                    f32 t27 = __builtin_fabsf(t26);
                                    f32 v57 = At<f32>(locC, 0x20);
                                    m0 = v35;
                                    m3 = t27;
                                    m1 = v36;
                                    m2 = v37;
                                    m5 = v56;
                                    m6 = v57;
                                }
                                break;
                            case 5:
                                {
                                    f32 v58 = At<f32>(locC, 0x18);
                                    f32 v59 = At<f32>(locC, 0x4);
                                    f32 t28 = v58 - v59;
                                    f32 v60 = At<f32>(locC, 0x24);
                                    f32 t29 = v10 - v60;
                                    f32 t30 = t28 + t29;
                                    f32 t31 = __builtin_fabsf(t30);
                                    f32 v61 = At<f32>(locC, 0x20);
                                    m0 = v35;
                                    m3 = t31;
                                    m1 = v36;
                                    m2 = v37;
                                    m5 = v60;
                                    m6 = v61;
                                }
                                break;
                            }
                            f32 t32 = m0 * m3;
                            f32 t33 = m1 * m3;
                            u64 v62 = self->mUnk20;
                            f32 t34 = m2 * m3;
                            f32 t35 = v28 + t32;
                            f32 t36 = m5 + t33;
                            f32 t37 = m6 + t34;
                            At<f32>(loc34, 0x0) = t35;
                            At<f32>(loc34, 0x4) = t36;
                            At<f32>(loc34, 0x8) = t37;
                            Fn_Mover675764_SetPosition(v62, (loc34 + 0x0));
                            u64 r7 = Fn_7100EE8D24((u64)(u64)self, a1, (u8*)self + 0x88);
                            m12 = r7;
                        }
                        m38 = m12;
                    } else {
                        u64 r8 = Fn_7100EE8DE8((loc40 + 0x0), (u8*)self + 0xA0);
                        u64 m32;
                        if ((((u32)r8 >> 0) & 1) != 0) {
                            m32 = r8;
                        } else {
                            u64 v63 = At<u64>(loc58, 0x10);
                            u64 v64 = At<u64>(loc58, 0x0);
                            u64 v65 = At<u64>(loc58, 0x8);
                            At<u64>(self, 0x90) = v65;
                            At<u64>(self, 0x98) = v63;
                            At<u64>(self, 0x88) = v64;
                            u64 v66 = At<u64>(loc40, 0x10);
                            u64 v67 = At<u64>(loc40, 0x0);
                            u64 v68 = At<u64>(loc40, 0x8);
                            At<u64>(self, 0xA8) = v68;
                            At<u64>(self, 0xB0) = v66;
                            u64 v69 = self->mUnk20;
                            At<u64>(self, 0xA0) = v67;
                            f32 v70 = At<f32>(self, 0xA4);
                            f32 v71 = At<f32>(self, 0xA8);
                            f32 v72 = At<f32>(self, 0xAC);
                            f32 v73 = At<f32>(self, 0xB0);
                            f32 v74 = At<f32>(self, 0xB4);
                            u64 v75 = At<u64>((void*)v69, 0x38);
                            f32 v76 = At<f32>((void*)v75, 0x3C);
                            f32 v77 = At<f32>((void*)v75, 0x40);
                            f32 v78 = At<f32>((void*)v75, 0x44);
                            u64 v79 = At<u64>((void*)r0, 0x20);
                            u64 v80 = At<u64>((void*)v79, 0x38);
                            At<f32>(locC, 0x18) = v77;
                            At<f32>(locC, 0x1C) = v76;
                            f32 v81 = At<f32>(self, 0x88);
                            f32 v82 = At<f32>(self, 0x8C);
                            At<f32>(locC, 0x10) = v82;
                            At<f32>(locC, 0x14) = v81;
                            f32 v83 = At<f32>(self, 0x90);
                            f32 v84 = At<f32>(self, 0x94);
                            At<f32>(locC, 0x8) = v84;
                            At<f32>(locC, 0xC) = v83;
                            f32 v85 = At<f32>(self, 0x98);
                            f32 v86 = At<f32>(self, 0x9C);
                            f32 v87 = At<f32>(self, 0xA0);
                            At<f32>(locC, 0x0) = v86;
                            At<f32>(locC, 0x4) = v85;
                            f32 v88 = At<f32>((void*)v80, 0x3C);
                            f32 v89 = At<f32>((void*)v80, 0x40);
                            f32 v90 = At<f32>((void*)v80, 0x44);
                            u64 v91 = self->mUnk30;
                            u32 v92 = At<u32>((void*)v91, 0x8);
                            At<f32>(locC, 0x20) = v90;
                            At<f32>(locC, 0x24) = v89;
                            u64 r9 = Fn_InitD5B590((u64)v92);
                            u64 v93 = self->mUnk30;
                            u32 v94 = At<u32>((void*)v93, 0x8);
                            u64 m26;
                            if (v94 > 0x5u) {
                                m26 = r9;
                            } else {
                                f32 v95 = At<f32>((void*)r9, 0x0);
                                f32 v96 = At<f32>((void*)r9, 0x4);
                                f32 v97 = At<f32>((void*)r9, 0x8);
                                f32 m14;
                                f32 m17;
                                f32 m15;
                                f32 m16;
                                f32 m19;
                                f32 m20;
                                switch (v94) {
                                case 0:
                                    {
                                        f32 v98 = At<f32>(locC, 0xC);
                                        f32 t38 = v78 - v98;
                                        f32 v99 = At<f32>(locC, 0x20);
                                        f32 t39 = v74 - v99;
                                        f32 t40 = t38 + t39;
                                        f32 v100 = At<f32>(locC, 0x24);
                                        f32 t41 = __builtin_fabsf(t40);
                                        m14 = v95;
                                        m17 = t41;
                                        m15 = v96;
                                        m16 = v97;
                                        m19 = v100;
                                        m20 = v99;
                                    }
                                    break;
                                case 1:
                                    {
                                        f32 v101 = At<f32>(locC, 0x0);
                                        f32 t42 = v78 - v101;
                                        f32 v102 = At<f32>(locC, 0x20);
                                        f32 t43 = v71 - v102;
                                        f32 t44 = t42 + t43;
                                        f32 v103 = At<f32>(locC, 0x24);
                                        f32 t45 = __builtin_fabsf(t44);
                                        m14 = v95;
                                        m17 = t45;
                                        m15 = v96;
                                        m16 = v97;
                                        m19 = v103;
                                        m20 = v102;
                                    }
                                    break;
                                case 2:
                                    {
                                        f32 v104 = At<f32>(locC, 0x1C);
                                        f32 v105 = At<f32>(locC, 0x8);
                                        f32 t46 = v104 - v105;
                                        f32 t47 = v87 - v88;
                                        u32 v106 = (u32)At<u8>((void*)v93, 0xC);
                                        f32 t48 = t46 + t47;
                                        f32 t49 = (v106 == 0x0u) ? 1.0f : -1.0f;
                                        f32 v107 = At<f32>(locC, 0x24);
                                        f32 t50 = __builtin_fabsf(t48);
                                        f32 t51 = v95 * t49;
                                        f32 t52 = v96 * t49;
                                        f32 t53 = v97 * t49;
                                        f32 v108 = At<f32>(locC, 0x20);
                                        m14 = t51;
                                        m17 = t50;
                                        m15 = t52;
                                        m16 = t53;
                                        m19 = v107;
                                        m20 = v108;
                                    }
                                    break;
                                case 3:
                                    {
                                        f32 v109 = At<f32>(locC, 0x1C);
                                        f32 v110 = At<f32>(locC, 0x14);
                                        f32 t54 = v109 - v110;
                                        f32 t55 = v72 - v88;
                                        u32 v111 = (u32)At<u8>((void*)v93, 0xC);
                                        f32 t56 = t54 + t55;
                                        f32 t57 = (v111 == 0x0u) ? 1.0f : -1.0f;
                                        f32 v112 = At<f32>(locC, 0x24);
                                        f32 t58 = __builtin_fabsf(t56);
                                        f32 t59 = v95 * t57;
                                        f32 t60 = v96 * t57;
                                        f32 t61 = v97 * t57;
                                        f32 v113 = At<f32>(locC, 0x20);
                                        m14 = t59;
                                        m17 = t58;
                                        m15 = t60;
                                        m16 = t61;
                                        m19 = v112;
                                        m20 = v113;
                                    }
                                    break;
                                case 4:
                                    {
                                        f32 v114 = At<f32>(locC, 0x18);
                                        f32 v115 = At<f32>(locC, 0x10);
                                        f32 t62 = v114 - v115;
                                        f32 v116 = At<f32>(locC, 0x24);
                                        f32 t63 = v73 - v116;
                                        f32 t64 = t62 + t63;
                                        f32 t65 = __builtin_fabsf(t64);
                                        f32 v117 = At<f32>(locC, 0x20);
                                        m14 = v95;
                                        m17 = t65;
                                        m15 = v96;
                                        m16 = v97;
                                        m19 = v116;
                                        m20 = v117;
                                    }
                                    break;
                                case 5:
                                    {
                                        f32 v118 = At<f32>(locC, 0x18);
                                        f32 v119 = At<f32>(locC, 0x4);
                                        f32 t66 = v118 - v119;
                                        f32 v120 = At<f32>(locC, 0x24);
                                        f32 t67 = v70 - v120;
                                        f32 t68 = t66 + t67;
                                        f32 t69 = __builtin_fabsf(t68);
                                        f32 v121 = At<f32>(locC, 0x20);
                                        m14 = v95;
                                        m17 = t69;
                                        m15 = v96;
                                        m16 = v97;
                                        m19 = v120;
                                        m20 = v121;
                                    }
                                    break;
                                }
                                f32 t70 = m14 * m17;
                                f32 t71 = m15 * m17;
                                u64 v122 = self->mUnk20;
                                f32 t72 = m16 * m17;
                                f32 t73 = v88 + t70;
                                f32 t74 = m19 + t71;
                                f32 t75 = m20 + t72;
                                At<f32>(loc34, 0x0) = t73;
                                At<f32>(loc34, 0x4) = t74;
                                At<f32>(loc34, 0x8) = t75;
                                Fn_Mover675764_SetPosition(v122, (loc34 + 0x0));
                                u64 r11 = Fn_7100EE8D24((u64)(u64)self, a1, (u8*)self + 0x88);
                                m26 = r11;
                            }
                            m32 = m26;
                        }
                        m38 = m32;
                    }
                    m44 = m38;
                }
                m50 = m44;
            }
            m56 = m50;
        }
        m62 = m56;
    }
    return m62;
}
