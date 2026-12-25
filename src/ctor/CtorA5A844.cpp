// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA5A844 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xFA0];
    u32 mUnkFD8;  // 0xFD8
    u32 mUnkFDC;  // 0xFDC
    f32 mUnkFE0;  // 0xFE0
    f32 mUnkFE4;  // 0xFE4
    f32 mUnkFE8;  // 0xFE8
    f32 mUnkFEC;  // 0xFEC
    f32 mUnkFF0;  // 0xFF0
    f32 mUnkFF4;  // 0xFF4
    f32 mUnkFF8;  // 0xFF8
    f32 mUnkFFC;  // 0xFFC
    f32 mUnk1000;  // 0x1000
    f32 mUnk1004;  // 0x1004
    f32 mUnk1008;  // 0x1008
    f32 mUnk100C;  // 0x100C
    f32 mUnk1010;  // 0x1010
    f32 mUnk1014;  // 0x1014
    f32 mUnk1018;  // 0x1018
    f32 mUnk101C;  // 0x101C
    u8 mPad1020[0x14];
    u32 mUnk1034;  // 0x1034
    u8 mPad1038[0x4];
    u32 mUnk103C;  // 0x103C
};

u32 Fn_7100A5A844(ObjA5A844* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6) __asm__("Fn_7100A5A844");

// 0x7100A5A844
u32 Fn_7100A5A844(ObjA5A844* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnkFD8;
    if (((u32)(v0 + 0x1u) == 0) ? (u32)((u32)a2 + 0x1u) != 0 : 0) {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a2);
        if (!ent0) {
            return 0x0;
        } else {
            u64 v1 = (u64)ent0;
            self->mUnkFD8 = (u32)a2;
            self->mUnkFDC = (u32)a3;
            u32 v4 = (u32)At<u8>(a6, 0xC);
            u64 v5 = self->mUnk20;
            u64 t4 = (u64)((v4 == 0x0u) ? (u64)(u64)G_71013BFAA0 : (u64)(u64)a6);
            u32 v6 = At<u32>((void*)t4, 0x8);
            u64 v7 = At<u64>((void*)t4, 0x0);
            u64 t5 = (u64)(self) + 0x102Cull;
            At<u64>((void*)t5, 0x0) = v7;
            self->mUnk1034 = v6;
            u32 v8 = (u32)At<u8>(a4, 0x0);
            self->mUnk103C = (u32)a5;
            u64 t6 = (u64)(self) + 0x1038ull;
            At<u8>((void*)t6, 0x0) = (u8)v8;
            u64 v9 = At<u64>((void*)v1, 0x20);
            if ((u32)((u32)a3 + 0x1u) != 0) {
                u32 v10 = At<u32>((void*)v9, 0xF8);
                if (v10 == 0) {
                    u64 v11 = At<u64>((void*)v9, 0xD0);
                    u64 v12 = (u64)(s32)At<u32>((void*)v9, 0xC8);
                    u64 m10;
                    if ((u32)v12 == 0) {
                        u64 t7 = (u64)(v11 + (v12 << 2));
                        u64 m1;
                        if (v11 != t7) {
                            u64 t8 = (u64)(v11 - v11);
                            u64 v13 = At<u64>((void*)v9, 0xB0);
                            u64 t9 = (u64)(v13 + t8);
                            m1 = t9;
                        } else {
                            m1 = (u64)(u64)G_71013CE3C0;
                        }
                        m10 = m1;
                    } else {
                        u64 t10 = (u64)(v12 << 2);
                        u64 m4;
                        u64 l0 = v11;
                        u64 l1 = t10;
                        for (;;) {
                            u32 v14 = At<u32>((void*)l0, 0x0);  // warm 1
                            if (v14 == 0xDF31EC16u) {  // warm 1
                                u64 t11 = (u64)(v11 + (v12 << 2));  // warm 1
                                if (l0 != t11) {  // warm 1
                                    u64 t12 = (u64)(l0 - v11);  // warm 1
                                    u64 v15 = At<u64>((void*)v9, 0xB0);  // warm 1
                                    u64 t13 = (u64)(v15 + t12);  // warm 1
                                    m4 = t13;  // warm 1
                                    break;  // warm 1
                                } else {  // warm 1
                                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                                    break;  // warm 1
                                }
                            } else {  // warm 1
                                u64 t14 = (u64)(l1 - 0x4ull);  // warm 1
                                if (l1 != 0x4ull) {  // warm 1
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 1
                                    u64 nl1 = t14;  // warm 1
                                    l0 = nl0;  // warm 1
                                    l1 = nl1;  // warm 1
                                    continue;  // warm 1
                                } else {  // warm 1
                                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                                    break;  // warm 1
                                }
                            }
                        }
                        m10 = m4;
                    }
                    u32 v16 = At<u32>((void*)m10, 0x0);
                    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v16, 0xDF31EC16u);
                    if (!ent1) {
                        u64 v19 = At<u64>((void*)v9, 0x38);
                        Fn_memcpy((frame + 0x0), v19, 0x30);
                    } else {
                        u64 v18 = (u64)ent1;
                        u64 v27 = At<u64>((void*)v18, 0x148);
                        if (v27 != 0) {
                            u64 v28 = At<u64>((void*)v27, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x90);
                            u64 r6 = ((u64 (*)(u64))v29)(v27);
                            if (r6 == 0) {
                                u64 v30 = At<u64>((void*)v9, 0x38);
                                Fn_memcpy((frame + 0x0), v30, 0x30);
                            } else {
                                u32 v31 = self->mUnkFDC;
                                new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r6, (u64)v31));
                            }
                        } else {
                            u64 v32 = At<u64>((void*)v9, 0x38);
                            Fn_memcpy((frame + 0x0), v32, 0x30);
                        }
                    }
                } else {
                    u64 v33 = At<u64>((void*)v9, 0x120);
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    if (v34 == 0) {
                        u64 v35 = At<u64>((void*)v9, 0xD0);
                        u64 v36 = (u64)(s32)At<u32>((void*)v9, 0xC8);
                        u64 m23;
                        if ((u32)v36 == 0) {
                            u64 t19 = (u64)(v35 + (v36 << 2));
                            u64 m14;
                            if (v35 != t19) {
                                u64 t20 = (u64)(v35 - v35);
                                u64 v37 = At<u64>((void*)v9, 0xB0);
                                u64 t21 = (u64)(v37 + t20);
                                m14 = t21;
                            } else {
                                m14 = (u64)(u64)G_71013CE3C0;
                            }
                            m23 = m14;
                        } else {
                            u64 t22 = (u64)(v36 << 2);
                            u64 m17;
                            u64 l2 = v35;
                            u64 l3 = t22;
                            for (;;) {
                                u32 v38 = At<u32>((void*)l2, 0x0);
                                if (v38 == 0xDF31EC16u) {
                                    u64 t23 = (u64)(v35 + (v36 << 2));
                                    if (l2 != t23) {
                                        u64 t24 = (u64)(l2 - v35);
                                        u64 v39 = At<u64>((void*)v9, 0xB0);
                                        u64 t25 = (u64)(v39 + t24);
                                        m17 = t25;
                                        break;
                                    } else {
                                        m17 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                } else {
                                    u64 t26 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 nl3 = t26;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m17 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m23 = m17;
                        }
                        u32 v40 = At<u32>((void*)m23, 0x0);
                        EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v40, 0xDF31EC16u);
                        if (!ent2) {
                            u64 v43 = At<u64>((void*)v9, 0x38);
                            Fn_memcpy((frame + 0x0), v43, 0x30);
                        } else {
                            u64 v42 = (u64)ent2;
                            u64 v51 = At<u64>((void*)v42, 0x148);
                            if (v51 != 0) {
                                u64 v52 = At<u64>((void*)v51, 0x0);
                                u64 v53 = At<u64>((void*)v52, 0x90);
                                u64 r16 = ((u64 (*)(u64))v53)(v51);
                                if (r16 == 0) {
                                    u64 v54 = At<u64>((void*)v9, 0x38);
                                    Fn_memcpy((frame + 0x0), v54, 0x30);
                                } else {
                                    u32 v55 = self->mUnkFDC;
                                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r16, (u64)v55));
                                }
                            } else {
                                u64 v56 = At<u64>((void*)v9, 0x38);
                                Fn_memcpy((frame + 0x0), v56, 0x30);
                            }
                        }
                    } else {
                        u64 v57 = At<u64>((void*)v34, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x90);
                        u64 r20 = ((u64 (*)(u64))v58)(v34);
                        if (r20 == 0) {
                            u64 v59 = At<u64>((void*)v9, 0x38);
                            Fn_memcpy((frame + 0x0), v59, 0x30);
                        } else {
                            u32 v60 = self->mUnkFDC;
                            new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r20, (u64)v60));
                        }
                    }
                }
            } else {
                u64 v61 = At<u64>((void*)v9, 0x38);
                Fn_memcpy((frame + 0x0), v61, 0x30);
            }
            Floats4f r24 = Fn_RotationToQuat((frame + 0x0));
            self->mUnkFE0 = r24.f0;
            u64 v62 = self->mUnk30;
            self->mUnkFE4 = r24.f1;
            self->mUnkFE8 = r24.f2;
            f32 v63 = At<f32>(frame, 0x8);
            f32 v64 = At<f32>(frame, 0xC);
            self->mUnkFEC = r24.f3;
            u64 v65 = At<u64>((void*)v5, 0x38);
            f32 v66 = At<f32>((void*)v62, 0xDA8);
            f32 v67 = At<f32>(frame, 0x0);
            f32 v68 = At<f32>(frame, 0x4);
            f32 v69 = At<f32>((void*)v65, 0x44);
            f32 v70 = At<f32>((void*)v65, 0x3C);
            f32 v71 = At<f32>((void*)v65, 0x40);
            f32 t31 = v66 + v71;
            f32 v72 = At<f32>(frame, 0x18);
            f32 v73 = At<f32>(frame, 0x1C);
            f32 t32 = v70 + 0.0f;
            f32 t33 = v69 + 0.0f;
            f32 v74 = At<f32>(frame, 0x10);
            f32 v75 = At<f32>(frame, 0x14);
            f32 v76 = At<f32>(frame, 0x20);
            f32 v77 = At<f32>(frame, 0x24);
            f32 t34 = t31 - v73;
            f32 v78 = At<f32>(frame, 0x28);
            f32 v79 = At<f32>(frame, 0x2C);
            f32 t35 = t32 - v64;
            f32 t36 = t33 - v79;
            f32 t37 = t34 * v74;
            f32 t38 = t34 * v75;
            f32 t39 = t34 * v72;
            f32 t40 = __builtin_elementwise_fma(v67, t35, t37);
            f32 t41 = __builtin_elementwise_fma(v68, t35, t38);
            f32 t42 = __builtin_elementwise_fma(v63, t35, t39);
            f32 t43 = __builtin_elementwise_fma(v76, t36, t40);
            f32 t44 = __builtin_elementwise_fma(v77, t36, t41);
            f32 t45 = __builtin_elementwise_fma(v78, t36, t42);
            self->mUnkFF0 = t43;
            self->mUnkFF4 = t44;
            self->mUnkFF8 = t45;
            u64 v80 = At<u64>((void*)v5, 0x38);
            f32 v81 = At<f32>((void*)v80, 0x4);
            f32 v82 = At<f32>((void*)v80, 0x8);
            f32 v83 = At<f32>((void*)v80, 0x0);
            f32 v84 = At<f32>((void*)v80, 0x14);
            f32 v85 = At<f32>((void*)v80, 0x18);
            f32 v86 = At<f32>((void*)v80, 0x10);
            f32 t46 = v75 * v85;
            f32 t47 = __builtin_elementwise_fma(v74, v82, t46);
            f32 t48 = v68 * v86;
            f32 t49 = __builtin_elementwise_fma(v67, v83, t48);
            f32 t50 = v75 * v86;
            f32 t51 = __builtin_elementwise_fma(v74, v83, t50);
            [[gnu::nodebug]] f32 t52 = v77 * v86;
            f32 t53 = __builtin_elementwise_fma(v76, v83, t52);
            f32 t54 = v68 * v85;
            f32 t55 = __builtin_elementwise_fma(v67, v82, t54);
            f32 t56 = v77 * v85;
            f32 t57 = __builtin_elementwise_fma(v76, v82, t56);
            f32 t58 = v68 * v84;
            f32 t59 = __builtin_elementwise_fma(v67, v81, t58);
            f32 t60 = v75 * v84;
            f32 v87 = At<f32>((void*)v80, 0x24);
            f32 v88 = At<f32>((void*)v80, 0x28);
            f32 t61 = __builtin_elementwise_fma(v74, v81, t60);
            f32 v89 = At<f32>((void*)v80, 0x20);
            f32 t62 = v77 * v84;
            f32 t63 = __builtin_elementwise_fma(v76, v81, t62);
            f32 t64 = __builtin_elementwise_fma(v78, v88, t57);
            f32 t65 = __builtin_elementwise_fma(v63, v89, t49);
            f32 t66 = __builtin_elementwise_fma(v72, v89, t51);
            f32 t67 = __builtin_elementwise_fma(v78, v89, t53);
            f32 t68 = __builtin_elementwise_fma(v63, v88, t55);
            f32 t69 = __builtin_elementwise_fma(v72, v88, t47);
            f32 t70 = __builtin_elementwise_fma(v63, v87, t59);
            f32 t71 = __builtin_elementwise_fma(v72, v87, t61);
            self->mUnk1018 = t64;
            f32 t72 = __builtin_elementwise_fma(v78, v87, t63);
            self->mUnkFFC = t65;
            self->mUnk1000 = t68;
            self->mUnk1004 = t70;
            self->mUnk1008 = t66;
            self->mUnk100C = t69;
            self->mUnk1010 = t71;
            self->mUnk1014 = t67;
            self->mUnk101C = t72;
            return 0x1;
        }
    } else {
        return 0x0;
    }
}
