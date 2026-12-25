// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71012A3098(void*, void*) __asm__("Fn_71012A3098") NOCAPTURE;
void Fn_MotionState_ResetVectors(void*) __asm__("_ZN11MotionState12ResetVectorsEv");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");

struct Obj959DD8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8C];
    u8 mUnkB4;  // 0xB4
};

u32 Fn_7100959DD8(Obj959DD8* self, u8* a1, u8* a2) __asm__("Fn_7100959DD8");

// 0x7100959DD8
u32 Fn_7100959DD8(Obj959DD8* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)self->mUnkB4;
    if (!(v0 != 0)) {
        u64 v1 = At<u64>(a2, 0x20);
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v1, 0x38);
        Floats4f r0 = Fn_RotationToQuat(v3);
        u64 v4 = At<u64>((void*)v2, 0x38);
        u64 v5 = At<u64>((void*)v1, 0x38);
        f32 v6 = At<f32>((void*)v4, 0x44);
        f32 v7 = At<f32>((void*)v4, 0x3C);
        f32 v8 = At<f32>((void*)v4, 0x40);
        f32 v9 = At<f32>((void*)v5, 0x44);
        f32 v10 = At<f32>((void*)v5, 0x3C);
        f32 v11 = At<f32>((void*)v5, 0x40);
        f32 t0 = v8 - v11;
        f32 v12 = At<f32>((void*)v5, 0x0);
        f32 v13 = At<f32>((void*)v5, 0x4);
        f32 v14 = At<f32>((void*)v5, 0x8);
        f32 v15 = At<f32>((void*)v5, 0x10);
        f32 v16 = At<f32>((void*)v5, 0x14);
        f32 t1 = v7 - v10;
        f32 v17 = At<f32>((void*)v5, 0x18);
        f32 t2 = v6 - v9;
        f32 t3 = t0 * v15;
        f32 v18 = At<f32>((void*)v5, 0x20);
        f32 v19 = At<f32>((void*)v5, 0x24);
        f32 t4 = t0 * v16;
        f32 v20 = At<f32>((void*)v4, 0x10);
        f32 v21 = At<f32>((void*)v4, 0x14);
        f32 t5 = t0 * v17;
        f32 v22 = At<f32>((void*)v5, 0x28);
        f32 v23 = At<f32>((void*)v4, 0x20);
        f32 v24 = At<f32>((void*)v4, 0x24);
        f32 t6 = v15 * v20;
        f32 t7 = __builtin_elementwise_fma(v12, t1, t3);
        f32 t8 = __builtin_elementwise_fma(v13, t1, t4);
        f32 t9 = __builtin_elementwise_fma(v14, t1, t5);
        f32 v25 = At<f32>((void*)v4, 0x0);
        f32 v26 = At<f32>((void*)v4, 0x4);
        f32 t10 = __builtin_elementwise_fma(v18, t2, t7);
        f32 t11 = __builtin_elementwise_fma(v19, t2, t8);
        f32 t12 = __builtin_elementwise_fma(v22, t2, t9);
        f32 v27 = At<f32>((void*)v4, 0x8);
        f32 v28 = At<f32>((void*)v4, 0x28);
        f32 t13 = __builtin_elementwise_fma(v12, v25, t6);
        f32 t14 = __builtin_elementwise_fma(v18, v23, t13);
        f32 t15 = v16 * v20;
        f32 t16 = __builtin_elementwise_fma(v13, v25, t15);
        f32 t17 = v17 * v20;
        f32 t18 = __builtin_elementwise_fma(v14, v25, t17);
        f32 v29 = At<f32>((void*)v4, 0x18);
        u64 v30 = At<u64>(a2, 0x30);
        f32 t19 = __builtin_elementwise_fma(v19, v23, t16);
        f32 t20 = __builtin_elementwise_fma(v22, v23, t18);
        u32 v31 = (u32)At<u8>((void*)v30, 0xB8);
        f32 t21 = v15 * v29;
        f32 t22 = __builtin_elementwise_fma(v12, v27, t21);
        f32 t23 = v15 * v21;
        f32 t24 = __builtin_elementwise_fma(v12, v26, t23);
        f32 t25 = v16 * v29;
        f32 t26 = __builtin_elementwise_fma(v13, v27, t25);
        f32 t27 = v17 * v29;
        [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(v14, v27, t27);
        f32 t29 = __builtin_elementwise_fma(v18, v28, t22);
        f32 t30 = __builtin_elementwise_fma(v18, v24, t24);
        f32 t31 = v16 * v21;
        f32 t32 = __builtin_elementwise_fma(v13, v26, t31);
        f32 t33 = v17 * v21;
        f32 t34 = __builtin_elementwise_fma(v14, v26, t33);
        f32 t35 = __builtin_elementwise_fma(v19, v28, t26);
        f32 t36 = __builtin_elementwise_fma(v22, v28, t28);
        f32 t37 = __builtin_elementwise_fma(v19, v24, t32);
        f32 t38 = __builtin_elementwise_fma(v22, v24, t34);
        u32 m3;
        f32 m2;
        f32 m1;
        f32 m0;
        if (v31 == 0) {
            m3 = 0x0;
            m2 = t34;
            m1 = t23;
            m0 = t32;
        } else {
            u64 v32 = At<u64>(a2, 0x20);
            u64 v33 = At<u64>((void*)v32, 0x38);
            f32 v34 = At<f32>((void*)v33, 0x8);
            f32 v35 = At<f32>((void*)v33, 0x18);
            f32 v36 = At<f32>((void*)v33, 0x28);
            m3 = 0x1;
            m2 = v34;
            m1 = v35;
            m0 = v36;
        }
        u32 v37 = At<u32>(a2, 0x18);
        At<f32>(locC, 0x4) = r0.f0;
        At<f32>(locC, 0x8) = r0.f1;
        At<f32>(locC, 0xC) = r0.f2;
        At<f32>(locC, 0x10) = r0.f3;
        At<f32>(locC, 0x14) = t10;
        At<f32>(locC, 0x18) = t11;
        At<f32>(locC, 0x1C) = t12;
        At<f32>(locC, 0x20) = t14;
        At<f32>(locC, 0x24) = t29;
        At<f32>(locC, 0x28) = t30;
        At<f32>(locC, 0x2C) = t19;
        At<f32>(locC, 0x30) = t35;
        At<f32>(locC, 0x34) = t37;
        At<f32>(locC, 0x38) = t20;
        At<f32>(locC, 0x3C) = t36;
        At<f32>(locC, 0x40) = t38;
        At<u8>(locC, 0x50) = (u8)m3;
        At<u32>(locC, 0x0) = v37;
        if (!(v31 == 0)) {
            At<f32>(locC, 0x44) = m2;  // count 400
            At<f32>(locC, 0x48) = m1;  // count 400
            At<f32>(locC, 0x4C) = m0;  // count 400
        }
        At<u64>(locC, 0x58) = 0x0;
        At<u32>(locC, 0x54) = 0x2;
        At<u8>(locC, 0x60) = 0x1;
        Fn_71012A3098((u8*)self + 0x50, (locC + 0x0));
        u64 v38 = self->mUnk20;
        u64 v39 = At<u64>((void*)v38, 0xF0);
        u64 v40 = (u64)(s32)At<u32>((void*)v38, 0xE8);
        u64 m15;
        if ((u32)v40 == 0) {
            u64 t39 = (u64)(v39 + (v40 << 2));
            u64 m4;
            if (v39 == t39) {
                m4 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v41 = At<u64>((void*)v38, 0xB0);
                u64 t40 = (u64)(v39 - v39);
                u64 t41 = (u64)(v41 + t40);
                m4 = t41;
            }
            m15 = m4;
        } else {
            u64 t42 = (u64)(v40 << 2);
            u64 m8;
            u64 l0 = v39;
            u64 l1 = t42;
            for (;;) {
                u32 v42 = At<u32>((void*)l0, 0x0);
                if (v42 == 0xA6893ABu) {
                    u64 t43 = (u64)&((f32*)(v39))[v40];
                    if (l0 == t43) {
                        m8 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v43 = At<u64>((void*)v38, 0xB0);
                        u64 t44 = (u64)(l0 - v39);
                        u64 t45 = (u64)(v43 + t44);
                        m8 = t45;
                        break;
                    }
                } else {
                    u64 t46 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t46;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m8 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m15 = m8;
        }
        u32 v44 = At<u32>((void*)m15, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v44, 0xA6893ABu);
        if (ent0) {
            u64 v45 = (u64)ent0;
            At<u8>((void*)v45, 0x5BC) = 0x1;
        }
        u64 v50 = At<u64>((void*)v2, 0xF0);
        u64 v51 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m53;
        if ((u32)v51 == 0) {
            u64 t51 = (u64)(v50 + (v51 << 2));
            u64 m44;
            if (v50 == t51) {
                m44 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v52 = At<u64>((void*)v2, 0xB0);
                u64 t52 = (u64)(v50 - v50);
                u64 t53 = (u64)(v52 + t52);
                m44 = t53;
            }
            m53 = m44;
        } else {
            u64 t54 = (u64)(v51 << 2);
            u64 m47;
            u64 l2 = v50;
            u64 l3 = t54;
            for (;;) {
                u32 v53 = At<u32>((void*)l2, 0x0);
                if (v53 == 0x21C57D2Bu) {
                    u64 t55 = (u64)&((f32*)(v50))[v51];
                    if (l2 == t55) {
                        m47 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v54 = At<u64>((void*)v2, 0xB0);
                        u64 t56 = (u64)(l2 - v50);
                        u64 t57 = (u64)(v54 + t56);
                        m47 = t57;
                        break;
                    }
                } else {
                    u64 t58 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t58;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m47 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m53 = m47;
        }
        u32 v55 = At<u32>((void*)m53, 0x0);
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v55, 0x21C57D2Bu);
        if (ent1) {
            u64 v56 = (u64)ent1;
            u64 t63 = (u64)(a1) + 0x6F02B8ull;
            u64 v61 = At<u64>((void*)t63, 0x0);
            if (!(v61 == 0)) {
                u32 v62 = At<u32>((void*)v56, 0x140);
                if (!((u32)(v62 + 0x1u) == 0)) {
                    u64 t64 = (u64)((u64)v62 & 0x7FFull);
                    u64 t65 = (u64)&((u64*)(v61))[t64];
                    u64 v63 = At<u64>((void*)t65, 0x10);
                    if (!(v63 == 0)) {
                        u32 v64 = At<u32>((void*)v63, 0x0);
                        if (!(v64 != v62)) {
                            Fn_MotionState_ResetVectors((u8*)v63 + 0x10);
                            f32 v65 = At<f32>((void*)v63, 0x84);
                            f32 t66 = __builtin_fabsf(v65);
                            if (t66 < 1.1920928955078125e-07f) {
                                f32 v66 = At<f32>((void*)v63, 0x88);
                                f32 t67 = __builtin_fabsf(v66);
                                if (!(t67 < 1.1920928955078125e-07f)) {
                                    At<u32>((void*)v63, 0x8C) = 0x0;
                                    At<u64>((void*)v63, 0x84) = 0x0;
                                    u64 v67 = At<u64>((void*)v63, 0x18);
                                    u64 t68 = (u64)(v67 | 0x40ull);
                                    At<u64>((void*)v63, 0x18) = t68;
                                } else {
                                    f32 v68 = At<f32>((void*)v63, 0x8C);
                                    f32 t69 = __builtin_fabsf(v68);
                                    if (!(t69 < 1.1920928955078125e-07f)) {
                                        At<u32>((void*)v63, 0x8C) = 0x0;
                                        At<u64>((void*)v63, 0x84) = 0x0;
                                        u64 v69 = At<u64>((void*)v63, 0x18);
                                        u64 t70 = (u64)(v69 | 0x40ull);
                                        At<u64>((void*)v63, 0x18) = t70;
                                    }
                                }
                            } else {
                                At<u32>((void*)v63, 0x8C) = 0x0;
                                At<u64>((void*)v63, 0x84) = 0x0;
                                u64 v70 = At<u64>((void*)v63, 0x18);
                                u64 t71 = (u64)(v70 | 0x40ull);
                                At<u64>((void*)v63, 0x18) = t71;
                            }
                            f32 v71 = At<f32>((void*)v63, 0x90);
                            f32 t72 = __builtin_fabsf(v71);
                            if (!(t72 < 1.1920928955078125e-07f)) {
                                At<u32>((void*)v63, 0x98) = 0x0;  // cold
                                At<u64>((void*)v63, 0x90) = 0x0;  // cold
                                u64 v72 = At<u64>((void*)v63, 0x18);  // cold
                                u64 t73 = (u64)(v72 | 0x80ull);  // cold
                                At<u64>((void*)v63, 0x18) = t73;  // cold
                            } else {
                                f32 v73 = At<f32>((void*)v63, 0x94);
                                f32 t74 = __builtin_fabsf(v73);
                                if (!(t74 < 1.1920928955078125e-07f)) {
                                    At<u32>((void*)v63, 0x98) = 0x0;  // cold
                                    At<u64>((void*)v63, 0x90) = 0x0;  // cold
                                    u64 v74 = At<u64>((void*)v63, 0x18);  // cold
                                    u64 t75 = (u64)(v74 | 0x80ull);  // cold
                                    At<u64>((void*)v63, 0x18) = t75;  // cold
                                } else {
                                    f32 v75 = At<f32>((void*)v63, 0x98);
                                    f32 t76 = __builtin_fabsf(v75);
                                    if (!(t76 < 1.1920928955078125e-07f)) {
                                        At<u32>((void*)v63, 0x98) = 0x0;  // cold
                                        At<u64>((void*)v63, 0x90) = 0x0;  // cold
                                        u64 v76 = At<u64>((void*)v63, 0x18);  // cold
                                        u64 t77 = (u64)(v76 | 0x80ull);  // cold
                                        At<u64>((void*)v63, 0x18) = t77;  // cold
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t78 = (u32)((v0 == 0x0u) ? 1 : 0);
    return t78;
}
