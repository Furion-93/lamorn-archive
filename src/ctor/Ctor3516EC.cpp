// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100351AFC(void*, void*, u32) __asm__("Fn_7100351AFC");
Floats3f Fn_710040FE90(void*, u64, f32) __asm__("Fn_710040FE90");
u64 Fn_710070F3E0(u64, void*) __asm__("Fn_710070F3E0");
u64 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CastEntity351F24(u64) __asm__("_Z16CastEntity351F24P10EntityBase");

struct Obj3516EC {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x18];
 u32 mUnk50;  // 0x50
 u8 mPad54[0x8];
 u32 mUnk5C;  // 0x5C
 u8 mPad60[0x4];
 u32 mUnk64;  // 0x64
 u32 mUnk68;  // 0x68
};

u64 Fn_71003516EC(Obj3516EC* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_71003516EC");

// 0x71003516EC
u64 Fn_71003516EC(Obj3516EC* self, u8* a1, u32 a2, f32 f0) {
    u32 v0 = self->mUnk5C;
    u64 m137;
    void* m142;
    if ((u32)(v0 + 0x1u) == 0) {
        m137 = (u64)(u64)self;
        m142 = a1;
        goto tail0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m137 = (u64)(u64)self;
            m142 = a1;
            goto tail0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                m137 = (u64)(u64)self;
                m142 = a1;
                goto tail0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    m137 = (u64)(u64)self;
                    m142 = a1;
                    goto tail0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m137 = r0;
                        m142 = a1;
                        goto tail0;
                    } else {
                        u64 t4 = (u64)(a1) + 0x6F02B8ull;
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        if (v6 == 0) {
                            m137 = r0;
                            m142 = a1;
                            goto tail0;
                        } else {
                            u32 v7 = At<u32>((void*)v1, 0x140);
                            u32* rec0 = FindRecord((RecordTable*)v6, v7);
                            if (!rec0) {
                                m137 = r0;
                                m142 = a1;
                                goto tail0;
                            } else {
                                u64 v8 = (u64)rec0;
                                u32 v10 = self->mUnk64;
                                if ((u32)(v10 + 0x1u) == 0) {
                                    m137 = r0;
                                    m142 = a1;
                                    goto tail0;
                                } else {
                                    u64 t7 = (u64)((u64)v10 & 0x1FFFFull);
                                    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                                    u64 v11 = At<u64>((void*)t9, 0x0);
                                    if (v11 == 0) {
                                        m137 = r0;
                                        m142 = a1;
                                        goto tail0;
                                    } else {
                                        u32 v12 = At<u32>((void*)v11, 0x18);
                                        if (v12 != v10) {
                                            m137 = r0;
                                            m142 = a1;
                                            goto tail0;
                                        } else {
                                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                            u32 t10 = (u32)(v13 & 0x6u);
                                            if (t10 != 0x2u) {
                                                m137 = r0;
                                                m142 = a1;
                                                goto tail0;
                                            } else {
                                                u64 v14 = At<u64>((void*)v11, 0x0);
                                                u64 v15 = At<u64>((void*)v14, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v15)(v11);
                                                if ((u32)r1 != 0x2D0F036Cu) {
                                                    m137 = r1;
                                                    m142 = a1;
                                                    goto tail0;
                                                } else {
                                                    u64 v16 = At<u64>((void*)v11, 0x58);
                                                    if (v16 == 0) {
                                                        m137 = r1;
                                                        m142 = a1;
                                                        goto tail0;
                                                    } else {
                                                        u32 v17 = (u32)At<u8>((void*)v16, 0x38);
                                                        u64 t11 = (u64)((v17 == 0x0u) ? v16 : (u64)((u64)v16 + 0x28));
                                                        u64 t12 = (u64)((v17 == 0x0u) ? 0x0ull : 0x28ull);
                                                        u32 v18 = (u32)At<u8>((void*)t11, 0x10);
                                                        u64 m123;
                                                        f64 m106;
                                                        f64 m107;
                                                        f64 m115;
                                                        f64 m116;
                                                        if (v18 == 0) {
                                                            m137 = r1;
                                                            m142 = a1;
                                                            goto tail0;
                                                        } else {
                                                            u64 t13 = (u64)((u8*)v16) + t12;
                                                            f32 v19 = At<f32>((void*)t13, 0x0);
                                                            f32 v20 = At<f32>((void*)t11, 0x4);
                                                            f32 v21 = At<f32>((void*)t11, 0x8);
                                                            u32 v22 = (u32)At<u8>((void*)v16, 0xFC);
                                                            f32 m2;
                                                            if (v22 == 0) {
                                                                f32 v23 = At<f32>((void*)t11, 0xC);
                                                                m2 = v23;
                                                            } else {
                                                                f32 v24 = At<f32>((void*)v16, 0xF0);
                                                                f32 v25 = At<f32>((void*)v16, 0xF4);
                                                                [[gnu::nodebug]] f32 t14 = v20 * v25;
                                                                f32 v26 = At<f32>((void*)v16, 0xF8);
                                                                f32 t15 = __builtin_elementwise_fma(v24, v19, t14);
                                                                f32 t16 = __builtin_elementwise_fma(v26, v21, t15);
                                                                m2 = t16;
                                                            }
                                                            f64 v27 = At<f64>((void*)v8, 0x28);
                                                            f64 v28 = At<f64>((void*)v8, 0x30);
                                                            f64 v29 = At<f64>((void*)v8, 0x120);
                                                            f64 v30 = At<f64>((void*)v8, 0x128);
                                                            f64 t17 = v28 - v30;
                                                            f64 v31 = At<f64>((void*)v8, 0x130);
                                                            f64 t18 = v27 - v29;
                                                            f64 v32 = At<f64>((void*)v8, 0x38);
                                                            f32 t19 = (f32)t17;
                                                            f64 t20 = v32 - v31;
                                                            f32 t21 = (f32)t18;
                                                            f32 t22 = (f32)t20;
                                                            f32 m54;
                                                            f32 m49;
                                                            f32 m50;
                                                            u64 m100;
                                                            f64 m88;
                                                            f64 m89;
                                                            f64 m93;
                                                            f64 m94;
                                                            u64 m41;
                                                            f64 m29;
                                                            f64 m30;
                                                            f64 m34;
                                                            f64 m35;
                                                            if ((((u32)a2 >> 0) & 1) == 0) {
                                                                u64 v33 = self->mUnk20;
                                                                Floats3f r2 = Fn_710040FE90(a1, v33, f0);
                                                                u64 xj2_0 = JUNK_X(0);
                                                                [[gnu::nodebug]] f32 t23 = v20 * r2.f1;
                                                                f32 t24 = __builtin_elementwise_fma(r2.f0, v19, t23);
                                                                f32 t25 = __builtin_elementwise_fma(r2.f2, v21, t24);
                                                                if (!(t25 > 0.0f)) {
                                                                    f32 t26 = v20 * t19;
                                                                    f32 t27 = __builtin_elementwise_fma(v19, t21, t26);
                                                                    u64 v34 = self->mUnk30;
                                                                    f32 t28 = -(t25);
                                                                    f32 t29 = __builtin_fabsf(t25);
                                                                    f32 t30 = __builtin_elementwise_fma(v21, t22, t27);
                                                                    f32 t31 = t30 - m2;
                                                                    f32 t32 = __builtin_fabsf(t30 - m2);
                                                                    f32 t33 = (t31 < 0.0f) ? t29 : t28;
                                                                    f32 v35 = At<f32>((void*)v34, 0x38);
                                                                    f32 v36 = At<f32>((void*)v34, 0x3C);
                                                                    f32 t34 = v35 - t33;
                                                                    f32 t35 = (t34 >= 0.0f) ? v35 : t33;
                                                                    f32 t36 = t35 * f0;
                                                                    f32 t37 = t36 - t32;
                                                                    f32 t38 = (t37 >= 0.0f) ? t32 : t36;
                                                                    f32 t39 = -(t38);
                                                                    f32 t40 = (t31 <= 0.0f) ? t38 : t39;
                                                                    f32 t41 = __builtin_fabsf(t38);
                                                                    f32 t42 = v19 * t40;
                                                                    f32 t43 = v20 * t40;
                                                                    f32 t44 = v21 * t40;
                                                                    f32 t45 = t42 + t21;
                                                                    f32 t46 = t43 + t19;
                                                                    f32 t47 = t44 + t22;
                                                                    if (t41 <= v36) {
                                                                        m54 = t45;
                                                                        m49 = t46;
                                                                        m50 = t47;
                                                                        goto tail16;
                                                                    }
                                                                    f32 t48 = __builtin_fabsf(v36 - t41);
                                                                    f32 v37 = G_71013BEEAC;
                                                                    if (!(!(t48 < v37))) {
                                                                        m54 = t45;
                                                                        m49 = t46;
                                                                        m50 = t47;
                                                                        goto tail16;
                                                                    }
                                                                    u64 v38 = self->mUnk30;
                                                                    f32 v39 = At<f32>((void*)v38, 0x3C);
                                                                    f32 t49 = v19 * v39;
                                                                    f32 t50 = v20 * v39;
                                                                    f32 t51 = v21 * v39;
                                                                    f32 t52 = t45 + t49;
                                                                    f32 t53 = t46 + t50;
                                                                    f32 t54 = t47 + t51;
                                                                    f64 v40 = At<f64>((void*)v8, 0x28);
                                                                    f64 t55 = (f64)t52;
                                                                    f64 v41 = At<f64>((void*)v8, 0x120);
                                                                    f64 v42 = At<f64>((void*)v8, 0x128);
                                                                    f64 t56 = v40 - v41;
                                                                    f64 v43 = At<f64>((void*)v8, 0x130);
                                                                    f64 t57 = (f64)t53;
                                                                    f64 t58 = (f64)t54;
                                                                    f64 t59 = __builtin_fabs(t56 - t55);
                                                                    if (!(t59 < 2.220446049250313e-16)) {
                                                                        goto tail18;
                                                                    }
                                                                    {
                                                                        f64 v44 = At<f64>((void*)v8, 0x30);
                                                                        f64 v45 = At<f64>((void*)v8, 0x38);
                                                                        f64 t60 = v45 - v43;
                                                                        f64 t61 = v44 - v42;
                                                                        f64 t62 = __builtin_fabs(t60 - t58);
                                                                        f64 t63 = __builtin_fabs(t61 - t57);
                                                                        if (!((t63 < 2.220446049250313e-16) ? t62 < 2.220446049250313e-16 : 0)) {
                                                                            goto tail18;
                                                                        }
                                                                        goto tail19;
                                                                    }
                                                                    tail18:;
                                                                    {
                                                                        f64 t64 = v41 + t55;
                                                                        f64 t65 = v42 + t57;
                                                                        u64 v46 = At<u64>((void*)v8, 0x18);
                                                                        f64 t66 = v43 + t58;
                                                                        u64 t67 = (u64)(v46 | 0x2ull);
                                                                        At<f64>((void*)v8, 0x38) = t66;
                                                                        At<f64>((void*)v8, 0x28) = t64;
                                                                        At<f64>((void*)v8, 0x30) = t65;
                                                                        At<u64>((void*)v8, 0x18) = t67;
                                                                    }
                                                                    tail19:;
                                                                    At<u32>(self, 0x70) = 0x0;
                                                                }
                                                                m41 = xj2_0;
                                                                m29 = 0.0;
                                                                m30 = 0.0;
                                                                m34 = 0.0;
                                                                m35 = 0.0;
                                                            } else {
                                                                f32 t68 = v20 * t19;
                                                                f32 t69 = __builtin_elementwise_fma(v19, t21, t68);
                                                                u32 v47 = self->mUnk68;
                                                                f32 t70 = __builtin_elementwise_fma(v21, t22, t69);
                                                                f32 t71 = t70 - m2;
                                                                f32 t72 = v19 * t71;
                                                                f32 t73 = v20 * t71;
                                                                f32 t74 = v21 * t71;
                                                                f32 t75 = t21 - t72;
                                                                f32 t76 = t19 - t73;
                                                                f32 t77 = t22 - t74;
                                                                if (v47 == 0x1u) {
                                                                    m54 = t75;
                                                                    m49 = t76;
                                                                    m50 = t77;
                                                                    goto tail16;
                                                                }
                                                                u64 v48 = self->mUnk30;
                                                                f32 v49 = At<f32>((void*)v48, 0x3C);
                                                                f32 t78 = v19 * v49;
                                                                f32 t79 = v20 * v49;
                                                                f32 t80 = v21 * v49;
                                                                f32 t81 = t75 + t78;
                                                                f32 t82 = t76 + t79;
                                                                f32 t83 = t77 + t80;
                                                                f64 v50 = At<f64>((void*)v8, 0x28);
                                                                f64 t84 = (f64)t81;
                                                                f64 v51 = At<f64>((void*)v8, 0x120);
                                                                f64 v52 = At<f64>((void*)v8, 0x128);
                                                                f64 t85 = v50 - v51;
                                                                f64 v53 = At<f64>((void*)v8, 0x130);
                                                                f64 t86 = (f64)t82;
                                                                f64 t87 = (f64)t83;
                                                                f64 t88 = __builtin_fabs(t85 - t84);
                                                                f64 m23;
                                                                f64 m24;
                                                                f64 m26;
                                                                if (!(t88 < 2.220446049250313e-16)) {
                                                                    goto tail20;
                                                                }
                                                                {
                                                                    f64 v54 = At<f64>((void*)v8, 0x30);
                                                                    f64 v55 = At<f64>((void*)v8, 0x38);
                                                                    f64 t89 = v55 - v53;
                                                                    f64 t90 = v54 - v52;
                                                                    f64 t91 = __builtin_fabs(t89 - t87);
                                                                    f64 t92 = __builtin_fabs(t90 - t86);
                                                                    if (!((t92 < 2.220446049250313e-16) ? t91 < 2.220446049250313e-16 : 0)) {
                                                                        goto tail20;
                                                                    }
                                                                    m23 = v51;
                                                                    m24 = v52;
                                                                    m26 = v53;
                                                                    goto tail21;
                                                                }
                                                                tail20:;
                                                                {
                                                                    f64 t93 = v51 + t84;
                                                                    f64 t94 = v52 + t86;
                                                                    u64 v56 = At<u64>((void*)v8, 0x18);
                                                                    f64 t95 = v53 + t87;
                                                                    u64 t96 = (u64)(v56 | 0x2ull);
                                                                    At<f64>((void*)v8, 0x38) = t95;
                                                                    At<f64>((void*)v8, 0x28) = t93;
                                                                    At<f64>((void*)v8, 0x30) = t94;
                                                                    At<u64>((void*)v8, 0x18) = t96;
                                                                    m23 = t93;
                                                                    m24 = t94;
                                                                    m26 = t95;
                                                                }
                                                                tail21:;
                                                                At<u32>(self, 0x70) = 0x0;
                                                                m41 = r1;
                                                                m29 = m23;
                                                                m30 = m24;
                                                                m34 = m26;
                                                                m35 = t84;
                                                            }
                                                            m100 = m41;
                                                            m88 = m29;
                                                            m89 = m30;
                                                            m93 = m34;
                                                            m94 = m35;
                                                            goto tail22;
                                                            tail16:;
                                                            {
                                                                u32 v57 = self->mUnk50;
                                                                u64 m64;
                                                                if ((u32)(v57 + 0x1u) == 0) {
                                                                    goto tail23;
                                                                }
                                                                {
                                                                    u64 t97 = (u64)((u64)v57 & 0x1FFFFull);
                                                                    u64 t99 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t97];
                                                                    u64 v58 = At<u64>((void*)t99, 0x0);
                                                                    if (v58 == 0) {
                                                                        goto tail23;
                                                                    }
                                                                    u32 v59 = At<u32>((void*)v58, 0x18);
                                                                    if (v59 != v57) {
                                                                        goto tail23;
                                                                    }
                                                                    u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                                                                    u32 t100 = (u32)(v60 & 0x6u);
                                                                    if (t100 != 0x2u) {
                                                                        goto tail23;
                                                                    }
                                                                    m64 = v58;
                                                                    goto tail25;
                                                                }
                                                                tail23:;
                                                                {
                                                                    m64 = 0x0;
                                                                }
                                                                tail25:;
                                                                u64 r3 = Fn_CastEntity351F24(m64);
                                                                u64 m71;
                                                                if (r3 == 0) {
                                                                    m71 = r3;
                                                                } else {
                                                                    u64 r4 = Fn_710070F3E0(r3, a1);
                                                                    m71 = r4;
                                                                }
                                                                u32 v61 = self->mUnk68;
                                                                u64 m77;
                                                                if (v61 == 0x2u) {
                                                                    m77 = m71;
                                                                } else {
                                                                    self->mUnk68 = 0x2;
                                                                    u64 r5 = Fn_CEntityComponent_SendState(self, 0xD93B382C, a1);
                                                                    m77 = r5;
                                                                }
                                                                u64 v62 = self->mUnk30;
                                                                f32 v63 = At<f32>((void*)v62, 0x3C);
                                                                f32 t101 = v19 * v63;
                                                                f32 t102 = v20 * v63;
                                                                f32 t103 = v21 * v63;
                                                                f32 t104 = m54 + t101;
                                                                f32 t105 = m49 + t102;
                                                                f32 t106 = m50 + t103;
                                                                f64 v64 = At<f64>((void*)v8, 0x28);
                                                                f64 t107 = (f64)t104;
                                                                f64 v65 = At<f64>((void*)v8, 0x120);
                                                                f64 v66 = At<f64>((void*)v8, 0x128);
                                                                f64 t108 = v64 - v65;
                                                                f64 v67 = At<f64>((void*)v8, 0x130);
                                                                f64 t109 = (f64)t105;
                                                                f64 t110 = (f64)t106;
                                                                f64 t111 = __builtin_fabs(t108 - t107);
                                                                f64 m82;
                                                                f64 m83;
                                                                f64 m85;
                                                                if (!(t111 < 2.220446049250313e-16)) {
                                                                    goto tail26;
                                                                }
                                                                {
                                                                    f64 v68 = At<f64>((void*)v8, 0x30);
                                                                    f64 v69 = At<f64>((void*)v8, 0x38);
                                                                    f64 t112 = v69 - v67;
                                                                    f64 t113 = v68 - v66;
                                                                    f64 t114 = __builtin_fabs(t112 - t110);
                                                                    f64 t115 = __builtin_fabs(t113 - t109);
                                                                    if (!((t115 < 2.220446049250313e-16) ? t114 < 2.220446049250313e-16 : 0)) {
                                                                        goto tail26;
                                                                    }
                                                                    m82 = v65;
                                                                    m83 = v66;
                                                                    m85 = v67;
                                                                    goto tail27;
                                                                }
                                                                tail26:;
                                                                {
                                                                    f64 t116 = v65 + t107;
                                                                    f64 t117 = v66 + t109;
                                                                    u64 v70 = At<u64>((void*)v8, 0x18);
                                                                    f64 t118 = v67 + t110;
                                                                    u64 t119 = (u64)(v70 | 0x2ull);
                                                                    At<f64>((void*)v8, 0x38) = t118;
                                                                    At<f64>((void*)v8, 0x28) = t116;
                                                                    At<f64>((void*)v8, 0x30) = t117;
                                                                    At<u64>((void*)v8, 0x18) = t119;
                                                                    m82 = t116;
                                                                    m83 = t117;
                                                                    m85 = t118;
                                                                }
                                                                tail27:;
                                                                At<u32>(self, 0x70) = 0x0;
                                                                m100 = m77;
                                                                m88 = m82;
                                                                m89 = m83;
                                                                m93 = m85;
                                                                m94 = t107;
                                                            }
                                                            tail22:;
                                                            m123 = m100;
                                                            m106 = m88;
                                                            m107 = m89;
                                                            m115 = m93;
                                                            m116 = m94;
                                                            goto tail15;
                                                        }
                                                        tail15:;
                                                        {
                                                            return m123;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        f32 v71 = At<f32>(self, 0x70);
        f32 t120 = v71 + f0;
        f32 v72 = G_71013BEC88;
        At<f32>(self, 0x70) = t120;
        if (!(t120 > v72)) {
            return m137;
        } else {
            return Fn_7100351AFC(self, m142, 0x0);
        }
    }
}
