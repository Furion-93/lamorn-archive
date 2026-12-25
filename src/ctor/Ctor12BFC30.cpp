// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_7100543B08(u64) __asm__("Fn_7100543B08");
u64 Fn_7100543CB0(void*, u64, void*) __asm__("Fn_7100543CB0");
u64 Fn_71006FAB9C(void*, u64) __asm__("Fn_71006FAB9C");
u64 Fn_BigIdObjectList_Find(u64, u64) __asm__("_ZNK15BigIdObjectList4FindEj");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64, u64, u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
u64 Fn_LocalPoint2BFAFC_Update(u64, void*) __asm__("_ZN16LocalPoint2BFAFC6UpdateEPKf");
void Fn_Plane506F34_ProjectY(u64, void*) __asm__("_ZNK11Plane506F348ProjectYEP11Vec3_506F34");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12BFC30 {
    u8 mData[1];
};

u64 Fn_71012BFC30(Obj12BFC30* self, u64 a1) __asm__("Fn_71012BFC30");

// 0x71012BFC30
u64 Fn_71012BFC30(Obj12BFC30* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc28[0xC];
    alignas(4) u8 loc34[0xAC];
    u64 r0 = Fn_71006FAB9C(self, a1);
    u64 v0 = At<u64>((void*)r0, 0xA8);
    u32 v1 = (u32)At<u8>((void*)v0, 0xBE0);
    u64 m177;
    if (((v1 >> 1) & 1) == 0) {
        m177 = r0;
    } else {
        u32 v2 = At<u32>((void*)v0, 0x18);
        u64 m173;
        if ((s32)v2 < (s32)0x3u) {
            m173 = r0;
        } else {
            u64 t0 = (u64)((u64)((u64)v0 - 0x38) + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x58u);
            u32 m94;
            f32 m93;
            if ((u64)((u64)v0 + 0x78) >= t0) {
                f32 v3 = At<f32>((void*)v0, 0xBA8);
                u32 m36;
                u64 l0 = (u64)v2;
                u64 l1 = 0x0;
                for (;;) {
                    u64 t1 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)l1 * (u64)(s64)(s32)0x58u);
                    u64 t2 = (u64)(s32)(u32)l1;
                    u32 v4 = At<u32>((void*)t1, 0x48);
                    u64 m34;
                    u32 m35;
                    if ((u32)(v4 + 0x1u) == 0) {
                        u64 t3 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x58u);
                        u32 v5 = At<u32>((void*)t3, 0x40);
                        u32 t4 = (u32)(0x1u << (v5 & 31));
                        u32 t5 = (u32)(t4 & 0x32u);
                        u64 m16;
                        u32 m17;
                        if ((v5 <= 0x5u) ? t5 != 0x0u : 0) {
                            u64 t6 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x58u);
                            u64 t7 = (u64)(t6 + 0x58ull);
                            Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint(t1, 0x0, 0x0);
                            At<f32>(loc34, 0x0) = r1.f0;
                            At<f32>(loc34, 0x4) = r1.f1;
                            At<f32>(loc34, 0x8) = r1.f2;
                            Floats3f r2 = Fn_LocalPoint2BAD3C_WorldPoint(t7, 0x0, 0x0);
                            At<f32>(loc28, 0x0) = r2.f0;
                            At<f32>(loc28, 0x4) = r2.f1;
                            At<f32>(loc28, 0x8) = r2.f2;
                            u32 m15;
                            if ((u32)t2 == 0) {
                                f32 v6 = At<f32>(loc34, 0x4);
                                At<f32>(loc28, 0x4) = v6;
                                Fn_LocalPoint2BFAFC_Update(t7, (loc28 + 0x0));
                                m15 = 0x2;
                            } else {
                                u32 t8 = (u32)((u32)t2 - 0x1u);
                                u64 t9 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)t8 * (u64)(s64)(s32)0x58u);
                                Floats2f r4 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t9, 0x0, 0x0);
                                f32 v7 = At<f32>(loc28, 0x4);
                                f32 v8 = At<f32>(loc34, 0x4);
                                u64 r5 = Fn_7100543B08(t1);
                                f32 m0;
                                if (r5 == 0) {
                                    m0 = v3;
                                } else {
                                    u64 r6 = Fn_7100543B08(t1);
                                    f32 v9 = At<f32>((void*)r6, 0x44);
                                    m0 = v9;
                                }
                                f32 v10 = At<f32>(loc34, 0x4);
                                f32 t10 = m0 + v10;
                                f32 t11 = t10 - v3;
                                f32 t12 = r4.f1 - t11;
                                f32 t13 = (t12 >= 0.0f) ? t11 : r4.f1;
                                At<f32>(loc34, 0x4) = t13;
                                Fn_LocalPoint2BFAFC_Update(t1, (loc34 + 0x0));
                                u32 v11 = At<u32>((void*)v0, 0x18);
                                u32 t14 = (u32)(v11 - 0x2u);
                                if (!((s32)(u32)t2 >= (s32)t14)) {
                                    f32 t15 = v7 - v8;
                                    f32 v12 = At<f32>(loc34, 0x4);
                                    f32 t16 = t15 + v12;
                                    At<f32>(loc28, 0x4) = t16;
                                    Fn_LocalPoint2BFAFC_Update(t7, (loc28 + 0x0));
                                }
                                u32 t17 = (u32)((u32)t2 + 0x2u);
                                m15 = t17;
                            }
                            u32 v13 = At<u32>((void*)v0, 0x18);
                            m16 = (u64)v13;
                            m17 = m15;
                        } else {
                            u32 t18 = (u32)((u32)t2 + 0x1u);
                            m16 = l0;
                            m17 = t18;
                        }
                        m34 = m16;
                        m35 = m17;
                    } else {
                        u64 t19 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x58u);
                        u64 t20 = (u64)(t19 + 0x58ull);
                        Floats3f r9 = Fn_LocalPoint2BAD3C_WorldPoint(t1, 0x0, 0x0);
                        At<f32>(loc34, 0x0) = r9.f0;
                        At<f32>(loc34, 0x4) = r9.f1;
                        At<f32>(loc34, 0x8) = r9.f2;
                        Floats3f r10 = Fn_LocalPoint2BAD3C_WorldPoint(t20, 0x0, 0x0);
                        At<f32>(loc28, 0x0) = r10.f0;
                        At<f32>(loc28, 0x4) = r10.f1;
                        At<f32>(loc28, 0x8) = r10.f2;
                        u32 m33;
                        if ((u32)t2 == 0) {
                            f32 v14 = At<f32>(loc34, 0x4);
                            At<f32>(loc28, 0x4) = v14;
                            Fn_LocalPoint2BFAFC_Update(t20, (loc28 + 0x0));
                            m33 = 0x2;
                        } else {
                            u32 t21 = (u32)((u32)t2 - 0x1u);
                            u64 t22 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)t21 * (u64)(s64)(s32)0x58u);
                            Floats2f r12 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t22, 0x0, 0x0);
                            f32 v15 = At<f32>(loc28, 0x4);
                            f32 v16 = At<f32>(loc34, 0x4);
                            u64 r13 = Fn_7100543B08(t1);
                            f32 m18;
                            if (r13 == 0) {
                                m18 = v3;
                            } else {
                                u64 r14 = Fn_7100543B08(t1);
                                f32 v17 = At<f32>((void*)r14, 0x44);
                                m18 = v17;
                            }
                            f32 v18 = At<f32>(loc34, 0x4);
                            f32 t23 = m18 + v18;
                            f32 t24 = t23 - v3;
                            f32 t25 = r12.f1 - t24;
                            f32 t26 = (t25 >= 0.0f) ? t24 : r12.f1;
                            At<f32>(loc34, 0x4) = t26;
                            Fn_LocalPoint2BFAFC_Update(t1, (loc34 + 0x0));
                            u32 v19 = At<u32>((void*)v0, 0x18);
                            u32 t27 = (u32)(v19 - 0x2u);
                            if (!((s32)(u32)t2 >= (s32)t27)) {
                                f32 t28 = v15 - v16;
                                f32 v20 = At<f32>(loc34, 0x4);
                                f32 t29 = t28 + v20;
                                At<f32>(loc28, 0x4) = t29;
                                Fn_LocalPoint2BFAFC_Update(t20, (loc28 + 0x0));
                            }
                            u32 t30 = (u32)((u32)t2 + 0x2u);
                            m33 = t30;
                        }
                        u32 v21 = At<u32>((void*)v0, 0x18);
                        m34 = (u64)v21;
                        m35 = m33;
                    }
                    u32 t31 = (u32)((u32)m34 - 0x1u);
                    if ((s32)m35 < (s32)t31) {
                        u64 nl0 = m34;
                        u64 nl1 = (u64)m35;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m36 = t31;
                        break;
                    }
                }
                m94 = m36;
                m93 = v3;
            } else {
                u64 m46;
                u64 l2 = (u64)((u64)v0 + 0x78);
                u64 l3 = (u64)v2;
                for (;;) {
                    u32 v22 = At<u32>((void*)l2, -0x50);
                    u32 v23 = At<u32>((void*)l2, 0x8);
                    u32 v24 = At<u32>((void*)l2, 0x60);
                    u64 m43;
                    u64 m42;
                    if ((v23 != v22) ? v22 != v24 : 1) {
                        m43 = l3;
                        m42 = (u64)((u64)l2 + 0x58);
                    } else {
                        u64 r17 = Fn_7100543CB0((u8*)v0 + 0x18, l2, (u8*)l2 + 0x58);
                        u32 v25 = At<u32>((void*)v0, 0x18);
                        m43 = (u64)v25;
                        m42 = r17;
                    }
                    u64 t32 = (u64)((u64)((u64)v0 - 0x38) + (u64)(s64)(s32)(u32)m43 * (u64)(s64)(s32)0x58u);
                    if (m42 < t32) {
                        u64 nl2 = m42;
                        u64 nl3 = m43;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m46 = m43;
                        break;
                    }
                }
                f32 v26 = At<f32>((void*)v0, 0xBA8);
                u32 m89;
                if ((s32)(u32)m46 >= (s32)0x2u) {
                    u32 m84;
                    u64 l4 = m46;
                    u64 l5 = 0x0;
                    for (;;) {
                        u64 t33 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)l5 * (u64)(s64)(s32)0x58u);
                        u64 t34 = (u64)(s32)(u32)l5;
                        u32 v27 = At<u32>((void*)t33, 0x48);
                        u64 m82;
                        u32 m83;
                        if ((u32)(v27 + 0x1u) == 0) {
                            u64 t35 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)t34 * (u64)(s64)(s32)0x58u);
                            u32 v28 = At<u32>((void*)t35, 0x40);
                            u32 t36 = (u32)(0x1u << (v28 & 31));
                            u32 t37 = (u32)(t36 & 0x32u);
                            u64 m64;
                            u32 m65;
                            if ((v28 <= 0x5u) ? t37 != 0x0u : 0) {
                                u64 t38 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)t34 * (u64)(s64)(s32)0x58u);
                                u64 t39 = (u64)(t38 + 0x58ull);
                                Floats3f r18 = Fn_LocalPoint2BAD3C_WorldPoint(t33, 0x0, 0x0);
                                At<f32>(loc34, 0x0) = r18.f0;
                                At<f32>(loc34, 0x4) = r18.f1;
                                At<f32>(loc34, 0x8) = r18.f2;
                                Floats3f r19 = Fn_LocalPoint2BAD3C_WorldPoint(t39, 0x0, 0x0);
                                At<f32>(loc28, 0x0) = r19.f0;
                                At<f32>(loc28, 0x4) = r19.f1;
                                At<f32>(loc28, 0x8) = r19.f2;
                                u32 m63;
                                if ((u32)t34 == 0) {
                                    f32 v29 = At<f32>(loc34, 0x4);
                                    At<f32>(loc28, 0x4) = v29;
                                    Fn_LocalPoint2BFAFC_Update(t39, (loc28 + 0x0));
                                    m63 = 0x2;
                                } else {
                                    u32 t40 = (u32)((u32)t34 - 0x1u);
                                    u64 t41 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)t40 * (u64)(s64)(s32)0x58u);
                                    Floats2f r21 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t41, 0x0, 0x0);
                                    f32 v30 = At<f32>(loc28, 0x4);
                                    f32 v31 = At<f32>(loc34, 0x4);
                                    u64 r22 = Fn_7100543B08(t33);
                                    f32 m48;
                                    if (r22 == 0) {
                                        m48 = v26;
                                    } else {
                                        u64 r23 = Fn_7100543B08(t33);
                                        f32 v32 = At<f32>((void*)r23, 0x44);
                                        m48 = v32;
                                    }
                                    f32 v33 = At<f32>(loc34, 0x4);
                                    f32 t42 = m48 + v33;
                                    f32 t43 = t42 - v26;
                                    f32 t44 = r21.f1 - t43;
                                    f32 t45 = (t44 >= 0.0f) ? t43 : r21.f1;
                                    At<f32>(loc34, 0x4) = t45;
                                    Fn_LocalPoint2BFAFC_Update(t33, (loc34 + 0x0));
                                    u32 v34 = At<u32>((void*)v0, 0x18);
                                    u32 t46 = (u32)(v34 - 0x2u);
                                    if (!((s32)(u32)t34 >= (s32)t46)) {
                                        f32 t47 = v30 - v31;
                                        f32 v35 = At<f32>(loc34, 0x4);
                                        f32 t48 = t47 + v35;
                                        At<f32>(loc28, 0x4) = t48;
                                        Fn_LocalPoint2BFAFC_Update(t39, (loc28 + 0x0));
                                    }
                                    u32 t49 = (u32)((u32)t34 + 0x2u);
                                    m63 = t49;
                                }
                                u32 v36 = At<u32>((void*)v0, 0x18);
                                m64 = (u64)v36;
                                m65 = m63;
                            } else {
                                u32 t50 = (u32)((u32)t34 + 0x1u);
                                m64 = l4;
                                m65 = t50;
                            }
                            m82 = m64;
                            m83 = m65;
                        } else {
                            u64 t51 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)(u32)t34 * (u64)(s64)(s32)0x58u);
                            u64 t52 = (u64)(t51 + 0x58ull);
                            Floats3f r26 = Fn_LocalPoint2BAD3C_WorldPoint(t33, 0x0, 0x0);
                            At<f32>(loc34, 0x0) = r26.f0;
                            At<f32>(loc34, 0x4) = r26.f1;
                            At<f32>(loc34, 0x8) = r26.f2;
                            Floats3f r27 = Fn_LocalPoint2BAD3C_WorldPoint(t52, 0x0, 0x0);
                            At<f32>(loc28, 0x0) = r27.f0;
                            At<f32>(loc28, 0x4) = r27.f1;
                            At<f32>(loc28, 0x8) = r27.f2;
                            u32 m81;
                            if ((u32)t34 == 0) {
                                f32 v37 = At<f32>(loc34, 0x4);
                                At<f32>(loc28, 0x4) = v37;
                                Fn_LocalPoint2BFAFC_Update(t52, (loc28 + 0x0));
                                m81 = 0x2;
                            } else {
                                u32 t53 = (u32)((u32)t34 - 0x1u);
                                u64 t54 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)t53 * (u64)(s64)(s32)0x58u);
                                Floats2f r29 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t54, 0x0, 0x0);
                                f32 v38 = At<f32>(loc28, 0x4);
                                f32 v39 = At<f32>(loc34, 0x4);
                                u64 r30 = Fn_7100543B08(t33);
                                f32 m66;
                                if (r30 == 0) {
                                    m66 = v26;
                                } else {
                                    u64 r31 = Fn_7100543B08(t33);
                                    f32 v40 = At<f32>((void*)r31, 0x44);
                                    m66 = v40;
                                }
                                f32 v41 = At<f32>(loc34, 0x4);
                                f32 t55 = m66 + v41;
                                f32 t56 = t55 - v26;
                                f32 t57 = r29.f1 - t56;
                                f32 t58 = (t57 >= 0.0f) ? t56 : r29.f1;
                                At<f32>(loc34, 0x4) = t58;
                                Fn_LocalPoint2BFAFC_Update(t33, (loc34 + 0x0));
                                u32 v42 = At<u32>((void*)v0, 0x18);
                                u32 t59 = (u32)(v42 - 0x2u);
                                if (!((s32)(u32)t34 >= (s32)t59)) {
                                    f32 t60 = v38 - v39;
                                    f32 v43 = At<f32>(loc34, 0x4);
                                    f32 t61 = t60 + v43;
                                    At<f32>(loc28, 0x4) = t61;
                                    Fn_LocalPoint2BFAFC_Update(t52, (loc28 + 0x0));
                                }
                                u32 t62 = (u32)((u32)t34 + 0x2u);
                                m81 = t62;
                            }
                            u32 v44 = At<u32>((void*)v0, 0x18);
                            m82 = (u64)v44;
                            m83 = m81;
                        }
                        u32 t63 = (u32)((u32)m82 - 0x1u);
                        if ((s32)m83 < (s32)t63) {
                            u64 nl4 = m82;
                            u64 nl5 = (u64)m83;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m84 = t63;
                            break;
                        }
                    }
                    m89 = m84;
                } else {
                    u32 t64 = (u32)((u32)m46 - 0x1u);
                    m89 = t64;
                }
                m94 = m89;
                m93 = v26;
            }
            u64 t65 = (u64)((u64)((u64)v0 + 0x20) + (u64)(s64)(s32)m94 * (u64)(s64)(s32)0x58u);
            Floats3f r34 = Fn_LocalPoint2BAD3C_WorldPoint(t65, 0x0, 0x0);
            Floats3f r35 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v0 + 0x20), 0x0, 0x0);
            f32 t66 = r34.f0 - r35.f0;
            f32 t67 = r34.f1 - r35.f1;
            At<f32>(loc34, 0x0) = t66;
            At<f32>(loc34, 0x4) = t67;
            f32 t68 = r34.f2 - r35.f2;
            At<f32>(loc34, 0x8) = t68;
            f32 r36 = Fn_Vec3Length((loc34 + 0x0));
            u64 v45 = (u64)(s32)At<u32>((void*)v0, 0x18);
            f32 v46 = At<f32>(loc34, 0x4);
            u64 t69 = (u64)((u64)((u64)v0 - 0x90) + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x58u);
            u64 v47 = At<u64>((void*)v0, 0x0);
            u64 m114;
            u64 m111;
            if ((u64)((u64)v0 + 0x20) >= t69) {
                m114 = v45;
                m111 = 0x0;
            } else {
                u64 m107;
                u64 m104;
                u64 l6 = (u64)((u64)v0 + 0x20);
                for (;;) {
                    Floats3f r37 = Fn_LocalPoint2BAD3C_WorldPoint(l6, 0x0, 0x0);
                    Floats3f r38 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)l6 + 0x58), 0x0, 0x0);
                    f32 t70 = r38.f0 - r37.f0;
                    f32 t71 = r38.f1 - r37.f1;
                    f32 t72 = r38.f2 - r37.f2;
                    [[gnu::nodebug]] f32 t73 = t71 * t71;
                    f32 t74 = __builtin_elementwise_fma(t70, t70, t73);
                    f32 t75 = __builtin_elementwise_fma(t72, t72, t74);
                    u64 m100;
                    u64 m98;
                    if (!(t75 < 2.25f)) {
                        m100 = (u64)((u64)l6 + 0x58);
                        m98 = 0x0;
                    } else {
                        u64 r39 = Fn_7100543CB0((u8*)v0 + 0x18, (u64)((u64)l6 + 0x58), (u8*)l6 + 0xB0);
                        m100 = l6;
                        m98 = r39;
                    }
                    u64 v48 = (u64)(s32)At<u32>((void*)v0, 0x18);
                    u64 t76 = (u64)((u64)((u64)v0 - 0x90) + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x58u);
                    if (m100 < t76) {
                        l6 = m100;
                        continue;
                    } else {
                        m107 = v48;
                        m104 = m98;
                        break;
                    }
                }
                m114 = m107;
                m111 = m104;
            }
            u64 m168;
            if ((s32)(u32)m114 < (s32)0x3u) {
                m168 = m111;
            } else {
                f32 v49 = At<f32>((void*)v0, 0xBD8);
                f32 v50 = At<f32>(G_71013BEEAC, 0);
                f32 t77 = __builtin_fabsf(r36);
                At<f32>(loc8, 0x4) = v49;
                f32 t78 = 1.0f - v49;
                At<f32>(loc8, 0x0) = t78;
                u64 m137;
                u64 m133;
                f32 l7 = t78;
                u64 l8 = m111;
                u64 l9 = 0x1;
                for (;;) {
                    u64 t79 = (u64)((u64)((u64)v0 + 0x20) + l9 * 0x58ull);
                    u64 r40 = Fn_7100543B08(t79);
                    void* m132;
                    u64 m128;
                    u64 m131;
                    if (r40 == 0) {
                        u64 t80 = (u64)((u64)((u64)v0 + 0x20) + l9 * 0x58ull);
                        u64 t81 = (u64)(t80 - 0x58ull);
                        u64 r41 = Fn_7100543B08(t81);
                        void* m127;
                        u64 m123;
                        u64 m126;
                        if (r41 != 0) {
                            u64 t82 = (u64)((u64)((u64)v0 + 0x20) + l9 * 0x58ull);
                            u64 v51 = At<u64>((void*)t82, 0xC);
                            u32 v52 = At<u32>((void*)t82, 0x14);
                            At<u32>(loc28, 0x8) = v52;
                            At<u64>(loc28, 0x0) = v51;
                            Fn_Plane506F34_ProjectY(r41, (loc28 + 0x0));
                            u32 v53 = At<u32>((void*)t82, 0x8);
                            u64 r43 = Fn_BigIdObjectList_Find(v47, (u64)v53);
                            f32 v54 = At<f32>(loc28, 0x4);
                            f32 v55 = At<f32>((void*)r41, 0x44);
                            f32 t83 = v54 + v55;
                            u64 t84 = (u64)((u8*)r43) + 0x2360Cull;
                            f32 v56 = At<f32>((void*)t84, 0x0);
                            f32 t85 = m93 + v54;
                            f32 t86 = t83 - m93;
                            f32 t87 = v56 + t85;
                            f32 t88 = v56 + t86;
                            Floats3f r44 = Fn_LocalPoint2BAD3C_WorldPoint(t79, 0x0, 0x0);
                            At<f32>(loc1C, 0x0) = r44.f0;
                            At<f32>(loc1C, 0x4) = r44.f1;
                            At<f32>(loc1C, 0x8) = r44.f2;
                            Floats3f r45 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v0 + 0x20), 0x0, 0x0);
                            f32 v57 = At<f32>(loc1C, 0x0);
                            f32 v58 = At<f32>(loc1C, 0x4);
                            f32 v59 = At<f32>(loc1C, 0x8);
                            f32 t89 = r45.f1 - v58;
                            f32 t90 = r45.f0 - v57;
                            At<f32>(loc10, 0x0) = t90;
                            At<f32>(loc10, 0x4) = t89;
                            f32 t91 = r45.f2 - v59;
                            At<f32>(loc10, 0x8) = t91;
                            f32 r46 = Fn_Vec3Length((loc10 + 0x0));
                            f32 t92 = r46 / r36;
                            f32 t93 = (t77 < v50) ? 1.0f : t92;
                            Floats2f r47 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)((u64)((u64)v0 + 0x20), 0x0, 0x0);
                            f32 t94 = __builtin_elementwise_fma(t93, v46, r47.f1);
                            f32 t95 = t87 - t94;
                            f32 t96 = (t95 >= 0.0f) ? t87 : t94;
                            f32 t97 = t96 - t88;
                            f32 t98 = (t97 >= 0.0f) ? t88 : t96;
                            At<f32>(loc1C, 0x4) = t98;
                            u64 r48 = Fn_LocalPoint2BFAFC_Update(t79, (loc1C + 0x0));
                            u64 v60 = (u64)(s32)At<u32>((void*)v0, 0x18);
                            m127 = (u8*)v60 - 0x1;
                            m123 = r48;
                            m126 = v60;
                        } else {
                            u64 v61 = (u64)(s32)At<u32>((void*)v0, 0x18);
                            void* m122;
                            u64 m118;
                            u64 m121;
                            if ((s64)(u64)((u64)l9 + 0x1) >= (s64)(u64)((u64)v61 - 0x1)) {
                                m122 = (u8*)v61 - 0x1;
                                m118 = r41;
                                m121 = v61;
                            } else {
                                u64 t99 = (u64)((u64)((u64)v0 + 0x20) + (u64)((u64)l9 + 0x1) * 0x58ull);
                                u64 r49 = Fn_7100543B08(t99);
                                u64 m116;
                                if (r49 != 0) {
                                    u64 t100 = (u64)((u64)((u64)v0 + 0x20) + l9 * 0x58ull);
                                    u64 v62 = At<u64>((void*)t100, 0xC);
                                    u32 v63 = At<u32>((void*)t100, 0x14);
                                    At<u32>(loc28, 0x8) = v63;
                                    At<u64>(loc28, 0x0) = v62;
                                    Fn_Plane506F34_ProjectY(r49, (loc28 + 0x0));
                                    u32 v64 = At<u32>((void*)t100, 0x8);
                                    u64 r51 = Fn_BigIdObjectList_Find(v47, (u64)v64);
                                    f32 v65 = At<f32>(loc28, 0x4);
                                    f32 v66 = At<f32>((void*)r49, 0x44);
                                    f32 t101 = v65 + v66;
                                    u64 t102 = (u64)((u8*)r51) + 0x2360Cull;
                                    f32 v67 = At<f32>((void*)t102, 0x0);
                                    f32 t103 = m93 + v65;
                                    f32 t104 = t101 - m93;
                                    f32 t105 = v67 + t103;
                                    f32 t106 = v67 + t104;
                                    Floats3f r52 = Fn_LocalPoint2BAD3C_WorldPoint(t79, 0x0, 0x0);
                                    At<f32>(loc1C, 0x0) = r52.f0;
                                    At<f32>(loc1C, 0x4) = r52.f1;
                                    At<f32>(loc1C, 0x8) = r52.f2;
                                    Floats3f r53 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v0 + 0x20), 0x0, 0x0);
                                    f32 v68 = At<f32>(loc1C, 0x0);
                                    f32 v69 = At<f32>(loc1C, 0x4);
                                    f32 v70 = At<f32>(loc1C, 0x8);
                                    f32 t107 = r53.f1 - v69;
                                    f32 t108 = r53.f0 - v68;
                                    At<f32>(loc10, 0x0) = t108;
                                    At<f32>(loc10, 0x4) = t107;
                                    f32 t109 = r53.f2 - v70;
                                    At<f32>(loc10, 0x8) = t109;
                                    f32 r54 = Fn_Vec3Length((loc10 + 0x0));
                                    f32 t110 = r54 / r36;
                                    f32 t111 = (t77 < v50) ? 1.0f : t110;
                                    Floats2f r55 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)((u64)((u64)v0 + 0x20), 0x0, 0x0);
                                    f32 t112 = __builtin_elementwise_fma(t111, v46, r55.f1);
                                    f32 t113 = t105 - t112;
                                    f32 t114 = (t113 >= 0.0f) ? t105 : t112;
                                    f32 t115 = t114 - t106;
                                    f32 t116 = (t115 >= 0.0f) ? t106 : t114;
                                    At<f32>(loc1C, 0x4) = t116;
                                    u64 r56 = Fn_LocalPoint2BFAFC_Update(t79, (loc1C + 0x0));
                                    m116 = r56;
                                } else {
                                    m116 = r49;
                                }
                                u64 v71 = (u64)(s32)At<u32>((void*)v0, 0x18);
                                m122 = (u8*)v71 - 0x1;
                                m118 = m116;
                                m121 = v71;
                            }
                            m127 = m122;
                            m123 = m118;
                            m126 = m121;
                        }
                        m132 = m127;
                        m128 = m123;
                        m131 = m126;
                    } else {
                        u64 t117 = (u64)((u64)((u64)v0 + 0x20) + l9 * 0x58ull);
                        u64 v72 = At<u64>((void*)t117, 0xC);
                        u32 v73 = At<u32>((void*)t117, 0x14);
                        At<u32>(loc28, 0x8) = v73;
                        At<u64>(loc28, 0x0) = v72;
                        Fn_Plane506F34_ProjectY(r40, (loc28 + 0x0));
                        u32 v74 = At<u32>((void*)t117, 0x8);
                        u64 r58 = Fn_BigIdObjectList_Find(v47, (u64)v74);
                        f32 v75 = At<f32>(loc28, 0x4);
                        f32 v76 = At<f32>((void*)r40, 0x44);
                        f32 t118 = v75 + v76;
                        u64 t119 = (u64)((u8*)r58) + 0x2360Cull;
                        f32 v77 = At<f32>((void*)t119, 0x0);
                        f32 t120 = m93 + v75;
                        f32 t121 = t118 - m93;
                        f32 t122 = v77 + t120;
                        f32 t123 = v77 + t121;
                        Floats3f r59 = Fn_LocalPoint2BAD3C_WorldPoint(t79, 0x0, 0x0);
                        At<f32>(loc1C, 0x0) = r59.f0;
                        At<f32>(loc1C, 0x4) = r59.f1;
                        At<f32>(loc1C, 0x8) = r59.f2;
                        Floats3f r60 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v0 + 0x20), 0x0, 0x0);
                        f32 v78 = At<f32>(loc1C, 0x0);
                        f32 v79 = At<f32>(loc1C, 0x4);
                        f32 v80 = At<f32>(loc1C, 0x8);
                        f32 t124 = r60.f1 - v79;
                        f32 t125 = r60.f0 - v78;
                        At<f32>(loc10, 0x0) = t125;
                        At<f32>(loc10, 0x4) = t124;
                        f32 t126 = r60.f2 - v80;
                        At<f32>(loc10, 0x8) = t126;
                        f32 r61 = Fn_Vec3Length((loc10 + 0x0));
                        f32 t127 = r61 / r36;
                        f32 t128 = (t77 < v50) ? 1.0f : t127;
                        Floats2f r62 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)((u64)((u64)v0 + 0x20), 0x0, 0x0);
                        f32 t129 = __builtin_elementwise_fma(t128, v46, r62.f1);
                        f32 t130 = t122 - t129;
                        f32 t131 = (t130 >= 0.0f) ? t122 : t129;
                        f32 t132 = t131 - t123;
                        f32 t133 = (t132 >= 0.0f) ? t123 : t131;
                        At<f32>(loc1C, 0x4) = t133;
                        u64 r63 = Fn_LocalPoint2BFAFC_Update(t79, (loc1C + 0x0));
                        u64 v81 = (u64)(s32)At<u32>((void*)v0, 0x18);
                        m132 = (u8*)v81 - 0x1;
                        m128 = r63;
                        m131 = v81;
                    }
                    if ((s64)(u64)((u64)l9 + 0x1) < (s64)(u64)(u64)m132) {
                        u64 nl8 = m128;
                        u64 nl9 = (u64)((u64)l9 + 0x1);
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m137 = m131;
                        m133 = m128;
                        break;
                    }
                }
                f32 v82 = At<f32>(loc8, 0x0);
                f32 v83 = At<f32>(loc8, 0x4);
                u64 m159;
                if ((s32)(u32)m137 < (s32)0x4u) {
                    m159 = m133;
                } else {
                    u64 m154;
                    u64 l10 = m133;
                    u64 l11 = 0x1;
                    for (;;) {
                        u64 t134 = (u64)((u64)((u64)v0 + 0x20) + l11 * 0x58ull);
                        u64 r64 = Fn_7100543B08(t134);
                        void* m153;
                        u64 m150;
                        if (r64 == 0) {
                            u64 t135 = (u64)((u64)((u64)v0 + 0x20) + (u64)((u64)l11 - 0x1) * 0x58ull);
                            u64 r65 = Fn_7100543B08(t135);
                            void* m149;
                            u64 m146;
                            if (r65 != 0) {
                                u64 t136 = (u64)((u64)((u64)v0 + 0x20) + l11 * 0x58ull);
                                u64 v84 = At<u64>((void*)t136, 0xC);
                                u32 v85 = At<u32>((void*)t136, 0x14);
                                At<u32>(loc28, 0x8) = v85;
                                At<u64>(loc28, 0x0) = v84;
                                Fn_Plane506F34_ProjectY(r65, (loc28 + 0x0));
                                u32 v86 = At<u32>((void*)t136, 0x8);
                                u64 r67 = Fn_BigIdObjectList_Find(v47, (u64)v86);
                                f32 v87 = At<f32>(loc28, 0x4);
                                f32 v88 = At<f32>((void*)r65, 0x44);
                                u64 t137 = (u64)(t136 + 0x58ull);
                                u64 t138 = (u64)((u8*)r67) + 0x2360Cull;
                                f32 v89 = At<f32>((void*)t138, 0x0);
                                u64 t139 = (u64)((u64)((u64)v0 + 0x20) + (u64)((u64)l11 - 0x1) * 0x58ull);
                                f32 t140 = v87 + v88;
                                f32 t141 = m93 + v87;
                                f32 t142 = t140 - m93;
                                f32 t143 = v89 + t141;
                                f32 t144 = v89 + t142;
                                Floats2f r68 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t139, 0x0, 0x0);
                                Floats2f r69 = ((Floats2f (*)(u64, u32, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t137, 0x0, 0x0);
                                f32 t145 = v83 * r69.f1;
                                f32 t146 = __builtin_elementwise_fma(v82, r68.f1, t145);
                                Floats3f r70 = Fn_LocalPoint2BAD3C_WorldPoint(t134, 0x0, 0x0);
                                f32 t147 = t143 - t146;
                                At<f32>(loc1C, 0x8) = r70.f2;
                                f32 t148 = (t147 >= 0.0f) ? t143 : t146;
                                f32 t149 = t148 - t144;
                                f32 t150 = (t149 >= 0.0f) ? t144 : t148;
                                At<f32>(loc1C, 0x0) = r70.f0;
                                At<f32>(loc1C, 0x4) = t150;
                                u64 r71 = Fn_LocalPoint2BFAFC_Update(t134, (loc1C + 0x0));
                                u64 v90 = (u64)(s32)At<u32>((void*)v0, 0x18);
                                m149 = (u8*)v90 - 0x1;
                                m146 = r71;
                            } else {
                                u64 v91 = (u64)(s32)At<u32>((void*)v0, 0x18);
                                void* m145;
                                u64 m142;
                                if ((s64)(u64)((u64)l11 + 0x1) >= (s64)(u64)((u64)v91 - 0x1)) {
                                    m145 = (u8*)v91 - 0x1;
                                    m142 = r65;
                                } else {
                                    u64 t151 = (u64)((u64)((u64)v0 + 0x20) + (u64)((u64)l11 + 0x1) * 0x58ull);
                                    u64 r72 = Fn_7100543B08(t151);
                                    u64 m139;
                                    if (r72 != 0) {
                                        u64 t152 = (u64)((u64)((u64)v0 + 0x20) + l11 * 0x58ull);
                                        u64 v92 = At<u64>((void*)t152, 0xC);
                                        u32 v93 = At<u32>((void*)t152, 0x14);
                                        At<u32>(loc28, 0x8) = v93;
                                        At<u64>(loc28, 0x0) = v92;
                                        Fn_Plane506F34_ProjectY(r72, (loc28 + 0x0));
                                        u32 v94 = At<u32>((void*)t152, 0x8);
                                        u64 r74 = Fn_BigIdObjectList_Find(v47, (u64)v94);
                                        f32 v95 = At<f32>(loc28, 0x4);
                                        f32 v96 = At<f32>((void*)r72, 0x44);
                                        u64 t153 = (u64)(t152 + 0x58ull);
                                        u64 t154 = (u64)((u8*)r74) + 0x2360Cull;
                                        f32 v97 = At<f32>((void*)t154, 0x0);
                                        u64 t155 = (u64)((u64)((u64)v0 + 0x20) + (u64)((u64)l11 - 0x1) * 0x58ull);
                                        f32 t156 = v95 + v96;
                                        f32 t157 = m93 + v95;
                                        f32 t158 = t156 - m93;
                                        f32 t159 = v97 + t157;
                                        f32 t160 = v97 + t158;
                                        Floats2f r75 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t155, 0x0, 0x0);
                                        Floats2f r76 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t153, 0x0, 0x0);
                                        f32 t161 = v83 * r76.f1;
                                        f32 t162 = __builtin_elementwise_fma(v82, r75.f1, t161);
                                        Floats3f r77 = Fn_LocalPoint2BAD3C_WorldPoint(t134, 0x0, 0x0);
                                        f32 t163 = t159 - t162;
                                        At<f32>(loc1C, 0x8) = r77.f2;
                                        f32 t164 = (t163 >= 0.0f) ? t159 : t162;
                                        f32 t165 = t164 - t160;
                                        f32 t166 = (t165 >= 0.0f) ? t160 : t164;
                                        At<f32>(loc1C, 0x0) = r77.f0;
                                        At<f32>(loc1C, 0x4) = t166;
                                        u64 r78 = Fn_LocalPoint2BFAFC_Update(t134, (loc1C + 0x0));
                                        m139 = r78;
                                    } else {
                                        m139 = r72;
                                    }
                                    u64 v98 = (u64)(s32)At<u32>((void*)v0, 0x18);
                                    m145 = (u8*)v98 - 0x1;
                                    m142 = m139;
                                }
                                m149 = m145;
                                m146 = m142;
                            }
                            m153 = m149;
                            m150 = m146;
                        } else {
                            u64 t167 = (u64)((u64)((u64)v0 + 0x20) + l11 * 0x58ull);
                            u64 v99 = At<u64>((void*)t167, 0xC);
                            u32 v100 = At<u32>((void*)t167, 0x14);
                            At<u32>(loc28, 0x8) = v100;
                            At<u64>(loc28, 0x0) = v99;
                            Fn_Plane506F34_ProjectY(r64, (loc28 + 0x0));
                            u32 v101 = At<u32>((void*)t167, 0x8);
                            u64 r80 = Fn_BigIdObjectList_Find(v47, (u64)v101);
                            f32 v102 = At<f32>(loc28, 0x4);
                            f32 v103 = At<f32>((void*)r64, 0x44);
                            u64 t168 = (u64)(t167 + 0x58ull);
                            u64 t169 = (u64)((u8*)r80) + 0x2360Cull;
                            f32 v104 = At<f32>((void*)t169, 0x0);
                            u64 t170 = (u64)((u64)((u64)v0 + 0x20) + (u64)((u64)l11 - 0x1) * 0x58ull);
                            f32 t171 = v102 + v103;
                            f32 t172 = m93 + v102;
                            f32 t173 = t171 - m93;
                            f32 t174 = v104 + t172;
                            f32 t175 = v104 + t173;
                            Floats2f r81 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t170, 0x0, 0x0);
                            Floats2f r82 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t168, 0x0, 0x0);
                            f32 t176 = v83 * r82.f1;
                            f32 t177 = __builtin_elementwise_fma(v82, r81.f1, t176);
                            Floats3f r83 = Fn_LocalPoint2BAD3C_WorldPoint(t134, 0x0, 0x0);
                            f32 t178 = t174 - t177;
                            At<f32>(loc1C, 0x8) = r83.f2;
                            f32 t179 = (t178 >= 0.0f) ? t174 : t177;
                            f32 t180 = t179 - t175;
                            f32 t181 = (t180 >= 0.0f) ? t175 : t179;
                            At<f32>(loc1C, 0x0) = r83.f0;
                            At<f32>(loc1C, 0x4) = t181;
                            u64 r84 = Fn_LocalPoint2BFAFC_Update(t134, (loc1C + 0x0));
                            u64 v105 = (u64)(s32)At<u32>((void*)v0, 0x18);
                            m153 = (u8*)v105 - 0x1;
                            m150 = r84;
                        }
                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(u64)m153) {
                            u64 nl10 = m150;
                            u64 nl11 = (u64)((u64)l11 + 0x1);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m154 = m150;
                            break;
                        }
                    }
                    m159 = m154;
                }
                m168 = m159;
            }
            m173 = m168;
        }
        m177 = m173;
    }
    return m177;
}
