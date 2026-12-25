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
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
u64 Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
bool Fn_7100709CE4(void*, u64, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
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
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_ShrinkVec359E28(u64, void*, f32, f32) __asm__("_Z15ShrinkVec359E28PvfP9AudioVec3f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj128A194 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10C];
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    f32 mUnk158;  // 0x158
    u8 mPad15C[0x8];
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    u32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    u8 mPad178[0x58];
    f32 mUnk1D0;  // 0x1D0
    f32 mUnk1D4;  // 0x1D4
};

u64 Fn_710128A194(f32 f0, Obj128A194* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_710128A194");

// 0x710128A194
u64 Fn_710128A194(f32 f0, Obj128A194* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x180];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a2);
    u64 m119;
    if (r0 == 0) {
        m119 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a2);
        u64 m112;
        if (r1 == 0) {
            m112 = r1;
        } else {
            u64 v1 = self->mUnk30;
            u64 v2 = self->mUnk20;
            f32 v3 = At<f32>((void*)v1, 0x4C);
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(frame, 0xCC) = r2.f0;
            At<f32>(frame, 0xD0) = r2.f1;
            f32 v4 = At<f32>((void*)v1, 0x34);
            u64 v5 = At<u64>((void*)r1, 0x84);
            u32 v6 = At<u32>((void*)r1, 0x8C);
            At<u32>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0xB0) = 0x0;
            At<f32>(frame, 0xD4) = r2.f2;
            At<u64>(frame, 0xC0) = v5;
            At<u32>(frame, 0xC8) = v6;
            u64 v7 = At<u64>(G_71013BFAA0, 0);
            u32 v8 = At<u32>(G_71013BFAA0, 0x8);
            f32 t0 = v4 + v4;
            At<u32>(frame, 0xA8) = 0x0;
            At<u64>(frame, 0xA0) = 0x0;
            At<u32>(frame, 0x98) = v8;
            At<u64>(frame, 0x90) = v7;
            At<u32>(frame, 0x8C) = 0xFFFFFFFF;
            bool r3 = Fn_7100709CE4(a1, a2, (frame + 0xCC), (frame + 0xA0), (frame + 0x90), (frame + 0x8C), t0);
            f32 m103;
            if (!r3) {
                u32 v9 = (u32)self->mUnk16C;
                f32 m49;
                if (v9 != 0) {
                    u64 v10 = At<u64>((void*)r1, 0x84);
                    f32 v11 = self->mUnk144;
                    f32 v12 = self->mUnk14C;
                    At<u64>(frame, 0x50) = v10;
                    u32 v13 = At<u32>((void*)r1, 0x8C);
                    u64 v14 = At<u64>(self, 0x13C);
                    At<f32>(frame, 0x64) = v11;
                    At<f32>(frame, 0x68) = v12;
                    f32 v15 = self->mUnk164;
                    At<u32>(frame, 0x58) = v13;
                    u64 v16 = self->mUnk150;
                    At<u64>(frame, 0x5C) = v14;
                    u64 v17 = At<u64>(self, 0x15C);
                    At<f32>(frame, 0x7C) = v15;
                    At<u64>(frame, 0x6C) = v16;
                    At<u64>(frame, 0x74) = v17;
                    Fn_71012897EC(self, a2, r0, (frame + 0x5C), f0);
                    f32 v18 = self->mUnk144;
                    f32 v19 = self->mUnk14C;
                    u64 v20 = At<u64>(self, 0x13C);
                    At<u64>(frame, 0x5C) = v20;
                    u64 v21 = self->mUnk150;
                    u64 v22 = At<u64>(self, 0x15C);
                    At<u64>(frame, 0x6C) = v21;
                    At<u64>(frame, 0x74) = v22;
                    At<f32>(frame, 0x64) = v18;
                    At<f32>(frame, 0x68) = v19;
                    f32 v23 = self->mUnk164;
                    At<f32>(frame, 0x7C) = v23;
                    Floats3f r5 = Fn_Get1289AE4(self, a2, r0, (frame + 0x5C));
                    f32 v24 = At<f32>((void*)v1, 0x50);
                    At<f32>(frame, 0x44) = r5.f0;
                    At<f32>(frame, 0x48) = r5.f1;
                    At<f32>(frame, 0x4C) = r5.f2;
                    At<f32>(frame, 0x24) = v3;
                    Floats3f r6 = Fn_71003590E0((frame + 0x44), (frame + 0x50), 0x1, f0, v3, v24);
                    f32 t1 = r6.f0 * r6.f0;
                    f32 t2 = __builtin_elementwise_fma(r6.f1, r6.f1, t1);
                    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 t4 = __builtin_elementwise_fma(r6.f2, r6.f2, t2);
                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
                    f32 m3;
                    if (!(t4 > 0.0f)) {
                        m3 = 0.0f;
                    } else {
                        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t3, 0);
                        f64 v25 = G_71013BF2E0;
                        v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
                        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                        v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
                        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
                        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                        f32 t14 = t4 * vgetq_lane_f32(t13, 0);
                        m3 = t14;
                    }
                    self->mUnk174 = m3;
                    Floats3f r7 = Fn_SafeNormalized((frame + 0x44));
                    u64 v26 = At<u64>((void*)r0, 0x30);
                    At<f32>(frame, 0x5C) = r7.f0;
                    At<f32>(frame, 0x60) = r7.f1;
                    f32 v27 = At<f32>(frame, 0x90);
                    f32 v28 = At<f32>(frame, 0x94);
                    f32 v29 = self->mUnk158;
                    At<f32>(frame, 0x64) = r7.f2;
                    f32 v30 = self->mUnk168;
                    f32 v31 = At<f32>((void*)v26, 0xDA8);
                    f32 t15 = v31 * v28;
                    f32 v32 = At<f32>(frame, 0x98);
                    f32 t16 = v31 * v27;
                    u64 v33 = At<u64>(a1, 0x30);
                    f32 v34 = At<f32>((void*)v33, 0xA8);
                    f32 t17 = v31 * v32;
                    f32 v35 = At<f32>(frame, 0xCC);
                    f32 v36 = At<f32>(frame, 0xD0);
                    f32 t18 = v36 - t15;
                    f32 t19 = v35 - t16;
                    f32 v37 = At<f32>(frame, 0xD4);
                    f32 t20 = m3 * r7.f2;
                    f32 t21 = v37 - t17;
                    f32 t22 = m3 * r7.f0;
                    f32 t23 = m3 * r7.f1;
                    f32 t24 = t20 * f0;
                    f32 v38 = self->mUnk148;
                    f32 t25 = t22 * f0;
                    f32 t26 = t23 * f0;
                    f32 t27 = t25 + t19;
                    f32 t28 = t26 + t18;
                    f32 t29 = t24 + t21;
                    f32 t30 = t27 - v38;
                    f32 t31 = t28 - v29;
                    f32 t32 = t29 - v30;
                    At<f32>(frame, 0x38) = t30;
                    At<f32>(frame, 0x3C) = t31;
                    [[gnu::nodebug]] f32 t33 = t31 * t31;
                    f32 t34 = __builtin_elementwise_fma(t30, t30, t33);
                    f32 t35 = v34 * v34;
                    At<f32>(frame, 0x40) = t32;
                    f32 t36 = __builtin_elementwise_fma(t32, t32, t34);
                    f32 m14;
                    f32 m10;
                    f32 m11;
                    f32 m12;
                    f32 m15;
                    f32 m13;
                    if (!(t36 > t35)) {
                        m14 = t27;
                        m10 = t28;
                        m11 = t29;
                        m12 = r7.f0;
                        m15 = r7.f2;
                        m13 = r7.f1;
                    } else {
                        At<f32>(frame, 0x4) = r7.f1;
                        At<f32>(frame, 0x8) = r7.f2;
                        At<f32>(frame, 0xC) = r7.f0;
                        Floats3f r8 = Fn_SafeNormalized((frame + 0x38));
                        f32 t37 = v34 * r8.f0;
                        f32 t38 = v34 * r8.f1;
                        f32 t39 = v34 * r8.f2;
                        f32 t40 = v38 + t37;
                        f32 t41 = v29 + t38;
                        f32 t42 = v30 + t39;
                        f32 v39 = At<f32>(frame, 0x24);
                        f32 t43 = t40 - t19;
                        f32 t44 = t41 - t18;
                        f32 t45 = t42 - t21;
                        f32 t46 = v39 * f0;
                        f32 t47 = t43 * t43;
                        f32 t48 = __builtin_elementwise_fma(t44, t44, t47);
                        f32 t49 = __builtin_elementwise_fma(t45, t45, t48);
                        f32 m4;
                        if (!(t49 > 0.0f)) {
                            m4 = 0.0f;
                        } else {
                            u64 v40 = At<u64>(frame, 0x10);
                            u64 v41 = At<u64>(frame, 0x18);
                            f64 v42 = G_71013BF2E0;
                            v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
                            v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                            v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                            f32 t59 = t49 * vgetq_lane_f32(t58, 0);
                            m4 = t59;
                        }
                        f32 v43 = At<f32>(frame, 0x8);
                        f32 v44 = At<f32>(frame, 0xC);
                        f32 v45 = At<f32>(frame, 0x4);
                        f32 m7;
                        f32 m5;
                        f32 m6;
                        if (t46 >= m4) {
                            m7 = t40;
                            m5 = t41;
                            m6 = t42;
                        } else {
                            f32 t60 = 1.0f / m4;
                            f32 t61 = t43 * t60;
                            f32 t62 = t44 * t60;
                            f32 t63 = t45 * t60;
                            f32 t64 = t46 * t61;
                            f32 t65 = t46 * t62;
                            f32 t66 = t46 * t63;
                            f32 t67 = t19 + t64;
                            f32 t68 = t18 + t65;
                            f32 t69 = t21 + t66;
                            m7 = t67;
                            m5 = t68;
                            m6 = t69;
                        }
                        m14 = m7;
                        m10 = m5;
                        m11 = m6;
                        m12 = v44;
                        m15 = v43;
                        m13 = v45;
                    }
                    f32 v46 = At<f32>(frame, 0x44);
                    f32 v47 = At<f32>(frame, 0x48);
                    f32 t70 = m14 - t19;
                    f32 t71 = m10 - t18;
                    f32 t72 = m11 - t21;
                    f32 t73 = v47 * v47;
                    f32 v48 = At<f32>(frame, 0x4C);
                    f32 t74 = __builtin_elementwise_fma(v46, v46, t73);
                    f32 t75 = __builtin_elementwise_fma(v48, v48, t74);
                    f32 t76 = 1.0f / f0;
                    f32 t77 = t76 * t70;
                    f32 t78 = t76 * t71;
                    f32 t79 = t76 * t72;
                    At<f32>(frame, 0xC0) = t77;
                    At<f32>(frame, 0xC4) = t78;
                    f32 v49 = G_71013BE600;
                    At<f32>(frame, 0xC8) = t79;
                    f32 m27;
                    f32 m26;
                    f32 m28;
                    if (!(t75 < v49)) {
                        m27 = m13;
                        m26 = m12;
                        m28 = m15;
                    } else {
                        f32 v50 = At<f32>((void*)v1, 0x44);
                        f32 v51 = At<f32>((void*)v1, 0x48);
                        f32 t80 = v50 * f0;
                        f32 r9 = Fn_Obj666688_SlopeScale(r0, (frame + 0xC0), t80, v51);
                        Fn_ShrinkVec359E28(r0, (frame + 0xC0), r9, f0);
                        m27 = m13;
                        m26 = m12;
                        m28 = m15;
                    }
                    f32 v52 = self->mUnk1D4;
                    u64 t81 = (u64)((v52 > 0.5f) ? 0x5Cull : 0x3Cull);
                    u64 t82 = (u64)((u8*)v1) + t81;
                    f32 v53 = At<f32>((void*)t82, 0x0);
                    u64 t83 = (u64)((((m27 == 0.0f) ? m26 == 0.0f : 0) ? !(m28 == 0.0f) : 1) ? (u64)(u64)((frame + 0x5C)) : (u64)(u64)((frame + 0xC0)));
                    u64 v54 = At<u64>((void*)t83, 0x0);
                    u32 v55 = At<u32>((void*)t83, 0x8);
                    At<u64>(frame, 0x38) = v54;
                    At<u32>(frame, 0x40) = v55;
                    Floats3f r11 = Fn_71012893BC(self, (frame + 0x90), (frame + 0x38), v53, f0);
                    At<f32>(frame, 0xB0) = r11.f0;
                    At<f32>(frame, 0xB4) = r11.f1;
                    f32 v56 = self->mUnk174;
                    f32 v57 = G_71013BEC88;
                    At<f32>(frame, 0xB8) = r11.f2;
                    if (!(!(v56 >= v57))) {
                        u64 v58 = At<u64>((void*)v2, 0x38);
                        f32 v59 = At<f32>(frame, 0x98);
                        f32 v60 = At<f32>(frame, 0x90);
                        f32 v61 = At<f32>(frame, 0x94);
                        f32 v62 = At<f32>(frame, 0xC8);
                        f32 v63 = At<f32>(frame, 0xC0);
                        f32 v64 = At<f32>(frame, 0xC4);
                        f32 v65 = At<f32>((void*)v58, 0x0);
                        f32 v66 = At<f32>((void*)v58, 0x10);
                        f32 v67 = At<f32>((void*)v58, 0x20);
                        f32 t84 = -(v61 * v67);
                        f32 t85 = __builtin_elementwise_fma(v66, v59, t84);
                        f32 t86 = -(v59 * v65);
                        f32 t87 = __builtin_elementwise_fma(v67, v60, t86);
                        f32 t88 = -(v60 * v66);
                        f32 t89 = __builtin_elementwise_fma(v65, v61, t88);
                        u64 v68 = At<u64>((void*)r0, 0x30);
                        f32 v69 = At<f32>((void*)v68, 0xDA8);
                        f32 t90 = t87 * v64;
                        f32 t91 = __builtin_elementwise_fma(t85, v63, t90);
                        f32 t92 = v63 * v63;
                        f32 t93 = -(v65);
                        f32 t94 = -(v66);
                        f32 t95 = __builtin_elementwise_fma(t89, v62, t91);
                        f32 t96 = -(v67);
                        f32 t97 = (t95 > 0.0f) ? v67 : t96;
                        f32 t98 = (t95 > 0.0f) ? v65 : t93;
                        f32 t99 = (t95 > 0.0f) ? v66 : t94;
                        At<f32>(frame, 0x34) = t97;
                        f32 t100 = __builtin_elementwise_fma(v64, v64, t92);
                        At<f32>(frame, 0x2C) = t98;
                        At<f32>(frame, 0x30) = t99;
                        f32 t101 = __builtin_elementwise_fma(v62, v62, t100);
                        f32 m36;
                        if (!(t101 > 0.0f)) {
                            m36 = 0.0f;
                        } else {
                            u64 v70 = At<u64>(frame, 0x10);
                            u64 v71 = At<u64>(frame, 0x18);
                            f64 v72 = G_71013BF2E0;
                            v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), 0);
                            v4f t103 = vcombine_f32(vget_low_f32(vmaxq_f32(t102, vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t104 = vcombine_f32(vrsqrte_f32(vget_low_f32(t103)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                            v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                            v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                            v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                            v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t108)), vdup_n_f32(0));
                            v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                            f32 t111 = t101 * vgetq_lane_f32(t110, 0);
                            m36 = t111;
                        }
                        f32 t112 = m36 / v69;
                        At<f32>(frame, 0x28) = t112;
                        Floats3f r12 = Fn_71007BD650((frame + 0x28), (frame + 0x2C));
                        f32 t113 = r11.f0 + r12.f0;
                        f32 t114 = r11.f1 + r12.f1;
                        At<f32>(frame, 0xB0) = t113;
                        At<f32>(frame, 0xB4) = t114;
                        f32 t115 = r11.f2 + r12.f2;
                        At<f32>(frame, 0xB8) = t115;
                    }
                    u32 v73 = self->mUnk170;
                    Fn_Init12896A0(self, a2, r1, (u64)v73);
                    f32 v74 = At<f32>(frame, 0x24);
                    m49 = v74;
                } else {
                    m49 = v3;
                }
                m103 = m49;
            } else {
                new ((frame + 0x5C)) Result(Fn_Aimer128924C_Aim(self, r1, (frame + 0xA0), (frame + 0x90)));
                u32 v75 = (u32)self->mUnk16C;
                Fn_memcpy((u8*)self + 0x13C, (frame + 0x5C), 0x30);
                if (!(v75 != 0)) {
                    self->mUnk16C = 0x1;
                }
                u32 v76 = At<u32>(frame, 0x8C);
                self->mUnk170 = v76;
                u64 v77 = At<u64>((void*)r1, 0x84);
                f32 v78 = self->mUnk144;
                f32 v79 = self->mUnk14C;
                At<u64>(frame, 0x50) = v77;
                u32 v80 = At<u32>((void*)r1, 0x8C);
                u64 v81 = At<u64>(self, 0x13C);
                At<f32>(frame, 0x64) = v78;
                At<f32>(frame, 0x68) = v79;
                f32 v82 = self->mUnk164;
                At<u32>(frame, 0x58) = v80;
                u64 v83 = self->mUnk150;
                At<u64>(frame, 0x5C) = v81;
                u64 v84 = At<u64>(self, 0x15C);
                At<f32>(frame, 0x7C) = v82;
                At<u64>(frame, 0x6C) = v83;
                At<u64>(frame, 0x74) = v84;
                Fn_71012897EC(self, a2, r0, (frame + 0x5C), f0);
                f32 v85 = self->mUnk144;
                f32 v86 = self->mUnk14C;
                u64 v87 = At<u64>(self, 0x13C);
                At<u64>(frame, 0x5C) = v87;
                u64 v88 = self->mUnk150;
                u64 v89 = At<u64>(self, 0x15C);
                At<u64>(frame, 0x6C) = v88;
                At<u64>(frame, 0x74) = v89;
                At<f32>(frame, 0x64) = v85;
                At<f32>(frame, 0x68) = v86;
                f32 v90 = self->mUnk164;
                At<f32>(frame, 0x7C) = v90;
                Floats3f r17 = Fn_Get1289AE4(self, a2, r0, (frame + 0x5C));
                f32 v91 = At<f32>((void*)v1, 0x50);
                At<f32>(frame, 0x44) = r17.f0;
                At<f32>(frame, 0x48) = r17.f1;
                At<f32>(frame, 0x4C) = r17.f2;
                At<f32>(frame, 0x24) = v3;
                Floats3f r18 = Fn_71003590E0((frame + 0x44), (frame + 0x50), 0x1, f0, v3, v91);
                f32 t116 = r18.f0 * r18.f0;
                f32 t117 = __builtin_elementwise_fma(r18.f1, r18.f1, t116);
                v4f t118 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t119 = __builtin_elementwise_fma(r18.f2, r18.f2, t117);
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 1);
                f32 m57;
                if (!(t119 > 0.0f)) {
                    m57 = 0.0f;
                } else {
                    v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), t118, 0);
                    f64 v92 = G_71013BF2E0;
                    v4f t121 = vcombine_f32(vget_low_f32(vmaxq_f32(t120, vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                    v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
                    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                    v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                    v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
                    v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                    f32 t129 = t119 * vgetq_lane_f32(t128, 0);
                    m57 = t129;
                }
                self->mUnk174 = m57;
                Floats3f r19 = Fn_SafeNormalized((frame + 0x44));
                u64 v93 = At<u64>((void*)r0, 0x30);
                At<f32>(frame, 0x5C) = r19.f0;
                At<f32>(frame, 0x60) = r19.f1;
                f32 v94 = At<f32>(frame, 0x90);
                f32 v95 = At<f32>(frame, 0x94);
                f32 v96 = self->mUnk158;
                At<f32>(frame, 0x64) = r19.f2;
                f32 v97 = self->mUnk168;
                f32 v98 = At<f32>((void*)v93, 0xDA8);
                f32 t130 = v98 * v95;
                f32 v99 = At<f32>(frame, 0x98);
                f32 t131 = v98 * v94;
                u64 v100 = At<u64>(a1, 0x30);
                f32 v101 = At<f32>((void*)v100, 0xA8);
                f32 t132 = v98 * v99;
                f32 v102 = At<f32>(frame, 0xCC);
                f32 v103 = At<f32>(frame, 0xD0);
                f32 t133 = v103 - t130;
                f32 t134 = v102 - t131;
                f32 v104 = At<f32>(frame, 0xD4);
                f32 t135 = m57 * r19.f2;
                f32 t136 = v104 - t132;
                f32 t137 = m57 * r19.f0;
                f32 t138 = m57 * r19.f1;
                f32 t139 = t135 * f0;
                f32 v105 = self->mUnk148;
                f32 t140 = t137 * f0;
                f32 t141 = t138 * f0;
                f32 t142 = t140 + t134;
                f32 t143 = t141 + t133;
                f32 t144 = t139 + t136;
                f32 t145 = t142 - v105;
                f32 t146 = t143 - v96;
                f32 t147 = t144 - v97;
                At<f32>(frame, 0x38) = t145;
                At<f32>(frame, 0x3C) = t146;
                f32 t148 = t146 * t146;
                f32 t149 = __builtin_elementwise_fma(t145, t145, t148);
                f32 t150 = v101 * v101;
                At<f32>(frame, 0x40) = t147;
                f32 t151 = __builtin_elementwise_fma(t147, t147, t149);
                f32 m68;
                f32 m64;
                f32 m65;
                f32 m66;
                f32 m69;
                f32 m67;
                if (!(t151 > t150)) {
                    m68 = t142;
                    m64 = t143;
                    m65 = t144;
                    m66 = r19.f0;
                    m69 = r19.f2;
                    m67 = r19.f1;
                } else {
                    At<f32>(frame, 0x4) = r19.f1;
                    At<f32>(frame, 0x8) = r19.f2;
                    At<f32>(frame, 0xC) = r19.f0;
                    Floats3f r20 = Fn_SafeNormalized((frame + 0x38));
                    f32 t152 = v101 * r20.f0;
                    f32 t153 = v101 * r20.f1;
                    f32 t154 = v101 * r20.f2;
                    f32 t155 = v105 + t152;
                    f32 t156 = v96 + t153;
                    f32 t157 = v97 + t154;
                    f32 v106 = At<f32>(frame, 0x24);
                    f32 t158 = t155 - t134;
                    f32 t159 = t156 - t133;
                    f32 t160 = t157 - t136;
                    f32 t161 = v106 * f0;
                    f32 t162 = t158 * t158;
                    f32 t163 = __builtin_elementwise_fma(t159, t159, t162);
                    f32 t164 = __builtin_elementwise_fma(t160, t160, t163);
                    f32 m58;
                    if (!(t164 > 0.0f)) {
                        m58 = 0.0f;
                    } else {
                        u64 v107 = At<u64>(frame, 0x10);
                        u64 v108 = At<u64>(frame, 0x18);
                        f64 v109 = G_71013BF2E0;
                        v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), 0);
                        v4f t166 = vcombine_f32(vget_low_f32(vmaxq_f32(t165, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t167 = vcombine_f32(vrsqrte_f32(vget_low_f32(t166)), vdup_n_f32(0));
                        v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                        v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
                        v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                        v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
                        v4f t172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t171)), vdup_n_f32(0));
                        v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
                        f32 t174 = t164 * vgetq_lane_f32(t173, 0);
                        m58 = t174;
                    }
                    f32 v110 = At<f32>(frame, 0x8);
                    f32 v111 = At<f32>(frame, 0xC);
                    f32 v112 = At<f32>(frame, 0x4);
                    f32 m61;
                    f32 m59;
                    f32 m60;
                    if (t161 >= m58) {
                        m61 = t155;
                        m59 = t156;
                        m60 = t157;
                    } else {
                        f32 t175 = 1.0f / m58;
                        f32 t176 = t158 * t175;
                        f32 t177 = t159 * t175;
                        f32 t178 = t160 * t175;
                        f32 t179 = t161 * t176;
                        f32 t180 = t161 * t177;
                        f32 t181 = t161 * t178;
                        f32 t182 = t134 + t179;
                        f32 t183 = t133 + t180;
                        f32 t184 = t136 + t181;
                        m61 = t182;
                        m59 = t183;
                        m60 = t184;
                    }
                    m68 = m61;
                    m64 = m59;
                    m65 = m60;
                    m66 = v111;
                    m69 = v110;
                    m67 = v112;
                }
                f32 v113 = At<f32>(frame, 0x44);
                f32 v114 = At<f32>(frame, 0x48);
                f32 t185 = m68 - t134;
                f32 t186 = m64 - t133;
                f32 t187 = m65 - t136;
                f32 t188 = v114 * v114;
                f32 v115 = At<f32>(frame, 0x4C);
                f32 t189 = __builtin_elementwise_fma(v113, v113, t188);
                f32 t190 = __builtin_elementwise_fma(v115, v115, t189);
                f32 t191 = 1.0f / f0;
                f32 t192 = t191 * t185;
                f32 t193 = t191 * t186;
                f32 t194 = t191 * t187;
                At<f32>(frame, 0xC0) = t192;
                At<f32>(frame, 0xC4) = t193;
                f32 v116 = G_71013BE600;
                At<f32>(frame, 0xC8) = t194;
                f32 m81;
                f32 m80;
                f32 m82;
                if (!(t190 < v116)) {
                    m81 = m67;
                    m80 = m66;
                    m82 = m69;
                } else {
                    f32 v117 = At<f32>((void*)v1, 0x44);
                    f32 v118 = At<f32>((void*)v1, 0x48);
                    f32 t195 = v117 * f0;
                    f32 r21 = Fn_Obj666688_SlopeScale(r0, (frame + 0xC0), t195, v118);
                    Fn_ShrinkVec359E28(r0, (frame + 0xC0), r21, f0);
                    m81 = m67;
                    m80 = m66;
                    m82 = m69;
                }
                f32 v119 = self->mUnk1D4;
                u64 t196 = (u64)((v119 > 0.5f) ? 0x5Cull : 0x3Cull);
                u64 t197 = (u64)((u8*)v1) + t196;
                f32 v120 = At<f32>((void*)t197, 0x0);
                u64 t198 = (u64)((((m81 == 0.0f) ? m80 == 0.0f : 0) ? !(m82 == 0.0f) : 1) ? (u64)(u64)((frame + 0x5C)) : (u64)(u64)((frame + 0xC0)));
                u64 v121 = At<u64>((void*)t198, 0x0);
                u32 v122 = At<u32>((void*)t198, 0x8);
                At<u64>(frame, 0x38) = v121;
                At<u32>(frame, 0x40) = v122;
                Floats3f r23 = Fn_71012893BC(self, (frame + 0x90), (frame + 0x38), v120, f0);
                At<f32>(frame, 0xB0) = r23.f0;
                At<f32>(frame, 0xB4) = r23.f1;
                f32 v123 = self->mUnk174;
                f32 v124 = G_71013BEC88;
                At<f32>(frame, 0xB8) = r23.f2;
                if (!(!(v123 >= v124))) {
                    u64 v125 = At<u64>((void*)v2, 0x38);
                    f32 v126 = At<f32>(frame, 0x98);
                    f32 v127 = At<f32>(frame, 0x90);
                    f32 v128 = At<f32>(frame, 0x94);
                    f32 v129 = At<f32>(frame, 0xC8);
                    f32 v130 = At<f32>(frame, 0xC0);
                    f32 v131 = At<f32>(frame, 0xC4);
                    f32 v132 = At<f32>((void*)v125, 0x0);
                    f32 v133 = At<f32>((void*)v125, 0x10);
                    f32 v134 = At<f32>((void*)v125, 0x20);
                    f32 t199 = -(v128 * v134);
                    f32 t200 = __builtin_elementwise_fma(v133, v126, t199);
                    f32 t201 = -(v126 * v132);
                    f32 t202 = __builtin_elementwise_fma(v134, v127, t201);
                    f32 t203 = -(v127 * v133);
                    f32 t204 = __builtin_elementwise_fma(v132, v128, t203);
                    u64 v135 = At<u64>((void*)r0, 0x30);
                    f32 v136 = At<f32>((void*)v135, 0xDA8);
                    f32 t205 = t202 * v131;
                    f32 t206 = __builtin_elementwise_fma(t200, v130, t205);
                    f32 t207 = v130 * v130;
                    f32 t208 = -(v132);
                    f32 t209 = -(v133);
                    f32 t210 = __builtin_elementwise_fma(t204, v129, t206);
                    f32 t211 = -(v134);
                    f32 t212 = (t210 > 0.0f) ? v134 : t211;
                    f32 t213 = (t210 > 0.0f) ? v132 : t208;
                    f32 t214 = (t210 > 0.0f) ? v133 : t209;
                    At<f32>(frame, 0x34) = t212;
                    f32 t215 = __builtin_elementwise_fma(v131, v131, t207);
                    At<f32>(frame, 0x2C) = t213;
                    At<f32>(frame, 0x30) = t214;
                    f32 t216 = __builtin_elementwise_fma(v129, v129, t215);
                    f32 m90;
                    if (!(t216 > 0.0f)) {
                        m90 = 0.0f;
                    } else {
                        u64 v137 = At<u64>(frame, 0x10);
                        u64 v138 = At<u64>(frame, 0x18);
                        f64 v139 = G_71013BF2E0;
                        v4f t217 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t216, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))), 0);
                        v4f t218 = vcombine_f32(vget_low_f32(vmaxq_f32(t217, vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t219 = vcombine_f32(vrsqrte_f32(vget_low_f32(t218)), vdup_n_f32(0));
                        v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
                        v4f t221 = vcombine_f32(vrsqrts_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
                        v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t221)), vdup_n_f32(0));
                        v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
                        v4f t224 = vcombine_f32(vrsqrts_f32(vget_low_f32(t218), vget_low_f32(t223)), vdup_n_f32(0));
                        v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));
                        f32 t226 = t216 * vgetq_lane_f32(t225, 0);
                        m90 = t226;
                    }
                    f32 t227 = m90 / v136;
                    At<f32>(frame, 0x28) = t227;
                    Floats3f r24 = Fn_71007BD650((frame + 0x28), (frame + 0x2C));
                    f32 t228 = r23.f0 + r24.f0;
                    f32 t229 = r23.f1 + r24.f1;
                    At<f32>(frame, 0xB0) = t228;
                    At<f32>(frame, 0xB4) = t229;
                    f32 t230 = r23.f2 + r24.f2;
                    At<f32>(frame, 0xB8) = t230;
                }
                u32 v140 = self->mUnk170;
                Fn_Init12896A0(self, a2, r1, (u64)v140);
                f32 v141 = At<f32>(frame, 0x24);
                m103 = v141;
            }
            u64 r26 = Fn_710035873C(r0, a2, a3, (frame + 0xC0), (frame + 0xB0), r1, 0x1, f0, m103);
            f32 v142 = self->mUnk1D0;
            f32 t231 = v142 + f0;
            self->mUnk1D0 = t231;
            m112 = r26;
        }
        m119 = m112;
    }
    return m119;
}
