// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_SetRecordLocalPos(u64, void*, void*) __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");

struct Obj11433C8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
};

void Init11433C8(Obj11433C8* self, u8* a1, u8* a2, f32 f0);

// 0x71011433C8
void Init11433C8(Obj11433C8* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnk3C;
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(v0);
    f32 m18;
    void* m24;
    if (!(t0 < v1)) {
        m18 = v0;
        m24 = a1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        f32 v3 = self->mUnk18;
        u64 v4 = At<u64>((void*)v2, 0x38);
        f32 v5 = At<f32>((void*)v4, 0xC);
        f32 t1 = __builtin_fabsf(v3 - v5);
        f32 v6 = At<f32>(G_71013BEE0C, 0);
        f32 m12;
        if (t1 < v6) {
            f32 v7 = At<f32>((void*)v4, 0x1C);
            f32 v8 = self->mUnk1C;
            f32 t2 = __builtin_fabsf(v8 - v7);
            f32 m6;
            if (!(t2 < v6)) {
                u64 v9 = self->mUnk00;
                u64 v10 = At<u64>((void*)v9, 0x20);
                ((void (*)(void*, void*, void*, f32, f32, f32, f32))v10)(self, a1, a2, v0, v6, t2, v8);
                f32 v11 = self->mUnk3C;
                m6 = v11;
            } else {
                f32 v12 = At<f32>((void*)v4, 0x2C);
                f32 v13 = self->mUnk20;
                f32 t3 = __builtin_fabsf(v13 - v12);
                f32 m0;
                if (!(t3 < v6)) {
                    u64 v14 = self->mUnk00;
                    u64 v15 = At<u64>((void*)v14, 0x20);
                    ((void (*)(void*, void*, void*, f32, f32, f32, f32))v15)(self, a1, a2, v0, v6, t3, v13);
                    f32 v16 = self->mUnk3C;
                    m0 = v16;
                } else {
                    m0 = v0;
                }
                m6 = m0;
            }
            m12 = m6;
        } else {
            u64 v17 = self->mUnk00;
            u64 v18 = At<u64>((void*)v17, 0x20);
            ((void (*)(void*, void*, void*, f32, f32, f32))v18)(self, a1, a2, v0, v6, t1);
            f32 v19 = self->mUnk3C;
            m12 = v19;
        }
        m18 = m12;
        m24 = a1;
    }
    f32 t4 = m18 + f0;
    u64 v20 = self->mUnk08;
    self->mUnk3C = t4;
    u32 v21 = (u32)At<u8>((void*)v20, 0x109);
    u64 v22 = At<u64>((void*)m24, 0x0);
    u64 m110;
    if (v21 == 0) {
        u64 v23 = At<u64>((void*)v22, 0x170);
        bool r3 = ((bool (*)(void*, f32))v23)(m24, t4);
        u64 m63;
        if (!r3) {
            f32 v24 = self->mUnk3C;
            f32 v25 = self->mUnk18;
            f32 v26 = self->mUnk1C;
            f32 v27 = self->mUnk24;
            f32 v28 = self->mUnk28;
            f32 t5 = __builtin_elementwise_fma(v27, v24, v25);
            u64 v29 = self->mUnk08;
            f32 v30 = At<f32>((void*)v29, 0xFC);
            f32 t6 = __builtin_elementwise_fma(v28, v24, v26);
            u32 v31 = (u32)At<u8>((void*)v29, 0x10A);
            f32 t7 = v30 * -0.5f;
            f32 t8 = v24 * t7;
            f32 t9 = __builtin_elementwise_fma(t8, v24, t6);
            f32 m28;
            f32 m29;
            f32 m30;
            if (v31 == 0) {
                f32 v32 = self->mUnk20;
                f32 v33 = self->mUnk2C;
                f32 t10 = __builtin_elementwise_fma(v33, v24, v32);
                m28 = t10;
                m29 = v32;
                m30 = v33;
            } else {
                u64 v34 = At<u64>((void*)m24, 0x20);
                f32 v35 = self->mUnk40;
                u64 v36 = At<u64>((void*)v34, 0x38);
                f32 v37 = At<f32>((void*)v36, 0x44);
                f32 m25;
                f32 m26;
                f32 m27;
                if (!(v35 > 0.0f)) {
                    m25 = v37;
                    m26 = v35;
                    m27 = -0.5f;
                } else {
                    f32 v38 = At<f32>((void*)v29, 0x100);
                    f32 t11 = f0 / v38;
                    f32 t12 = t11 - v35;
                    f32 t13 = (t12 >= 0.0f) ? v35 : t11;
                    f32 t14 = v35 - t13;
                    self->mUnk40 = t14;
                    f32 v39 = self->mUnk44;
                    f32 t15 = v39 * t13;
                    f32 t16 = v37 - t15;
                    m25 = t16;
                    m26 = t15;
                    m27 = t13;
                }
                m28 = m25;
                m29 = m26;
                m30 = m27;
            }
            u64 v40 = At<u64>((void*)m24, 0x0);
            At<f32>(loc4, 0x0) = t5;
            At<f32>(loc4, 0x4) = t9;
            At<f32>(loc4, 0x8) = m28;
            u64 v41 = At<u64>((void*)v40, 0x70);
            u64 r4 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32))v41)(m24, t5, t9, m28, m29, m30, 0.0f, t7);
            u64 r5 = Fn_SetRecordLocalPos(r4, a2, (loc4 + 0x0));
            m63 = r5;
        } else {
            u64 v42 = At<u64>((void*)m24, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x70);
            u64 r6 = ((u64 (*)(void*))v43)(m24);
            u64 t17 = (u64)(a2) + 0x6F02B8ull;
            u64 v44 = At<u64>((void*)t17, 0x0);
            if (!(v44 == 0)) {
                u32 v45 = At<u32>((void*)r6, 0x140);
                if (!((u32)(v45 + 0x1u) == 0)) {
                    u64 t18 = (u64)((u64)v45 & 0x7FFull);
                    u64 t19 = (u64)&((u64*)(v44))[t18];
                    u64 v46 = At<u64>((void*)t19, 0x10);
                    if (!(v46 == 0)) {
                        u32 v47 = At<u32>((void*)v46, 0x0);
                        if (!(v47 != v45)) {
                            u64 v48 = self->mUnk08;
                            f32 v49 = self->mUnk24;
                            f32 v50 = self->mUnk28;
                            f32 v51 = self->mUnk2C;
                            f32 v52 = At<f32>((void*)v48, 0xFC);
                            f32 t20 = v52 * 0.0f;
                            f32 t21 = v52 * -0.5f;
                            f32 v53 = self->mUnk3C;
                            f32 t22 = v53 * v53;
                            f32 t23 = t20 * t22;
                            f32 t24 = t21 * t22;
                            f32 t25 = v49 + t23;
                            f32 t26 = v50 + t24;
                            f32 v54 = At<f32>((void*)v46, 0x84);
                            f32 t27 = v51 + t23;
                            f32 t28 = __builtin_fabsf(v54 - t25);
                            if (t28 < 1.1920928955078125e-07f) {
                                f32 v55 = At<f32>((void*)v46, 0x88);
                                f32 t29 = __builtin_fabsf(v55 - t26);
                                if (!(t29 < 1.1920928955078125e-07f)) {
                                    u64 v56 = At<u64>((void*)v46, 0x18);
                                    At<f32>((void*)v46, 0x84) = t25;
                                    At<f32>((void*)v46, 0x88) = t26;
                                    At<f32>((void*)v46, 0x8C) = t27;
                                    u64 t30 = (u64)(v56 | 0x40ull);
                                    At<u64>((void*)v46, 0x18) = t30;
                                } else {
                                    f32 v57 = At<f32>((void*)v46, 0x8C);
                                    f32 t31 = __builtin_fabsf(v57 - t27);
                                    if (!(t31 < 1.1920928955078125e-07f)) {
                                        u64 v58 = At<u64>((void*)v46, 0x18);
                                        At<f32>((void*)v46, 0x84) = t25;
                                        At<f32>((void*)v46, 0x88) = t26;
                                        At<f32>((void*)v46, 0x8C) = t27;
                                        u64 t32 = (u64)(v58 | 0x40ull);
                                        At<u64>((void*)v46, 0x18) = t32;
                                    }
                                }
                            } else {
                                u64 v59 = At<u64>((void*)v46, 0x18);
                                At<f32>((void*)v46, 0x84) = t25;
                                At<f32>((void*)v46, 0x88) = t26;
                                At<f32>((void*)v46, 0x8C) = t27;
                                u64 t33 = (u64)(v59 | 0x40ull);
                                At<u64>((void*)v46, 0x18) = t33;
                            }
                        }
                    }
                }
            }
            m63 = r6;
        }
        m110 = m63;
    } else {
        u64 v60 = At<u64>((void*)v22, 0x70);
        u64 r7 = ((u64 (*)(void*, f32))v60)(m24, t4);
        u64 t34 = (u64)(a2) + 0x6F02B8ull;
        u64 v61 = At<u64>((void*)t34, 0x0);
        u64 m105;
        if (v61 == 0) {
            m105 = r7;
        } else {
            u32 v62 = At<u32>((void*)r7, 0x140);
            u64 m100;
            if ((u32)(v62 + 0x1u) == 0) {
                m100 = r7;
            } else {
                u64 t35 = (u64)((u64)v62 & 0x7FFull);
                u64 t36 = (u64)&((u64*)(v61))[t35];
                u64 v63 = At<u64>((void*)t36, 0x10);
                u64 m96;
                if (v63 == 0) {
                    m96 = r7;
                } else {
                    u32 v64 = At<u32>((void*)v63, 0x0);
                    u64 m92;
                    if (v64 != v62) {
                        m92 = r7;
                    } else {
                        u64 v65 = self->mUnk08;
                        f32 v66 = self->mUnk3C;
                        f32 r8 = Fn_EvaluateCurveRaw((u8*)v65 + 0xA8, 0x0, v66);
                        u32 v67 = (u32)(s8)At<u8>((void*)v65, 0xD2);
                        f32 m82;
                        if (v67 == 0x1u) {
                            f32 v68 = At<f32>((void*)v65, 0xC8);
                            f32 v69 = At<f32>((void*)v65, 0xCC);
                            f32 t37 = v68 - r8;
                            f32 t38 = (t37 >= 0.0f) ? v68 : r8;
                            f32 t39 = t38 - v69;
                            f32 t40 = (t39 >= 0.0f) ? v69 : t38;
                            m82 = t40;
                        } else {
                            f32 m77;
                            if (v67 == 0x2u) {
                                f32 v70 = At<f32>((void*)v65, 0xC8);  // cold
                                f32 v71 = At<f32>((void*)v65, 0xCC);  // cold
                                f32 t41 = v71 - v70;  // cold
                                f32 m73;  // cold
                                if (!(t41 > 0.0f)) {  // cold
                                    m73 = v70;  // cold
                                } else {
                                    f32 t42 = v71 + 1.1920928955078125e-07f;  // warm 1
                                    f32 m69;  // warm 1
                                    if (r8 > t42) {  // warm 1
                                        f32 t43 = r8 - v71;  // warm 1
                                        f32 t44 = t43 / t41;  // warm 1
                                        u32 t45 = (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44);  // warm 1
                                        u32 t46 = (u32)(t45 + 0x1u);  // warm 1
                                        f32 t47 = (f32)(s32)t46;  // warm 1
                                        f32 t48 = __builtin_elementwise_fma(-(t41), t47, r8);  // warm 1
                                        m69 = t48;  // warm 1
                                    } else {
                                        f32 t49 = v70 + -1.1920928955078125e-07f;  // warm 2
                                        f32 m66;  // warm 2
                                        if (!(r8 < t49)) {  // warm 2
                                            m66 = r8;  // warm 2
                                        } else {
                                            f32 t50 = r8 - v70;  // warm 3
                                            f32 t51 = t50 / t41;  // warm 3
                                            u32 t52 = (u32)(t51 != t51 ? 0 : t51 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t51 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t51);  // warm 3
                                            u32 t53 = (u32)(((s32)(t52 - 0x0u) < 0) ? -t52 : t52);  // warm 3
                                            u32 t54 = (u32)(t53 + 0x1u);  // warm 3
                                            f32 t55 = (f32)(s32)t54;  // warm 3
                                            f32 t56 = __builtin_elementwise_fma(t41, t55, r8);  // warm 3
                                            m66 = t56;  // warm 3
                                        }
                                        m69 = m66;  // warm 4
                                    }
                                    m73 = m69;  // warm 5
                                }
                                m77 = m73;  // warm 6
                            } else {
                                m77 = r8;
                            }
                            m82 = m77;
                        }
                        f32 v72 = self->mUnk34;
                        f32 v73 = self->mUnk38;
                        f32 t57 = m82 * v72;
                        f32 v74 = self->mUnk2C;
                        f32 v75 = self->mUnk30;
                        f32 t58 = m82 * v75;
                        f32 t59 = m82 * v73;
                        u64 v76 = self->mUnk08;
                        f32 t60 = t59 + v74;
                        f32 v77 = self->mUnk24;
                        f32 v78 = self->mUnk28;
                        f32 v79 = At<f32>((void*)v76, 0xFC);
                        f32 t61 = t58 + v77;
                        f32 t62 = t57 + v78;
                        f32 t63 = v79 * 0.0f;
                        f32 t64 = v79 * -0.5f;
                        f32 v80 = self->mUnk3C;
                        f32 t65 = v80 * v80;
                        f32 t66 = t63 * t65;
                        f32 t67 = t64 * t65;
                        f32 t68 = t61 + t66;
                        f32 t69 = t62 + t67;
                        f32 v81 = At<f32>((void*)v63, 0x84);
                        f32 t70 = t60 + t66;
                        f32 t71 = __builtin_fabsf(v81 - t68);
                        if (t71 < 1.1920928955078125e-07f) {
                            f32 v82 = At<f32>((void*)v63, 0x88);
                            f32 t72 = __builtin_fabsf(v82 - t69);
                            if (!(t72 < 1.1920928955078125e-07f)) {
                                u64 v83 = At<u64>((void*)v63, 0x18);
                                At<f32>((void*)v63, 0x84) = t68;
                                At<f32>((void*)v63, 0x88) = t69;
                                At<f32>((void*)v63, 0x8C) = t70;
                                u64 t73 = (u64)(v83 | 0x40ull);
                                At<u64>((void*)v63, 0x18) = t73;
                            } else {
                                f32 v84 = At<f32>((void*)v63, 0x8C);
                                f32 t74 = __builtin_fabsf(v84 - t70);
                                if (!(t74 < 1.1920928955078125e-07f)) {
                                    u64 v85 = At<u64>((void*)v63, 0x18);
                                    At<f32>((void*)v63, 0x84) = t68;
                                    At<f32>((void*)v63, 0x88) = t69;
                                    At<f32>((void*)v63, 0x8C) = t70;
                                    u64 t75 = (u64)(v85 | 0x40ull);
                                    At<u64>((void*)v63, 0x18) = t75;
                                }
                            }
                        } else {
                            u64 v86 = At<u64>((void*)v63, 0x18);
                            At<f32>((void*)v63, 0x84) = t68;
                            At<f32>((void*)v63, 0x88) = t69;
                            At<f32>((void*)v63, 0x8C) = t70;
                            u64 t76 = (u64)(v86 | 0x40ull);
                            At<u64>((void*)v63, 0x18) = t76;
                        }
                        m92 = 0x0;
                    }
                    m96 = m92;
                }
                m100 = m96;
            }
            m105 = m100;
        }
        m110 = m105;
    }

}
