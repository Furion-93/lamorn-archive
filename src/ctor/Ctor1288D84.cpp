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

extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
u64 Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
u64 Fn_7100709CE4(u64, u64, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
Floats3f Fn_71012893BC(void*, void*, void*, f32, f32) __asm__("Fn_71012893BC");
Result Fn_Aimer128924C_Aim(void*, u64, void*, void*) __asm__("_ZNK12Aimer128924C3AimEPK10Pose1B7C1CPK9AudioVec3S5_");
Floats3f Fn_DampVector(void*, f32, f32) __asm__("_Z10DampVectorPK8DampVec3ff");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_Init12896A0(void*, u64, u64, u64) __asm__("_Z11Init12896A0P10Obj12896A0PhS1_m");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_Trigger91EC80_Update(void*, u64, void*, void*, f32, f32, f32) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1288D84 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x134];
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    u32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u8 mPad180[0x82];
    u8 mUnk202;  // 0x202
};

u64 Fn_7101288D84(f32 f0, Obj1288D84* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7101288D84");

// 0x7101288D84
u64 Fn_7101288D84(f32 f0, Obj1288D84* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x4];
    alignas(8) u8 loc18[0x128];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a2);
    u64 m45;
    if (r0 == 0) {
        m45 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a2);
        u64 m42;
        if (r1 == 0) {
            m42 = r1;
        } else {
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            u64 v1 = self->mUnk30;
            At<f32>(loc18, 0x84) = r2.f0;
            At<f32>(loc18, 0x88) = r2.f1;
            u64 v2 = At<u64>(G_71013BFAA0, 0);
            u32 v3 = At<u32>(G_71013BFAA0, 0x8);
            u64 v4 = self->mUnk20;
            f32 v5 = At<f32>((void*)v1, 0xB0);
            At<f32>(loc18, 0x8C) = r2.f2;
            At<u32>(loc18, 0x70) = v3;
            At<u32>(loc18, 0x80) = 0x0;
            At<u64>(loc18, 0x78) = 0x0;
            At<u64>(loc18, 0x68) = v2;
            At<u32>(loc18, 0x64) = 0xFFFFFFFF;
            u64 r3 = Fn_7100709CE4(a1, a2, (loc18 + 0x84), (loc18 + 0x78), (loc18 + 0x68), (loc18 + 0x64), v5);
            u64 m39;
            if ((((u32)r3 >> 0) & 1) == 0) {
                m39 = r3;
            } else {
                new ((loc18 + 0x34)) Result(Fn_Aimer128924C_Aim(self, r1, (loc18 + 0x78), (loc18 + 0x68)));
                u32 v6 = (u32)self->mUnk16C;
                Fn_memcpy((u8*)self + 0x13C, (loc18 + 0x34), 0x30);
                if (!(v6 != 0)) {
                    self->mUnk16C = 0x1;
                }
                u32 v7 = At<u32>(loc18, 0x64);
                v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v8 = At<f32>(loc18, 0x68);
                f32 v9 = At<f32>(loc18, 0x6C);
                f32 v10 = At<f32>(loc18, 0x70);
                self->mUnk170 = v7;
                u64 v11 = At<u64>((void*)r0, 0x30);
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
                f32 v12 = At<f32>((void*)v11, 0xDA8);
                f32 t1 = v12 * v8;
                f32 t2 = v12 * v9;
                f32 t3 = v12 * v10;
                f32 v13 = At<f32>(loc18, 0x84);
                f32 v14 = At<f32>(loc18, 0x88);
                f32 t4 = v13 - t1;
                f32 v15 = At<f32>(loc18, 0x8C);
                f32 t5 = v14 - t2;
                f32 t6 = v15 - t3;
                f32 v16 = At<f32>(loc18, 0x78);
                f32 v17 = At<f32>(loc18, 0x7C);
                At<f32>(loc18, 0x34) = t4;
                At<f32>(loc18, 0x38) = t5;
                f32 t7 = v17 - t5;
                f32 t8 = v16 - t4;
                f32 v18 = At<f32>(loc18, 0x80);
                At<f32>(loc18, 0x3C) = t6;
                f32 t9 = v18 - t6;
                f32 t10 = t8 * t8;
                f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                At<f32>(loc18, 0x28) = t8;
                At<f32>(loc18, 0x2C) = t7;
                f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                At<f32>(loc18, 0x30) = t9;
                f32 m13;
                f32 m14;
                f32 m15;
                v4f m17;
                f32 m18;
                if (!(t12 > 0.0f)) {
                    u32 v19 = (u32)self->mUnk202;
                    u64 t13 = (u64)((v19 == 0x0u) ? 0x84ull : 0x88ull);
                    u64 t14 = (u64)((u8*)v1) + t13;
                    f32 v20 = At<f32>((void*)t14, 0x0);
                    u64 v21 = At<u64>((void*)r1, 0x84);
                    At<u64>(loc18, 0x18) = v21;
                    u32 v22 = At<u32>((void*)r1, 0x8C);
                    At<u32>(loc18, 0x20) = v22;
                    f32 v23 = At<f32>(loc18, 0x18);
                    f32 v24 = At<f32>(loc18, 0x1C);
                    f32 v25 = At<f32>(loc18, 0x20);
                    m13 = v23;
                    m14 = v24;
                    m15 = v25;
                    m17 = t0;
                    m18 = v20;
                } else {
                    f64 v26 = G_71013BF2E0;
                    u32 v27 = (u32)self->mUnk202;
                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t0, 0);
                    u64 t16 = (u64)((v27 == 0x0u) ? 0x84ull : 0x88ull);
                    u64 t17 = (u64)((u8*)v1) + t16;
                    f32 v28 = At<f32>((void*)t17, 0x0);
                    u64 v29 = At<u64>((void*)r1, 0x84);
                    At<u64>(loc18, 0x18) = v29;
                    u32 v30 = At<u32>((void*)r1, 0x8C);
                    v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    At<u32>(loc18, 0x20) = v30;
                    v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    f32 t26 = t12 * vgetq_lane_f32(t25, 0);
                    f32 v31 = G_71013BEC88;
                    f32 m6;
                    f32 m7;
                    f32 m8;
                    v4f m10;
                    if (!(t26 > v31)) {
                        f32 v32 = At<f32>(loc18, 0x18);
                        f32 v33 = At<f32>(loc18, 0x1C);
                        f32 v34 = At<f32>(loc18, 0x20);
                        m6 = v32;
                        m7 = v33;
                        m8 = v34;
                        m10 = t0;
                    } else {
                        f32 v35 = At<f32>((void*)r1, 0x84);
                        f32 v36 = At<f32>((void*)r1, 0x88);
                        f32 t27 = t7 * v36;
                        f32 t28 = __builtin_elementwise_fma(v35, t8, t27);
                        f32 v37 = At<f32>((void*)r1, 0x8C);
                        f32 t29 = __builtin_elementwise_fma(v37, t9, t28);
                        if (!(!(t29 < 0.0f))) {
                            Floats3f r6 = Fn_DampVector((loc18 + 0x18), f0, 0.5f);
                            At<f32>(loc18, 0x18) = r6.f0;
                            At<f32>(loc18, 0x1C) = r6.f1;
                            At<f32>(loc18, 0x20) = r6.f2;
                        }
                        f32 v38 = At<f32>((void*)v1, 0xB4);
                        Floats3f r7 = Fn_SafeNormalized((loc18 + 0x28));
                        At<f32>(loc18, 0xC) = r7.f0;
                        At<f32>(loc18, 0x10) = r7.f1;
                        At<f32>(loc18, 0x14) = r7.f2;
                        Floats3f r8 = Fn_71003590E0((loc18 + 0xC), (loc18 + 0x18), 0x1, f0, v28, v38);
                        u64 v39 = At<u64>(loc0, 0x0);
                        u64 v40 = At<u64>(loc0, 0x8);
                        At<f32>(loc18, 0x18) = r8.f0;
                        At<f32>(loc18, 0x1C) = r8.f1;
                        At<f32>(loc18, 0x20) = r8.f2;
                        m6 = r8.f0;
                        m7 = r8.f1;
                        m8 = r8.f2;
                        m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40)));
                    }
                    m13 = m6;
                    m14 = m7;
                    m15 = m8;
                    m17 = m10;
                    m18 = v28;
                }
                f32 t30 = m13 * m13;
                f32 t31 = __builtin_elementwise_fma(m14, m14, t30);
                f32 t32 = __builtin_elementwise_fma(m15, m15, t31);
                f32 m21;
                if (!(t32 > 0.0f)) {
                    m21 = 0.0f;
                } else {
                    f64 v41 = G_71013BF2E0;
                    v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), m17, 0);
                    v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                    f32 t42 = t32 * vgetq_lane_f32(t41, 0);
                    m21 = t42;
                }
                f32 v42 = G_71013BEC88;
                Fn_Trigger91EC80_Update(self, a2, (loc18 + 0x78), (loc18 + 0x34), m21, v42, f0);
                f32 v43 = At<f32>(loc18, 0x18);
                f32 v44 = At<f32>(loc18, 0x1C);
                f32 t43 = v43 * v43;
                f32 t44 = __builtin_elementwise_fma(v44, v44, t43);
                f32 v45 = At<f32>(loc18, 0x20);
                f32 t45 = __builtin_elementwise_fma(v45, v45, t44);
                f32 m25;
                if (!(t45 > 0.0f)) {
                    m25 = 0.0f;
                } else {
                    u64 v46 = At<u64>(loc0, 0x0);
                    u64 v47 = At<u64>(loc0, 0x8);
                    f64 v48 = G_71013BF2E0;
                    v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 0);
                    v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    f32 t55 = t45 * vgetq_lane_f32(t54, 0);
                    m25 = t55;
                }
                self->mUnk174 = m25;
                self->mUnk178 = 0x0;
                f32 v49 = At<f32>((void*)v1, 0xB8);
                Floats3f r10 = Fn_71012893BC(self, (loc18 + 0x68), (loc18 + 0x18), v49, f0);
                At<f32>(loc18, 0xC) = r10.f0;
                At<f32>(loc18, 0x10) = r10.f1;
                f32 v50 = self->mUnk174;
                At<f32>(loc18, 0x14) = r10.f2;
                if (!(!(v50 >= v42))) {
                    u64 v51 = At<u64>((void*)v4, 0x38);
                    f32 v52 = At<f32>(loc18, 0x68);
                    f32 v53 = At<f32>(loc18, 0x6C);
                    f32 v54 = At<f32>(loc18, 0x70);
                    f32 v55 = At<f32>(loc18, 0x18);
                    f32 v56 = At<f32>(loc18, 0x1C);
                    f32 v57 = At<f32>(loc18, 0x20);
                    f32 v58 = At<f32>((void*)v51, 0x0);
                    f32 v59 = At<f32>((void*)v51, 0x10);
                    f32 v60 = At<f32>((void*)v51, 0x20);
                    f32 t56 = -(v53 * v60);
                    f32 t57 = __builtin_elementwise_fma(v59, v54, t56);
                    f32 t58 = -(v54 * v58);
                    f32 t59 = __builtin_elementwise_fma(v60, v52, t58);
                    f32 t60 = -(v52 * v59);
                    f32 t61 = __builtin_elementwise_fma(v58, v53, t60);
                    u64 v61 = At<u64>((void*)r0, 0x30);
                    f32 v62 = At<f32>((void*)v61, 0xDA8);
                    f32 t62 = t59 * v56;
                    f32 t63 = __builtin_elementwise_fma(t57, v55, t62);
                    f32 t64 = v55 * v55;
                    f32 t65 = -(v58);
                    f32 t66 = -(v59);
                    f32 t67 = __builtin_elementwise_fma(t61, v57, t63);
                    f32 t68 = -(v60);
                    f32 t69 = (t67 > 0.0f) ? v60 : t68;
                    f32 t70 = (t67 > 0.0f) ? v58 : t65;
                    f32 t71 = (t67 > 0.0f) ? v59 : t66;
                    At<f32>(loc18, 0x8) = t69;
                    f32 t72 = __builtin_elementwise_fma(v56, v56, t64);
                    At<f32>(loc18, 0x0) = t70;
                    At<f32>(loc18, 0x4) = t71;
                    f32 t73 = __builtin_elementwise_fma(v57, v57, t72);
                    f32 m28;
                    if (!(t73 > 0.0f)) {
                        m28 = 0.0f;
                    } else {
                        u64 v63 = At<u64>(loc0, 0x0);
                        u64 v64 = At<u64>(loc0, 0x8);
                        f64 v65 = G_71013BF2E0;
                        v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0);
                        v4f t75 = vcombine_f32(vget_low_f32(vmaxq_f32(t74, vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vrsqrte_f32(vget_low_f32(t75)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                        v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                        v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                        v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t80)), vdup_n_f32(0));
                        v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                        f32 t83 = t73 * vgetq_lane_f32(t82, 0);
                        m28 = t83;
                    }
                    f32 t84 = m28 / v62;
                    At<f32>(loc14, 0x0) = t84;
                    Floats3f r11 = Fn_71007BD650((loc14 + 0x0), (loc18 + 0x0));
                    f32 t85 = r10.f0 + r11.f0;
                    f32 t86 = r10.f1 + r11.f1;
                    At<f32>(loc18, 0xC) = t85;
                    At<f32>(loc18, 0x10) = t86;
                    f32 t87 = r10.f2 + r11.f2;
                    At<f32>(loc18, 0x14) = t87;
                }
                Fn_Init12896A0(self, a2, r1, (u64)v7);
                u64 r13 = Fn_710035873C(r0, a2, a3, (loc18 + 0x18), (loc18 + 0xC), r1, 0x1, f0, m18);
                m39 = r13;
            }
            m42 = m39;
        }
        m45 = m42;
    }
    return m45;
}
