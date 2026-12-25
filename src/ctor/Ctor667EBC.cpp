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

extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const u64 G_71013BFAA0 __asm__("g_71013BFAA0");
extern const u32 G_71013BFAA8 __asm__("g_71013BFAA8");
u64 Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
u64 Fn_7100709CE4(u64, u64, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
Floats3f Fn_71012893BC(void*, void*, void*, f32, f32) __asm__("Fn_71012893BC");
void Fn_71012897EC(void*, u64, u64, void*, f32) __asm__("Fn_71012897EC");
Result Fn_Aimer128924C_Aim(void*, u64, void*, void*) __asm__("_ZNK12Aimer128924C3AimEPK10Pose1B7C1CPK9AudioVec3S5_");
Floats3f Fn_DampVector(void*, f32, f32) __asm__("_Z10DampVectorPK8DampVec3ff");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Floats3f Fn_Get1289AE4(void*, u64, u64, void*) __asm__("_Z10Get1289AE4P10Obj1289AE4mmPh");
void Fn_Init12896A0(void*, u64, u64, u64) __asm__("_Z11Init12896A0P10Obj12896A0PhS1_m");
f32 Fn_Obj666688_SlopeScale(u64, void*, f32, f32) __asm__("_ZN9Obj66668810SlopeScaleEffPK9AudioVec3");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_ShrinkVec359E28(u64, void*, f32, f32) __asm__("_Z15ShrinkVec359E28PvfP9AudioVec3f");
void Fn_Trigger91EC80_Update(void*, u64, void*, void*, f32, f32, f32) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj667EBC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x134];
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    u32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    u8 mPad178[0x5C];
    f32 mUnk1D4;  // 0x1D4
};

u64 Fn_7100667EBC(f32 f0, Obj667EBC* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100667EBC");

// 0x7100667EBC
u64 Fn_7100667EBC(f32 f0, Obj667EBC* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x18];
    alignas(4) u8 loc1C[0x144];
    alignas(4) u8 loc18[0x4];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a2);
    u64 m68;
    if (r0 == 0) {
        m68 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a2);
        u64 m65;
        if (r1 == 0) {
            m65 = r1;
        } else {
            u64 v1 = self->mUnk20;
            u64 v2 = self->mUnk30;
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(loc1C, 0xA8) = r2.f0;
            At<f32>(loc1C, 0xAC) = r2.f1;
            u64 v3 = G_71013BFAA0;
            f32 v4 = At<f32>((void*)v2, 0xB0);
            f32 v5 = At<f32>((void*)v2, 0xC8);
            u32 v6 = G_71013BFAA8;
            At<u32>(loc1C, 0xA4) = 0x0;
            At<u64>(loc1C, 0x9C) = 0x0;
            At<u64>(loc1C, 0x8C) = v3;
            At<f32>(loc1C, 0xB0) = r2.f2;
            At<u32>(loc1C, 0x94) = v6;
            At<u32>(loc1C, 0x84) = 0x0;
            At<u32>(loc1C, 0x88) = 0xFFFFFFFF;
            At<u64>(loc1C, 0x7C) = 0x0;
            At<u32>(loc1C, 0x74) = 0x0;
            At<u64>(loc1C, 0x6C) = 0x0;
            u64 r3 = Fn_7100709CE4(a1, a2, (loc1C + 0xA8), (loc1C + 0x9C), (loc1C + 0x8C), (loc1C + 0x88), v4);
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                new ((loc1C + 0x3C)) Result(Fn_Aimer128924C_Aim(self, r1, (loc1C + 0x9C), (loc1C + 0x8C)));
                u32 v7 = (u32)self->mUnk16C;
                Fn_memcpy((u8*)self + 0x13C, (loc1C + 0x3C), 0x30);
                if (!(v7 != 0)) {
                    self->mUnk16C = 0x1;
                }
                f32 v8 = At<f32>(loc1C, 0x44);
                f32 v9 = At<f32>(loc1C, 0x4C);
                f32 v10 = At<f32>(loc1C, 0x50);
                u32 v11 = At<u32>(loc1C, 0x88);
                self->mUnk170 = v11;
                f32 v12 = At<f32>(loc1C, 0x54);
                u64 v13 = At<u64>(loc1C, 0x3C);
                At<f32>(loc1C, 0x20) = v8;
                At<f32>(loc1C, 0x24) = v9;
                f32 v14 = At<f32>(loc1C, 0x5C);
                f32 v15 = At<f32>(loc1C, 0x60);
                At<f32>(loc1C, 0x28) = v10;
                At<f32>(loc1C, 0x2C) = v12;
                At<u64>(loc1C, 0x18) = v13;
                At<f32>(loc1C, 0x30) = v14;
                At<f32>(loc1C, 0x34) = v15;
                f32 v16 = At<f32>(loc1C, 0x64);
                At<f32>(loc1C, 0x38) = v16;
                Fn_71012897EC(self, a2, r0, (loc1C + 0x18), f0);
                f32 v17 = At<f32>(loc1C, 0x44);
                f32 v18 = At<f32>(loc1C, 0x4C);
                f32 v19 = At<f32>(loc1C, 0x50);
                f32 v20 = At<f32>(loc1C, 0x54);
                At<f32>(loc1C, 0x20) = v17;
                At<f32>(loc1C, 0x24) = v18;
                f32 v21 = At<f32>(loc1C, 0x5C);
                f32 v22 = At<f32>(loc1C, 0x60);
                u64 v23 = At<u64>(loc1C, 0x3C);
                At<u64>(loc1C, 0x18) = v23;
                At<f32>(loc1C, 0x28) = v19;
                At<f32>(loc1C, 0x2C) = v20;
                At<f32>(loc1C, 0x30) = v21;
                At<f32>(loc1C, 0x34) = v22;
                f32 v24 = At<f32>(loc1C, 0x64);
                At<f32>(loc1C, 0x38) = v24;
                Floats3f r7 = Fn_Get1289AE4(self, a2, r0, (loc1C + 0x18));
                f32 v25 = At<f32>((void*)v2, 0xCC);
                At<f32>(loc1C, 0xC) = r7.f0;
                At<f32>(loc1C, 0x10) = r7.f1;
                At<f32>(loc1C, 0x14) = r7.f2;
                Floats3f r8 = Fn_71003590E0((loc1C + 0xC), (u8*)r1 + 0x84, 0x1, f0, v5, v25);
                u64 v26 = At<u64>((void*)r0, 0x30);
                v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v27 = At<f32>(loc1C, 0x8C);
                f32 v28 = At<f32>(loc1C, 0x90);
                f32 v29 = At<f32>(loc1C, 0x94);
                At<f32>(loc1C, 0x7C) = r8.f0;
                At<f32>(loc1C, 0x80) = r8.f1;
                At<f32>(loc1C, 0x84) = r8.f2;
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
                f32 v30 = At<f32>((void*)v26, 0xDA8);
                f32 t1 = v30 * v27;
                f32 t2 = v30 * v28;
                f32 t3 = v30 * v29;
                f32 v31 = At<f32>(loc1C, 0xA8);
                f32 v32 = At<f32>(loc1C, 0xAC);
                f32 t4 = v31 - t1;
                f32 t5 = v32 - t2;
                f32 v33 = At<f32>(loc1C, 0xB0);
                f32 t6 = v33 - t3;
                f32 v34 = At<f32>(loc1C, 0x9C);
                f32 v35 = At<f32>(loc1C, 0xA0);
                f32 t7 = v35 - t5;
                f32 v36 = At<f32>(loc1C, 0xA4);
                f32 t8 = v34 - t4;
                f32 t9 = v36 - t6;
                f32 t10 = t8 * t8;
                f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                At<f32>(loc1C, 0x18) = t8;
                At<f32>(loc1C, 0x1C) = t7;
                f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                At<f32>(loc1C, 0x20) = t9;
                f32 m20;
                f32 m21;
                f32 m26;
                f32 m27;
                f32 m28;
                f32 m24;
                v4f m25;
                if (!(t12 > 0.0f)) {
                    m20 = r8.f0;
                    m21 = r8.f1;
                    m26 = t4;
                    m27 = t5;
                    m28 = t6;
                    m24 = r8.f2;
                    m25 = t0;
                } else {
                    f64 v37 = G_71013BF2E0;
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t0, 0);
                    v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    f32 t22 = t12 * vgetq_lane_f32(t21, 0);
                    f32 v38 = G_71013BEC88;
                    f32 m6;
                    f32 m7;
                    f32 m12;
                    f32 m13;
                    f32 m14;
                    f32 m10;
                    v4f m11;
                    if (!(t22 > v38)) {
                        m6 = r8.f0;
                        m7 = r8.f1;
                        m12 = t4;
                        m13 = t5;
                        m14 = t6;
                        m10 = r8.f2;
                        m11 = t0;
                    } else {
                        f32 v39 = At<f32>((void*)r1, 0x84);
                        f32 v40 = At<f32>((void*)r1, 0x88);
                        f32 t23 = t7 * v40;
                        f32 v41 = At<f32>((void*)r1, 0x8C);
                        f32 t24 = __builtin_elementwise_fma(v39, t8, t23);
                        f32 t25 = __builtin_elementwise_fma(v41, t9, t24);
                        if (!(!(t25 < 0.0f))) {
                            Floats3f r9 = Fn_DampVector((loc1C + 0x7C), f0, 0.5f);
                            At<f32>(loc1C, 0x7C) = r9.f0;
                            At<f32>(loc1C, 0x80) = r9.f1;
                            At<f32>(loc1C, 0x84) = r9.f2;
                        }
                        f32 v42 = At<f32>((void*)v2, 0x84);
                        f32 v43 = At<f32>((void*)v2, 0xB4);
                        Floats3f r10 = Fn_SafeNormalized((loc1C + 0x18));
                        At<f32>(loc1C, 0x0) = r10.f0;
                        At<f32>(loc1C, 0x4) = r10.f1;
                        At<f32>(loc1C, 0x8) = r10.f2;
                        Floats3f r11 = Fn_71003590E0((loc1C + 0x0), (loc1C + 0x7C), 0x1, f0, v42, v43);
                        u64 v44 = At<u64>((void*)r0, 0x30);
                        At<f32>(loc1C, 0x7C) = r11.f0;
                        At<f32>(loc1C, 0x80) = r11.f1;
                        At<f32>(loc1C, 0x84) = r11.f2;
                        f32 v45 = At<f32>(loc1C, 0x8C);
                        f32 v46 = At<f32>(loc1C, 0x90);
                        f32 v47 = At<f32>(loc1C, 0x94);
                        f32 v48 = At<f32>(loc1C, 0xA8);
                        f32 v49 = At<f32>(loc1C, 0xAC);
                        f32 v50 = At<f32>(loc1C, 0xB0);
                        u64 v51 = At<u64>(loc0, 0x0);
                        u64 v52 = At<u64>(loc0, 0x8);
                        f32 v53 = At<f32>((void*)v44, 0xDA8);
                        f32 t26 = v53 * v45;
                        f32 t27 = v53 * v46;
                        f32 t28 = v53 * v47;
                        f32 t29 = v48 - t26;
                        f32 t30 = v49 - t27;
                        f32 t31 = v50 - t28;
                        m6 = r11.f0;
                        m7 = r11.f1;
                        m12 = t29;
                        m13 = t30;
                        m14 = t31;
                        m10 = r11.f2;
                        m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));
                    }
                    m20 = m6;
                    m21 = m7;
                    m26 = m12;
                    m27 = m13;
                    m28 = m14;
                    m24 = m10;
                    m25 = m11;
                }
                f32 t32 = m20 * m20;
                f32 t33 = __builtin_elementwise_fma(m21, m21, t32);
                At<f32>(loc1C, 0x18) = m26;
                At<f32>(loc1C, 0x1C) = m27;
                At<f32>(loc1C, 0x20) = m28;
                f32 t34 = __builtin_elementwise_fma(m24, m24, t33);
                f32 m34;
                if (!(t34 > 0.0f)) {
                    m34 = 0.0f;  // cold
                } else {
                    f64 v54 = G_71013BF2E0;
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), m25, 0);
                    v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                    f32 t44 = t34 * vgetq_lane_f32(t43, 0);
                    m34 = t44;
                }
                f32 v55 = At<f32>(loc1C, 0x48);
                f32 v56 = At<f32>(loc1C, 0x58);
                f32 v57 = G_71013BEC88;
                At<f32>(loc1C, 0x0) = v55;
                At<f32>(loc1C, 0x4) = v56;
                f32 v58 = At<f32>(loc1C, 0x68);
                At<f32>(loc1C, 0x8) = v58;
                Fn_Trigger91EC80_Update(self, a2, (loc1C + 0x0), (loc1C + 0x18), m34, v57, f0);
                f32 v59 = At<f32>(loc1C, 0xC);
                f32 v60 = At<f32>(loc1C, 0x10);
                f32 t45 = v60 * v60;
                f32 v61 = At<f32>(loc1C, 0x14);
                f32 t46 = __builtin_elementwise_fma(v59, v59, t45);
                f32 t47 = __builtin_elementwise_fma(v61, v61, t46);
                f32 v62 = G_71013BE600;
                if (!(!(t47 < v62))) {
                    f32 v63 = At<f32>((void*)v2, 0xD0);
                    f32 v64 = At<f32>((void*)v2, 0xD4);
                    f32 t48 = v63 * f0;
                    f32 r13 = Fn_Obj666688_SlopeScale(r0, (loc1C + 0x7C), t48, v64);
                    Fn_ShrinkVec359E28(r0, (loc1C + 0x7C), r13, f0);
                }
                f32 v65 = At<f32>(loc1C, 0x7C);
                f32 v66 = At<f32>(loc1C, 0x80);
                f32 t49 = v65 * v65;
                f32 t50 = __builtin_elementwise_fma(v66, v66, t49);
                f32 v67 = At<f32>(loc1C, 0x84);
                f32 t51 = __builtin_elementwise_fma(v67, v67, t50);
                f32 m44;
                if (!(t51 > 0.0f)) {
                    m44 = 0.0f;  // cold
                } else {
                    u64 v68 = At<u64>(loc0, 0x0);
                    u64 v69 = At<u64>(loc0, 0x8);
                    f64 v70 = G_71013BF2E0;
                    v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 0);
                    v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                    f32 t61 = t51 * vgetq_lane_f32(t60, 0);
                    m44 = t61;
                }
                self->mUnk174 = m44;
                f32 v71 = self->mUnk1D4;
                u64 t62 = (u64)((v71 > 0.5f) ? 0xD8ull : 0xB8ull);
                u64 t63 = (u64)((u8*)v2) + t62;
                f32 v72 = At<f32>((void*)t63, 0x0);
                Floats3f r15 = Fn_71012893BC(self, (loc1C + 0x8C), (loc1C + 0x7C), v72, f0);
                At<f32>(loc1C, 0x6C) = r15.f0;
                At<f32>(loc1C, 0x70) = r15.f1;
                f32 v73 = self->mUnk174;
                At<f32>(loc1C, 0x74) = r15.f2;
                if (!(!(v73 >= v57))) {
                    u64 v74 = At<u64>((void*)v1, 0x38);
                    f32 v75 = At<f32>(loc1C, 0x8C);
                    f32 v76 = At<f32>(loc1C, 0x90);
                    f32 v77 = At<f32>(loc1C, 0x94);
                    f32 v78 = At<f32>(loc1C, 0x7C);
                    f32 v79 = At<f32>(loc1C, 0x80);
                    f32 v80 = At<f32>(loc1C, 0x84);
                    f32 v81 = At<f32>((void*)v74, 0x0);
                    f32 v82 = At<f32>((void*)v74, 0x10);
                    f32 v83 = At<f32>((void*)v74, 0x20);
                    f32 t64 = -(v76 * v83);
                    f32 t65 = __builtin_elementwise_fma(v82, v77, t64);
                    f32 t66 = -(v77 * v81);
                    f32 t67 = __builtin_elementwise_fma(v83, v75, t66);
                    f32 t68 = -(v75 * v82);
                    f32 t69 = __builtin_elementwise_fma(v81, v76, t68);
                    u64 v84 = At<u64>((void*)r0, 0x30);
                    f32 v85 = At<f32>((void*)v84, 0xDA8);
                    f32 t70 = t67 * v79;
                    f32 t71 = __builtin_elementwise_fma(t65, v78, t70);
                    f32 t72 = v78 * v78;
                    f32 t73 = -(v81);
                    f32 t74 = -(v82);
                    f32 t75 = __builtin_elementwise_fma(t69, v80, t71);
                    f32 t76 = -(v83);
                    f32 t77 = (t75 > 0.0f) ? v83 : t76;
                    f32 t78 = (t75 > 0.0f) ? v81 : t73;
                    f32 t79 = (t75 > 0.0f) ? v82 : t74;
                    At<f32>(loc1C, 0x8) = t77;
                    f32 t80 = __builtin_elementwise_fma(v79, v79, t72);
                    At<f32>(loc1C, 0x0) = t78;
                    At<f32>(loc1C, 0x4) = t79;
                    f32 t81 = __builtin_elementwise_fma(v80, v80, t80);
                    f32 m48;
                    if (!(t81 > 0.0f)) {
                        m48 = 0.0f;  // cold
                    } else {
                        u64 v86 = At<u64>(loc0, 0x0);
                        u64 v87 = At<u64>(loc0, 0x8);
                        f64 v88 = G_71013BF2E0;
                        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), 0);
                        v4f t83 = vcombine_f32(vget_low_f32(vmaxq_f32(t82, vreinterpretq_f32_f64(vsetq_lane_f64(v88, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                        v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                        v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                        v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                        f32 t91 = t81 * vgetq_lane_f32(t90, 0);
                        m48 = t91;
                    }
                    f32 t92 = m48 / v85;
                    At<f32>(loc18, 0x0) = t92;
                    Floats3f r16 = Fn_71007BD650((loc18 + 0x0), (loc1C + 0x0));
                    f32 t93 = r15.f0 + r16.f0;
                    f32 t94 = r15.f1 + r16.f1;
                    At<f32>(loc1C, 0x6C) = t93;
                    At<f32>(loc1C, 0x70) = t94;
                    f32 t95 = r15.f2 + r16.f2;
                    At<f32>(loc1C, 0x74) = t95;
                }
                u32 v89 = self->mUnk170;
                Fn_Init12896A0(self, a2, r1, (u64)v89);
            }
            u64 r18 = Fn_710035873C(r0, a2, a3, (loc1C + 0x7C), (loc1C + 0x6C), r1, 0x1, f0, v5);
            m65 = r18;
        }
        m68 = m65;
    }
    return m68;
}
