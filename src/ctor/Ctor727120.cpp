// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_710037E1A0(void*, u64, f32) __asm__("Fn_710037E1A0");
u64 Fn_7100383480(u64, void*, u64, u64) __asm__("Fn_7100383480");
f32 Fn_7100727430(void*, u64) __asm__("Fn_7100727430");
u64 Fn_71007360CC(void*, void*) __asm__("Fn_71007360CC");
f32 Fn_71007E64EC(f32, f32) __asm__("Fn_71007E64EC");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_IsKind498CC0(u64) __asm__("_Z12IsKind498CC0j");
u64 Fn_MapKind727390(u64) __asm__("_Z13MapKind727390i");
void Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj727120 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC0];
    u32 mUnkEF8;  // 0xEF8
    u8 mPadEFC[0xBC];
    u64 mUnkFB8;  // 0xFB8
    u8 mPadFC0[0x8];
    u64 mUnkFC8;  // 0xFC8
};

u64 Fn_7100727120(Obj727120* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_7100727120");

// 0x7100727120
u64 Fn_7100727120(Obj727120* self, u8* a1, u8* a2, u32 a3) {
    alignas(4) u8 loc4[0xC];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity53E2F0(v0, a1);
    u64 m140;
    if (r0 == 0) {
        m140 = r0;
    } else {
        u64 v1 = At<u64>(a1, 0x6F02B8);
        u64 m133;
        if (v1 == 0) {
            m133 = r0;
        } else {
            u32 v2 = At<u32>((void*)r0, 0x140);
            u64 m126;
            if ((u32)(v2 + 0x1u) == 0) {
                m126 = r0;
            } else {
                u64 t0 = (u64)((u64)v2 & 0x7FFull);
                u64 t1 = (u64)&((u64*)(v1))[t0];
                u64 v3 = At<u64>((void*)t1, 0x10);
                u64 m119;
                if (v3 == 0) {
                    m119 = r0;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x0);
                    u64 m112;
                    if (v4 != v2) {
                        m112 = r0;
                    } else {
                        f32 m28;
                        if ((((u32)a3 >> 2) & 1) != 0) {
                            u64 v5 = self->mUnk20;
                            f32 v6 = G_71013BEC88;
                            u64 r1 = Fn_710037E1A0(a1, v5, v6);
                            f32 m12;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                f32 m4;
                                if ((((u32)a3 >> 1) & 1) == 0) {
                                    m4 = 0.0f;
                                } else {
                                    f32 v7 = At<f32>(a2, 0xC);
                                    f32 v8 = At<f32>(a2, 0x10);
                                    f32 r2 = Fn_Vec3Length((u8*)v3 + 0x78);
                                    f32 t2 = v7 * r2;
                                    f32 v9 = At<f32>(a2, 0x14);
                                    f32 t3 = v8 - t2;
                                    f32 t4 = (t3 >= 0.0f) ? v8 : t2;
                                    f32 t5 = t4 - v9;
                                    f32 t6 = (t5 >= 0.0f) ? v9 : t4;
                                    m4 = t6;
                                }
                                m12 = m4;
                            } else {
                                f32 v10 = At<f32>(a2, 0xC);
                                f32 v11 = At<f32>(a2, 0x10);
                                u64 v12 = self->mUnk20;
                                f32 r3 = Fn_7100727430(a1, v12);
                                f32 t7 = v10 * r3;
                                f32 v13 = At<f32>(a2, 0x14);
                                f32 t8 = v11 - t7;
                                f32 t9 = (t8 >= 0.0f) ? v11 : t7;
                                f32 t10 = t9 - v13;
                                f32 t11 = (t10 >= 0.0f) ? v13 : t9;
                                m12 = t11;
                            }
                            m28 = m12;
                        } else {
                            f32 m20;
                            if ((((u32)a3 >> 1) & 1) == 0) {
                                m20 = 0.0f;
                            } else {
                                f32 v14 = At<f32>(a2, 0xC);
                                f32 v15 = At<f32>(a2, 0x10);
                                f32 r4 = Fn_Vec3Length((u8*)v3 + 0x78);
                                f32 t12 = v14 * r4;
                                f32 v16 = At<f32>(a2, 0x14);
                                f32 t13 = v15 - t12;
                                f32 t14 = (t13 >= 0.0f) ? v15 : t12;
                                f32 t15 = t14 - v16;
                                f32 t16 = (t15 >= 0.0f) ? v16 : t14;
                                m20 = t16;
                            }
                            m28 = m20;
                        }
                        f32 m99;
                        if ((((u32)a3 >> 0) & 1) != 0) {
                            u64 r5 = Fn_71007360CC(self, a1);
                            f32 v17 = At<f32>((void*)r5, 0x0);
                            At<u32>(loc10, 0x4) = 0x0;
                            At<f32>(loc10, 0x0) = v17;
                            f32 v18 = At<f32>((void*)r5, 0x8);
                            At<f32>(loc10, 0x8) = v18;
                            Floats3f r6 = Fn_SafeNormalized((loc10 + 0x0));
                            f32 m92;
                            if (!(r6.f0 == 0.0f)) {
                                f64 v19 = At<f64>((void*)v3, 0x28);
                                f64 v20 = At<f64>((void*)v3, 0x30);
                                f64 v21 = At<f64>((void*)v3, 0x120);
                                f64 v22 = At<f64>((void*)v3, 0x128);
                                f32 t17 = r6.f1 + 2.0f;
                                u64 v23 = self->mUnk30;
                                u64 v24 = At<u64>(a1, 0x6F02B8);
                                f64 t18 = v20 - v22;
                                f64 v25 = At<f64>((void*)v3, 0x130);
                                f64 t19 = v19 - v21;
                                f64 v26 = At<f64>((void*)v3, 0x38);
                                f32 t20 = (f32)t18;
                                f32 v27 = At<f32>((void*)v23, 0xDA8);
                                f64 t21 = v26 - v25;
                                f32 t22 = (f32)t19;
                                f32 t23 = r6.f0 + 0.0f;
                                f32 t24 = r6.f2 + 0.0f;
                                f32 t25 = t17 * v27;
                                f32 t26 = (f32)t21;
                                f32 t27 = t23 * v27;
                                f32 t28 = t24 * v27;
                                f32 t29 = t27 + t22;
                                f32 t30 = t25 + t20;
                                f32 t31 = t28 + t26;
                                f32 m34;
                                f32 m35;
                                f32 m32;
                                f32 m33;
                                u64 m36;
                                if (v24 == 0) {
                                    At<f32>(loc4, 0x4) = t30;
                                    At<f32>(loc4, 0x8) = t31;
                                    At<f32>(loc4, 0x0) = t29;
                                    Fn_710017316C(a1);
                                    u64 v28 = self->mUnk30;
                                    f32 v29 = At<f32>(loc4, 0x0);
                                    f32 v30 = At<f32>(loc4, 0x4);
                                    f32 v31 = At<f32>(loc4, 0x8);
                                    u64 v32 = At<u64>(a1, 0x6F02B8);
                                    f32 v33 = At<f32>((void*)v28, 0xDA8);
                                    m34 = v29;
                                    m35 = v30;
                                    m32 = v31;
                                    m33 = v33;
                                    m36 = v32;
                                } else {
                                    m34 = t29;
                                    m35 = t30;
                                    m32 = t31;
                                    m33 = v27;
                                    m36 = v24;
                                }
                                u64 v34 = self->mUnkFC8;
                                At<f32>(loc10, 0x0) = m34;
                                At<f32>(loc10, 0x4) = m35;
                                u64 v35 = self->mUnkFB8;
                                At<f32>(loc10, 0x8) = m32;
                                At<f32>(loc10, 0xC) = m33;
                                u64 r8 = Fn_7100383480(m36, (loc10 + 0x0), v34, v35);
                                f32 m43;
                                if ((((u32)r8 >> 0) & 1) != 0) {
                                    m43 = m28;
                                } else {
                                    f32 v36 = At<f32>((void*)v3, 0xE8);
                                    f32 v37 = At<f32>((void*)v3, 0x24);
                                    f32 t32 = v36 / v37;
                                    u64 v38 = self->mUnk30;
                                    f32 t33 = __builtin_fabsf(t32);
                                    f32 v39 = At<f32>((void*)v38, 0xDA8);
                                    f32 r9 = Fn_71007E64EC(v39, t33);
                                    f32 t34 = m28 - r9;
                                    f32 t35 = (t34 >= 0.0f) ? m28 : r9;
                                    m43 = t35;
                                }
                                m92 = m43;
                            } else {
                                f32 m85;
                                if (!(r6.f1 == 0.0f)) {
                                    f64 v40 = At<f64>((void*)v3, 0x28);
                                    f64 v41 = At<f64>((void*)v3, 0x30);
                                    f64 v42 = At<f64>((void*)v3, 0x120);
                                    f64 v43 = At<f64>((void*)v3, 0x128);
                                    f32 t36 = r6.f1 + 2.0f;
                                    u64 v44 = self->mUnk30;
                                    u64 v45 = At<u64>(a1, 0x6F02B8);
                                    f64 t37 = v41 - v43;
                                    f64 v46 = At<f64>((void*)v3, 0x130);
                                    f64 t38 = v40 - v42;
                                    f64 v47 = At<f64>((void*)v3, 0x38);
                                    f32 t39 = (f32)t37;
                                    f32 v48 = At<f32>((void*)v44, 0xDA8);
                                    f64 t40 = v47 - v46;
                                    f32 t41 = (f32)t38;
                                    f32 t42 = r6.f0 + 0.0f;
                                    f32 t43 = r6.f2 + 0.0f;
                                    f32 t44 = t36 * v48;
                                    f32 t45 = (f32)t40;
                                    f32 t46 = t42 * v48;
                                    f32 t47 = t43 * v48;
                                    f32 t48 = t46 + t41;
                                    f32 t49 = t44 + t39;
                                    f32 t50 = t47 + t45;
                                    f32 m48;
                                    f32 m49;
                                    f32 m46;
                                    f32 m47;
                                    u64 m50;
                                    if (v45 == 0) {
                                        At<f32>(loc4, 0x4) = t49;
                                        At<f32>(loc4, 0x8) = t50;
                                        At<f32>(loc4, 0x0) = t48;
                                        Fn_710017316C(a1);
                                        u64 v49 = self->mUnk30;
                                        f32 v50 = At<f32>(loc4, 0x0);
                                        f32 v51 = At<f32>(loc4, 0x4);
                                        f32 v52 = At<f32>(loc4, 0x8);
                                        u64 v53 = At<u64>(a1, 0x6F02B8);
                                        f32 v54 = At<f32>((void*)v49, 0xDA8);
                                        m48 = v50;
                                        m49 = v51;
                                        m46 = v52;
                                        m47 = v54;
                                        m50 = v53;
                                    } else {
                                        m48 = t48;
                                        m49 = t49;
                                        m46 = t50;
                                        m47 = v48;
                                        m50 = v45;
                                    }
                                    u64 v55 = self->mUnkFC8;
                                    At<f32>(loc10, 0x0) = m48;
                                    At<f32>(loc10, 0x4) = m49;
                                    u64 v56 = self->mUnkFB8;
                                    At<f32>(loc10, 0x8) = m46;
                                    At<f32>(loc10, 0xC) = m47;
                                    u64 r11 = Fn_7100383480(m50, (loc10 + 0x0), v55, v56);
                                    f32 m57;
                                    if ((((u32)r11 >> 0) & 1) != 0) {
                                        m57 = m28;
                                    } else {
                                        f32 v57 = At<f32>((void*)v3, 0xE8);
                                        f32 v58 = At<f32>((void*)v3, 0x24);
                                        f32 t51 = v57 / v58;
                                        u64 v59 = self->mUnk30;
                                        f32 t52 = __builtin_fabsf(t51);
                                        f32 v60 = At<f32>((void*)v59, 0xDA8);
                                        f32 r12 = Fn_71007E64EC(v60, t52);
                                        f32 t53 = m28 - r12;
                                        f32 t54 = (t53 >= 0.0f) ? m28 : r12;
                                        m57 = t54;
                                    }
                                    m85 = m57;
                                } else {
                                    f32 m78;
                                    if (r6.f2 == 0.0f) {
                                        m78 = m28;
                                    } else {
                                        f64 v61 = At<f64>((void*)v3, 0x28);
                                        f64 v62 = At<f64>((void*)v3, 0x30);
                                        f64 v63 = At<f64>((void*)v3, 0x120);
                                        f64 v64 = At<f64>((void*)v3, 0x128);
                                        f32 t55 = r6.f1 + 2.0f;
                                        u64 v65 = self->mUnk30;
                                        u64 v66 = At<u64>(a1, 0x6F02B8);
                                        f64 t56 = v62 - v64;
                                        f64 v67 = At<f64>((void*)v3, 0x130);
                                        f64 t57 = v61 - v63;
                                        f64 v68 = At<f64>((void*)v3, 0x38);
                                        f32 t58 = (f32)t56;
                                        f32 v69 = At<f32>((void*)v65, 0xDA8);
                                        f64 t59 = v68 - v67;
                                        f32 t60 = (f32)t57;
                                        f32 t61 = r6.f0 + 0.0f;
                                        f32 t62 = r6.f2 + 0.0f;
                                        f32 t63 = t55 * v69;
                                        f32 t64 = (f32)t59;
                                        f32 t65 = t61 * v69;
                                        f32 t66 = t62 * v69;
                                        f32 t67 = t65 + t60;
                                        f32 t68 = t63 + t58;
                                        f32 t69 = t66 + t64;
                                        f32 m62;
                                        f32 m63;
                                        f32 m60;
                                        f32 m61;
                                        u64 m64;
                                        if (v66 == 0) {
                                            At<f32>(loc4, 0x4) = t68;
                                            At<f32>(loc4, 0x8) = t69;
                                            At<f32>(loc4, 0x0) = t67;
                                            Fn_710017316C(a1);
                                            u64 v70 = self->mUnk30;
                                            f32 v71 = At<f32>(loc4, 0x0);
                                            f32 v72 = At<f32>(loc4, 0x4);
                                            f32 v73 = At<f32>(loc4, 0x8);
                                            u64 v74 = At<u64>(a1, 0x6F02B8);
                                            f32 v75 = At<f32>((void*)v70, 0xDA8);
                                            m62 = v71;
                                            m63 = v72;
                                            m60 = v73;
                                            m61 = v75;
                                            m64 = v74;
                                        } else {
                                            m62 = t67;
                                            m63 = t68;
                                            m60 = t69;
                                            m61 = v69;
                                            m64 = v66;
                                        }
                                        u64 v76 = self->mUnkFC8;
                                        At<f32>(loc10, 0x0) = m62;
                                        At<f32>(loc10, 0x4) = m63;
                                        u64 v77 = self->mUnkFB8;
                                        At<f32>(loc10, 0x8) = m60;
                                        At<f32>(loc10, 0xC) = m61;
                                        u64 r14 = Fn_7100383480(m64, (loc10 + 0x0), v76, v77);
                                        f32 m71;
                                        if ((((u32)r14 >> 0) & 1) != 0) {
                                            m71 = m28;
                                        } else {
                                            f32 v78 = At<f32>((void*)v3, 0xE8);
                                            f32 v79 = At<f32>((void*)v3, 0x24);
                                            f32 t70 = v78 / v79;
                                            u64 v80 = self->mUnk30;
                                            f32 t71 = __builtin_fabsf(t70);
                                            f32 v81 = At<f32>((void*)v80, 0xDA8);
                                            f32 r15 = Fn_71007E64EC(v81, t71);
                                            f32 t72 = m28 - r15;
                                            f32 t73 = (t72 >= 0.0f) ? m28 : r15;
                                            m71 = t73;
                                        }
                                        m78 = m71;
                                    }
                                    m85 = m78;
                                }
                                m92 = m85;
                            }
                            m99 = m92;
                        } else {
                            m99 = m28;
                        }
                        f32 v82 = At<f32>((void*)v3, 0x88);
                        f32 t74 = m99 - v82;
                        f32 t75 = 0.0f - t74;
                        f32 t76 = (t75 >= 0.0f) ? 0.0f : t74;
                        f32 t77 = (v82 > 0.0f) ? t76 : m99;
                        f32 v83 = At<f32>((void*)v3, 0x24);
                        f32 t78 = t77 * 0.0f;
                        f32 t79 = v83 * t77;
                        f32 t80 = v83 * t78;
                        At<f32>(loc10, 0x0) = t80;
                        At<f32>(loc10, 0x4) = t79;
                        At<f32>(loc10, 0x8) = t80;
                        Fn_Mover7273B8_AddOffset((u8*)v3 + 0x10, (loc10 + 0x0));
                        u32 v84 = self->mUnkEF8;
                        u64 r17 = Fn_IsKind498CC0((u64)v84);
                        u64 m106;
                        if ((((u32)r17 >> 0) & 1) == 0) {
                            m106 = r17;
                        } else {
                            u32 v85 = self->mUnkEF8;
                            u64 r18 = Fn_MapKind727390((u64)v85);
                            self->mUnkEF8 = (u32)r18;
                            m106 = r18;
                        }
                        m112 = m106;
                    }
                    m119 = m112;
                }
                m126 = m119;
            }
            m133 = m126;
        }
        m140 = m133;
    }
    return m140;
}
