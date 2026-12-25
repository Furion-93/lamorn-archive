// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF338 __asm__("g_71013BF338");
u64 Fn_7100293274(u64, void*, f32, f32) __asm__("Fn_7100293274");
u64 Fn_71005DA9C4(void*, u64, u64, void*) __asm__("Fn_71005DA9C4");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindCondValue1C61EC(void*, u64, u64) __asm__("_Z19FindCondValue1C61ECPvPK15CondEntry1C61ECm");
u64 Fn_MaskRefs1C6274_Update(void*, u64, u64) __asm__("_ZN14MaskRefs1C62746UpdateEji");

struct Obj1C5D1C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x2B4];
    u32 mUnk338;  // 0x338
    u8 mPad33C[0x4];
    u64 mUnk340;  // 0x340
    u8 mPad348[0x8];
    u8 mUnk350;  // 0x350
    u8 mPad351[0x3];
    u32 mUnk354;  // 0x354
};

void Init1C5D1C(Obj1C5D1C* self, u8* a1, f32 f0, f32 f1);

// 0x71001C5D1C
void Init1C5D1C(Obj1C5D1C* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = (u64)(s32)self->mUnk80;
    void* m122;
    u64 m116;
    if ((u32)v0 == 0) {
        m122 = a1;
        m116 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        f32 m0;
        f32 m1;
        f32 m4;
        if (v2 == 0) {
            m0 = f0;
            m1 = f1;
            m4 = 3.4028234663852886e+38f;
        } else {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v2, 0x38);
            u64 v5 = At<u64>((void*)v3, 0x38);
            f32 v6 = At<f32>((void*)v4, 0x3C);
            f32 v7 = At<f32>((void*)v4, 0x40);
            f32 v8 = At<f32>((void*)v5, 0x3C);
            f32 v9 = At<f32>((void*)v5, 0x40);
            f32 t1 = v7 - v9;
            f32 v10 = At<f32>((void*)v5, 0x44);
            f32 t2 = v6 - v8;
            f32 v11 = At<f32>((void*)v4, 0x44);
            f32 t3 = t1 * t1;
            f32 t4 = v11 - v10;
            f32 t5 = __builtin_elementwise_fma(t2, t2, t3);
            f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
            m0 = t2;
            m1 = t3;
            m4 = t6;
        }
        u64 t7 = (u64)(v0 + (v0 << 2));
        u64 t8 = (u64)(t7 << 4);
        u64 m99;
        f32 l0 = m0;
        f32 l1 = m1;
        u64 l2 = (u64)(u64)self;
        u64 l3 = 0x0;
        for (;;) {
            u64 t9 = (u64)((u64)(u64)self + l3);
            f32 v12 = At<f32>((void*)t9, 0xD0);
            u64 m55;
            u64 m88;
            if (!(v12 > m4)) {
                m55 = l2;
                goto tail0;
            }
            {
                u64 v13 = At<u64>((void*)t9, 0x88);
                u64 m11;
                u64 m44;
                if (v13 == 0) {
                    m11 = l2;
                    goto tail1;
                } else {
                    if (v2 == 0) {
                        m55 = l2;
                        goto tail0;
                    } else {
                        u64 r0 = ((u64 (*)(void*, u64, f32, f32, f32, f32))v13)(a1, v2, v12, l1, JUNK_S(2), JUNK_S(3));
                        if ((((u32)r0 >> 0) & 1) == 0) {
                            m55 = r0;
                            goto tail0;
                        } else {
                            m11 = r0;
                            goto tail1;
                        }
                    }
                }
                tail1:;
                {
                    u32 v14 = At<u32>((void*)t9, 0xD4);
                    u64 m33;
                    if (v14 != 0x2u) {
                        m33 = m11;
                    } else {
                        u64 v15 = At<u64>((void*)t9, 0x90);
                        u64 v16 = At<u64>((void*)t9, 0x98);
                        At<u32>((void*)t9, 0xD4) = 0x0;
                        u64 v17 = At<u64>((void*)t9, 0xA0);
                        u64 m14;
                        u64 m22;
                        if (v15 != 0) {
                            u64 t10 = (u64)(v17 & 0x1ull);
                            m14 = t10;
                            goto tail5;
                        }
                        {
                            u64 t11 = (u64)(v17 & 0x1ull);
                            u64 t12 = (u64)(t11 | v16);
                            u32 t13 = (u32)(((v17 != 0x0ull) ? t12 == 0x0ull : 1) ? 1 : 0);
                            if (v16 != 0) {
                                m14 = t11;
                                goto tail5;
                            }
                            if (t13 == 0) {
                                m14 = t11;
                                goto tail5;
                            }
                            u64 v18 = At<u64>((void*)t9, 0xA8);
                            if (v18 != 0) {
                                m14 = t11;
                                goto tail5;
                            }
                            m22 = m11;
                            goto tail8;
                        }
                        tail5:;
                        {
                            u64 t14 = (u64)(v15 + (u64)((s64)v17 >> 1));
                            u64 m16;
                            if (m14 == 0) {
                                m16 = v16;
                            } else {
                                u64 v19 = At<u64>((void*)t14, 0x0);
                                u64 t15 = (u64)((u8*)v19) + v16;
                                u64 v20 = At<u64>((void*)t15, 0x0);
                                m16 = v20;
                            }
                            u64 r1 = ((u64 (*)(u64, void*, f32, f32, f32, f32))m16)(t14, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            m22 = r1;
                        }
                        tail8:;
                        m33 = m22;
                    }
                    m44 = m33;
                }
                m88 = m44;
                goto tail9;
            }
            tail0:;
            {
                u32 v21 = At<u32>((void*)t9, 0xD4);
                u64 m77;
                if (v21 == 0) {
                    u64 v22 = At<u64>((void*)t9, 0xC0);
                    At<u32>((void*)t9, 0xD4) = 0x2;
                    u64 v23 = At<u64>((void*)t9, 0xB0);
                    u64 v24 = At<u64>((void*)t9, 0xB8);
                    u64 m58;
                    u64 m66;
                    if (v23 != 0) {
                        u64 t16 = (u64)(v22 & 0x1ull);
                        m58 = t16;
                        goto tail10;
                    }
                    {
                        u64 t17 = (u64)(v22 & 0x1ull);
                        u64 t18 = (u64)(t17 | v24);
                        u32 t19 = (u32)(((v22 != 0x0ull) ? t18 == 0x0ull : 1) ? 1 : 0);
                        if (v24 != 0) {
                            m58 = t17;
                            goto tail10;
                        }
                        if (t19 == 0) {
                            m58 = t17;
                            goto tail10;
                        }
                        u64 v25 = At<u64>((void*)t9, 0xC8);
                        if (v25 != 0) {
                            m58 = t17;
                            goto tail10;
                        }
                        m66 = m55;
                        goto tail13;
                    }
                    tail10:;
                    {
                        u64 t20 = (u64)(v23 + (u64)((s64)v22 >> 1));
                        u64 m60;
                        if (m58 == 0) {
                            m60 = v24;
                        } else {
                            u64 v26 = At<u64>((void*)t20, 0x0);
                            u64 t21 = (u64)((u8*)v26) + v24;
                            u64 v27 = At<u64>((void*)t21, 0x0);
                            m60 = v27;
                        }
                        u64 r2 = ((u64 (*)(u64, void*, f32, f32, f32, f32))m60)(t20, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        m66 = r2;
                    }
                    tail13:;
                    m77 = m66;
                } else {
                    m77 = m55;
                }
                m88 = m77;
            }
            tail9:;
            if (t8 != (u64)((u64)l3 + 0x50)) {
                u64 nl2 = m88;
                u64 nl3 = (u64)((u64)l3 + 0x50);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m99 = m88;
                break;
            }
        }
        m122 = a1;
        m116 = m99;
    }
    u32 v28 = (u32)self->mUnk350;
    u64 m231;
    if (v28 != 0) {
        f32 v29 = At<f32>(self, 0x348);
        f32 t22 = v29 - f0;
        f32 t23 = 0.0f - t22;
        f32 t24 = (t23 >= 0.0f) ? 0.0f : t22;
        At<f32>(self, 0x348) = t24;
        u64 m169;
        if (!(t24 == 0.0f)) {
            m169 = m116;
        } else {
            f32 v30 = At<f32>(self, 0x34C);
            At<u32>(self, 0x348) = 0x0;
            self->mUnk350 = 0x0;
            u64 m148;
            if (v30 > 0.0f) {
                m148 = m116;
            } else {
                u64 v31 = self->mUnk30;
                u32 v32 = At<u32>((void*)v31, 0xC);
                u64 r3 = Fn_MaskRefs1C6274_Update(self, (u64)v32, 0x0);
                u64 m138;
                if ((u32)r3 == 0) {
                    m138 = r3;
                } else {
                    u64 r4 = Fn_71005DA9C4(self, 0x0, (u64)(u32)r3, m122);
                    m138 = r4;
                }
                m148 = m138;
            }
            At<u32>(self, 0x34C) = 0x40400000;
            m169 = m148;
        }
        m231 = m169;
    } else {
        f32 v33 = At<f32>(self, 0x34C);
        u64 m210;
        if (v33 > 0.0f) {
            f32 t25 = v33 - f0;
            f32 t26 = 0.0f - t25;
            f32 t27 = (t26 >= 0.0f) ? 0.0f : t25;
            At<f32>(self, 0x34C) = t27;
            u64 m189;
            if (!(t27 == 0.0f)) {
                m189 = m116;
            } else {
                u64 v34 = self->mUnk30;
                At<u32>(self, 0x34C) = 0x0;
                u32 v35 = At<u32>((void*)v34, 0xC);
                u64 r5 = Fn_MaskRefs1C6274_Update(self, (u64)v35, 0x1);
                m189 = r5;
            }
            m210 = m189;
        } else {
            m210 = m116;
        }
        m231 = m210;
    }
    u64 v36 = (u64)(s32)self->mUnk354;
    u64 t28 = (u64)((u64)((u64)self + 0x130) + (v36 << 6));
    u64 v37 = self->mUnk20;
    u64 v38 = At<u64>((void*)v37, 0x90);
    u32 v39 = At<u32>((void*)t28, 0x30);
    u64 m447;
    if (v39 != 0x1u) {
        u64 m364;
        if (v39 != 0) {
            m364 = m231;
        } else {
            u32 v40 = At<u32>((void*)t28, 0x3C);
            u64 m335;
            if ((u32)(v40 + 0x1u) == 0) {
                m335 = m231;
            } else {
                u64 v41 = self->mUnk340;
                At<u32>(frame, 0x0) = v40;
                At<u64>(frame, 0x4) = 0x3F8000003F800000;
                At<u64>(frame, 0x14) = 0x0;
                At<u64>(frame, 0x24) = 0xFFFFFFFF00000000;
                u32 v42 = (u32)At<u8>((void*)t28, 0x38);
                u32 t29 = (u32)(v42 & 0x1u);
                At<u64>(frame, 0xC) = 0x0;
                At<u64>(frame, 0x1C) = 0x0;
                At<u8>(frame, 0x15) = (u8)t29;
                if (((v42 >> 1) & 1) != 0) {
                    f32 m285;
                    if (((v40 >> 31) & 1) != 0) {
                        m285 = -1.0f;
                    } else {
                        u64 v43 = At<u64>((void*)v41, 0x8);
                        u32 v44 = (u32)At<u16>((void*)v43, 0x3C);
                        f32 m264;
                        if ((s32)v40 >= (s32)v44) {
                            m264 = -1.0f;
                        } else {
                            u64 v45 = At<u64>((void*)v43, 0x48);
                            u64 t30 = (u64)((u8*)v45) + ((u64)v40 << 3);
                            u64 v46 = At<u64>((void*)t30, 0x0);
                            f32 m244;
                            if (v46 == 0) {
                                m244 = -1.0f;
                            } else {
                                u64 v47 = At<u64>((void*)v46, 0x0);
                                u64 v48 = At<u64>((void*)v47, 0x28);
                                f32 r6 = ((f32 (*)(u64, u64, u64, f32, f32, f32, f32))v48)(v46, v41, 0x0, -1.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                f64 t31 = (f64)r6;
                                f64 v49 = G_71013BF338;
                                f64 t32 = t31 * v49;
                                f32 t33 = (f32)t32;
                                m244 = t33;
                            }
                            m264 = m244;
                        }
                        m285 = m264;
                    }
                    u32 v50 = At<u32>((void*)v38, 0x0);
                    u32 t34 = (u32)(0x3039u + v50 * 0x41C64E6Du);
                    At<u32>((void*)v38, 0x0) = t34;
                    u32 t35 = (u32)(t34 & 0xFFFFFFFu);
                    f32 t36 = (f32)(u32)t35;
                    f32 t37 = t36 * 3.725290298461914e-09f;
                    f32 t38 = __builtin_elementwise_fma(t37, m285, 0.0f);
                    At<f32>(frame, 0x10) = t38;
                }
                u64 r7 = Fn_7100293274(v41, (frame + 0x0), JUNK_S(0), JUNK_S(1));
                m335 = r7;
            }
            u64 v51 = At<u64>((void*)t28, 0x8);
            u64 m354;
            f32 m349;
            if (v51 != 0) {
                f32 v52 = At<f32>((void*)v51, 0x0);
                f32 v53 = At<f32>((void*)v51, 0x4);
                u32 v54 = At<u32>((void*)v38, 0x0);
                u32 t39 = (u32)(0x3039u + v54 * 0x41C64E6Du);
                f32 t40 = v53 - v52;
                At<u32>((void*)v38, 0x0) = t39;
                u32 t41 = (u32)(t39 & 0xFFFFFFFu);
                f32 t42 = (f32)(u32)t41;
                u64 v55 = At<u64>((void*)t28, 0x8);
                u32 t43 = (u32)((v55 != 0x0ull) ? 1 : 0);
                f32 t44 = t42 * 3.725290298461914e-09f;
                f32 t45 = __builtin_elementwise_fma(t44, t40, v52);
                m354 = (u64)t43;
                m349 = t45;
            } else {
                m354 = v51;
                m349 = 0.0f;
            }
            At<u8>((void*)t28, 0x14) = (u8)(u32)m354;
            At<f32>((void*)t28, 0x10) = m349;
            At<u32>((void*)t28, 0x30) = 0x1;
            m364 = m335;
        }
        m447 = m364;
    } else {
        u64 v56 = At<u64>((void*)t28, 0x8);
        u64 m403;
        if (v56 != 0) {
            u32 v57 = self->mUnk338;
            u32 v58 = At<u32>((void*)t28, 0x0);
            u32 v59 = (u32)At<u8>((void*)t28, 0x14);
            u64 m395;
            if ((u32)(v58 & v57) == 0) {
                if (v59 == 0) {
                    At<u8>((void*)t28, 0x14) = 0x1;
                }
                f32 v60 = At<f32>((void*)t28, 0x10);
                if (!(!(v60 > 0.0f))) {
                    f32 t46 = v60 - f0;
                    f32 t47 = 0.0f - t46;
                    f32 t48 = (t47 >= 0.0f) ? 0.0f : t46;
                    At<f32>((void*)t28, 0x10) = t48;
                }
                m395 = v36;
            } else {
                u64 m388;
                if (v59 == 0) {
                    m388 = v36;
                } else {
                    At<u8>((void*)t28, 0x14) = 0x0;
                    u32 v61 = At<u32>((void*)v38, 0x0);
                    f32 v62 = At<f32>((void*)v56, 0x0);
                    f32 v63 = At<f32>((void*)v56, 0x4);
                    u32 t49 = (u32)(0x3039u + v61 * 0x41C64E6Du);
                    f32 t50 = v63 - v62;
                    At<u32>((void*)v38, 0x0) = t49;
                    u32 t51 = (u32)(t49 & 0xFFFFFFFu);
                    f32 t52 = (f32)(u32)t51;
                    u64 v64 = (u64)(s32)self->mUnk354;
                    f32 t53 = t52 * 3.725290298461914e-09f;
                    f32 t54 = __builtin_elementwise_fma(t53, t50, v62);
                    At<f32>((void*)t28, 0x10) = t54;
                    m388 = v64;
                }
                m395 = m388;
            }
            m403 = m395;
        } else {
            m403 = v36;
        }
        u64 t55 = (u64)((u64)((u64)self + 0x130) + (m403 << 6));
        u64 v65 = At<u64>((void*)t55, 0x18);
        u64 m426;
        if (v65 == 0) {
            m426 = m231;
        } else {
            f32 v66 = At<f32>((void*)t55, 0x10);
            u64 t56 = (u64)(t55 + 0x38ull);
            u64 v67 = self->mUnk30;
            At<void*>(frame, 0x10) = (u8*)self + 0x348;
            At<void*>(frame, 0x18) = (u8*)self + 0x338;
            u64 v68 = self->mUnk340;
            At<u64>(frame, 0x20) = t56;
            At<f32>(frame, 0x28) = v66;
            u64 v69 = At<u64>((void*)t55, 0x28);
            At<u64>(frame, 0x0) = v68;
            At<u64>(frame, 0x8) = v67;
            u64 r8 = Fn_FindCondValue1C61EC((frame + 0x0), v65, v69);
            u64 m415;
            if ((u32)((u32)r8 + 0x1u) != 0) {
                self->mUnk354 = (u32)r8;
                At<u32>((void*)t55, 0x30) = 0x2;
                u64 t57 = (u64)(s32)(u32)r8;
                u64 t58 = (u64)((u64)((u64)self + 0x130) + (t57 << 6));
                u32 v70 = At<u32>((void*)t58, 0x34);
                At<u32>((void*)t58, 0x30) = 0x0;
                u64 m408;
                if (v70 == 0) {
                    m408 = r8;
                } else {
                    u64 r9 = Fn_CEntityComponent_SendState(self, (u64)v70, m122);
                    m408 = r9;
                }
                m415 = m408;
            } else {
                m415 = r8;
            }
            m426 = m415;
        }
        m447 = m426;
    }

}
