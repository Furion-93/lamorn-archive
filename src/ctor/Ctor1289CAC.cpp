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
Floats3f Fn_71006668E8(void*, u64, void*, void*, void*, u64, f32) __asm__("Fn_71006668E8");
u64 Fn_7100709CE4(u64, u64, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
Floats3f Fn_71012893BC(void*, void*, void*, f32, f32) __asm__("Fn_71012893BC");
void Fn_71012897EC(void*, u64, u64, void*, f32) __asm__("Fn_71012897EC");
Result Fn_Aimer128924C_Aim(void*, u64, void*, void*) __asm__("_ZNK12Aimer128924C3AimEPK10Pose1B7C1CPK9AudioVec3S5_");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Floats3f Fn_Get1289AE4(void*, u64, u64, void*) __asm__("_Z10Get1289AE4P10Obj1289AE4mmPh");
void Fn_Init12896A0(void*, u64, u64, u64) __asm__("_Z11Init12896A0P10Obj12896A0PhS1_m");
f32 Fn_Obj666688_SlopeScale(u64, void*, f32, f32) __asm__("_ZN9Obj66668810SlopeScaleEffPK9AudioVec3");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
void Fn_ShrinkVec359E28(u64, void*, f32, f32) __asm__("_Z15ShrinkVec359E28PvfP9AudioVec3f");
void Fn_Trigger91EC80_Update(void*, u64, void*, void*, f32, f32, f32) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1289CAC {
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

u64 Fn_7101289CAC(f32 f0, Obj1289CAC* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7101289CAC");

// 0x7101289CAC
u64 Fn_7101289CAC(f32 f0, Obj1289CAC* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x14];
    alignas(8) u8 loc18[0x138];
    alignas(4) u8 loc14[0x4];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a2);
    u64 m44;
    if (r0 == 0) {
        m44 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a2);
        u64 m37;
        if (r1 == 0) {
            m37 = r1;
        } else {
            u64 v1 = self->mUnk20;
            u64 v2 = self->mUnk30;
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(loc18, 0x9C) = r2.f0;
            At<f32>(loc18, 0xA0) = r2.f1;
            u64 v3 = G_71013BFAA0;
            f32 v4 = At<f32>((void*)v2, 0xB0);
            f32 v5 = At<f32>((void*)v2, 0xC8);
            u32 v6 = G_71013BFAA8;
            At<u32>(loc18, 0x98) = 0x0;
            At<u64>(loc18, 0x90) = 0x0;
            At<u64>(loc18, 0x80) = v3;
            At<f32>(loc18, 0xA4) = r2.f2;
            At<u32>(loc18, 0x88) = v6;
            At<u32>(loc18, 0x78) = 0x0;
            At<u32>(loc18, 0x7C) = 0xFFFFFFFF;
            At<u64>(loc18, 0x70) = 0x0;
            At<u32>(loc18, 0x68) = 0x0;
            At<u64>(loc18, 0x60) = 0x0;
            u64 r3 = Fn_7100709CE4(a1, a2, (loc18 + 0x9C), (loc18 + 0x90), (loc18 + 0x80), (loc18 + 0x7C), v4);
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                new ((loc18 + 0x30)) Result(Fn_Aimer128924C_Aim(self, r1, (loc18 + 0x90), (loc18 + 0x80)));
                u32 v7 = (u32)self->mUnk16C;
                Fn_memcpy((u8*)self + 0x13C, (loc18 + 0x30), 0x30);
                if (!(v7 != 0)) {
                    self->mUnk16C = 0x1;
                }
                u32 v8 = At<u32>(loc18, 0x7C);
                self->mUnk170 = v8;
                Floats3f r6 = Fn_71006668E8(self, r0, (loc18 + 0x9C), (loc18 + 0x30), (u8*)self + 0x108, 0x1, f0);
                f32 v9 = At<f32>(loc18, 0x9C);
                f32 v10 = At<f32>(loc18, 0xA0);
                f32 v11 = At<f32>(loc18, 0xA4);
                f32 t0 = 1.0f / f0;
                u64 v12 = At<u64>((void*)r0, 0x30);
                f32 v13 = At<f32>(loc18, 0x80);
                f32 v14 = At<f32>(loc18, 0x84);
                f32 v15 = At<f32>(loc18, 0x88);
                f32 t1 = r6.f1 - v10;
                f32 t2 = r6.f0 - v9;
                f32 t3 = r6.f2 - v11;
                f32 t4 = t0 * t2;
                f32 t5 = t0 * t1;
                f32 t6 = t0 * t3;
                f32 v16 = At<f32>((void*)v12, 0xDA8);
                At<f32>(loc18, 0x70) = t4;
                At<f32>(loc18, 0x74) = t5;
                f32 t7 = t4 * t4;
                f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
                f32 t9 = v16 * v13;
                f32 t10 = v16 * v14;
                f32 t11 = v16 * v15;
                v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                At<f32>(loc18, 0x78) = t6;
                f32 t13 = __builtin_elementwise_fma(t6, t6, t8);
                f32 t14 = v9 - t9;
                f32 t15 = v10 - t10;
                f32 t16 = v11 - t11;
                At<f32>(loc18, 0x24) = t14;
                At<f32>(loc18, 0x28) = t15;
                At<f32>(loc18, 0x2C) = t16;
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 1);
                f32 m0;
                if (!(t13 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t12, 0);
                    f64 v17 = G_71013BF2E0;
                    v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    f32 t26 = t13 * vgetq_lane_f32(t25, 0);
                    m0 = t26;
                }
                f32 v18 = At<f32>(loc18, 0x3C);
                f32 v19 = At<f32>(loc18, 0x4C);
                f32 v20 = G_71013BEC88;
                At<f32>(loc18, 0x0) = v18;
                At<f32>(loc18, 0x4) = v19;
                f32 v21 = At<f32>(loc18, 0x5C);
                At<f32>(loc18, 0x8) = v21;
                Fn_Trigger91EC80_Update(self, a2, (loc18 + 0x0), (loc18 + 0x24), m0, v20, f0);
                f32 v22 = At<f32>(loc18, 0x38);
                f32 v23 = At<f32>(loc18, 0x40);
                f32 v24 = At<f32>(loc18, 0x44);
                f32 v25 = At<f32>(loc18, 0x48);
                At<f32>(loc18, 0x8) = v22;
                At<f32>(loc18, 0xC) = v23;
                f32 v26 = At<f32>(loc18, 0x50);
                f32 v27 = At<f32>(loc18, 0x54);
                u64 v28 = At<u64>(loc18, 0x30);
                At<u64>(loc18, 0x0) = v28;
                At<f32>(loc18, 0x10) = v24;
                At<f32>(loc18, 0x14) = v25;
                At<f32>(loc18, 0x18) = v26;
                At<f32>(loc18, 0x1C) = v27;
                f32 v29 = At<f32>(loc18, 0x58);
                At<f32>(loc18, 0x20) = v29;
                Fn_71012897EC(self, a2, r0, (loc18 + 0x0), f0);
                f32 v30 = At<f32>(loc18, 0x38);
                f32 v31 = At<f32>(loc18, 0x40);
                f32 v32 = At<f32>(loc18, 0x44);
                f32 v33 = At<f32>(loc18, 0x48);
                At<f32>(loc18, 0x8) = v30;
                At<f32>(loc18, 0xC) = v31;
                f32 v34 = At<f32>(loc18, 0x50);
                f32 v35 = At<f32>(loc18, 0x54);
                u64 v36 = At<u64>(loc18, 0x30);
                At<u64>(loc18, 0x0) = v36;
                At<f32>(loc18, 0x10) = v32;
                At<f32>(loc18, 0x14) = v33;
                At<f32>(loc18, 0x18) = v34;
                At<f32>(loc18, 0x1C) = v35;
                f32 v37 = At<f32>(loc18, 0x58);
                At<f32>(loc18, 0x20) = v37;
                Floats3f r9 = Fn_Get1289AE4(self, a2, r0, (loc18 + 0x0));
                f32 t27 = r9.f1 * r9.f1;
                f32 v38 = G_71013BE600;
                f32 t28 = __builtin_elementwise_fma(r9.f0, r9.f0, t27);
                f32 t29 = __builtin_elementwise_fma(r9.f2, r9.f2, t28);
                if (!(!(t29 < v38))) {
                    f32 v39 = At<f32>((void*)v2, 0xD0);
                    f32 v40 = At<f32>((void*)v2, 0xD4);
                    f32 t30 = v39 * f0;
                    f32 r10 = Fn_Obj666688_SlopeScale(r0, (loc18 + 0x70), t30, v40);
                    Fn_ShrinkVec359E28(r0, (loc18 + 0x70), r10, f0);
                }
                f32 t31 = r9.f0 * r9.f0;
                f32 t32 = __builtin_elementwise_fma(r9.f1, r9.f1, t31);
                f32 t33 = __builtin_elementwise_fma(r9.f2, r9.f2, t32);
                f32 m10;
                if (!(t33 > 0.0f)) {
                    m10 = 0.0f;
                } else {
                    u64 v41 = At<u64>(loc0, 0x0);
                    u64 v42 = At<u64>(loc0, 0x8);
                    f64 v43 = G_71013BF2E0;
                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);
                    v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                    f32 t43 = t33 * vgetq_lane_f32(t42, 0);
                    m10 = t43;
                }
                f32 v44 = At<f32>((void*)v2, 0xC8);
                f32 t44 = m10 * v44;
                self->mUnk174 = t44;
                f32 v45 = self->mUnk1D4;
                u64 t45 = (u64)((v45 > 0.5f) ? 0xD8ull : 0xB8ull);
                u64 t46 = (u64)((u8*)v2) + t45;
                f32 v46 = At<f32>((void*)t46, 0x0);
                Floats3f r12 = Fn_71012893BC(self, (loc18 + 0x80), (loc18 + 0x70), v46, f0);
                At<f32>(loc18, 0x60) = r12.f0;
                At<f32>(loc18, 0x64) = r12.f1;
                f32 v47 = self->mUnk174;
                At<f32>(loc18, 0x68) = r12.f2;
                if (!(!(v47 >= v20))) {
                    u64 v48 = At<u64>((void*)v1, 0x38);
                    f32 v49 = At<f32>(loc18, 0x80);
                    f32 v50 = At<f32>(loc18, 0x84);
                    f32 v51 = At<f32>(loc18, 0x88);
                    f32 v52 = At<f32>(loc18, 0x70);
                    f32 v53 = At<f32>(loc18, 0x74);
                    f32 v54 = At<f32>(loc18, 0x78);
                    f32 v55 = At<f32>((void*)v48, 0x0);
                    f32 v56 = At<f32>((void*)v48, 0x10);
                    f32 v57 = At<f32>((void*)v48, 0x20);
                    f32 t47 = -(v50 * v57);
                    f32 t48 = __builtin_elementwise_fma(v56, v51, t47);
                    f32 t49 = -(v51 * v55);
                    f32 t50 = __builtin_elementwise_fma(v57, v49, t49);
                    f32 t51 = -(v49 * v56);
                    f32 t52 = __builtin_elementwise_fma(v55, v50, t51);
                    u64 v58 = At<u64>((void*)r0, 0x30);
                    f32 v59 = At<f32>((void*)v58, 0xDA8);
                    f32 t53 = t50 * v53;
                    f32 t54 = __builtin_elementwise_fma(t48, v52, t53);
                    f32 t55 = v52 * v52;
                    f32 t56 = -(v55);
                    f32 t57 = -(v56);
                    f32 t58 = __builtin_elementwise_fma(t52, v54, t54);
                    f32 t59 = -(v57);
                    f32 t60 = (t58 > 0.0f) ? v57 : t59;
                    f32 t61 = (t58 > 0.0f) ? v55 : t56;
                    f32 t62 = (t58 > 0.0f) ? v56 : t57;
                    At<f32>(loc18, 0x8) = t60;
                    f32 t63 = __builtin_elementwise_fma(v53, v53, t55);
                    At<f32>(loc18, 0x0) = t61;
                    At<f32>(loc18, 0x4) = t62;
                    f32 t64 = __builtin_elementwise_fma(v54, v54, t63);
                    f32 m14;
                    if (!(t64 > 0.0f)) {
                        m14 = 0.0f;
                    } else {
                        u64 v60 = At<u64>(loc0, 0x0);
                        u64 v61 = At<u64>(loc0, 0x8);
                        f64 v62 = G_71013BF2E0;
                        v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
                        v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                        v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
                        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                        f32 t74 = t64 * vgetq_lane_f32(t73, 0);
                        m14 = t74;
                    }
                    f32 t75 = m14 / v59;
                    At<f32>(loc14, 0x0) = t75;
                    Floats3f r13 = Fn_71007BD650((loc14 + 0x0), (loc18 + 0x0));
                    f32 t76 = r12.f0 + r13.f0;
                    f32 t77 = r12.f1 + r13.f1;
                    At<f32>(loc18, 0x60) = t76;
                    At<f32>(loc18, 0x64) = t77;
                    f32 t78 = r12.f2 + r13.f2;
                    At<f32>(loc18, 0x68) = t78;
                }
                u32 v63 = self->mUnk170;
                Fn_Init12896A0(self, a2, r1, (u64)v63);
            }
            u64 r15 = Fn_710035873C(r0, a2, a3, (loc18 + 0x70), (loc18 + 0x60), r1, 0x1, f0, v5);
            m37 = r15;
        }
        m44 = m37;
    }
    return m44;
}
