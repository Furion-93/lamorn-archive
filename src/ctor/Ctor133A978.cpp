// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv --real with tools/synth/Visible133A978.py: REAL-EQUAL, 100 % / 99 % (a wrong facing test is caught)
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u32 Fn_7100672B18(u64, void*) __asm__("Fn_7100672B18");
u32 Fn_7100672DA4(u64, void*) __asm__("Fn_7100672DA4");
u64 Fn_FindEntity672904(u64, void*) __asm__("_Z16FindEntity672904RK8ParamSetP11EntityWorld");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
u32 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj133A978 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C8];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x5C];
    u64 mUnk260;  // 0x260
};

u32 Fn_710133A978(Obj133A978* self, u8* a1, u8* a2) __asm__("Fn_710133A978");

// 0x710133A978
u32 Fn_710133A978(Obj133A978* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u32 v2 = (u32)At<u8>(a2, 0x1C);
    f32 v3 = At<f32>((void*)v1, 0x8);
    f32 v4 = At<f32>((void*)v1, 0x18);
    f32 v5 = At<f32>((void*)v1, 0x28);
    u32 t0 = (u32)(v2 & 0xF8u);
    At<f32>(loc14, 0x0) = v3;
    At<f32>(loc14, 0x4) = v4;
    At<f32>(loc14, 0x8) = v5;
    u32 m83;
    if (t0 != 0xD8u) {
        m83 = 0x0;
    } else {
        u64 v6 = At<u64>(a2, 0x30);
        u32 v7 = (u32)At<u8>((void*)v6, 0x30);
        u32 m80;
        if (v7 == 0) {
            u32 v8 = At<u32>(a2, 0x80);
            u32 m75;
            if ((u32)(v8 + 0x1u) == 0) {
                u64 r0 = Fn_ParamUserUnk18(a2);
                u64 v9 = self->mUnk260;
                u64 v10 = (u64)(s32)self->mUnk200;
                u32 m30;
                if ((u32)v10 == 0) {
                    u64 t1 = (u64)(v9 + (v10 << 3));
                    u32 m20;
                    if (v9 != t1) {
                        m20 = 0x0;
                    } else {
                        u64 v11 = At<u64>(a2, 0x20);
                        f32 v12 = At<f32>((void*)v1, 0x3C);
                        f32 v13 = At<f32>((void*)v1, 0x40);
                        u64 v14 = self->mUnk30;
                        u64 v15 = At<u64>((void*)v11, 0x38);
                        f32 v16 = At<f32>((void*)v15, 0x3C);
                        f32 v17 = At<f32>((void*)v15, 0x40);
                        f32 t2 = v13 - v17;
                        f32 v18 = At<f32>((void*)v15, 0x44);
                        f32 t3 = v12 - v16;
                        f32 v19 = At<f32>((void*)v1, 0x44);
                        f32 t4 = t2 * t2;
                        f32 t5 = v19 - v18;
                        f32 t6 = __builtin_elementwise_fma(t3, t3, t4);
                        f32 v20 = At<f32>((void*)v14, 0x8);
                        f32 v21 = At<f32>((void*)v14, 0xC);
                        f32 t7 = v21 * v21;
                        f32 t8 = __builtin_elementwise_fma(t5, t5, t6);
                        f32 t9 = v20 * v20;
                        u32 m15;
                        if ((!(t8 > t7)) ? t8 < t9 : 1) {
                            m15 = 0x0;
                        } else {
                            f32 v22 = At<f32>((void*)v15, 0x8);
                            f32 v23 = At<f32>((void*)v15, 0x18);
                            f32 t10 = t2 * v23;
                            f32 v24 = At<f32>((void*)v15, 0x28);
                            f32 t11 = __builtin_elementwise_fma(v22, t3, t10);
                            f32 t12 = __builtin_elementwise_fma(v24, t5, t11);
                            u32 m10;
                            if (t12 < 0.0f) {
                                m10 = 0x0;
                            } else {
                                f32 v25 = At<f32>((void*)v14, 0x10);
                                f32 t13 = -(t3);
                                f32 v26 = At<f32>(G_71013BEF24, 0);
                                f32 t14 = -(t2);
                                f32 t15 = -(t5);
                                At<f32>(loc4, 0x0) = t13;
                                At<f32>(loc4, 0x4) = t14;
                                f32 t16 = v25 * v26;
                                At<f32>(loc4, 0x8) = t15;
                                At<f32>(loc10, 0x0) = t16;
                                u32 r1 = Fn_WithinAngle((loc4 + 0x0), (loc14 + 0x0), (loc10 + 0x0));
                                u32 m5;
                                if (((r1 >> 0) & 1) == 0) {
                                    m5 = 0x0;
                                } else {
                                    u64 r2 = Fn_FindEntity672904(v11, a1);
                                    u32 m0;
                                    if (r2 == 0) {
                                        m0 = 0x1;
                                    } else {
                                        u32 r3 = Fn_7100672DA4(r2, (u8*)a1 + 0x38);
                                        u32 r4 = Fn_7100672B18(r2, (u8*)a1 + 0x38);
                                        u32 t17 = (u32)((((u32)(r3 + 0x1u) != 0) ? (u32)(r4 + 0x1u) != 0 : 0) ? 1 : 0);
                                        m0 = t17;
                                    }
                                    m5 = m0;
                                }
                                m10 = m5;
                            }
                            m15 = m10;
                        }
                        m20 = m15;
                    }
                    m30 = m20;
                } else {
                    u32 v27 = At<u32>((void*)r0, 0x0);
                    u64 t18 = (u64)(v10 << 3);
                    u32 m25;
                    u64 l0 = v9;
                    u64 l1 = t18;
                    for (;;) {
                        u32 v28 = At<u32>((void*)l0, 0x0);
                        if (v28 == v27) {
                            u64 t19 = (u64)(v9 + (v10 << 3));
                            if (l0 != t19) {
                                m25 = 0x0;
                                break;
                            } else {
                                u64 v29 = At<u64>(a2, 0x20);
                                f32 v30 = At<f32>((void*)v1, 0x3C);
                                f32 v31 = At<f32>((void*)v1, 0x40);
                                u64 v32 = self->mUnk30;
                                u64 v33 = At<u64>((void*)v29, 0x38);
                                f32 v34 = At<f32>((void*)v33, 0x3C);
                                f32 v35 = At<f32>((void*)v33, 0x40);
                                f32 t20 = v31 - v35;
                                f32 v36 = At<f32>((void*)v33, 0x44);
                                f32 t21 = v30 - v34;
                                f32 v37 = At<f32>((void*)v1, 0x44);
                                f32 t22 = t20 * t20;
                                f32 t23 = v37 - v36;
                                f32 t24 = __builtin_elementwise_fma(t21, t21, t22);
                                f32 v38 = At<f32>((void*)v32, 0x8);
                                f32 v39 = At<f32>((void*)v32, 0xC);
                                f32 t25 = v39 * v39;
                                f32 t26 = __builtin_elementwise_fma(t23, t23, t24);
                                f32 t27 = v38 * v38;
                                if ((!(t26 > t25)) ? t26 < t27 : 1) {
                                    m25 = 0x0;
                                    break;
                                } else {
                                    f32 v40 = At<f32>((void*)v33, 0x8);
                                    f32 v41 = At<f32>((void*)v33, 0x18);
                                    f32 t28 = t20 * v41;
                                    f32 v42 = At<f32>((void*)v33, 0x28);
                                    f32 t29 = __builtin_elementwise_fma(v40, t21, t28);
                                    f32 t30 = __builtin_elementwise_fma(v42, t23, t29);
                                    if (t30 < 0.0f) {
                                        m25 = 0x0;
                                        break;
                                    } else {
                                        f32 v43 = At<f32>((void*)v32, 0x10);
                                        f32 t31 = -(t21);
                                        f32 v44 = At<f32>(G_71013BEF24, 0);
                                        f32 t32 = -(t20);
                                        f32 t33 = -(t23);
                                        At<f32>(loc4, 0x0) = t31;
                                        At<f32>(loc4, 0x4) = t32;
                                        f32 t34 = v43 * v44;
                                        At<f32>(loc4, 0x8) = t33;
                                        At<f32>(loc10, 0x0) = t34;
                                        u32 r5 = Fn_WithinAngle((loc4 + 0x0), (loc14 + 0x0), (loc10 + 0x0));
                                        if (((r5 >> 0) & 1) == 0) {
                                            m25 = 0x0;
                                            break;
                                        } else {
                                            u64 r6 = Fn_FindEntity672904(v29, a1);
                                            if (r6 == 0) {
                                                m25 = 0x1;
                                                break;
                                            } else {
                                                u32 r7 = Fn_7100672DA4(r6, (u8*)a1 + 0x38);
                                                u32 r8 = Fn_7100672B18(r6, (u8*)a1 + 0x38);
                                                u32 t35 = (u32)((((u32)(r7 + 0x1u) != 0) ? (u32)(r8 + 0x1u) != 0 : 0) ? 1 : 0);
                                                m25 = t35;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t36 = (u64)(l1 - 0x8ull);
                            if (l1 != 0x8ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                u64 nl1 = t36;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                u64 v45 = At<u64>(a2, 0x20);
                                f32 v46 = At<f32>((void*)v1, 0x3C);
                                f32 v47 = At<f32>((void*)v1, 0x40);
                                u64 v48 = self->mUnk30;
                                u64 v49 = At<u64>((void*)v45, 0x38);
                                f32 v50 = At<f32>((void*)v49, 0x3C);
                                f32 v51 = At<f32>((void*)v49, 0x40);
                                f32 t37 = v47 - v51;
                                f32 v52 = At<f32>((void*)v49, 0x44);
                                f32 t38 = v46 - v50;
                                f32 v53 = At<f32>((void*)v1, 0x44);
                                f32 t39 = t37 * t37;
                                f32 t40 = v53 - v52;
                                f32 t41 = __builtin_elementwise_fma(t38, t38, t39);
                                f32 v54 = At<f32>((void*)v48, 0x8);
                                f32 v55 = At<f32>((void*)v48, 0xC);
                                f32 t42 = v55 * v55;
                                f32 t43 = __builtin_elementwise_fma(t40, t40, t41);
                                f32 t44 = v54 * v54;
                                if ((!(t43 > t42)) ? t43 < t44 : 1) {
                                    m25 = 0x0;
                                    break;
                                } else {
                                    f32 v56 = At<f32>((void*)v49, 0x8);
                                    f32 v57 = At<f32>((void*)v49, 0x18);
                                    f32 t45 = t37 * v57;
                                    f32 v58 = At<f32>((void*)v49, 0x28);
                                    f32 t46 = __builtin_elementwise_fma(v56, t38, t45);
                                    f32 t47 = __builtin_elementwise_fma(v58, t40, t46);
                                    if (t47 < 0.0f) {
                                        m25 = 0x0;
                                        break;
                                    } else {
                                        f32 v59 = At<f32>((void*)v48, 0x10);
                                        f32 t48 = -(t38);
                                        f32 v60 = At<f32>(G_71013BEF24, 0);
                                        f32 t49 = -(t37);
                                        f32 t50 = -(t40);
                                        At<f32>(loc4, 0x0) = t48;
                                        At<f32>(loc4, 0x4) = t49;
                                        f32 t51 = v59 * v60;
                                        At<f32>(loc4, 0x8) = t50;
                                        At<f32>(loc10, 0x0) = t51;
                                        u32 r9 = Fn_WithinAngle((loc4 + 0x0), (loc14 + 0x0), (loc10 + 0x0));
                                        if (((r9 >> 0) & 1) == 0) {
                                            m25 = 0x0;
                                            break;
                                        } else {
                                            u64 r10 = Fn_FindEntity672904(v45, a1);
                                            if (r10 == 0) {
                                                m25 = 0x1;
                                                break;
                                            } else {
                                                u32 r11 = Fn_7100672DA4(r10, (u8*)a1 + 0x38);
                                                u32 r12 = Fn_7100672B18(r10, (u8*)a1 + 0x38);
                                                u32 t52 = (u32)((((u32)(r11 + 0x1u) != 0) ? (u32)(r12 + 0x1u) != 0 : 0) ? 1 : 0);
                                                m25 = t52;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m30 = m25;
                }
                m75 = m30;
            } else {
                u64 r13 = Fn_ParamUserUnk18(self);
                u32 v61 = At<u32>((void*)r13, 0x0);
                u32 v62 = At<u32>(a2, 0x80);
                u32 m70;
                if (v62 != v61) {
                    m70 = 0x0;
                } else {
                    u64 r14 = Fn_ParamUserUnk18(a2);
                    u64 v63 = self->mUnk260;
                    u64 v64 = (u64)(s32)self->mUnk200;
                    u32 m65;
                    if ((u32)v64 == 0) {
                        u64 t53 = (u64)(v63 + (v64 << 3));
                        u32 m55;
                        if (v63 != t53) {
                            m55 = 0x0;
                        } else {
                            u64 v65 = At<u64>(a2, 0x20);
                            f32 v66 = At<f32>((void*)v1, 0x3C);
                            f32 v67 = At<f32>((void*)v1, 0x40);
                            u64 v68 = self->mUnk30;
                            u64 v69 = At<u64>((void*)v65, 0x38);
                            f32 v70 = At<f32>((void*)v69, 0x3C);
                            f32 v71 = At<f32>((void*)v69, 0x40);
                            f32 t54 = v67 - v71;
                            f32 v72 = At<f32>((void*)v69, 0x44);
                            f32 t55 = v66 - v70;
                            f32 v73 = At<f32>((void*)v1, 0x44);
                            f32 t56 = t54 * t54;
                            f32 t57 = v73 - v72;
                            f32 t58 = __builtin_elementwise_fma(t55, t55, t56);
                            f32 v74 = At<f32>((void*)v68, 0x8);
                            f32 v75 = At<f32>((void*)v68, 0xC);
                            f32 t59 = v75 * v75;
                            f32 t60 = __builtin_elementwise_fma(t57, t57, t58);
                            f32 t61 = v74 * v74;
                            u32 m50;
                            if ((!(t60 > t59)) ? t60 < t61 : 1) {
                                m50 = 0x0;
                            } else {
                                f32 v76 = At<f32>((void*)v69, 0x8);
                                f32 v77 = At<f32>((void*)v69, 0x18);
                                f32 t62 = t54 * v77;
                                f32 v78 = At<f32>((void*)v69, 0x28);
                                f32 t63 = __builtin_elementwise_fma(v76, t55, t62);
                                f32 t64 = __builtin_elementwise_fma(v78, t57, t63);
                                u32 m45;
                                if (t64 < 0.0f) {
                                    m45 = 0x0;
                                } else {
                                    f32 v79 = At<f32>((void*)v68, 0x10);
                                    f32 t65 = -(t55);
                                    f32 v80 = At<f32>(G_71013BEF24, 0);
                                    f32 t66 = -(t54);
                                    f32 t67 = -(t57);
                                    At<f32>(loc4, 0x0) = t65;
                                    At<f32>(loc4, 0x4) = t66;
                                    f32 t68 = v79 * v80;
                                    At<f32>(loc4, 0x8) = t67;
                                    At<f32>(loc10, 0x0) = t68;
                                    u32 r15 = Fn_WithinAngle((loc4 + 0x0), (loc14 + 0x0), (loc10 + 0x0));
                                    u32 m40;
                                    if (((r15 >> 0) & 1) == 0) {
                                        m40 = 0x0;
                                    } else {
                                        u64 r16 = Fn_FindEntity672904(v65, a1);
                                        u32 m35;
                                        if (r16 == 0) {
                                            m35 = 0x1;
                                        } else {
                                            u32 r17 = Fn_7100672DA4(r16, (u8*)a1 + 0x38);
                                            u32 r18 = Fn_7100672B18(r16, (u8*)a1 + 0x38);
                                            u32 t69 = (u32)((((u32)(r17 + 0x1u) != 0) ? (u32)(r18 + 0x1u) != 0 : 0) ? 1 : 0);
                                            m35 = t69;
                                        }
                                        m40 = m35;
                                    }
                                    m45 = m40;
                                }
                                m50 = m45;
                            }
                            m55 = m50;
                        }
                        m65 = m55;
                    } else {
                        u32 v81 = At<u32>((void*)r14, 0x0);
                        u64 t70 = (u64)(v64 << 3);
                        u32 m60;
                        u64 l2 = v63;
                        u64 l3 = t70;
                        for (;;) {
                            u32 v82 = At<u32>((void*)l2, 0x0);
                            if (v82 == v81) {
                                u64 t71 = (u64)(v63 + (v64 << 3));
                                if (l2 != t71) {
                                    m60 = 0x0;
                                    break;
                                } else {
                                    u64 v83 = At<u64>(a2, 0x20);
                                    f32 v84 = At<f32>((void*)v1, 0x3C);
                                    f32 v85 = At<f32>((void*)v1, 0x40);
                                    u64 v86 = self->mUnk30;
                                    u64 v87 = At<u64>((void*)v83, 0x38);
                                    f32 v88 = At<f32>((void*)v87, 0x3C);
                                    f32 v89 = At<f32>((void*)v87, 0x40);
                                    f32 t72 = v85 - v89;
                                    f32 v90 = At<f32>((void*)v87, 0x44);
                                    f32 t73 = v84 - v88;
                                    f32 v91 = At<f32>((void*)v1, 0x44);
                                    f32 t74 = t72 * t72;
                                    f32 t75 = v91 - v90;
                                    f32 t76 = __builtin_elementwise_fma(t73, t73, t74);
                                    f32 v92 = At<f32>((void*)v86, 0x8);
                                    f32 v93 = At<f32>((void*)v86, 0xC);
                                    f32 t77 = v93 * v93;
                                    f32 t78 = __builtin_elementwise_fma(t75, t75, t76);
                                    f32 t79 = v92 * v92;
                                    if ((!(t78 > t77)) ? t78 < t79 : 1) {
                                        m60 = 0x0;
                                        break;
                                    } else {
                                        f32 v94 = At<f32>((void*)v87, 0x8);
                                        f32 v95 = At<f32>((void*)v87, 0x18);
                                        f32 t80 = t72 * v95;
                                        f32 v96 = At<f32>((void*)v87, 0x28);
                                        f32 t81 = __builtin_elementwise_fma(v94, t73, t80);
                                        f32 t82 = __builtin_elementwise_fma(v96, t75, t81);
                                        if (t82 < 0.0f) {
                                            m60 = 0x0;
                                            break;
                                        } else {
                                            f32 v97 = At<f32>((void*)v86, 0x10);
                                            f32 t83 = -(t73);
                                            f32 v98 = At<f32>(G_71013BEF24, 0);
                                            f32 t84 = -(t72);
                                            f32 t85 = -(t75);
                                            At<f32>(loc4, 0x0) = t83;
                                            At<f32>(loc4, 0x4) = t84;
                                            f32 t86 = v97 * v98;
                                            At<f32>(loc4, 0x8) = t85;
                                            At<f32>(loc10, 0x0) = t86;
                                            u32 r19 = Fn_WithinAngle((loc4 + 0x0), (loc14 + 0x0), (loc10 + 0x0));
                                            if (((r19 >> 0) & 1) == 0) {
                                                m60 = 0x0;
                                                break;
                                            } else {
                                                u64 r20 = Fn_FindEntity672904(v83, a1);
                                                if (r20 == 0) {
                                                    m60 = 0x1;
                                                    break;
                                                } else {
                                                    u32 r21 = Fn_7100672DA4(r20, (u8*)a1 + 0x38);
                                                    u32 r22 = Fn_7100672B18(r20, (u8*)a1 + 0x38);
                                                    u32 t87 = (u32)((((u32)(r21 + 0x1u) != 0) ? (u32)(r22 + 0x1u) != 0 : 0) ? 1 : 0);
                                                    m60 = t87;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 t88 = (u64)(l3 - 0x8ull);
                                if (l3 != 0x8ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                    u64 nl3 = t88;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    u64 v99 = At<u64>(a2, 0x20);
                                    f32 v100 = At<f32>((void*)v1, 0x3C);
                                    f32 v101 = At<f32>((void*)v1, 0x40);
                                    u64 v102 = self->mUnk30;
                                    u64 v103 = At<u64>((void*)v99, 0x38);
                                    f32 v104 = At<f32>((void*)v103, 0x3C);
                                    f32 v105 = At<f32>((void*)v103, 0x40);
                                    f32 t89 = v101 - v105;
                                    f32 v106 = At<f32>((void*)v103, 0x44);
                                    f32 t90 = v100 - v104;
                                    f32 v107 = At<f32>((void*)v1, 0x44);
                                    f32 t91 = t89 * t89;
                                    f32 t92 = v107 - v106;
                                    f32 t93 = __builtin_elementwise_fma(t90, t90, t91);
                                    f32 v108 = At<f32>((void*)v102, 0x8);
                                    f32 v109 = At<f32>((void*)v102, 0xC);
                                    f32 t94 = v109 * v109;
                                    f32 t95 = __builtin_elementwise_fma(t92, t92, t93);
                                    f32 t96 = v108 * v108;
                                    if ((!(t95 > t94)) ? t95 < t96 : 1) {
                                        m60 = 0x0;
                                        break;
                                    } else {
                                        f32 v110 = At<f32>((void*)v103, 0x8);
                                        f32 v111 = At<f32>((void*)v103, 0x18);
                                        f32 t97 = t89 * v111;
                                        f32 v112 = At<f32>((void*)v103, 0x28);
                                        f32 t98 = __builtin_elementwise_fma(v110, t90, t97);
                                        f32 t99 = __builtin_elementwise_fma(v112, t92, t98);
                                        if (t99 < 0.0f) {
                                            m60 = 0x0;
                                            break;
                                        } else {
                                            f32 v113 = At<f32>((void*)v102, 0x10);
                                            f32 t100 = -(t90);
                                            f32 v114 = At<f32>(G_71013BEF24, 0);
                                            f32 t101 = -(t89);
                                            f32 t102 = -(t92);
                                            At<f32>(loc4, 0x0) = t100;
                                            At<f32>(loc4, 0x4) = t101;
                                            f32 t103 = v113 * v114;
                                            At<f32>(loc4, 0x8) = t102;
                                            At<f32>(loc10, 0x0) = t103;
                                            u32 r23 = Fn_WithinAngle((loc4 + 0x0), (loc14 + 0x0), (loc10 + 0x0));
                                            if (((r23 >> 0) & 1) == 0) {
                                                m60 = 0x0;
                                                break;
                                            } else {
                                                u64 r24 = Fn_FindEntity672904(v99, a1);
                                                if (r24 == 0) {
                                                    m60 = 0x1;
                                                    break;
                                                } else {
                                                    u32 r25 = Fn_7100672DA4(r24, (u8*)a1 + 0x38);
                                                    u32 r26 = Fn_7100672B18(r24, (u8*)a1 + 0x38);
                                                    u32 t104 = (u32)((((u32)(r25 + 0x1u) != 0) ? (u32)(r26 + 0x1u) != 0 : 0) ? 1 : 0);
                                                    m60 = t104;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m65 = m60;
                    }
                    m70 = m65;
                }
                m75 = m70;
            }
            m80 = m75;
        } else {
            m80 = 0x0;
        }
        m83 = m80;
    }
    return m83;
}
