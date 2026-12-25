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
void Fn_710035873C(u64, u64, void*, void*, void*, u64, u32, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u32, f32, f32, f32) __asm__("Fn_71003590E0");
Floats3f Fn_7100667AB8(void*, void*, f32) __asm__("Fn_7100667AB8");
Result Fn_71006B87BC(void*, u64, void*, void*, f32) __asm__("Fn_71006B87BC");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
u64 Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
f32 Fn_Init666E14(void*, u64, void*) __asm__("_Z10Init666E14P9Obj666E14mPh");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj9F621C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0xB0];
    f32 mUnk174;  // 0x174
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
    u8 mPad180[0x50];
    f32 mUnk1D0;  // 0x1D0
};

u64 Fn_71009F621C(Obj9F621C* self, u64 a1, f32 f0, u8* a2) __asm__("Fn_71009F621C");

// 0x71009F621C
u64 Fn_71009F621C(Obj9F621C* self, u64 a1, f32 f0, u8* a2) {
    alignas(8) u8 loc38[0x11C];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a1);
    u64 m60;
    if (r0 == 0) {
        m60 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a1);
        u64 m53;
        if (r1 == 0) {
            m53 = r1;
        } else {
            u64 v1 = self->mUnk20;
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(loc38, 0x6C) = r2.f0;
            At<f32>(loc38, 0x70) = r2.f1;
            f32 v2 = self->mUnkC0;
            At<f32>(loc38, 0x74) = r2.f2;
            new ((loc38 + 0x3C)) Result(Fn_71006B87BC(self, a1, (loc38 + 0x6C), (u8*)self + 0xBC, v2));
            f32 v3 = self->mUnk174;
            f32 v4 = At<f32>(loc38, 0x44);
            u64 v5 = self->mUnk30;
            u32 v6 = self->mUnk178;
            f32 m0;
            f32 m1;
            f32 m2;
            if (v6 == 0) {
                f32 v7 = At<f32>(loc38, 0x54);
                f32 v8 = At<f32>(loc38, 0x64);
                m0 = v4;
                m1 = v7;
                m2 = v8;
            } else {
                f32 v9 = At<f32>(loc38, 0x54);
                f32 t0 = -(v4);
                f32 t1 = -(v9);
                f32 v10 = At<f32>(loc38, 0x64);
                f32 t2 = -(v10);
                m0 = t0;
                m1 = t1;
                m2 = t2;
            }
            f32 t3 = v3 * m0;
            f32 t4 = v3 * m1;
            u64 v11 = At<u64>((void*)r0, 0x30);
            f32 t5 = v3 * m2;
            f32 v12 = At<f32>(loc38, 0x50);
            f32 v13 = At<f32>(loc38, 0x60);
            At<f32>(loc38, 0x30) = t3;
            At<f32>(loc38, 0x34) = t4;
            At<f32>(loc38, 0x38) = t5;
            f32 v14 = At<f32>((void*)v11, 0xDA8);
            f32 v15 = At<f32>(loc38, 0x40);
            f32 v16 = At<f32>(loc38, 0x48);
            f32 t6 = v15 * v14;
            f32 t7 = v12 * v14;
            f32 t8 = v13 * v14;
            f32 v17 = At<f32>(loc38, 0x58);
            f32 v18 = At<f32>(loc38, 0x68);
            f32 t9 = r2.f0 - t6;
            f32 t10 = r2.f1 - t7;
            f32 t11 = r2.f2 - t8;
            f32 t12 = t9 - v16;
            f32 t13 = t10 - v17;
            f32 t14 = t11 - v18;
            f32 t15 = t12 * t12;
            f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
            v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t18 = __builtin_elementwise_fma(t14, t14, t16);
            At<u64>(loc8, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
            At<u64>(loc8, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
            f32 m3;
            if (!(t18 > 0.0f)) {
                m3 = 0.0f;
            } else {
                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t17, 0);
                f64 v19 = G_71013BF2E0;
                v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                f32 t28 = t18 * vgetq_lane_f32(t27, 0);
                m3 = t28;
            }
            f32 v20 = At<f32>((void*)v5, 0x70);
            f32 t29 = v20 * 0.5f;
            f32 m8;
            if (!(m3 > t29)) {
                m8 = 1.0f;
            } else {
                f32 t30 = m3 - t29;
                f32 t31 = t29 - t30;
                f32 t32 = t31 / t29;
                m8 = t32;
            }
            f32 r4 = Fn_Init666E14(self, a1, (loc38 + 0x3C));
            f32 v21 = At<f32>(loc38, 0x44);
            f32 t33 = m8 * r4;
            f32 v22 = At<f32>(loc38, 0x54);
            f32 v23 = At<f32>(loc38, 0x64);
            f32 t34 = t33 * v21;
            f32 t35 = t33 * v22;
            f32 t36 = t33 * v23;
            At<f32>(loc38, 0x24) = t34;
            At<f32>(loc38, 0x28) = t35;
            At<f32>(loc38, 0x2C) = t36;
            f32 v24 = At<f32>((void*)v5, 0x4C);
            f32 v25 = At<f32>((void*)v5, 0x50);
            Floats3f r5 = Fn_71003590E0((loc38 + 0x24), (loc38 + 0x30), 0x1, f0, v24, v25);
            f32 t37 = r5.f0 * r5.f0;
            f32 t38 = __builtin_elementwise_fma(r5.f1, r5.f1, t37);
            At<f32>(loc38, 0xD0) = v24;
            f32 t39 = __builtin_elementwise_fma(r5.f2, r5.f2, t38);
            f32 m9;
            if (!(t39 > 0.0f)) {
                m9 = 0.0f;
            } else {
                u64 v26 = At<u64>(loc8, 0x8);
                u64 v27 = At<u64>(loc8, 0x10);
                f64 v28 = G_71013BF2E0;
                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
                v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                f32 t49 = t39 * vgetq_lane_f32(t48, 0);
                m9 = t49;
            }
            f32 v29 = At<f32>(loc38, 0x54);
            f32 v30 = At<f32>(loc38, 0x58);
            self->mUnk174 = m9;
            f32 v31 = At<f32>(loc38, 0x44);
            f32 v32 = At<f32>(loc38, 0x48);
            f32 t50 = r5.f1 * v29;
            f32 v33 = At<f32>(loc38, 0x64);
            f32 v34 = At<f32>(loc38, 0x68);
            f32 t51 = __builtin_elementwise_fma(r5.f0, v31, t50);
            f32 t52 = __builtin_elementwise_fma(r5.f2, v33, t51);
            f32 t53 = -(v29);
            f32 t54 = -(v31);
            f32 t55 = (!(t52 >= 0.0f)) ? t54 : v31;
            f32 t56 = (!(t52 >= 0.0f)) ? t53 : v29;
            f32 t57 = -(v33);
            u32 t58 = (u32)((!(t52 >= 0.0f)) ? 1 : 0);
            self->mUnk178 = t58;
            f32 v35 = At<f32>((void*)v5, 0x70);
            f32 t59 = m9 * t55;
            f32 t60 = m9 * t56;
            f32 t61 = (!(t52 >= 0.0f)) ? t57 : v33;
            f32 t62 = m9 * t61;
            f32 t63 = t59 * f0;
            f32 t64 = t60 * f0;
            f32 t65 = t62 * f0;
            f32 t66 = t9 + t63;
            f32 t67 = t10 + t64;
            f32 t68 = t11 + t65;
            f32 t69 = t66 - v32;
            f32 t70 = t67 - v30;
            f32 t71 = t68 - v34;
            At<f32>(loc38, 0x18) = t69;
            At<f32>(loc38, 0x1C) = t70;
            [[gnu::nodebug]] f32 t72 = t70 * t70;
            f32 t73 = __builtin_elementwise_fma(t69, t69, t72);
            f32 t74 = v35 * v35;
            At<f32>(loc38, 0x20) = t71;
            f32 t75 = __builtin_elementwise_fma(t71, t71, t73);
            At<f32>(loc8, 0x0) = t74;
            At<f32>(loc8, 0x4) = t75;
            f32 m10;
            f32 m11;
            f32 m12;
            if (t75 > t74) {
                Floats3f r6 = Fn_SafeNormalized((loc38 + 0x18));
                f32 t76 = v35 * r6.f0;
                f32 t77 = v35 * r6.f1;
                f32 t78 = v35 * r6.f2;
                f32 t79 = v32 + t76;
                f32 t80 = v30 + t77;
                f32 t81 = v34 + t78;
                m10 = t79;
                m11 = t80;
                m12 = t81;
            } else {
                m10 = t66;
                m11 = t67;
                m12 = t68;
            }
            f32 t82 = v32 - t9;
            f32 t83 = v30 - t10;
            f32 v36 = At<f32>(loc38, 0x3C);
            f32 v37 = At<f32>(loc38, 0x4C);
            f32 t84 = v34 - t11;
            f32 v38 = At<f32>(loc38, 0x5C);
            f32 t85 = m10 - t9;
            f32 t86 = m11 - t10;
            f32 t87 = m12 - t11;
            f32 t88 = -(v37 * t83);
            f32 t89 = __builtin_elementwise_fma(-(t82), v36, t88);
            f32 t90 = 1.0f / f0;
            f32 t91 = __builtin_elementwise_fma(-(t84), v38, t89);
            f32 t92 = t91 * v36;
            f32 t93 = t91 * v37;
            f32 t94 = t91 * v38;
            f32 t95 = t90 * t85;
            f32 t96 = t90 * t86;
            f32 t97 = t90 * t87;
            f32 t98 = t90 * t92;
            f32 t99 = t90 * t93;
            f32 t100 = t90 * t94;
            f32 t101 = t95 - t98;
            f32 t102 = t96 - t99;
            At<f32>(loc38, 0xC) = t101;
            At<f32>(loc38, 0x10) = t102;
            f32 t103 = t97 - t100;
            At<f32>(loc38, 0x14) = t103;
            Floats3f r7 = Fn_7100667AB8(self, (loc38 + 0x3C), f0);
            At<f32>(loc38, 0x0) = r7.f0;
            At<f32>(loc38, 0x4) = r7.f1;
            f32 v39 = self->mUnk1D0;
            At<f32>(loc38, 0x8) = r7.f2;
            f32 m21;
            f32 m22;
            if (!(v39 > 0.0f)) {
                f32 v40 = At<f32>(loc38, 0xD0);
                m21 = 0.0f;
                m22 = v40;
            } else {
                f32 t104 = t85 * t85;
                f32 t105 = __builtin_elementwise_fma(t86, t86, t104);
                f32 v41 = At<f32>((void*)v5, 0x74);
                f32 t106 = __builtin_elementwise_fma(t87, t87, t105);
                f32 m16;
                if (!(t106 > 0.0f)) {
                    m16 = 0.0f;
                } else {
                    u64 v42 = At<u64>(loc8, 0x8);
                    u64 v43 = At<u64>(loc8, 0x10);
                    f64 v44 = G_71013BF2E0;
                    v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 0);
                    v4f t108 = vcombine_f32(vget_low_f32(vmaxq_f32(t107, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vrsqrte_f32(vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
                    v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                    v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                    v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t113)), vdup_n_f32(0));
                    v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
                    f32 t116 = t106 * vgetq_lane_f32(t115, 0);
                    m16 = t116;
                }
                f32 t117 = f0 * f0;
                f32 v45 = At<f32>(loc38, 0xD0);
                f32 t118 = m16 / t117;
                f32 t119 = v41 - t118;
                f32 t120 = (t119 >= 0.0f) ? t118 : v41;
                m21 = t120;
                m22 = v45;
            }
            f32 v46 = self->mUnk174;
            f32 v47 = G_71013BEC88;
            if (!(!(v46 >= v47))) {
                u64 v48 = At<u64>((void*)v1, 0x38);
                u32 v49 = self->mUnk17C;
                f32 v50 = At<f32>((void*)v48, 0x0);
                f32 m25;
                f32 m26;
                f32 m27;
                if (v49 == 0) {
                    f32 v51 = At<f32>((void*)v48, 0x10);
                    f32 v52 = At<f32>((void*)v48, 0x20);
                    m25 = v50;
                    m26 = v51;
                    m27 = v52;
                } else {
                    f32 v53 = At<f32>((void*)v48, 0x10);
                    f32 t121 = -(v50);
                    f32 t122 = -(v53);
                    f32 v54 = At<f32>((void*)v48, 0x20);
                    f32 t123 = -(v54);
                    m25 = t121;
                    m26 = t122;
                    m27 = t123;
                }
                u32 v55 = self->mUnk178;
                f32 t124 = -(m25);
                f32 t125 = -(m26);
                f32 t126 = -(m27);
                f32 t127 = (v55 == 0x0u) ? m25 : t124;
                f32 t128 = (v55 == 0x0u) ? m26 : t125;
                f32 t129 = (v55 == 0x0u) ? m27 : t126;
                f32 v56 = At<f32>(loc8, 0x0);
                f32 v57 = At<f32>(loc8, 0x4);
                At<f32>(loc8, 0x24) = t127;
                At<f32>(loc8, 0x28) = t128;
                At<f32>(loc8, 0x2C) = t129;
                f32 m33;
                f32 m32;
                f32 m29;
                if (v57 > v56) {
                    m33 = 0.0f;
                    m32 = 0.0f;
                    m29 = 0.0f;
                } else {
                    f32 t130 = __builtin_elementwise_fma(-(m21), f0, v46);
                    f32 t131 = 0.0f - t130;
                    f32 t132 = (t131 >= 0.0f) ? 0.0f : t130;
                    Floats3f r8 = Fn_SafeNormalized((loc38 + 0xC));
                    f32 t133 = t132 * r8.f0;
                    f32 t134 = t132 * r8.f1;
                    f32 t135 = t132 * r8.f2;
                    m33 = t133;
                    m32 = t134;
                    m29 = t135;
                }
                f32 t136 = m33 * m33;
                f32 t137 = __builtin_elementwise_fma(m32, m32, t136);
                u64 v58 = At<u64>((void*)r0, 0x30);
                f32 t138 = __builtin_elementwise_fma(m29, m29, t137);
                f32 v59 = At<f32>((void*)v58, 0xDA8);
                f32 m39;
                if (!(t138 > 0.0f)) {
                    m39 = 0.0f;
                } else {
                    u64 v60 = At<u64>(loc8, 0x8);
                    u64 v61 = At<u64>(loc8, 0x10);
                    f64 v62 = G_71013BF2E0;
                    v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
                    v4f t140 = vcombine_f32(vget_low_f32(vmaxq_f32(t139, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t141 = vcombine_f32(vrsqrte_f32(vget_low_f32(t140)), vdup_n_f32(0));
                    v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
                    v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
                    v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
                    v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                    v4f t146 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t145)), vdup_n_f32(0));
                    v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
                    f32 t148 = t138 * vgetq_lane_f32(t147, 0);
                    m39 = t148;
                }
                f32 t149 = m39 / v59;
                At<f32>(loc38, 0xD4) = t149;
                Floats3f r9 = Fn_71007BD650((loc38 + 0xD4), (loc8 + 0x24));
                f32 t150 = r7.f0 + r9.f0;
                f32 t151 = r7.f1 + r9.f1;
                At<f32>(loc38, 0x0) = t150;
                At<f32>(loc38, 0x4) = t151;
                f32 t152 = r7.f2 + r9.f2;
                At<f32>(loc38, 0x8) = t152;
            }
            Fn_710035873C(r0, a1, a2, (loc38 + 0xC), (loc38 + 0x0), r1, 0x0, f0, m22);
            Floats3f r11 = Fn_SafeNormalized((loc38 + 0x18));
            f32 v63 = At<f32>((void*)r1, 0x24);
            f32 t153 = -(r11.f0 * v63);
            f32 t154 = -(r11.f1 * v63);
            f32 t155 = -(r11.f2 * v63);
            f32 t156 = m21 * t153;
            f32 t157 = m21 * t154;
            At<f32>(loc8, 0x24) = t156;
            At<f32>(loc8, 0x28) = t157;
            f32 t158 = m21 * t155;
            At<f32>(loc8, 0x2C) = t158;
            u64 r12 = Fn_DirtyVec3Owner_SetVecD4((u8*)r1 + 0x10, (loc8 + 0x24));
            u64 v64 = At<u64>((void*)r1, 0xE4);
            u32 v65 = At<u32>((void*)r1, 0xEC);
            At<u64>(a2, 0x4C) = v64;
            u32 v66 = (u32)At<u8>(a2, 0x58);
            At<u32>(a2, 0x54) = v65;
            if (!(v66 != 0)) {
                At<u8>(a2, 0x58) = 0x1;
            }
            f32 v67 = self->mUnk1D0;
            f32 t159 = v67 + f0;
            self->mUnk1D0 = t159;
            m53 = r12;
        }
        m60 = m53;
    }
    return m60;
}
