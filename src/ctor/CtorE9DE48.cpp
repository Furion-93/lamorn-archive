// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
void Fn_710050C7B0(void*, void*, void*) __asm__("Fn_710050C7B0");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
f32 Fn_EvaluateCurveAt(void*, u32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindKind7AA90231(u64, u32) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_InitE9E370(void*, void*, void*, u64, void*, u32, u64, u64, f32, f32, f32, f32, f32) __asm__("_Z10InitE9E370P9ObjE9E370PhS1_S1_S1_mmmfffff");
Floats4f Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
u64 Fn_VecHolderEA49D0_Get(void*) __asm__("_ZNK15VecHolderEA49D03GetEv");

struct ObjE9DE48 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    u8 mUnk58;  // 0x58
    u8 mUnk59;  // 0x59
};

void InitE9DE48(ObjE9DE48* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100E9DE48
void InitE9DE48(ObjE9DE48* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 loc10[0xC0];
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)self->mUnk58;
    u64 m161;
    if (v0 == 0) {
        u32 v1 = At<u32>(a3, 0x0);
        u64 r0 = Fn_FindKind7AA90231(a1, (u64)v1);
        u64 m138;
        if (r0 == 0) {
            m138 = r0;
        } else {
            u64 v2 = At<u64>((void*)r0, 0x0);
            u32 v3 = (u32)At<u8>(a2, 0x1FA);
            u64 v4 = At<u64>((void*)v2, 0xC8);
            u64 r1 = ((u64 (*)(u64))v4)(r0);
            u64 v5 = At<u64>((void*)r0, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x90);
            Floats3f r2 = ((Floats3f (*)(u64, u64, u32))v6)(r0, a1, 0x1);
            u32 v7 = (u32)At<u8>(a3, 0x34);
            f32 v8 = At<f32>(a3, 0x28);
            f32 v9 = At<f32>(a3, 0x2C);
            f32 v10 = At<f32>(a3, 0x30);
            At<u32>(loc10, 0x24) = 0x0;
            f32 t0 = (v7 == 0x0u) ? r2.f0 : v8;
            f32 t1 = (v7 == 0x0u) ? r2.f1 : v9;
            f32 v11 = At<f32>(a3, 0x50);
            f32 t2 = (v7 == 0x0u) ? r2.f2 : v10;
            At<f32>(loc10, 0x88) = t1;
            At<f32>(loc10, 0x8C) = t0;
            f32 v12 = At<f32>(a3, 0x70);
            u32 t3 = __builtin_bit_cast(u32, v11);
            At<f32>(loc10, 0x20) = v11;
            At<f32>(loc10, 0x28) = v12;
            f32 m11;
            f32 m17;
            f32 m2;
            f32 m12;
            f32 m18;
            f32 m19;
            f32 m3;
            f32 m7;
            f32 m13;
            f32 m20;
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                m2 = v10;
                m3 = 0.0f;
                goto tail0;
            } else {
                u32 t4 = __builtin_bit_cast(u32, v12);
                u32 t5 = (u32)(t4 & 0x7F800000u);
                if (t5 == 0x7F800000u) {
                    m2 = v10;
                    m3 = 0.0f;
                    goto tail0;
                } else {
                    f32 t6 = __builtin_elementwise_fma(v11, v11, 0.0f);
                    f32 v13 = At<f32>(G_71013BE960, 0);
                    f32 t7 = __builtin_elementwise_fma(v12, v12, t6);
                    if (t7 >= v13) {
                        m7 = t6;
                        goto tail1;
                    } else {
                        m2 = 0.0f;
                        m3 = t6;
                        goto tail0;
                    }
                }
            }
            tail0:;
            {
                f32 v14 = At<f32>(a3, 0x54);
                At<u32>(loc10, 0x24) = 0x0;
                f32 t8 = t0 - v14;
                f32 v15 = At<f32>(a3, 0x74);
                f32 t9 = t2 - v15;
                u32 t10 = __builtin_bit_cast(u32, t8);
                u32 t11 = __builtin_bit_cast(u32, t9);
                At<f32>(loc10, 0x20) = t8;
                At<f32>(loc10, 0x28) = t9;
                u32 t12 = (u32)(0x7F800000u & ~ t10);
                u32 t13 = (u32)(t11 & 0x7F800000u);
                if ((t12 != 0x0u) ? t13 == 0x7F800000u : 1) {
                    m11 = t9;
                    m12 = m2;
                    m13 = m3;
                    goto tail2;
                } else {
                    f32 t14 = __builtin_elementwise_fma(t8, t8, 0.0f);
                    f32 t15 = __builtin_elementwise_fma(t9, t9, t14);
                    f32 v16 = At<f32>(G_71013BE960, 0);
                    if (t15 >= v16) {
                        m7 = m3;
                        goto tail1;
                    } else {
                        m11 = v16;
                        m12 = 0.0f;
                        m13 = m3;
                        goto tail2;
                    }
                }
            }
            tail1:;
            {
                Floats4f r3 = Fn_NormalizeInPlace66BAEC((loc10 + 0x20));
                m17 = r3.f1;
                m18 = r3.f2;
                m19 = r3.f3;
                m20 = m7;
                goto tail5;
            }
            tail2:;
            {
                u64 v17 = At<u64>(G_71013BFD50, 0);
                u32 v18 = At<u32>(G_71013BFD50, 0x8);
                At<u64>(loc10, 0x20) = v17;
                At<u32>(loc10, 0x28) = v18;
                m17 = m11;
                m18 = m12;
                m19 = t0;
                m20 = m13;
                goto tail5;
            }
            tail5:;
            u64 v19 = At<u64>(loc10, 0x20);
            At<u64>(loc10, 0x10) = v19;
            u32 v20 = At<u32>(loc10, 0x28);
            At<u32>(loc10, 0x18) = v20;
            At<u64>(loc10, 0x0) = v19;
            At<u32>(loc10, 0x8) = v20;
            void* m26;
            if (v3 != 0) {
                m26 = (u8*)r1 + 0x94;
            } else {
                m26 = (u8*)r1 + 0xA0;
            }
            f32 v21 = At<f32>((void*)m26, 0x0);
            void* m30;
            if (!(v21 == 0.0f)) {
                goto tail7;
            }
            {
                f32 v22 = At<f32>((void*)m26, 0x4);
                if (!(v22 == 0.0f)) {
                    goto tail7;
                }
                f32 v23 = At<f32>((void*)m26, 0x8);
                if (!(v23 == 0.0f)) {
                    goto tail7;
                }
                goto tail10;
            }
            tail7:;
            {
                void* m28;
                if (v3 != 0) {
                    m28 = (u8*)r1 + 0x94;
                } else {
                    m28 = (u8*)r1 + 0xA0;
                }
                m30 = m28;
                goto tail8;
            }
            tail8:;
            {
                u64 v24 = At<u64>((void*)m30, 0x0);
                At<u64>(loc10, 0x0) = v24;
                u32 v25 = At<u32>((void*)m30, 0x8);
                At<u32>(loc10, 0x8) = v25;
                goto tail10;
            }
            tail10:;
            Fn_InitE9E370(self, (loc10 + 0x20), (loc10 + 0x0), r0, (loc10 + 0x10), (u64)v3, JUNK_X(6), JUNK_X(7), f0, m17, m18, m19, m20);
            u64 v26 = self->mUnk10;
            u32 v27 = At<u32>(loc10, 0x10);
            f32 v28 = At<f32>((void*)v26, 0x190);
            u64 m110;
            f32 m100;
            f32 m104;
            f32 m101;
            if ((u32)(0x7F800000u & (u32)~v27) == 0) {
                m110 = v26;
                m100 = v28;
                m104 = 0.0f;
                m101 = 1.0f;
            } else {
                u32 v29 = At<u32>(loc10, 0x14);
                u64 m96;
                f32 m86;
                f32 m90;
                f32 m87;
                if ((u32)(0x7F800000u & (u32)~v29) == 0) {
                    m96 = v26;
                    m86 = v28;
                    m90 = 0.0f;
                    m87 = 1.0f;
                } else {
                    u32 v30 = At<u32>(loc10, 0x18);
                    u64 m82;
                    f32 m72;
                    f32 m76;
                    f32 m73;
                    if ((u32)(0x7F800000u & (u32)~v30) == 0) {
                        m82 = v26;
                        m72 = v28;
                        m76 = 0.0f;
                        m73 = 1.0f;
                    } else {
                        f32 t16 = __builtin_bit_cast(f32, v27);
                        f32 t17 = __builtin_bit_cast(f32, v29);
                        f32 t18 = t17 * t17;
                        f32 t19 = __builtin_bit_cast(f32, v30);
                        f32 t20 = __builtin_elementwise_fma(t16, t16, t18);
                        f32 v31 = At<f32>(G_71013BE960, 0);
                        f32 t21 = __builtin_elementwise_fma(t19, t19, t20);
                        u64 m68;
                        f32 m58;
                        f32 m62;
                        f32 m59;
                        if (t21 >= v31) {
                            Fn_NormalizeInPlace66BAEC((loc10 + 0x10));
                            void* m34;
                            if (v3 != 0) {
                                m34 = (u8*)r1 + 0xD0;
                            } else {
                                m34 = (u8*)r1 + 0xDC;
                            }
                            f32 r6 = Fn_AngleBetween((loc10 + 0x10), m34);
                            u64 v32 = self->mUnk10;
                            f32 v33 = At<f32>(G_71013BEF24, 0);
                            f32 v34 = At<f32>((void*)v32, 0x1A0);
                            f32 t22 = v34 * v33;
                            f32 v35 = At<f32>(G_71013BEE04, 0);
                            f32 v36 = At<f32>(G_71013BE478, 0);
                            f32 t23 = t22 * v35;
                            f32 t24 = __builtin_bit_cast(f32, (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23));
                            f32 t25 = (f32)__builtin_bit_cast(s32, t24);
                            f32 t26 = __builtin_elementwise_fma(-(t25), v36, t22);
                            f32 t27 = t26 + v36;
                            f32 t28 = (t26 < 0.0f) ? t27 : t26;
                            u64 m54;
                            f32 m48;
                            f32 m49;
                            if (r6 >= t28) {
                                f32 v37 = At<f32>(self, 0x18);
                                f32 t29 = v37 + f0;
                                f32 v38 = At<f32>((void*)v32, 0x1A8);
                                f32 t30 = t29 - v38;
                                f32 t31 = (t30 >= 0.0f) ? v38 : t29;
                                At<f32>(self, 0x18) = t31;
                                f32 v39 = At<f32>((void*)v32, 0x1A8);
                                u64 m44;
                                f32 m38;
                                f32 m39;
                                if (!(t31 >= v39)) {
                                    m44 = v32;
                                    m38 = v28;
                                    m39 = 1.0f;
                                } else {
                                    void* m35;
                                    if (v3 != 0) {
                                        m35 = (u8*)r1 + 0xFC;
                                    } else {
                                        m35 = (u8*)r1 + 0x100;
                                    }
                                    f32 v40 = At<f32>((void*)m35, 0x0);
                                    f32 r7 = Fn_EvaluateCurveAt((u8*)v32 + 0x8, 0x0, v40);
                                    u64 v41 = self->mUnk10;
                                    u64 v42 = self->mUnk28;
                                    f32 v43 = At<f32>((void*)v41, 0x190);
                                    f32 v44 = At<f32>((void*)v41, 0x19C);
                                    u64 v45 = At<u64>((void*)v42, 0x0);
                                    f32 t32 = v44 - v43;
                                    u64 v46 = At<u64>((void*)v45, 0x50);
                                    f32 t33 = __builtin_elementwise_fma(t32, r7, v43);
                                    f32 r8 = ((f32 (*)(u64, f32, f32, f32))v46)(v42, r7, v43, t32);
                                    f32 t34 = r8 - t33;
                                    u64 v47 = self->mUnk10;
                                    f32 v48 = At<f32>((void*)v47, 0x1A4);
                                    f32 t35 = (t34 >= 0.0f) ? r8 : t33;
                                    m44 = v47;
                                    m38 = t35;
                                    m39 = v48;
                                }
                                m54 = m44;
                                m48 = m38;
                                m49 = m39;
                            } else {
                                At<u32>(self, 0x18) = 0x0;
                                m54 = v32;
                                m48 = v28;
                                m49 = 1.0f;
                            }
                            m68 = m54;
                            m58 = m48;
                            m62 = 0.0f;
                            m59 = m49;
                        } else {
                            m68 = v26;
                            m58 = v28;
                            m62 = t18;
                            m59 = 1.0f;
                        }
                        m82 = m68;
                        m72 = m58;
                        m76 = m62;
                        m73 = m59;
                    }
                    m96 = m82;
                    m86 = m72;
                    m90 = m76;
                    m87 = m73;
                }
                m110 = m96;
                m100 = m86;
                m104 = m90;
                m101 = m87;
            }
            f32 v49 = At<f32>((void*)m110, 0x188);
            u32 v50 = (u32)self->mUnk59;
            f32 m118;
            f32 m119;
            if (v50 == 0) {
                m118 = m100;
                m119 = v49;
            } else {
                u32 v51 = (u32)At<u8>(a3, 0x84);
                f32 m114;
                f32 m115;
                if (((v51 >> 4) & 1) == 0) {
                    m114 = m100;
                    m115 = v49;
                } else {
                    f32 v52 = At<f32>((void*)m110, 0x198);
                    f32 v53 = At<f32>((void*)m110, 0x194);
                    f32 t36 = v52 + v53;
                    f32 t37 = (t36 > m100) ? t36 : m100;
                    f32 v54 = At<f32>((void*)m110, 0x18C);
                    f32 t38 = v49 + v54;
                    m114 = t37;
                    m115 = t38;
                }
                m118 = m114;
                m119 = m115;
            }
            u64 v55 = self->mUnk28;
            u64 v56 = At<u64>((void*)v55, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x30);
            ((void (*)(u64, f32, f32, f32, f32, f32))v57)(v55, m118, JUNK_S(1), JUNK_S(2), JUNK_S(3), m104);
            u64 v58 = self->mUnk38;
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x30);
            ((void (*)(u64, f32))v60)(v58, m119);
            u64 v61 = self->mUnk28;
            f32 t39 = m101 * f0;
            u64 v62 = At<u64>((void*)v61, 0x0);
            u64 v63 = At<u64>((void*)v62, 0x20);
            f32 r11 = ((f32 (*)(u64, f32))v63)(v61, t39);
            u64 v64 = At<u64>(a2, 0x38);
            u64 v65 = self->mUnk30;
            f32 v66 = self->mUnk40;
            f32 v67 = self->mUnk44;
            f32 v68 = At<f32>((void*)v64, 0x3C);
            f32 v69 = At<f32>((void*)v64, 0x40);
            f32 t40 = v67 - v69;
            f32 v70 = self->mUnk48;
            f32 v71 = At<f32>(self, 0x4C);
            f32 t41 = v66 - v68;
            f32 v72 = At<f32>((void*)v64, 0x44);
            u64 v73 = At<u64>((void*)v65, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x38);
            f32 t42 = v70 - v72;
            f32 v75 = At<f32>(self, 0x50);
            f32 v76 = At<f32>(self, 0x54);
            f32 t43 = t40 * v75;
            f32 t44 = __builtin_elementwise_fma(v71, t41, t43);
            f32 t45 = __builtin_elementwise_fma(v76, t42, t44);
            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v74)(v65, t45, t40, t42, v75, v71, v76, t43);
            u64 v77 = self->mUnk30;
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x30);
            ((void (*)(u64, f32))v79)(v77, r11);
            u64 v80 = At<u64>(loc10, 0x10);
            self->mUnk40 = r2.f0;
            self->mUnk44 = r2.f1;
            self->mUnk48 = r2.f2;
            u64 v81 = self->mUnk30;
            At<u64>(self, 0x4C) = v80;
            u32 v82 = At<u32>(loc10, 0x18);
            At<u32>(self, 0x54) = v82;
            u64 v83 = At<u64>((void*)v81, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x20);
            f32 r14 = ((f32 (*)(u64, f32))v84)(v81, f0);
            f32 v85 = At<f32>(loc10, 0x88);
            f32 v86 = At<f32>(loc10, 0x8C);
            f32 t46 = t2 - r2.f2;
            f32 v87 = At<f32>(loc10, 0x10);
            f32 v88 = At<f32>(loc10, 0x14);
            f32 t47 = v86 - r2.f0;
            u32 v89 = (u32)At<u8>(a3, 0x84);
            u64 v90 = self->mUnk38;
            f32 t48 = v85 - r2.f1;
            f32 t49 = t48 * v88;
            f32 v91 = At<f32>(loc10, 0x18);
            f32 t50 = __builtin_elementwise_fma(t47, v87, t49);
            f32 t51 = __builtin_elementwise_fma(t46, v91, t50);
            f32 t52 = r14 + t51;
            f32 t53 = v87 * t52;
            f32 t54 = v91 * t52;
            f32 t55 = v86 - t53;
            f32 t56 = t2 - t54;
            At<f32>(loc4, 0x0) = t55;
            At<f32>(loc4, 0x8) = t56;
            if (((v89 >> 5) & 1) != 0) {
                f32 v92 = At<f32>(a3, 0x64);
                f32 t57 = v92 - r2.f1;
                u64 v93 = At<u64>((void*)v90, 0x0);
                u64 v94 = At<u64>((void*)v93, 0x38);
                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v94)(v90, t57, t55, t48, v87, v91, t46, v86, t49);
            } else {
                u64 v95 = At<u64>((void*)v90, 0x0);
                u64 v96 = At<u64>((void*)v95, 0x20);
                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v96)(v90, f0, t55, t48, v87, v91, t46, v86, t49);
            }
            u64 v97 = self->mUnk38;
            u64 v98 = At<u64>((void*)v97, 0x0);
            u64 v99 = At<u64>((void*)v98, 0x50);
            f32 r17 = ((f32 (*)(u64))v99)(v97);
            f32 t58 = r2.f1 + r17;
            At<f32>(loc4, 0x4) = t58;
            Fn_710050C7B0((loc4 + 0x0), a3, G_71013BFA88);
            u64 r19 = Fn_VecHolderEA49D0_Get((u8*)a2 + 0x31C);
            m138 = r19;
        }
        m161 = m138;
    } else {
        u32 v100 = (u32)At<u8>(a3, 0x84);
        u32 t59 = (u32)(v100 | 0x1u);
        At<u8>(a3, 0x84) = (u8)t59;
        m161 = (u64)(u64)self;
    }

}
