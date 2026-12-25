// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
void Fn_7100AA1B38(void*, void*, void*) __asm__("Fn_7100AA1B38");
u64 Fn_7100AA1BD4(void*, void*, void*) __asm__("Fn_7100AA1BD4");
void Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
u64 Fn_RayAA1A70_Intersect(void*, void*, void*) __asm__("_ZNK9RayAA1A709IntersectERK12SphereAA1A70Pf");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjAA15EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x118];
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u8 mPad148[0x9C];
    u32 mUnk1E4;  // 0x1E4
    u8 mPad1E8[0x14];
    u32 mUnk1FC;  // 0x1FC
    u32 mUnk200;  // 0x200
};

u64 Fn_7100AA15EC(ObjAA15EC* self, u8* a1, f32 f0) __asm__("Fn_7100AA15EC");

// 0x7100AA15EC
u64 Fn_7100AA15EC(ObjAA15EC* self, u8* a1, f32 f0) {
    alignas(16) u8 loc40[0x110];
    alignas(16) u8 loc30[0x10];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u32 v0 = self->mUnk1E4;
    u64 m71;
    if ((u32)(v0 + 0x1u) == 0) {
        m71 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m69;
        if (v1 == 0) {
            m69 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m67;
            if (v2 != v0) {
                m67 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m65;
                if (t3 != 0x2u) {
                    m65 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x18);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m63;
                    if ((u32)r0 != 0x49AD3E69u) {
                        m63 = r0;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0xF8);
                        u64 r1 = ((u64 (*)(u64))v7)(v1);
                        u64 m60;
                        if ((((u32)r1 >> 0) & 1) != 0) {
                            self->mUnk1E4 = 0xFFFFFFFF;
                            m60 = r1;
                        } else {
                            u64 v8 = At<u64>((void*)v1, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x70);
                            u64 r2 = ((u64 (*)(u64))v9)(v1);
                            u64 r3 = Fn_FindEntityRecord556F30(r2, a1);
                            u64 m57;
                            if (r3 == 0) {
                                m57 = r3;
                            } else {
                                u64 v10 = At<u64>((void*)v1, 0x20);
                                f32 v11 = At<f32>((void*)r3, 0x8C);
                                f32 t4 = v11 * f0;
                                u64 v12 = At<u64>((void*)v10, 0x38);
                                u32 v13 = At<u32>((void*)v12, 0x44);
                                f32 v14 = At<f32>((void*)r3, 0x84);
                                f32 v15 = At<f32>((void*)r3, 0x88);
                                u64 v16 = At<u64>((void*)v12, 0x3C);
                                f32 t5 = v14 * f0;
                                f32 t6 = v15 * f0;
                                At<u64>(loc40, 0x70) = v16;
                                At<u32>(loc40, 0x78) = v13;
                                f32 v17 = At<f32>(loc40, 0x78);
                                f32 v18 = At<f32>(loc40, 0x70);
                                f32 v19 = At<f32>(loc40, 0x74);
                                f32 t7 = t6 + v19;
                                f32 t8 = t5 + v18;
                                f32 t9 = t4 + v17;
                                f32 t10 = t7 - v19;
                                At<f32>(loc40, 0x64) = t8;
                                At<f32>(loc40, 0x68) = t7;
                                f32 t11 = t8 - v18;
                                f32 t12 = t9 - v17;
                                At<f32>(loc40, 0x6C) = t9;
                                u32 t13 = __builtin_bit_cast(u32, t11);
                                u32 t14 = (u32)(0x7F800000u & ~ t13);
                                u32 t15 = __builtin_bit_cast(u32, t10);
                                u32 t16 = (u32)(0x7F800000u & ~ t15);
                                u32 t17 = __builtin_bit_cast(u32, t12);
                                u32 t18 = (u32)(0x7F800000u & ~ t17);
                                u64 m53;
                                if (((t14 != 0x0u) ? t16 != 0x0u : 0) ? t18 == 0x0u : 1) {
                                    m53 = r3;
                                } else {
                                    f32 t19 = t10 * t10;
                                    f32 t20 = __builtin_elementwise_fma(t11, t11, t19);
                                    f32 t21 = __builtin_elementwise_fma(t12, t12, t20);
                                    f32 v20 = G_71013BE960;
                                    u64 m49;
                                    if (!(t21 >= v20)) {
                                        m49 = r3;
                                    } else {
                                        Fn_InitSoundSegment((loc40 + 0x30), (loc40 + 0x70), (loc40 + 0x64));
                                        u32 v21 = self->mUnk140;
                                        u64 t22 = (u64)((u64)v21 & 0x1FFFFull);
                                        u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                                        u64 v22 = At<u64>((void*)t24, 0x0);
                                        u64 v23 = At<u64>((void*)v22, 0x0);
                                        u64 v24 = At<u64>((void*)v23, 0x10);
                                        ((void (*)(u64))v24)(v22);
                                        u64 v25 = At<u64>((void*)v22, 0x260);
                                        u32 v26 = self->mUnk1FC;
                                        u64 v27 = At<u64>((void*)v25, 0xF8);
                                        new ((loc40 + 0x0)) Result(Fn_NodeMatrixA7714(v27, (u64)v26));
                                        f32 v28 = At<f32>(loc40, 0xC);
                                        f32 v29 = At<f32>(loc40, 0x1C);
                                        At<u32>(loc30, 0xC) = 0x40200000;
                                        At<f32>(loc40, 0x8C) = f0;
                                        At<f32>(loc30, 0x0) = v28;
                                        At<f32>(loc30, 0x4) = v29;
                                        f32 v30 = At<f32>(loc40, 0x2C);
                                        At<f32>(loc30, 0x8) = v30;
                                        u64 r7 = Fn_RayAA1A70_Intersect((loc40 + 0x30), (loc30 + 0x0), (loc40 + 0x8C));
                                        u64 m44;
                                        if ((u32)r7 != 0) {
                                            new ((loc40 + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(r3));
                                            f32 v31 = At<f32>(loc40, 0x8C);
                                            f32 v32 = At<f32>(loc40, 0x58);
                                            f32 v33 = At<f32>(loc40, 0x5C);
                                            f32 v34 = At<f32>(loc40, 0x54);
                                            f32 t25 = v31 * v34;
                                            f32 t26 = v31 * v32;
                                            f32 v35 = At<f32>(loc40, 0x34);
                                            f32 v36 = At<f32>(loc40, 0x38);
                                            f32 t27 = v31 * v33;
                                            f32 v37 = At<f32>(loc40, 0x30);
                                            f32 t28 = t25 + v37;
                                            f32 t29 = t26 + v35;
                                            f32 t30 = t27 + v36;
                                            At<f32>(loc40, 0xC) = t28;
                                            At<f32>(loc40, 0x1C) = t29;
                                            At<f32>(loc40, 0x2C) = t30;
                                            Fn_7100092874(r3, (loc40 + 0x0), 0x1);
                                            Fn_7100AA1B38(self, a1, (loc40 + 0x0));
                                            f32 t31 = v14 * v14;
                                            f32 t32 = __builtin_elementwise_fma(v15, v15, t31);
                                            f32 t33 = -(v14);
                                            f32 t34 = -(v15);
                                            At<f32>(loc24, 0x0) = t33;
                                            At<f32>(loc24, 0x4) = t34;
                                            f32 t35 = -(v11);
                                            At<f32>(loc24, 0x8) = t35;
                                            f32 t36 = __builtin_elementwise_fma(v11, v11, t32);
                                            f32 m1;
                                            if (!(t36 > 0.0f)) {
                                                m1 = 0.0f;
                                            } else {
                                                v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v38 = G_71013BF2E0;
                                                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t37, 0);
                                                v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
                                                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                                v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                                v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
                                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                                f32 t47 = t36 * vgetq_lane_f32(t46, 0);
                                                m1 = t47;
                                            }
                                            u32 v39 = self->mUnk144;
                                            u64 t48 = (u64)((u64)v39 & 0x1FFFFull);
                                            u64 t50 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t48];
                                            u64 v40 = At<u64>((void*)t50, 0x0);
                                            u64 v41 = At<u64>((void*)v40, 0x0);
                                            u64 v42 = At<u64>((void*)v41, 0x10);
                                            ((void (*)(u64, f32, f32, f32, f32))v42)(v40, t36, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                            u32 v43 = At<u32>((void*)v40, 0xD8);
                                            void* m7;
                                            if (v43 == 0x5u) {
                                                u64 v44 = self->mUnk20;
                                                u64 v45 = At<u64>((void*)v44, 0x38);
                                                f32 v46 = At<f32>((void*)v45, 0x14);
                                                f32 v47 = G_71013BE8B0;
                                                void* m4;
                                                if (!(v46 < v47)) {
                                                    m4 = G_71013BFA88;
                                                } else {
                                                    m4 = (G_71013BFA88 + 0xC);
                                                }
                                                m7 = m4;
                                            } else {
                                                m7 = G_71013BFA88;
                                            }
                                            f32 v48 = At<f32>((void*)m7, 0x0);
                                            f32 v49 = At<f32>((void*)m7, 0x4);
                                            f32 v50 = At<f32>((void*)m7, 0x8);
                                            u32 v51 = self->mUnk1FC;
                                            u32 v52 = self->mUnk200;
                                            f32 m10;
                                            f32 m8;
                                            f32 m9;
                                            if (v51 == v52) {
                                                f32 t51 = v15 * v50;
                                                f32 t52 = __builtin_elementwise_fma(v49, t35, t51);
                                                f32 t53 = v11 * v48;
                                                f32 t54 = __builtin_elementwise_fma(v50, t33, t53);
                                                f32 t55 = v14 * v49;
                                                f32 t56 = __builtin_elementwise_fma(v48, t34, t55);
                                                m10 = t52;
                                                m8 = t54;
                                                m9 = t56;
                                            } else {
                                                f32 t57 = v50 * t34;
                                                f32 t58 = __builtin_elementwise_fma(v49, v11, t57);
                                                f32 t59 = v48 * t35;
                                                f32 t60 = __builtin_elementwise_fma(v50, v14, t59);
                                                f32 t61 = v49 * t33;
                                                f32 t62 = __builtin_elementwise_fma(v48, v15, t61);
                                                m10 = t58;
                                                m8 = t60;
                                                m9 = t62;
                                            }
                                            At<f32>(locC, 0x0) = m10;
                                            At<f32>(locC, 0x4) = m8;
                                            At<f32>(locC, 0x8) = m9;
                                            Floats3f r12 = Fn_SafeNormalized((locC + 0x0));
                                            At<f32>(loc18, 0x0) = r12.f0;
                                            At<f32>(loc18, 0x4) = r12.f1;
                                            At<f32>(loc18, 0x8) = r12.f2;
                                            if (!(r12.f0 == 0.0f)) {
                                                At<u32>(loc40, 0x88) = 0x3F490FDB;
                                                f32 t63 = 1.0f / m1;
                                                f32 t64 = t63 * t33;
                                                f32 t65 = t63 * t34;
                                                f32 t66 = t63 * t35;
                                                At<f32>(locC, 0x0) = t64;
                                                At<f32>(locC, 0x4) = t65;
                                                At<f32>(locC, 0x8) = t66;
                                                Floats3f r13 = Fn_RotateToward26FD54((locC + 0x0), (loc18 + 0x0), (loc40 + 0x88));
                                                f32 t67 = m1 * r13.f0;
                                                f32 t68 = m1 * r13.f1;
                                                At<f32>(loc24, 0x0) = t67;
                                                At<f32>(loc24, 0x4) = t68;
                                                f32 t69 = m1 * r13.f2;
                                                At<f32>(loc24, 0x8) = t69;
                                            } else {
                                                if (!(r12.f1 == 0.0f)) {
                                                    At<u32>(loc40, 0x88) = 0x3F490FDB;
                                                    f32 t70 = 1.0f / m1;
                                                    f32 t71 = t70 * t33;
                                                    f32 t72 = t70 * t34;
                                                    f32 t73 = t70 * t35;
                                                    At<f32>(locC, 0x0) = t71;
                                                    At<f32>(locC, 0x4) = t72;
                                                    At<f32>(locC, 0x8) = t73;
                                                    Floats3f r14 = Fn_RotateToward26FD54((locC + 0x0), (loc18 + 0x0), (loc40 + 0x88));
                                                    f32 t74 = m1 * r14.f0;
                                                    f32 t75 = m1 * r14.f1;
                                                    At<f32>(loc24, 0x0) = t74;
                                                    At<f32>(loc24, 0x4) = t75;
                                                    f32 t76 = m1 * r14.f2;
                                                    At<f32>(loc24, 0x8) = t76;
                                                } else {
                                                    if (!(r12.f2 == 0.0f)) {
                                                        At<u32>(loc40, 0x88) = 0x3F490FDB;
                                                        f32 t77 = 1.0f / m1;
                                                        f32 t78 = t77 * t33;
                                                        f32 t79 = t77 * t34;
                                                        f32 t80 = t77 * t35;
                                                        At<f32>(locC, 0x0) = t78;
                                                        At<f32>(locC, 0x4) = t79;
                                                        At<f32>(locC, 0x8) = t80;
                                                        Floats3f r15 = Fn_RotateToward26FD54((locC + 0x0), (loc18 + 0x0), (loc40 + 0x88));
                                                        f32 t81 = m1 * r15.f0;
                                                        f32 t82 = m1 * r15.f1;
                                                        At<f32>(loc24, 0x0) = t81;
                                                        At<f32>(loc24, 0x4) = t82;
                                                        f32 t83 = m1 * r15.f2;
                                                        At<f32>(loc24, 0x8) = t83;
                                                    }
                                                }
                                            }
                                            Fn_DirtyVecHolder53E3D4_SetVec((u8*)r3 + 0x10, (loc24 + 0x0));
                                            u64 v53 = At<u64>((void*)v1, 0x0);
                                            u64 v54 = At<u64>((void*)v53, 0x80);
                                            u64 r17 = ((u64 (*)(u64))v54)(v1);
                                            u64 v55 = At<u64>((void*)r17, 0x0);
                                            u64 m41;
                                            if (v55 == 0) {
                                                m41 = v55;
                                            } else {
                                                u64 v56 = At<u64>((void*)v55, 0x0);
                                                u64 v57 = At<u64>((void*)v56, 0x10);
                                                u64 r18 = ((u64 (*)(u64))v57)(v55);
                                                u64 m35;
                                                if ((u32)r18 != 0xE888BD6Du) {
                                                    m35 = r18;
                                                } else {
                                                    u64 v58 = At<u64>((void*)r17, 0x0);
                                                    u64 v59 = At<u64>((void*)v58, 0x0);
                                                    At<u32>((void*)v58, 0x1C) = 0xFFFFFFFF;
                                                    u64 v60 = At<u64>((void*)v59, 0x20);
                                                    ((void (*)(u64, u64, void*))v60)(v58, v1, a1);
                                                    u64 r20 = Fn_7100AA1BD4(self, a1, (u8*)v1 + 0x18);
                                                    m35 = r20;
                                                }
                                                m41 = m35;
                                            }
                                            self->mUnk1E4 = 0xFFFFFFFF;
                                            m44 = m41;
                                        } else {
                                            m44 = r7;
                                        }
                                        m49 = m44;
                                    }
                                    m53 = m49;
                                }
                                m57 = m53;
                            }
                            m60 = m57;
                        }
                        m63 = m60;
                    }
                    m65 = m63;
                }
                m67 = m65;
            }
            m69 = m67;
        }
        m71 = m69;
    }
    return m71;
}
