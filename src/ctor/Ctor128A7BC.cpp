// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEC88[] __asm__("g_71013BEC88");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
u64 Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
u64 Fn_7100709CE4(void*, u64, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
Floats3f Fn_71012893BC(void*, void*, void*, f32, f32) __asm__("Fn_71012893BC");
Result Fn_Aimer128924C_Aim(void*, u64, void*, void*) __asm__("_ZNK12Aimer128924C3AimEPK10Pose1B7C1CPK9AudioVec3S5_");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_Init12896A0(void*, u64, u64, u64) __asm__("_Z11Init12896A0P10Obj12896A0PhS1_m");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_Trigger91EC80_Update(void*, u64, void*, void*, f32, f32, f32) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj128A7BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x108];
    f32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    f32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    f32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    f32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    f32 mUnk160;  // 0x160
    u8 mPad164[0x4];
    f32 mUnk168;  // 0x168
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    u32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    u8 mPad178[0x5C];
    f32 mUnk1D4;  // 0x1D4
};

u64 Fn_710128A7BC(f32 f0, Obj128A7BC* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_710128A7BC");

// 0x710128A7BC
u64 Fn_710128A7BC(f32 f0, Obj128A7BC* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0xC];
    alignas(4) u8 loc34[0xC];
    alignas(16) u8 loc40[0x110];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a2);
    u64 m87;
    if (r0 == 0) {
        m87 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a2);
        u64 m84;
        if (r1 == 0) {
            m84 = r1;
        } else {
            u64 v1 = self->mUnk30;
            u64 v2 = At<u64>((void*)r1, 0x84);
            At<u32>(loc40, 0x60) = 0x0;
            u64 v3 = self->mUnk20;
            At<u64>(loc40, 0x58) = 0x0;
            At<u64>(loc40, 0x68) = v2;
            u32 v4 = At<u32>((void*)r1, 0x8C);
            f32 v5 = At<f32>((void*)v1, 0xF4);
            At<u32>(loc40, 0x70) = v4;
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(loc40, 0x4C) = r2.f0;
            At<f32>(loc40, 0x50) = r2.f1;
            f32 v6 = At<f32>((void*)v1, 0xB0);
            u64 v7 = At<u64>(G_71013BFAA0, 0);
            u32 v8 = At<u32>(G_71013BFAA0, 0x8);
            At<f32>(loc40, 0x54) = r2.f2;
            At<u32>(loc40, 0x48) = 0x0;
            At<u64>(loc40, 0x40) = 0x0;
            f32 t0 = v6 + v6;
            At<u32>(loc40, 0x38) = v8;
            At<u64>(loc40, 0x30) = v7;
            At<u32>(loc40, 0x8C) = 0xFFFFFFFF;
            u64 r3 = Fn_7100709CE4(a1, a2, (loc40 + 0x4C), (loc40 + 0x40), (loc40 + 0x30), (loc40 + 0x8C), t0);
            if ((((u32)r3 >> 0) & 1) == 0) {
                u32 v9 = (u32)self->mUnk16C;
                if (v9 != 0) {
                    u64 v10 = At<u64>((void*)r0, 0x30);
                    At<u64>(loc8, 0x0) = v3;
                    f32 v11 = self->mUnk140;
                    f32 v12 = self->mUnk150;
                    At<f32>(loc40, 0x30) = v11;
                    At<f32>(loc40, 0x34) = v12;
                    f32 v13 = At<f32>((void*)v10, 0xDA8);
                    f32 v14 = self->mUnk160;
                    At<f32>(loc40, 0x38) = v14;
                    f32 v15 = self->mUnk148;
                    f32 t1 = v12 * v13;
                    f32 t2 = v11 * v13;
                    f32 t3 = v14 * v13;
                    f32 v16 = At<f32>(loc40, 0x4C);
                    f32 v17 = At<f32>(loc40, 0x50);
                    f32 v18 = self->mUnk158;
                    At<f32>(loc40, 0x40) = v15;
                    At<f32>(loc40, 0x44) = v18;
                    f32 t4 = v17 - t1;
                    f32 v19 = At<f32>(loc40, 0x54);
                    f32 t5 = v16 - t2;
                    f32 v20 = self->mUnk168;
                    f32 t6 = v19 - t3;
                    f32 t7 = v15 - t5;
                    f32 t8 = v18 - t4;
                    At<f32>(loc40, 0x0) = t5;
                    At<f32>(loc40, 0x4) = t4;
                    At<f32>(loc40, 0x48) = v20;
                    f32 t9 = v20 - t6;
                    At<f32>(loc34, 0x0) = t7;
                    At<f32>(loc34, 0x4) = t8;
                    f32 t10 = t7 * t7;
                    f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
                    At<f32>(loc40, 0x8) = t6;
                    v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 t13 = __builtin_elementwise_fma(t9, t9, t11);
                    At<f32>(loc34, 0x8) = t9;
                    At<u64>(loc8, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0);
                    At<u64>(loc8, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 1);
                    v4f m16;
                    if (!(t13 > 0.0f)) {
                        m16 = t12;
                    } else {
                        f64 v21 = G_71013BF2E0;
                        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t12, 0);
                        v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                        f32 t23 = t13 * vgetq_lane_f32(t22, 0);
                        f32 v22 = At<f32>(G_71013BEC88, 0);
                        v4f m8;
                        if (!(t23 > v22)) {
                            m8 = t12;
                        } else {
                            u64 v23 = At<u64>(a1, 0x30);
                            f32 v24 = At<f32>((void*)v23, 0xA8);
                            f32 t24 = v24 * 0.5f;
                            f32 m2;
                            if (!(t24 > 0.0f)) {
                                m2 = 1.0f;
                            } else {
                                f32 t25 = t23 / t24;
                                f32 t26 = 0.0f - t25;
                                f32 t27 = (t26 >= 0.0f) ? 0.0f : t25;
                                f32 t28 = t27 + -1.0f;
                                f32 t29 = (t28 >= 0.0f) ? 1.0f : t27;
                                m2 = t29;
                            }
                            f32 v25 = At<f32>((void*)v1, 0xF8);
                            Floats3f r4 = Fn_SafeNormalized((loc34 + 0x0));
                            f32 t30 = m2 * r4.f0;
                            f32 t31 = m2 * r4.f1;
                            At<f32>(loc28, 0x0) = t30;
                            At<f32>(loc28, 0x4) = t31;
                            f32 t32 = m2 * r4.f2;
                            At<f32>(loc28, 0x8) = t32;
                            Floats3f r5 = Fn_71003590E0((loc28 + 0x0), (u8*)r1 + 0x84, 0x1, f0, v5, v25);
                            u64 v26 = At<u64>(loc8, 0x8);
                            u64 v27 = At<u64>(loc8, 0x10);
                            At<f32>(loc40, 0x68) = r5.f0;
                            At<f32>(loc40, 0x6C) = r5.f1;
                            At<f32>(loc40, 0x70) = r5.f2;
                            m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
                        }
                        m16 = m8;
                    }
                    f32 v28 = At<f32>(loc40, 0x68);
                    f32 v29 = At<f32>(loc40, 0x6C);
                    f32 t33 = v28 * v28;
                    f32 t34 = __builtin_elementwise_fma(v29, v29, t33);
                    f32 v30 = At<f32>(loc40, 0x70);
                    f32 t35 = __builtin_elementwise_fma(v30, v30, t34);
                    f32 m20;
                    f32 m21;
                    f32 m22;
                    if (!(t35 > 0.0f)) {
                        f32 v31 = At<f32>(G_71013BEC88, 0);
                        m20 = 0.0f;
                        m21 = v31;
                        m22 = 0.0f;
                    } else {
                        f64 v32 = G_71013BF2E0;
                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), m16, 0);
                        v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                        f32 t45 = t35 * vgetq_lane_f32(t44, 0);
                        f32 v33 = At<f32>(G_71013BEC88, 0);
                        m20 = t45;
                        m21 = v33;
                        m22 = t45;
                    }
                    Fn_Trigger91EC80_Update(self, a2, (loc40 + 0x40), (loc40 + 0x0), m20, m21, f0);
                    f32 v34 = self->mUnk1D4;
                    self->mUnk174 = m22;
                    u64 t46 = (u64)((v34 > 0.5f) ? 0xD8ull : 0xB8ull);
                    u64 t47 = (u64)((u8*)v1) + t46;
                    f32 v35 = At<f32>((void*)t47, 0x0);
                    Floats3f r7 = Fn_71012893BC(self, (loc40 + 0x30), (loc40 + 0x68), v35, f0);
                    At<f32>(loc40, 0x58) = r7.f0;
                    At<f32>(loc40, 0x5C) = r7.f1;
                    f32 v36 = self->mUnk174;
                    f32 v37 = At<f32>(G_71013BEC88, 0);
                    At<f32>(loc40, 0x60) = r7.f2;
                    if (!(!(v36 >= v37))) {
                        u64 v38 = At<u64>(loc8, 0x0);
                        f32 v39 = At<f32>(loc40, 0x38);
                        f32 v40 = At<f32>(loc40, 0x30);
                        f32 v41 = At<f32>(loc40, 0x34);
                        f32 v42 = At<f32>(loc40, 0x70);
                        f32 v43 = At<f32>(loc40, 0x68);
                        f32 v44 = At<f32>(loc40, 0x6C);
                        u64 v45 = At<u64>((void*)v38, 0x38);
                        f32 v46 = At<f32>((void*)v45, 0x0);
                        f32 v47 = At<f32>((void*)v45, 0x10);
                        f32 v48 = At<f32>((void*)v45, 0x20);
                        f32 t48 = -(v41 * v48);
                        f32 t49 = __builtin_elementwise_fma(v47, v39, t48);
                        f32 t50 = -(v39 * v46);
                        f32 t51 = __builtin_elementwise_fma(v48, v40, t50);
                        f32 t52 = -(v40 * v47);
                        f32 t53 = __builtin_elementwise_fma(v46, v41, t52);
                        u64 v49 = At<u64>((void*)r0, 0x30);
                        f32 v50 = At<f32>((void*)v49, 0xDA8);
                        f32 t54 = t51 * v44;
                        f32 t55 = __builtin_elementwise_fma(t49, v43, t54);
                        f32 t56 = v43 * v43;
                        f32 t57 = -(v46);
                        f32 t58 = -(v47);
                        f32 t59 = __builtin_elementwise_fma(t53, v42, t55);
                        f32 t60 = -(v48);
                        f32 t61 = (t59 > 0.0f) ? v48 : t60;
                        f32 t62 = (t59 > 0.0f) ? v46 : t57;
                        f32 t63 = (t59 > 0.0f) ? v47 : t58;
                        At<f32>(loc28, 0x8) = t61;
                        f32 t64 = __builtin_elementwise_fma(v44, v44, t56);
                        At<f32>(loc28, 0x0) = t62;
                        At<f32>(loc28, 0x4) = t63;
                        f32 t65 = __builtin_elementwise_fma(v42, v42, t64);
                        f32 m25;
                        if (!(t65 > 0.0f)) {
                            m25 = 0.0f;
                        } else {
                            u64 v51 = At<u64>(loc8, 0x8);
                            u64 v52 = At<u64>(loc8, 0x10);
                            f64 v53 = G_71013BF2E0;
                            v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), 0);
                            v4f t67 = vcombine_f32(vget_low_f32(vmaxq_f32(t66, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t68 = vcombine_f32(vrsqrte_f32(vget_low_f32(t67)), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                            v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                            v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                            f32 t75 = t65 * vgetq_lane_f32(t74, 0);
                            m25 = t75;
                        }
                        f32 t76 = m25 / v50;
                        At<f32>(loc40, 0x88) = t76;
                        Floats3f r8 = Fn_71007BD650((loc40 + 0x88), (loc28 + 0x0));
                        f32 t77 = r7.f0 + r8.f0;
                        f32 t78 = r7.f1 + r8.f1;
                        At<f32>(loc40, 0x58) = t77;
                        At<f32>(loc40, 0x5C) = t78;
                        f32 t79 = r7.f2 + r8.f2;
                        At<f32>(loc40, 0x60) = t79;
                    }
                    u32 v54 = self->mUnk170;
                    Fn_Init12896A0(self, a2, r1, (u64)v54);
                }
            } else {
                new ((loc40 + 0x0)) Result(Fn_Aimer128924C_Aim(self, r1, (loc40 + 0x40), (loc40 + 0x30)));
                u32 v55 = (u32)self->mUnk16C;
                Fn_memcpy((u8*)self + 0x13C, (loc40 + 0x0), 0x30);
                if (!(v55 != 0)) {
                    self->mUnk16C = 0x1;
                }
                u32 v56 = At<u32>(loc40, 0x8C);
                self->mUnk170 = v56;
                u64 v57 = At<u64>((void*)r0, 0x30);
                At<u64>(loc8, 0x0) = v3;
                f32 v58 = self->mUnk140;
                f32 v59 = self->mUnk150;
                At<f32>(loc40, 0x30) = v58;
                At<f32>(loc40, 0x34) = v59;
                f32 v60 = At<f32>((void*)v57, 0xDA8);
                f32 v61 = self->mUnk160;
                At<f32>(loc40, 0x38) = v61;
                f32 v62 = self->mUnk148;
                f32 t80 = v59 * v60;
                f32 t81 = v58 * v60;
                f32 t82 = v61 * v60;
                f32 v63 = At<f32>(loc40, 0x4C);
                f32 v64 = At<f32>(loc40, 0x50);
                f32 v65 = self->mUnk158;
                At<f32>(loc40, 0x40) = v62;
                At<f32>(loc40, 0x44) = v65;
                f32 t83 = v64 - t80;
                f32 v66 = At<f32>(loc40, 0x54);
                f32 t84 = v63 - t81;
                f32 v67 = self->mUnk168;
                f32 t85 = v66 - t82;
                f32 t86 = v62 - t84;
                f32 t87 = v65 - t83;
                At<f32>(loc40, 0x0) = t84;
                At<f32>(loc40, 0x4) = t83;
                At<f32>(loc40, 0x48) = v67;
                f32 t88 = v67 - t85;
                At<f32>(loc34, 0x0) = t86;
                At<f32>(loc34, 0x4) = t87;
                f32 t89 = t86 * t86;
                f32 t90 = __builtin_elementwise_fma(t87, t87, t89);
                At<f32>(loc40, 0x8) = t85;
                v4f t91 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t92 = __builtin_elementwise_fma(t88, t88, t90);
                At<f32>(loc34, 0x8) = t88;
                At<u64>(loc8, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 0);
                At<u64>(loc8, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 1);
                v4f m56;
                if (!(t92 > 0.0f)) {
                    m56 = t91;
                } else {
                    f64 v68 = G_71013BF2E0;
                    v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t91, 0);
                    v4f t94 = vcombine_f32(vget_low_f32(vmaxq_f32(t93, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vrsqrte_f32(vget_low_f32(t94)), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t99)), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                    f32 t102 = t92 * vgetq_lane_f32(t101, 0);
                    f32 v69 = At<f32>(G_71013BEC88, 0);
                    v4f m48;
                    if (!(t102 > v69)) {
                        m48 = t91;
                    } else {
                        u64 v70 = At<u64>(a1, 0x30);
                        f32 v71 = At<f32>((void*)v70, 0xA8);
                        f32 t103 = v71 * 0.5f;
                        f32 m42;
                        if (!(t103 > 0.0f)) {
                            m42 = 1.0f;
                        } else {
                            f32 t104 = t102 / t103;
                            f32 t105 = 0.0f - t104;
                            f32 t106 = (t105 >= 0.0f) ? 0.0f : t104;
                            f32 t107 = t106 + -1.0f;
                            f32 t108 = (t107 >= 0.0f) ? 1.0f : t106;
                            m42 = t108;
                        }
                        f32 v72 = At<f32>((void*)v1, 0xF8);
                        Floats3f r12 = Fn_SafeNormalized((loc34 + 0x0));
                        f32 t109 = m42 * r12.f0;
                        f32 t110 = m42 * r12.f1;
                        At<f32>(loc28, 0x0) = t109;
                        At<f32>(loc28, 0x4) = t110;
                        f32 t111 = m42 * r12.f2;
                        At<f32>(loc28, 0x8) = t111;
                        Floats3f r13 = Fn_71003590E0((loc28 + 0x0), (u8*)r1 + 0x84, 0x1, f0, v5, v72);
                        u64 v73 = At<u64>(loc8, 0x8);
                        u64 v74 = At<u64>(loc8, 0x10);
                        At<f32>(loc40, 0x68) = r13.f0;
                        At<f32>(loc40, 0x6C) = r13.f1;
                        At<f32>(loc40, 0x70) = r13.f2;
                        m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74)));
                    }
                    m56 = m48;
                }
                f32 v75 = At<f32>(loc40, 0x68);
                f32 v76 = At<f32>(loc40, 0x6C);
                f32 t112 = v75 * v75;
                f32 t113 = __builtin_elementwise_fma(v76, v76, t112);
                f32 v77 = At<f32>(loc40, 0x70);
                f32 t114 = __builtin_elementwise_fma(v77, v77, t113);
                f32 m60;
                f32 m61;
                f32 m62;
                if (!(t114 > 0.0f)) {
                    f32 v78 = At<f32>(G_71013BEC88, 0);
                    m60 = 0.0f;
                    m61 = v78;
                    m62 = 0.0f;
                } else {
                    f64 v79 = G_71013BF2E0;
                    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), m56, 0);
                    v4f t116 = vcombine_f32(vget_low_f32(vmaxq_f32(t115, vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vrsqrte_f32(vget_low_f32(t116)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t116), vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
                    f32 t124 = t114 * vgetq_lane_f32(t123, 0);
                    f32 v80 = At<f32>(G_71013BEC88, 0);
                    m60 = t124;
                    m61 = v80;
                    m62 = t124;
                }
                Fn_Trigger91EC80_Update(self, a2, (loc40 + 0x40), (loc40 + 0x0), m60, m61, f0);
                f32 v81 = self->mUnk1D4;
                self->mUnk174 = m62;
                u64 t125 = (u64)((v81 > 0.5f) ? 0xD8ull : 0xB8ull);
                u64 t126 = (u64)((u8*)v1) + t125;
                f32 v82 = At<f32>((void*)t126, 0x0);
                Floats3f r15 = Fn_71012893BC(self, (loc40 + 0x30), (loc40 + 0x68), v82, f0);
                At<f32>(loc40, 0x58) = r15.f0;
                At<f32>(loc40, 0x5C) = r15.f1;
                f32 v83 = self->mUnk174;
                f32 v84 = At<f32>(G_71013BEC88, 0);
                At<f32>(loc40, 0x60) = r15.f2;
                if (!(!(v83 >= v84))) {
                    u64 v85 = At<u64>(loc8, 0x0);
                    f32 v86 = At<f32>(loc40, 0x38);
                    f32 v87 = At<f32>(loc40, 0x30);
                    f32 v88 = At<f32>(loc40, 0x34);
                    f32 v89 = At<f32>(loc40, 0x70);
                    f32 v90 = At<f32>(loc40, 0x68);
                    f32 v91 = At<f32>(loc40, 0x6C);
                    u64 v92 = At<u64>((void*)v85, 0x38);
                    f32 v93 = At<f32>((void*)v92, 0x0);
                    f32 v94 = At<f32>((void*)v92, 0x10);
                    f32 v95 = At<f32>((void*)v92, 0x20);
                    f32 t127 = -(v88 * v95);
                    f32 t128 = __builtin_elementwise_fma(v94, v86, t127);
                    f32 t129 = -(v86 * v93);
                    f32 t130 = __builtin_elementwise_fma(v95, v87, t129);
                    f32 t131 = -(v87 * v94);
                    f32 t132 = __builtin_elementwise_fma(v93, v88, t131);
                    u64 v96 = At<u64>((void*)r0, 0x30);
                    f32 v97 = At<f32>((void*)v96, 0xDA8);
                    f32 t133 = t130 * v91;
                    f32 t134 = __builtin_elementwise_fma(t128, v90, t133);
                    f32 t135 = v90 * v90;
                    f32 t136 = -(v93);
                    f32 t137 = -(v94);
                    f32 t138 = __builtin_elementwise_fma(t132, v89, t134);
                    f32 t139 = -(v95);
                    f32 t140 = (t138 > 0.0f) ? v95 : t139;
                    f32 t141 = (t138 > 0.0f) ? v93 : t136;
                    f32 t142 = (t138 > 0.0f) ? v94 : t137;
                    At<f32>(loc28, 0x8) = t140;
                    f32 t143 = __builtin_elementwise_fma(v91, v91, t135);
                    At<f32>(loc28, 0x0) = t141;
                    At<f32>(loc28, 0x4) = t142;
                    f32 t144 = __builtin_elementwise_fma(v89, v89, t143);
                    f32 m65;
                    if (!(t144 > 0.0f)) {
                        m65 = 0.0f;
                    } else {
                        u64 v98 = At<u64>(loc8, 0x8);
                        u64 v99 = At<u64>(loc8, 0x10);
                        f64 v100 = G_71013BF2E0;
                        v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 0);
                        v4f t146 = vcombine_f32(vget_low_f32(vmaxq_f32(t145, vreinterpretq_f32_f64(vsetq_lane_f64(v100, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t147 = vcombine_f32(vrsqrte_f32(vget_low_f32(t146)), vdup_n_f32(0));
                        v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
                        v4f t149 = vcombine_f32(vrsqrts_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
                        v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t149)), vdup_n_f32(0));
                        v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
                        v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t146), vget_low_f32(t151)), vdup_n_f32(0));
                        v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
                        f32 t154 = t144 * vgetq_lane_f32(t153, 0);
                        m65 = t154;
                    }
                    f32 t155 = m65 / v97;
                    At<f32>(loc40, 0x88) = t155;
                    Floats3f r16 = Fn_71007BD650((loc40 + 0x88), (loc28 + 0x0));
                    f32 t156 = r15.f0 + r16.f0;
                    f32 t157 = r15.f1 + r16.f1;
                    At<f32>(loc40, 0x58) = t156;
                    At<f32>(loc40, 0x5C) = t157;
                    f32 t158 = r15.f2 + r16.f2;
                    At<f32>(loc40, 0x60) = t158;
                }
                u32 v101 = self->mUnk170;
                Fn_Init12896A0(self, a2, r1, (u64)v101);
            }
            u64 r18 = Fn_710035873C(r0, a2, a3, (loc40 + 0x68), (loc40 + 0x58), r1, 0x1, f0, v5);
            m84 = r18;
        }
        m87 = m84;
    }
    return m87;
}
