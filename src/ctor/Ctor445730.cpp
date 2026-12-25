// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA1C __asm__("g_71013BEA1C");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj445730 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x14];
    u32 mUnk16C;  // 0x16C
    u8 mPad170[0x1C];
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    u8 mPad198[0x4];
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    f32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x4];
    f32 mUnk1AC;  // 0x1AC
    f32 mUnk1B0;  // 0x1B0
    f32 mUnk1B4;  // 0x1B4
};

u64 Get445730(Obj445730* self, u8* a1, u8* a2);

// 0x7100445730
u64 Get445730(Obj445730* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m114;
    if (t0 != 0xD8u) {
        m114 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x72);
        u64 m108;
        if (v2 == 0) {
            m108 = (u64)(u64)self;  // cold
        } else {
            u32 v3 = At<u32>((void*)v1, 0x5C);
            u64 m20;
            u64 m18;
            u64 m101;
            if (v3 != 0x1u) {
                u32 v4 = At<u32>(a2, 0x8);
                if (!((u32)(v4 + 0x1u) == 0)) {
                    u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
                    u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                    u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                    u64 v5 = At<u64>((void*)t3, 0x0);
                    if (!(v5 == 0)) {
                        u32 v6 = At<u32>((void*)v5, 0x18);
                        if (!(v6 != v4)) {
                            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                            u32 t4 = (u32)(v7 & 0x6u);
                            if (!(t4 != 0x2u)) {
                                u64 v8 = At<u64>((void*)v5, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x10);
                                u64 r0 = ((u64 (*)(u64))v9)(v5);
                                u64 m0;
                                if ((u32)r0 == 0x749749F1u) {
                                    m0 = v5;
                                } else {
                                    u64 v10 = At<u64>((void*)v5, 0x20);
                                    m0 = v10;
                                }
                                m20 = m0;
                                m18 = r0;
                                goto tail0;
                            }
                        }
                    }
                }
            } else {
                u32 v11 = self->mUnk16C;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v11);
                if (ent0) {
                    u64 v12 = (u64)ent0;
                    u64 v15 = At<u64>((void*)v12, 0x20);
                    if (v15 != 0) {
                        m20 = v15;
                        m18 = (u64)(u64)self;
                        goto tail0;
                    }
                }
            }
            m101 = (u64)(u64)self;
            goto tail1;
            tail0:;
            {
                u64 v16 = At<u64>((void*)m20, 0x38);
                u64 v17 = (u64)(s32)self->mUnk148;
                f32 v18 = At<f32>((void*)v16, 0x2C);
                f32 v19 = At<f32>((void*)v16, 0x1C);
                f32 v20 = At<f32>((void*)v16, 0xC);
                u64 m58;
                f32 m54;
                f32 m64;
                f32 m53;
                f32 m63;
                u64 m69;
                f32 m55;
                f32 m65;
                if ((u32)v17 == 0) {
                    u64 v21 = self->mUnk30;
                    m58 = v21;
                    m54 = 0.0f;
                    m53 = 0.0f;
                    m55 = 0.0f;
                    goto tail2;
                }
                {
                    u64 v22 = self->mUnk150;
                    u64 t9 = (u64)(v17 + (v17 << 2));
                    u64 t10 = (u64)(t9 << 4);
                    f32 m50;
                    f32 m48;
                    f32 m49;
                    f32 m47;
                    f32 l0 = 0.0f;
                    f32 l1 = 0.0f;
                    f32 l2 = 0.0f;
                    f32 l3 = 0.0f;
                    u64 l4 = t10;
                    u64 l5 = v22;
                    for (;;) {
                        u32 v23 = At<u32>((void*)l5, 0x0);
                        f32 m42;
                        f32 m43;
                        f32 m44;
                        f32 m45;
                        if ((u32)(v23 + 0x1u) == 0) {
                            m42 = l0;
                            m43 = l1;
                            m44 = l2;
                            m45 = l3;
                        } else {
                            u64 t11 = (u64)((u64)v23 & 0x1FFFFull);
                            u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                            u64 v24 = At<u64>((void*)t13, 0x0);
                            f32 m37;
                            f32 m38;
                            f32 m39;
                            f32 m40;
                            if (v24 == 0) {
                                m37 = l0;
                                m38 = l1;
                                m39 = l2;
                                m40 = l3;
                            } else {
                                u32 v25 = At<u32>((void*)v24, 0x18);
                                f32 m32;
                                f32 m33;
                                f32 m34;
                                f32 m35;
                                if (v25 != v23) {
                                    m32 = l0;
                                    m33 = l1;
                                    m34 = l2;
                                    m35 = l3;
                                } else {
                                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                    u32 t14 = (u32)(v26 & 0x6u);
                                    f32 m27;
                                    f32 m28;
                                    f32 m29;
                                    f32 m30;
                                    if (t14 != 0x2u) {
                                        m27 = l0;
                                        m28 = l1;
                                        m29 = l2;
                                        m30 = l3;
                                    } else {
                                        u64 v27 = At<u64>((void*)v24, 0x20);
                                        f32 m22;
                                        f32 m23;
                                        f32 m24;
                                        f32 m25;
                                        if (v27 == 0) {
                                            m22 = l0;
                                            m23 = l1;
                                            m24 = l2;
                                            m25 = l3;
                                        } else {
                                            u64 v28 = At<u64>((void*)v27, 0x38);
                                            f32 t15 = l3 + 1.0f;
                                            f32 v29 = At<f32>((void*)v28, 0xC);
                                            f32 v30 = At<f32>((void*)v28, 0x1C);
                                            f32 v31 = At<f32>((void*)v28, 0x2C);
                                            f32 t16 = l1 + v29;
                                            f32 t17 = l2 + v30;
                                            f32 t18 = l0 + v31;
                                            m22 = t18;
                                            m23 = t16;
                                            m24 = t17;
                                            m25 = t15;
                                        }
                                        m27 = m22;
                                        m28 = m23;
                                        m29 = m24;
                                        m30 = m25;
                                    }
                                    m32 = m27;
                                    m33 = m28;
                                    m34 = m29;
                                    m35 = m30;
                                }
                                m37 = m32;
                                m38 = m33;
                                m39 = m34;
                                m40 = m35;
                            }
                            m42 = m37;
                            m43 = m38;
                            m44 = m39;
                            m45 = m40;
                        }
                        u64 t19 = (u64)(l4 - 0x50ull);
                        if (l4 != 0x50ull) {
                            f32 nl0 = m42;
                            f32 nl1 = m43;
                            f32 nl2 = m44;
                            f32 nl3 = m45;
                            u64 nl4 = t19;
                            u64 nl5 = (u64)((u64)l5 + 0x50);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m50 = m45;
                            m48 = m43;
                            m49 = m44;
                            m47 = m42;
                            break;
                        }
                    }
                    u64 v32 = self->mUnk30;
                    if (!(m50 > 0.0f)) {
                        m58 = v32;
                        m54 = m48;
                        m53 = m47;
                        m55 = m49;
                        goto tail2;
                    }
                    f32 t20 = 1.0f / m50;
                    f32 t21 = m48 * t20;
                    f32 t22 = m49 * t20;
                    f32 t23 = m47 * t20;
                    m64 = t21;
                    m63 = t23;
                    m69 = v32;
                    m65 = t22;
                    goto tail3;
                }
                tail2:;
                {
                    u32 v33 = (u32)At<u8>((void*)m58, 0x76);
                    f32 m60;
                    f32 m59;
                    f32 m61;
                    if (v33 == 0) {
                        m60 = m54;
                        m59 = m53;
                        m61 = m55;
                    } else {
                        u64 v34 = self->mUnk20;
                        u64 v35 = At<u64>((void*)v34, 0x38);
                        f32 v36 = At<f32>((void*)v35, 0xC);
                        f32 v37 = At<f32>((void*)v35, 0x1C);
                        f32 v38 = At<f32>((void*)v35, 0x2C);
                        m60 = v36;
                        m59 = v38;
                        m61 = v37;
                    }
                    m64 = m60;
                    m63 = m59;
                    m69 = m58;
                    m65 = m61;
                }
                tail3:;
                f32 v39 = At<f32>((void*)v16, 0x20);
                f32 v40 = At<f32>((void*)v16, 0x24);
                f32 t24 = m64 - v20;
                f32 v41 = At<f32>((void*)v16, 0x10);
                f32 v42 = At<f32>((void*)v16, 0x14);
                f32 t25 = m63 - v18;
                f32 v43 = At<f32>((void*)v16, 0x0);
                f32 v44 = At<f32>((void*)v16, 0x4);
                At<f32>(loc8, 0x54) = t25;
                u32 v45 = (u32)At<u8>((void*)m69, 0x73);
                f32 t26 = (v45 == 0x0u) ? m65 : v19;
                u32 t27 = __builtin_bit_cast(u32, t24);
                f32 t28 = t26 - v19;
                u32 t29 = (u32)(0x7F800000u & ~ t27);
                u32 t30 = __builtin_bit_cast(u32, t25);
                u32 t31 = __builtin_bit_cast(u32, t28);
                At<f32>(loc8, 0x4C) = t24;
                At<f32>(loc8, 0x50) = t28;
                u32 t32 = (u32)(t30 & 0x7F800000u);
                u32 t33 = (u32)(0x7F800000u & ~ t31);
                u64 m95;
                if (((t29 != 0x0u) ? t33 != 0x0u : 0) ? t32 == 0x7F800000u : 1) {
                    m95 = m18;
                } else {
                    f32 t34 = t28 * t28;
                    f32 t35 = __builtin_elementwise_fma(t24, t24, t34);
                    f32 v46 = G_71013BE960;
                    f32 t36 = __builtin_elementwise_fma(t25, t25, t35);
                    u64 m89;
                    if (!(t36 >= v46)) {
                        m89 = m18;
                    } else {
                        Fn_NormalizeInPlace66BAEC((loc8 + 0x4C));
                        f32 v47 = At<f32>(loc8, 0x4C);
                        f32 v48 = At<f32>(loc8, 0x50);
                        f32 v49 = At<f32>(loc8, 0x54);
                        At<u32>(loc8, 0x48) = 0x0;
                        At<u64>(loc8, 0x40) = 0x0;
                        At<u32>(loc8, 0x38) = 0x0;
                        f32 t37 = __builtin_elementwise_fma(v47, 0.0f, v48);
                        At<u64>(loc8, 0x30) = 0x0;
                        f32 t38 = __builtin_elementwise_fma(v49, 0.0f, t37);
                        f32 t39 = __builtin_fabsf(t38);
                        f32 v50 = G_71013BEA1C;
                        f32 m70;
                        void* m83;
                        f32 m75;
                        f32 m76;
                        if (!(t39 >= v50)) {
                            f32 t62 = v48 * -0.0f;
                            f32 t63 = v49 * -0.0f;
                            f32 t64 = __builtin_elementwise_fma(v47, 0.0f, t63);
                            f32 t65 = __builtin_elementwise_fma(v48, 0.0f, -(v47));
                            f32 t66 = v49 + t62;
                            At<f32>(loc8, 0x40) = t66;
                            At<f32>(loc8, 0x44) = t64;
                            m70 = t65;
                            goto tail4;
                        }
                        {
                            f32 t40 = v42 * v48;
                            f32 t41 = __builtin_elementwise_fma(v44, v47, t40);
                            f32 t42 = __builtin_elementwise_fma(v40, v49, t41);
                            f32 t43 = __builtin_fabsf(t42);
                            if (!(t43 >= v50)) {
                                f32 t56 = -(v48 * v40);
                                f32 t57 = __builtin_elementwise_fma(v42, v49, t56);
                                f32 t58 = -(v49 * v44);
                                f32 t59 = __builtin_elementwise_fma(v40, v47, t58);
                                At<f32>(loc8, 0x40) = t57;
                                At<f32>(loc8, 0x44) = t59;
                                f32 t60 = -(v47 * v42);
                                f32 t61 = __builtin_elementwise_fma(v44, v48, t60);
                                m70 = t61;
                                goto tail4;
                            }
                            f32 t44 = -(v41 * v49);
                            f32 t45 = __builtin_elementwise_fma(v48, v39, t44);
                            f32 t46 = -(v39 * v47);
                            f32 t47 = __builtin_elementwise_fma(v49, v43, t46);
                            At<f32>(loc8, 0x30) = t45;
                            At<f32>(loc8, 0x34) = t47;
                            f32 t48 = -(v43 * v48);
                            f32 t49 = __builtin_elementwise_fma(v47, v41, t48);
                            At<f32>(loc8, 0x38) = t49;
                            Fn_NormalizeInPlace66BAEC((loc8 + 0x30));
                            f32 v51 = At<f32>(loc8, 0x38);
                            f32 v52 = At<f32>(loc8, 0x54);
                            f32 v53 = At<f32>(loc8, 0x30);
                            f32 v54 = At<f32>(loc8, 0x34);
                            f32 t50 = -(v52 * v53);
                            f32 v55 = At<f32>(loc8, 0x4C);
                            f32 v56 = At<f32>(loc8, 0x50);
                            f32 t51 = -(v56 * v51);
                            f32 t52 = __builtin_elementwise_fma(v54, v52, t51);
                            f32 t53 = __builtin_elementwise_fma(v51, v55, t50);
                            f32 t54 = -(v55 * v54);
                            f32 t55 = __builtin_elementwise_fma(v53, v56, t54);
                            At<f32>(loc8, 0x40) = t52;
                            m83 = (loc8 + 0x40);
                            m75 = t53;
                            m76 = t55;
                            goto tail5;
                        }
                        tail4:;
                        {
                            At<f32>(loc8, 0x48) = m70;
                            Fn_NormalizeInPlace66BAEC((loc8 + 0x40));
                            f32 v57 = At<f32>(loc8, 0x4C);
                            f32 v58 = At<f32>(loc8, 0x50);
                            f32 v59 = At<f32>(loc8, 0x54);
                            f32 v60 = At<f32>(loc8, 0x40);
                            f32 v61 = At<f32>(loc8, 0x44);
                            f32 t67 = -(v61 * v59);
                            f32 v62 = At<f32>(loc8, 0x48);
                            [[gnu::nodebug]] f32 t68 = __builtin_elementwise_fma(v58, v62, t67);
                            f32 t69 = -(v62 * v57);
                            f32 t70 = __builtin_elementwise_fma(v59, v60, t69);
                            f32 t71 = -(v60 * v58);
                            f32 t72 = __builtin_elementwise_fma(v57, v61, t71);
                            At<f32>(loc8, 0x30) = t68;
                            m83 = (loc8 + 0x30);
                            m75 = t70;
                            m76 = t72;
                        }
                        tail5:;
                        At<f32>((void*)m83, 0x4) = m75;
                        At<f32>((void*)m83, 0x8) = m76;
                        Fn_NormalizeInPlace66BAEC(m83);
                        f32 v63 = At<f32>(loc8, 0x4C);
                        f32 v64 = At<f32>(loc8, 0x50);
                        self->mUnk1A4 = v64;
                        self->mUnk194 = v63;
                        f32 v65 = At<f32>(loc8, 0x54);
                        self->mUnk1B4 = v65;
                        f32 v66 = At<f32>(loc8, 0x30);
                        f32 v67 = At<f32>(loc8, 0x34);
                        self->mUnk1A0 = v67;
                        self->mUnk190 = v66;
                        f32 v68 = At<f32>(loc8, 0x38);
                        self->mUnk1B0 = v68;
                        f32 v69 = At<f32>(loc8, 0x40);
                        f32 v70 = At<f32>(loc8, 0x44);
                        self->mUnk19C = v70;
                        self->mUnk18C = v69;
                        f32 v71 = At<f32>(loc8, 0x48);
                        self->mUnk1AC = v71;
                        new ((loc8 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x18C));
                        u64 r6 = Fn_memcpy((u8*)self + 0x1BC, (loc8 + 0x0), 0x30);
                        m89 = r6;
                    }
                    m95 = m89;
                }
                m101 = m95;
            }
            tail1:;
            m108 = m101;
        }
        m114 = m108;
    }
    return m114;
}
