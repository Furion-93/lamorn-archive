// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
Floats4f Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
Floats3f Fn_7100667AB8(void*, void*, f32) __asm__("Fn_7100667AB8");
Result Fn_71006B87BC(void*, u64, void*, void*, f32) __asm__("Fn_71006B87BC");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Floats3f Fn_Init66671C(void*, u64, u64, void*, void*, void*, f32, f32) __asm__("_Z10Init66671CP9Obj66671CmPhS1_mS1_ff");
f32 Fn_Init666E14(void*, u64, void*) __asm__("_Z10Init666E14P9Obj666E14mPh");
f32 Fn_Obj666688_SlopeScale(u64, void*, f32, f32) __asm__("_ZN9Obj66668810SlopeScaleEffPK9AudioVec3");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
void Fn_ShrinkVec359E28(u64, void*, f32, f32) __asm__("_Z15ShrinkVec359E28PvfP9AudioVec3f");
Floats4f Fn_Trigger91EC80_Update(void*, u64, void*, void*, f32, f32, f32) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");

struct Obj91E6F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u8 mPadD0[0xA4];
    f32 mUnk174;  // 0x174
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
};

u64 Fn_710091E6F4(f32 f0, Obj91E6F4* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_710091E6F4");

// 0x710091E6F4
u64 Fn_710091E6F4(f32 f0, Obj91E6F4* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x130];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a2);
    u64 m63;
    if (r0 == 0) {
        m63 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a2);
        u64 m56;
        if (r1 == 0) {
            m56 = r1;
        } else {
            u64 v1 = self->mUnk20;
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(loc10, 0x84) = r2.f0;
            At<f32>(loc10, 0x88) = r2.f1;
            f32 v2 = self->mUnkC0;
            At<f32>(loc10, 0x8C) = r2.f2;
            new ((loc10 + 0x54)) Result(Fn_71006B87BC(self, a2, (loc10 + 0x84), (u8*)self + 0xBC, v2));
            f32 v3 = self->mUnk174;
            f32 v4 = At<f32>(loc10, 0x5C);
            u64 v5 = self->mUnk30;
            u32 v6 = self->mUnk178;
            f32 m0;
            f32 m1;
            f32 m2;
            if (v6 == 0) {
                f32 v7 = At<f32>(loc10, 0x6C);
                f32 v8 = At<f32>(loc10, 0x7C);
                m0 = v4;
                m1 = v7;
                m2 = v8;
            } else {
                f32 v9 = At<f32>(loc10, 0x6C);
                f32 t0 = -(v4);
                f32 t1 = -(v9);
                f32 v10 = At<f32>(loc10, 0x7C);
                f32 t2 = -(v10);
                m0 = t0;
                m1 = t1;
                m2 = t2;
            }
            f32 t3 = v3 * m0;
            f32 t4 = v3 * m1;
            f32 t5 = v3 * m2;
            At<f32>(loc10, 0x48) = t3;
            At<f32>(loc10, 0x4C) = t4;
            At<f32>(loc10, 0x50) = t5;
            f32 r4 = Fn_Init666E14(self, a2, (loc10 + 0x54));
            f32 v11 = At<f32>(loc10, 0x5C);
            f32 v12 = At<f32>(loc10, 0x6C);
            f32 t6 = r4 * v11;
            f32 v13 = At<f32>(loc10, 0x7C);
            f32 t7 = r4 * v12;
            f32 t8 = r4 * v13;
            At<f32>(loc10, 0x3C) = t6;
            At<f32>(loc10, 0x40) = t7;
            f32 v14 = At<f32>((void*)v5, 0x4C);
            f32 v15 = At<f32>((void*)v5, 0x50);
            At<f32>(loc10, 0x44) = t8;
            Floats3f r5 = Fn_71003590E0((loc10 + 0x3C), (loc10 + 0x48), 0x1, f0, v14, v15);
            f32 v16 = At<f32>(loc10, 0x3C);
            f32 v17 = At<f32>(loc10, 0x40);
            At<f32>(loc10, 0x30) = r5.f0;
            At<f32>(loc10, 0x34) = r5.f1;
            At<f32>(loc10, 0x38) = r5.f2;
            f32 t9 = v17 * v17;
            f32 v18 = At<f32>(loc10, 0x44);
            f32 t10 = __builtin_elementwise_fma(v16, v16, t9);
            f32 t11 = __builtin_elementwise_fma(v18, v18, t10);
            f32 v19 = G_71013BE600;
            f32 m21;
            f32 m22;
            f32 m23;
            void* m27;
            if (t11 < v19) {
                f32 v20 = self->mUnkC0;
                f32 v21 = At<f32>((void*)v5, 0x40);
                u32 v22 = self->mUnk178;
                void* m19;
                void* m20;
                void* m18;
                if (!(v20 <= v21)) {
                    f32 v23 = At<f32>(a1, 0x168);
                    f32 t12 = v23 - v21;
                    void* m5;
                    void* m6;
                    void* m3;
                    void* m4;
                    if ((!(v20 >= t12)) || (!(v22 == 0x1u))) {
                        m5 = (u8*)v5 + 0x54;
                        m6 = (u8*)v5 + 0x58;
                    } else {
                        m3 = (u8*)v5 + 0x44;
                        m4 = (u8*)v5 + 0x48;
                        m5 = m3;
                        m6 = m4;
                    }
                    m19 = m5;
                    m20 = m6;
                    m18 = a1;
                } else {
                    void* m14;
                    void* m15;
                    void* m13;
                    if (v22 != 0) {
                        f32 v24 = At<f32>(a1, 0x168);
                        f32 t13 = v24 - v21;
                        void* m9;
                        void* m10;
                        void* m7;
                        void* m8;
                        if ((!(v20 >= t13)) || (!(v22 == 0x1u))) {
                            m9 = (u8*)v5 + 0x54;
                            m10 = (u8*)v5 + 0x58;
                        } else {
                            m7 = (u8*)v5 + 0x44;
                            m8 = (u8*)v5 + 0x48;
                            m9 = m7;
                            m10 = m8;
                        }
                        m14 = m9;
                        m15 = m10;
                        m13 = a1;
                    } else {
                        m14 = (u8*)v5 + 0x44;
                        m15 = (u8*)v5 + 0x48;
                        m13 = a1;
                    }
                    m19 = m14;
                    m20 = m15;
                    m18 = m13;
                }
                f32 v25 = At<f32>((void*)m19, 0x0);
                f32 v26 = At<f32>((void*)m20, 0x0);
                f32 t14 = v25 * f0;
                f32 r6 = Fn_Obj666688_SlopeScale(r0, (loc10 + 0x30), t14, v26);
                Fn_ShrinkVec359E28(r0, (loc10 + 0x30), r6, f0);
                f32 v27 = At<f32>(loc10, 0x30);
                f32 v28 = At<f32>(loc10, 0x34);
                f32 v29 = At<f32>(loc10, 0x38);
                m21 = v27;
                m22 = v28;
                m23 = v29;
                m27 = m18;
            } else {
                m21 = r5.f0;
                m22 = r5.f1;
                m23 = r5.f2;
                m27 = a1;
            }
            f32 t15 = m21 * m21;
            f32 t16 = __builtin_elementwise_fma(m22, m22, t15);
            v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t18 = __builtin_elementwise_fma(m23, m23, t16);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
            f32 m28;
            if (!(t18 > 0.0f)) {
                m28 = 0.0f;
            } else {
                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t17, 0);
                f64 v30 = G_71013BF2E0;
                v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                f32 t28 = t18 * vgetq_lane_f32(t27, 0);
                m28 = t28;
            }
            f32 v31 = At<f32>(loc10, 0x5C);
            self->mUnk174 = m28;
            f32 v32 = At<f32>(loc10, 0x6C);
            f32 t29 = v32 * m22;
            f32 v33 = At<f32>(loc10, 0x7C);
            f32 t30 = __builtin_elementwise_fma(m21, v31, t29);
            f32 t31 = __builtin_elementwise_fma(m23, v33, t30);
            f32 v34 = self->mUnkC0;
            u32 t32 = (u32)((!(t31 >= 0.0f)) ? 1 : 0);
            self->mUnk178 = t32;
            f32 m30;
            if (!(t31 >= 0.0f)) {
                f32 t33 = __builtin_elementwise_fma(-(m28), f0, v34);
                m30 = t33;
            } else {
                f32 t34 = __builtin_elementwise_fma(m28, f0, v34);
                m30 = t34;
            }
            f32 v35 = At<f32>((void*)m27, 0x168);
            f32 t35 = 0.0f - m30;
            f32 t36 = (t35 >= 0.0f) ? 0.0f : m30;
            f32 t37 = t36 - v35;
            f32 t38 = (t37 >= 0.0f) ? v35 : t36;
            Floats3f r8 = Fn_Init66671C(self, a2, r0, m27, (loc10 + 0x84), (loc10 + 0x54), t38, f0);
            u64 v36 = At<u64>((void*)r0, 0x30);
            f32 v37 = At<f32>(loc10, 0x58);
            f32 v38 = At<f32>(loc10, 0x68);
            f32 v39 = At<f32>(loc10, 0x78);
            f32 v40 = At<f32>(loc10, 0x60);
            f32 v41 = At<f32>(loc10, 0x70);
            f32 v42 = At<f32>(loc10, 0x80);
            f32 v43 = At<f32>((void*)v36, 0xDA8);
            f32 t39 = v37 * v43;
            f32 t40 = v38 * v43;
            f32 t41 = v39 * v43;
            f32 t42 = v40 + t39;
            f32 t43 = v41 + t40;
            f32 t44 = v42 + t41;
            At<f32>(loc10, 0x18) = t42;
            At<f32>(loc10, 0x1C) = t43;
            f32 v44 = At<f32>(loc10, 0x84);
            f32 v45 = At<f32>(loc10, 0x88);
            f32 t45 = t42 - v44;
            f32 v46 = At<f32>(loc10, 0x8C);
            f32 t46 = t43 - v45;
            At<f32>(loc10, 0x20) = t44;
            f32 t47 = t44 - v46;
            f32 t48 = t45 * t45;
            f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
            f32 t50 = __builtin_elementwise_fma(t47, t47, t49);
            f32 m33;
            if (!(t50 > 0.0f)) {
                m33 = 0.0f;
            } else {
                u64 v47 = At<u64>(loc0, 0x0);
                u64 v48 = At<u64>(loc0, 0x8);
                f64 v49 = G_71013BF2E0;
                v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0);
                v4f t52 = vcombine_f32(vget_low_f32(vmaxq_f32(t51, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                f32 t60 = t50 * vgetq_lane_f32(t59, 0);
                m33 = t60;
            }
            f32 v50 = self->mUnk174;
            f32 t61 = v50 + -0.125f;
            f32 t62 = (t61 >= 0.0f) ? 0.125f : v50;
            f32 t63 = t62 * f0;
            f32 m36;
            f32 m34;
            f32 m35;
            if (m33 <= t63) {
                m36 = t45;
                m34 = t46;
                m35 = t47;
            } else {
                f32 t64 = 1.0f / m33;
                f32 t65 = t45 * t64;
                f32 t66 = t46 * t64;
                f32 t67 = t47 * t64;
                f32 t68 = t65 * t63;
                f32 t69 = t66 * t63;
                f32 t70 = t67 * t63;
                m36 = t68;
                m34 = t69;
                m35 = t70;
            }
            f32 t71 = r8.f0 + m36;
            f32 t72 = r8.f1 + m34;
            At<f32>(loc10, 0x24) = t71;
            At<f32>(loc10, 0x28) = t72;
            f32 t73 = r8.f2 + m35;
            At<f32>(loc10, 0x2C) = t73;
            Floats4f r9 = Fn_Trigger91EC80_Update(self, a2, (loc10 + 0x18), (loc10 + 0x84), t62, 0.0f, f0);
            Floats4f r10 = Fn_71001A0F24((u8*)m27 + 0xC0, (loc10 + 0x24), 0x3F8000003C23D70A, 0x3F800000, t38);
            self->mUnkC0 = r10.f0;
            Floats3f r11 = Fn_710009BEF8((u8*)m27 + 0xC0, r10.f0);
            f32 v51 = At<f32>(loc10, 0x24);
            f32 v52 = At<f32>(loc10, 0x28);
            self->mUnkC4 = r11.f0;
            self->mUnkC8 = r11.f1;
            f32 v53 = At<f32>(loc10, 0x84);
            f32 v54 = At<f32>(loc10, 0x88);
            self->mUnkCC = r11.f2;
            f32 t74 = v52 - v54;
            f32 v55 = At<f32>(loc10, 0x8C);
            f32 t75 = v51 - v53;
            f32 v56 = At<f32>(loc10, 0x2C);
            f32 t76 = v56 - v55;
            f32 t77 = 1.0f / f0;
            f32 t78 = t77 * t75;
            f32 t79 = t77 * t74;
            f32 t80 = t77 * t76;
            At<f32>(loc10, 0x18) = t78;
            At<f32>(loc10, 0x1C) = t79;
            At<f32>(loc10, 0x20) = t80;
            Floats3f r12 = Fn_7100667AB8(self, (loc10 + 0x54), f0);
            At<f32>(loc10, 0xC) = r12.f0;
            At<f32>(loc10, 0x10) = r12.f1;
            f32 v57 = self->mUnk174;
            f32 v58 = G_71013BEC88;
            At<f32>(loc10, 0x14) = r12.f2;
            if (!(!(v57 >= v58))) {
                u64 v59 = At<u64>((void*)v1, 0x38);
                u32 v60 = self->mUnk17C;
                f32 v61 = At<f32>((void*)v59, 0x0);
                f32 m38;
                f32 m39;
                f32 m40;
                if (v60 == 0) {
                    f32 v62 = At<f32>((void*)v59, 0x10);
                    f32 v63 = At<f32>((void*)v59, 0x20);
                    m38 = v61;
                    m39 = v62;
                    m40 = v63;
                } else {
                    f32 v64 = At<f32>((void*)v59, 0x10);
                    f32 t81 = -(v61);
                    f32 t82 = -(v64);
                    f32 v65 = At<f32>((void*)v59, 0x20);
                    f32 t83 = -(v65);
                    m38 = t81;
                    m39 = t82;
                    m40 = t83;
                }
                u32 v66 = self->mUnk178;
                f32 t84 = -(m38);
                f32 t85 = -(m39);
                f32 t86 = -(m40);
                u64 v67 = At<u64>((void*)r0, 0x30);
                f32 t87 = (v66 == 0x0u) ? m38 : t84;
                f32 t88 = (v66 == 0x0u) ? m39 : t85;
                f32 t89 = (v66 == 0x0u) ? m40 : t86;
                At<f32>(loc10, 0x0) = t87;
                At<f32>(loc10, 0x4) = t88;
                f32 t90 = t78 * t78;
                f32 t91 = __builtin_elementwise_fma(t79, t79, t90);
                f32 v68 = At<f32>((void*)v67, 0xDA8);
                At<f32>(loc10, 0x8) = t89;
                f32 t92 = __builtin_elementwise_fma(t80, t80, t91);
                f32 m41;
                if (!(t92 > 0.0f)) {
                    m41 = 0.0f;
                } else {
                    u64 v69 = At<u64>(loc0, 0x0);
                    u64 v70 = At<u64>(loc0, 0x8);
                    f64 v71 = G_71013BF2E0;
                    v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 0);
                    v4f t94 = vcombine_f32(vget_low_f32(vmaxq_f32(t93, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vrsqrte_f32(vget_low_f32(t94)), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t99)), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                    f32 t102 = t92 * vgetq_lane_f32(t101, 0);
                    m41 = t102;
                }
                f32 t103 = m41 / v68;
                At<f32>(loc10, 0xEC) = t103;
                Floats3f r13 = Fn_71007BD650((loc10 + 0xEC), (loc10 + 0x0));
                f32 t104 = r12.f0 + r13.f0;
                f32 t105 = r12.f1 + r13.f1;
                At<f32>(loc10, 0xC) = t104;
                At<f32>(loc10, 0x10) = t105;
                f32 t106 = r12.f2 + r13.f2;
                At<f32>(loc10, 0x14) = t106;
            }
            u64 r14 = Fn_710035873C(r0, a2, a3, (loc10 + 0x18), (loc10 + 0xC), r1, 0x1, f0, v14);
            m56 = r14;
        }
        m63 = m56;
    }
    return m63;
}
