// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710009A364(u64, void*, f32, f32, f32) __asm__("Fn_710009A364");
void Fn_7100285230(void*, void*, u64, u32, f32) __asm__("Fn_7100285230");
void Fn_7100316D68(u64, void*, void*, f32, f32) __asm__("Fn_7100316D68");
u64 Fn_AddRecordMotion22DA8C(u64, void*, void*) __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3");
void Fn_DelegateList3_Invoke(void*, void*, u32, u32) __asm__("_ZN13DelegateList36InvokeEPvjj");
u64 Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats4f Fn_Normalized2856D8(void*, f32, f32, f32, f32, f32, f32) __asm__("_Z16Normalized2856D8RK10Quat2856D8");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Result Fn_QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj284A48 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x100];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x10];
    u64 mUnk168;  // 0x168
    u8 mPad170[0x10];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x20];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x20];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u8 mPad218[0xC];
    f32 mUnk224;  // 0x224
    f32 mUnk228;  // 0x228
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x28];
    f32 mUnk258;  // 0x258
    f32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
    f32 mUnk264;  // 0x264
    u8 mPad268[0x4];
    u8 mUnk26C;  // 0x26C
    u8 mPad26D[0x21B];
    u32 mUnk488;  // 0x488
    u32 mUnk48C;  // 0x48C
    f32 mUnk490;  // 0x490
    u8 mPad494[0x1];
    u8 mUnk495;  // 0x495
};

u64 Init284A48(Obj284A48* self, u8* a1, f32 f0);

// 0x7100284A48
u64 Init284A48(Obj284A48* self, u8* a1, f32 f0) {
    alignas(16) u8 loc50[0x30];
    alignas(16) u8 loc40[0x10];
    alignas(16) u8 loc10[0x30];
    alignas(16) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnk495;
    u64 v1 = self->mUnk30;
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)((u64)v1 + 0x80) : (u64)((u64)self + 0x494));
    u32 v2 = (u32)At<u8>((void*)t0, 0x0);
    f32 m0;
    if (v2 == 0) {
        u64 v3 = At<u64>(a1, 0x6F02E0);  // cold
        f32 v4 = At<f32>((void*)v3, 0x4);  // cold
        m0 = v4;  // cold
    } else {
        m0 = f0;
    }
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0xF0);
    u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);
    u64 m4;
    u64 m9;
    if ((u32)v7 == 0) {
        m4 = v6;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v7 << 2);
        u64 l0 = v6;
        u64 l1 = t1;
        for (;;) {
            u32 v8 = At<u32>((void*)l0, 0x0);
            if (v8 == 0x97EE0FEAu) {
                m4 = l0;
                goto tail0;
            } else {
                u64 t2 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v6))[v7];
        u64 m5;
        if ((u8*)m4 == (u8*)t3) {
            m5 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v9 = At<u64>((void*)v5, 0xB0);
            u64 t4 = (u64)(m4 - v6);
            u64 t5 = (u64)(v9 + t4);
            m5 = t5;
        }
        m9 = m5;
    }
    tail1:;
    u32 v10 = At<u32>((void*)m9, 0x0);
    u64 m48;
    u64 m42;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v10, 0x97EE0FEAu);
    if (!ent0) {
        m42 = (u64)(u64)self;
    } else {
        u64 m36;
        u64 m30;
        u64 v11 = (u64)ent0;
        u32 v16 = (u32)At<u8>((void*)v11, 0x5D8);
        f32 v17 = At<f32>((void*)v11, 0x5D4);
        u64 v18 = self->mUnk208;
        u64 v19 = At<u64>((void*)v18, 0x0);
        f32 t10 = (v16 == 0x0u) ? 0.0f : v17;
        f32 v20 = G_71013BEEAC;
        f32 t11 = __builtin_fabsf(t10);
        if (t11 < v20) {
            At<u32>((void*)v19, 0x638) = 0x0;
            At<u64>((void*)v19, 0x630) = 0x0;
            At<u32>((void*)v19, 0x4D0) = 0x0;
        } else {
            v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v21 = At<f32>((void*)v11, 0x694);
            f32 v22 = At<f32>((void*)v11, 0x698);
            f32 t13 = v21 * v21;
            v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t12, 0);
            f32 v23 = At<f32>((void*)v11, 0x69C);
            v4f t15 = vcombine_f32(vrecpe_f32(vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = v21 * vgetq_lane_f32(t15, 0);
            f32 t17 = v22 * vgetq_lane_f32(t15, 0);
            f32 t18 = v23 * vgetq_lane_f32(t15, 0);
            At<f32>((void*)v19, 0x630) = t16;
            f32 t19 = __builtin_elementwise_fma(v22, v22, t13);
            At<f32>((void*)v19, 0x634) = t17;
            At<f32>((void*)v19, 0x638) = t18;
            f32 t20 = __builtin_elementwise_fma(v23, v23, t19);
            f32 m13;
            if (!(t20 > 0.0f)) {
                m13 = 0.0f;
            } else {
                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t12, 0);
                f64 v24 = G_71013BF2E0;
                v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                f32 t30 = t20 * vgetq_lane_f32(t29, 0);
                m13 = t30;
            }
            f32 t31 = __builtin_fabsf(m13);
            At<f32>((void*)v19, 0x4D0) = t31;
        }
        m30 = (u64)self;
        m36 = m30;
        m42 = m36;
    }
    m48 = m42;
    u64 v25 = self->mUnk168;
    if (!(v25 == 0)) {
        u64 l2 = m48;
        u64 l3 = v25;
        for (;;) {
            u64 v26 = At<u64>((void*)l3, 0x18);
            u64 v27 = At<u64>((void*)l3, 0x20);
            u64 v28 = At<u64>((void*)l3, 0x28);
            u64 t32 = (u64)(v26 + (u64)((s64)v28 >> 1));
            u64 m50;
            if ((((u32)v28 >> 0) & 1) == 0) {
                m50 = v27;
            } else {
                u64 v29 = At<u64>((void*)t32, 0x0);
                u64 t33 = (u64)((u8*)v29) + v27;
                u64 v30 = At<u64>((void*)t33, 0x0);
                m50 = v30;
            }
            u64 v31 = At<u64>((void*)l3, 0x10);
            u64 r1 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m50)(t32, a1, m0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            if (v31 != 0) {
                u64 nl2 = r1;
                u64 nl3 = v31;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v32 = self->mUnk208;
    u64 v33 = At<u64>((void*)v32, 0x0);
    u32 v34 = (u32)At<u8>((void*)v33, 0x7AE);
    if (!(v34 == 0)) {
        f32 v35 = self->mUnk490;
        Fn_710009A364(v32, a1, m0, m0, v35);
    }
    u64 v36 = self->mUnk210;
    u64 v37 = At<u64>((void*)v36, 0x110);
    u64 m75;
    if (v37 == 0) {
        m75 = (u64)((u64)v36 + 0x18);
    } else {
        u64 m73;
        u64 l4 = (u64)((u64)v36 + 0x18);
        u64 l5 = v37;
        for (;;) {
            cont2:;
            u32 v38 = At<u32>((void*)l5, 0x34);
            if (v38 != 0x4u) {
                m73 = l4;
                break;
            } else {
                u64 v39 = (u64)(s32)At<u32>((void*)l4, 0xC8);
                if ((u32)v39 == 0) {
                    m73 = l4;
                    break;
                } else {
                    u64 v40 = At<u64>((void*)l4, 0xD0);
                    u64 t34 = (u64)(v39 << 5);
                    u64 l6 = (u64)((u64)v40 + 0x10);
                    u64 l7 = t34;
                    for (;;) {
                        u64 v41 = At<u64>((void*)l6, -0x10);
                        if ((u8*)v41 == (u8*)l5) {
                            u64 v42 = At<u64>((void*)l6, -0x8);
                            u64 v43 = At<u64>((void*)l6, 0x0);
                            u64 t35 = (u64)((v43 == 0x0ull) ? v42 : v43);
                            u64 v44 = At<u64>((void*)t35, 0xF8);
                            if (v44 != 0) {
                                u64 nl4 = t35;
                                u64 nl5 = v44;
                                l4 = nl4;
                                l5 = nl5;
                                goto cont2;
                            } else {
                                m73 = t35;
                                goto brk2;
                            }
                        } else {
                            u64 t36 = (u64)(l7 - 0x20ull);
                            if (l7 != 0x20ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x20);
                                u64 nl7 = t36;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m73 = l4;
                                goto brk2;
                            }
                        }
                    }
                }
            }
        }
        brk2:;
        m75 = m73;
    }
    u64 v45 = At<u64>((void*)m75, 0xF8);
    if (!(v45 == 0)) {
        u32 v46 = At<u32>((void*)v45, 0x34);
        if (!(v46 != 0x1u)) {
            u32 v47 = self->mUnk488;
            u64 v48 = At<u64>((void*)v45, 0x50);
            u32 m81;
            if (v48 == 0) {
                goto tail2;
            }
            {
                u32 v49 = At<u32>((void*)v48, 0x8);
                u32 m79;
                if (v49 != 0xE7A54CE2u) {
                    if (v49 == 0xDC91B3F7u) {
                        goto tail3;
                    } else {
                        goto tail2;
                    }
                } else {
                    goto tail3;
                }
                tail3:;
                {
                    u32 v50 = At<u32>((void*)v48, 0x10);
                    m79 = v50;
                }
                m81 = m79;
                goto tail5;
            }
            tail2:;
            {
                m81 = 0x1;
            }
            tail5:;
            self->mUnk488 = m81;
            if (v47 != m81) {
                Fn_DelegateList3_Invoke((u8*)self + 0x290, a1, (u64)v47, (u64)m81);
            }
        }
    }
    f32 v51 = self->mUnk258;
    u64 v52 = self->mUnk1E8;
    u64 v53 = self->mUnk1F0;
    u64 v54 = self->mUnk1F8;
    u64 m101;
    if (v52 != 0) {
        u64 t37 = (u64)(v54 & 0x1ull);
        m101 = t37;
        goto tail6;
    }
    {
        u64 t38 = (u64)(v54 & 0x1ull);
        u64 t39 = (u64)(t38 | v53);
        u32 t40 = (u32)(((v54 != 0x0ull) ? t39 == 0x0ull : 1) ? 1 : 0);
        if (v53 != 0) {
            m101 = t38;
            goto tail6;
        }
        if (t40 == 0) {
            m101 = t38;
            goto tail6;
        }
        u64 v55 = self->mUnk200;
        if (v55 != 0) {
            m101 = t38;
            goto tail6;
        }
        goto tail9;
    }
    tail6:;
    {
        f32 t41 = m0 * v51;
        u64 t42 = (u64)(v52 + (u64)((s64)v54 >> 1));
        u64 m102;
        if (m101 == 0) {
            m102 = v53;
        } else {
            u64 v56 = At<u64>((void*)t42, 0x0);
            u64 t43 = (u64)((u8*)v56) + v53;
            u64 v57 = At<u64>((void*)t43, 0x0);
            m102 = v57;
        }
        ((void (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m102)(t42, a1, JUNK_X(2), JUNK_X(3), t41, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        u64 v58 = self->mUnk48;
        if (!(v58 == 0)) {
            u32 v59 = (u32)self->mUnk1C;
            u32 t44 = (u32)(v59 & 0xF8u);
            u64 m120;
            u32 m119;
            if (t44 != 0xD8u) {
                u64 v60 = At<u64>((void*)v58, 0x0);
                m120 = v60;
                m119 = 0x0;
                goto tail10;
            }
            {
                u64 v61 = self->mUnk1A8;
                u64 v62 = self->mUnk1B0;
                u64 v63 = self->mUnk1B8;
                u64 m104;
                if (v61 != 0) {
                    u64 t45 = (u64)(v63 & 0x1ull);
                    m104 = t45;
                    goto tail11;
                } else {
                    u64 t46 = (u64)(v63 & 0x1ull);
                    u64 t47 = (u64)(t46 | v62);
                    u32 t48 = (u32)(((v63 != 0x0ull) ? t47 == 0x0ull : 1) ? 1 : 0);
                    if ((v62 != 0) || (t48 == 0)) {
                        m104 = t46;
                        goto tail11;
                    } else {
                        u64 v64 = self->mUnk1C0;
                        if (v64 != 0) {
                            m104 = t46;
                            goto tail11;
                        } else {
                            u64 v65 = At<u64>((void*)v58, 0x0);
                            m120 = v65;
                            m119 = 0x1;
                            goto tail10;
                        }
                    }
                }
                tail11:;
                {
                    u64 t49 = (u64)(v61 + (u64)((s64)v63 >> 1));
                    u64 m105;
                    if (m104 == 0) {
                        m105 = v62;
                    } else {
                        u64 v66 = At<u64>((void*)t49, 0x0);
                        u64 t50 = (u64)((u8*)v66) + v62;
                        u64 v67 = At<u64>((void*)t50, 0x0);
                        m105 = v67;
                    }
                    u32 r5 = ((u32 (*)(u64))m105)(t49);
                    u64 v68 = self->mUnk48;
                    if (!(v68 == 0)) {
                        u64 v69 = At<u64>((void*)v68, 0x0);
                        u32 t51 = (u32)(r5 & 0x1u);
                        u64 v70 = At<u64>((void*)v69, 0x10);
                        ((void (*)(u64, void*, u64))v70)(v68, (u8*)self + 0x40, (u64)t51);
                    }
                }
                goto tail15;
            }
            tail10:;
            {
                u64 v71 = At<u64>((void*)m120, 0x10);
                ((void (*)(u64, void*, u64))v71)(v58, (u8*)self + 0x40, (u64)m119);
            }
            tail15:;
        }
    }
    tail9:;
    u64 v72 = self->mUnk208;
    u64 v73 = At<u64>((void*)v72, 0x0);
    u64 v74 = At<u64>((void*)v73, 0x8);
    u32 v75 = self->mUnk48C;
    u32 m141;
    if ((u32)(v75 + 0x1u) == 0) {
        goto tail16;
    }
    {
        u32 v76 = (u32)At<u16>((void*)v74, 0x16);
        u64 t52 = (u64)(((u64)v75 >> 21) & 0x7);
        u64 t53 = (u64)(v74 + (u64)v76);
        u64 t54 = (u64)&((u64*)(t53))[t52];
        u64 v77 = At<u64>((void*)t54, 0x30);
        if (v77 == 0) {
            goto tail16;
        }
        u64 t55 = (u64)((u64)v75 & 0x3Full);
        u64 t56 = (u64)(((u64)v75 >> 6) & 0x3FFFFFF);
        u32 t57 = (u32)((v75 >> 11) & 0x1F);
        u64 t58 = (u64)&((u64*)(v77))[t55];
        u64 v78 = At<u64>((void*)t58, 0x0);
        u64 t59 = (u64)&((f32*)(v78))[(u64)(u32)t57];
        u32 v79 = At<u32>((void*)t59, 0x4);
        u32 t60 = (u32)(v79 >> ((u32)t56 & 31));
        u32 t61 = (u32)(t60 & 0x1u);
        m141 = t61;
        goto tail17;
    }
    tail16:;
    {
        m141 = 0x0;
    }
    tail17:;
    Fn_7100285230((u8*)self + 0x218, a1, v74, (u64)m141, m0);
    u64 v80 = self->mUnk20;
    u64 v81 = At<u64>((void*)v80, 0xF0);
    u64 v82 = (u64)(s32)At<u32>((void*)v80, 0xE8);
    u64 m145;
    u64 m150;
    if ((u32)v82 == 0) {
        m145 = v81;
        goto tail18;
    }
    {
        u64 t62 = (u64)(v82 << 2);
        u64 l8 = v81;
        u64 l9 = t62;
        for (;;) {
            u32 v83 = At<u32>((void*)l8, 0x0);
            if (v83 == 0x21C57D2Bu) {
                m145 = l8;
                goto tail18;
            } else {
                u64 t63 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t63;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
        m150 = (u64)(u64)G_71013CE3C0;
        goto tail19;
    }
    tail18:;
    {
        u64 t64 = (u64)&((f32*)(v81))[v82];
        u64 m146;
        if ((u8*)m145 == (u8*)t64) {
            m146 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v84 = At<u64>((void*)v80, 0xB0);
            u64 t65 = (u64)(m145 - v81);
            u64 t66 = (u64)(v84 + t65);
            m146 = t66;
        }
        m150 = m146;
    }
    tail19:;
    u32 v85 = At<u32>((void*)m150, 0x0);
    u64 m214;
    if ((u32)(v85 + 0x1u) == 0) {
        goto tail20;
    }
    {
        EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v85, 0x21C57D2Bu);
        if (!ent1) {
            goto tail20;
        } else {
            u64 v86 = (u64)ent1;
            u64 r9 = 0x21C57D2Bu;
            u32 v91 = (u32)At<u8>((void*)v86, 0x1C);
            u32 t71 = (u32)(v91 & 0xF8u);
            if (t71 != 0xD8u) {
                goto tail20;
            }
            u64 v92 = At<u64>(a1, 0x6F02B8);
            u64 m168;
            if (v92 == 0) {
                m168 = r9;
            } else {
                u32 v93 = At<u32>((void*)v86, 0x140);
                u64 m165;
                if ((u32)(v93 + 0x1u) == 0) {
                    m165 = r9;
                } else {
                    u64 t72 = (u64)((u64)v93 & 0x7FFull);
                    u64 t73 = (u64)&((u64*)(v92))[t72];
                    u64 v94 = At<u64>((void*)t73, 0x10);
                    u64 m162;
                    if (v94 == 0) {
                        m162 = v94;
                    } else {
                        u32 v95 = At<u32>((void*)v94, 0x0);
                        u64 m159;
                        if (v95 != v93) {
                            m159 = v94;
                        } else {
                            u32 v96 = (u32)self->mUnk26C;
                            u32 t74 = (u32)(v96 | (v96 >> 2));
                            u32 m156;
                            if (((t74 >> 1) & 1) == 0) {
                                Fn_7100316D68(v86, a1, (u8*)self + 0x230, JUNK_S(0), JUNK_S(1));
                                u32 v97 = (u32)self->mUnk26C;
                                m156 = v97;
                            } else {
                                m156 = v96;
                            }
                            u64 m157;
                            if ((u32)(m156 & 0x5u) == 0) {
                                f32 v98 = self->mUnk224;
                                f32 v99 = self->mUnk25C;
                                f32 t75 = v98 * v99;
                                f32 v100 = self->mUnk228;
                                f32 v101 = self->mUnk260;
                                f32 v102 = self->mUnk22C;
                                f32 v103 = self->mUnk264;
                                f32 t76 = v100 * v101;
                                At<f32>(loc10, 0x0) = t75;
                                At<f32>(loc10, 0x4) = t76;
                                f32 t77 = v102 * v103;
                                At<f32>(loc10, 0x8) = t77;
                                new ((loc50 + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(v94));
                                Floats3f r12 = Fn_Mtx34MulPoint((loc50 + 0x0), (loc10 + 0x0));
                                At<f32>(loc40, 0x0) = r12.f0;
                                At<f32>(loc40, 0x4) = r12.f1;
                                At<f32>(loc40, 0x8) = r12.f2;
                                u64 r13 = Fn_AddRecordMotion22DA8C(v86, a1, (loc40 + 0x0));
                                m157 = r13;
                            } else {
                                m157 = v94;
                            }
                            m159 = m157;
                        }
                        m162 = m159;
                    }
                    m165 = m162;
                }
                m168 = m165;
            }
            m214 = m168;
            goto tail25;
        }
    }
    tail20:;
    {
        u64 v104 = self->mUnk20;
        u64 v105 = At<u64>((void*)v104, 0x38);
        u64 r14 = Fn_memcpy((loc50 + 0x0), v105, 0x30);
        u32 v106 = (u32)self->mUnk26C;
        u32 t78 = (u32)(v106 | (v106 >> 2));
        u32 m181;
        u64 m178;
        if (((t78 >> 1) & 1) == 0) {
            Floats4f r15 = Fn_RotationToQuat((loc50 + 0x0));
            At<f32>(loc10, 0x0) = r15.f0;
            At<f32>(loc10, 0x4) = r15.f1;
            At<f32>(loc10, 0x8) = r15.f2;
            At<f32>(loc10, 0xC) = r15.f3;
            Floats4f r16 = Fn_QuatMul((loc10 + 0x0), (u8*)self + 0x230);
            u64 v107 = self->mUnk20;
            At<f32>(loc40, 0x0) = r16.f0;
            At<f32>(loc40, 0x4) = r16.f1;
            At<f32>(loc40, 0x8) = r16.f2;
            At<f32>(loc40, 0xC) = r16.f3;
            Floats4f r17 = Fn_Normalized2856D8((loc40 + 0x0), r16.f0, r16.f1, r16.f2, r16.f3, JUNK_S(4), JUNK_S(5));
            u64 v108 = self->mUnk20;
            At<f32>(loc0, 0x0) = r17.f0;
            At<f32>(loc0, 0x4) = r17.f1;
            At<f32>(loc0, 0x8) = r17.f2;
            At<f32>(loc0, 0xC) = r17.f3;
            u64 v109 = At<u64>((void*)v108, 0x38);
            new ((loc10 + 0x0)) Result(Fn_QuatPosToMatrix285734((loc0 + 0x0), (u8*)v109 + 0x3C));
            u64 r19 = Fn_MatrixOwner2857D8_SetMatrix(v107, (loc10 + 0x0));
            u32 v110 = (u32)self->mUnk26C;
            m181 = v110;
            m178 = r19;
        } else {
            m181 = v106;
            m178 = r14;
        }
        u64 m210;
        if ((u32)(m181 & 0x5u) != 0) {
            m210 = m178;
        } else {
            f32 v111 = self->mUnk224;
            f32 v112 = self->mUnk25C;
            f32 t79 = v111 * v112;
            f32 v113 = self->mUnk228;
            f32 v114 = self->mUnk260;
            f32 v115 = self->mUnk22C;
            f32 v116 = self->mUnk264;
            f32 t80 = v113 * v114;
            At<f32>(loc10, 0x0) = t79;
            At<f32>(loc10, 0x4) = t80;
            f32 t81 = v115 * v116;
            At<f32>(loc10, 0x8) = t81;
            Floats3f r20 = Fn_Mtx34MulPoint((loc50 + 0x0), (loc10 + 0x0));
            u64 xj20_0 = JUNK_X(0);
            u64 v117 = self->mUnk20;
            u64 v118 = At<u64>((void*)v117, 0x38);
            f32 v119 = At<f32>((void*)v118, 0x3C);
            f32 t82 = __builtin_fabsf(r20.f0 - v119);
            f32 m182;
            u64 m203;
            if (!(t82 < 1.1920928955078125e-07f)) {
                m182 = t82;
                goto tail26;
            }
            {
                f32 v120 = At<f32>((void*)v118, 0x40);
                f32 t83 = __builtin_fabsf(r20.f1 - v120);
                if (!(t83 < 1.1920928955078125e-07f)) {
                    m182 = t83;
                    goto tail26;
                }
                f32 v121 = At<f32>((void*)v118, 0x44);
                f32 t84 = __builtin_fabsf(r20.f2 - v121);
                if (!(t84 < 1.1920928955078125e-07f)) {
                    m182 = t84;
                    goto tail26;
                }
                m203 = xj20_0;
                goto tail28;
            }
            tail26:;
            {
                At<f32>((void*)v118, 0xC) = r20.f0;
                At<f32>((void*)v118, 0x1C) = r20.f1;
                At<f32>((void*)v118, 0x2C) = r20.f2;
                u64 v122 = At<u64>((void*)v117, 0x38);
                At<f32>((void*)v122, 0x3C) = r20.f0;
                At<f32>((void*)v122, 0x40) = r20.f1;
                At<f32>((void*)v122, 0x44) = r20.f2;
                u64 v123 = At<u64>((void*)v117, 0x178);
                u64 m196;
                if (v123 == 0) {
                    m196 = xj20_0;
                } else {
                    u64 m189;
                    f32 l10 = r20.f0;
                    f32 l11 = r20.f1;
                    f32 l12 = r20.f2;
                    f32 l13 = m182;
                    u64 l14 = v123;
                    for (;;) {
                        u64 v124 = At<u64>((void*)l14, 0x18);
                        u64 v125 = At<u64>((void*)l14, 0x20);
                        u64 v126 = At<u64>((void*)l14, 0x28);
                        u64 t85 = (u64)(v124 + (u64)((s64)v126 >> 1));
                        u64 m183;
                        if ((((u32)v126 >> 0) & 1) == 0) {
                            m183 = v125;
                        } else {
                            u64 v127 = At<u64>((void*)t85, 0x0);
                            u64 t86 = (u64)((u8*)v127) + v125;
                            u64 v128 = At<u64>((void*)t86, 0x0);
                            m183 = v128;
                        }
                        u64 v129 = At<u64>((void*)l14, 0x10);
                        Floats4f r21 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))m183)(t85, v117, l10, l11, l12, l13, JUNK_S(4));
                        u64 xj21_0 = JUNK_X(0);
                        if (v129 == 0) {
                            m189 = xj21_0;
                            break;
                        } else {
                            f32 nl10 = r21.f0;
                            f32 nl11 = r21.f1;
                            f32 nl12 = r21.f2;
                            f32 nl13 = r21.f3;
                            u64 nl14 = v129;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        }
                    }
                    m196 = m189;
                }
                m203 = m196;
            }
            tail28:;
            m210 = m203;
        }
        m214 = m210;
    }
    tail25:;
    u64 v130 = self->mUnk180;
    u64 m227;
    if (v130 == 0) {
        m227 = m214;
    } else {
        u64 m224;
        u64 l15 = m214;
        u64 l16 = v130;
        for (;;) {
            u64 v131 = At<u64>((void*)l16, 0x18);
            u64 v132 = At<u64>((void*)l16, 0x20);
            u64 v133 = At<u64>((void*)l16, 0x28);
            u64 t87 = (u64)(v131 + (u64)((s64)v133 >> 1));
            u64 m218;
            if ((((u32)v133 >> 0) & 1) == 0) {
                m218 = v132;
            } else {
                u64 v134 = At<u64>((void*)t87, 0x0);
                u64 t88 = (u64)((u8*)v134) + v132;
                u64 v135 = At<u64>((void*)t88, 0x0);
                m218 = v135;
            }
            u64 v136 = At<u64>((void*)l16, 0x10);
            u64 r22 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32))m218)(t87, a1, m0, 1.0f, JUNK_S(2), JUNK_S(3), JUNK_S(4));
            if (v136 != 0) {
                u64 nl15 = r22;
                u64 nl16 = v136;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                m224 = r22;
                break;
            }
        }
        m227 = m224;
    }
    u64 v137 = self->mUnk150;
    u64 m239;
    if (v137 == 0) {
        m239 = m227;
    } else {
        u64 m236;
        u64 l17 = m227;
        u64 l18 = v137;
        for (;;) {
            u64 v138 = At<u64>((void*)l18, 0x18);
            u64 v139 = At<u64>((void*)l18, 0x20);
            u64 v140 = At<u64>((void*)l18, 0x28);
            u64 t89 = (u64)(v138 + (u64)((s64)v140 >> 1));
            u64 m230;
            if ((((u32)v140 >> 0) & 1) == 0) {
                m230 = v139;
            } else {
                u64 v141 = At<u64>((void*)t89, 0x0);
                u64 t90 = (u64)((u8*)v141) + v139;
                u64 v142 = At<u64>((void*)t90, 0x0);
                m230 = v142;
            }
            u64 v143 = At<u64>((void*)l18, 0x10);
            u64 r23 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32))m230)(t89, a1, m0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
            if (v143 != 0) {
                u64 nl17 = r23;
                u64 nl18 = v143;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                m236 = r23;
                break;
            }
        }
        m239 = m236;
    }
    return m239;
}
