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
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
Floats4f Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
Result Fn_71006B87BC(void*, u64, void*, void*, f32) __asm__("Fn_71006B87BC");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
Floats3f Fn_DampVector(void*, f32, f32) __asm__("_Z10DampVectorPK8DampVec3ff");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_Init666E14(void*, u64, void*) __asm__("_Z10Init666E14P9Obj666E14mPh");
Floats3f Fn_Init667738(void*, void*, f32) __asm__("_Z10Init667738P9Obj667738Phf");
Floats4f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_Trigger91EC80_Update(void*, u64, void*, void*, f32, f32, f32) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");

struct Obj9932D0 {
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
    u8 mPad180[0x82];
    u8 mUnk202;  // 0x202
};

u64 Fn_71009932D0(f32 f0, Obj9932D0* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71009932D0");

// 0x71009932D0
u64 Fn_71009932D0(f32 f0, Obj9932D0* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc20[0xC];
    alignas(4) u8 loc2C[0x114];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a2);
    u64 m61;
    if (r0 == 0) {
        m61 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a2);
        u64 m54;
        if (r1 == 0) {
            m54 = r1;
        } else {
            u64 v1 = self->mUnk20;
            Floats4f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            u32 v2 = (u32)self->mUnk202;
            At<f32>(loc2C, 0x70) = r2.f0;
            At<f32>(loc2C, 0x74) = r2.f1;
            At<f32>(loc2C, 0x78) = r2.f2;
            if (!(v2 == 0)) {
                f32 v3 = self->mUnkC0;
                Floats4f r3 = Fn_71001A0F24((u8*)a1 + 0xC0, (loc2C + 0x70), 0x3F8000003C23D70A, 0x3F800000, v3);
                self->mUnkC0 = r3.f0;
                Floats3f r4 = Fn_710009BEF8((u8*)a1 + 0xC0, r3.f0);
                self->mUnkC4 = r4.f0;
                self->mUnkC8 = r4.f1;
                self->mUnkCC = r4.f2;
            }
            f32 v4 = self->mUnkC0;
            new ((loc2C + 0x40)) Result(Fn_71006B87BC(self, a2, (loc2C + 0x70), (u8*)self + 0xBC, v4));
            u64 v5 = At<u64>((void*)r0, 0x30);
            f32 v6 = At<f32>(loc2C, 0x44);
            f32 v7 = At<f32>(loc2C, 0x54);
            f32 v8 = At<f32>(loc2C, 0x64);
            f32 v9 = At<f32>(loc2C, 0x4C);
            f32 v10 = At<f32>(loc2C, 0x5C);
            At<f32>(loc2C, 0x34) = v9;
            At<f32>(loc2C, 0x38) = v10;
            f32 v11 = At<f32>((void*)v5, 0xDA8);
            f32 t0 = v6 * v11;
            f32 t1 = v7 * v11;
            f32 t2 = v8 * v11;
            f32 v12 = At<f32>(loc2C, 0x70);
            f32 v13 = At<f32>(loc2C, 0x74);
            f32 v14 = At<f32>(loc2C, 0x6C);
            At<f32>(loc2C, 0x3C) = v14;
            f32 t3 = v12 - t0;
            f32 v15 = At<f32>(loc2C, 0x78);
            f32 t4 = v13 - t1;
            f32 t5 = v15 - t2;
            f32 t6 = v9 - t3;
            f32 t7 = v10 - t4;
            At<f32>(loc2C, 0x28) = t3;
            At<f32>(loc2C, 0x2C) = t4;
            v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t9 = v14 - t5;
            f32 t10 = t6 * t6;
            f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
            At<f32>(loc2C, 0x30) = t5;
            At<f32>(loc2C, 0x1C) = t6;
            At<f32>(loc2C, 0x20) = t7;
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 1);
            f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
            At<f32>(loc2C, 0x24) = t9;
            u32 m11;
            if (!(t12 > 0.0f)) {
                m11 = 0x0;
            } else {
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t8, 0);
                f64 v16 = G_71013BF2E0;
                v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                f32 t22 = t12 * vgetq_lane_f32(t21, 0);
                f32 v17 = G_71013BEC88;
                u32 t23 = (u32)((t22 > v17) ? 1 : 0);
                m11 = t23;
            }
            u32 v18 = (u32)self->mUnk202;
            u64 v19 = self->mUnk30;
            u64 t24 = (u64)((v18 == 0x0u) ? 0x8ull : 0xCull);
            u64 t25 = (u64)((u8*)v19) + t24;
            f32 v20 = At<f32>((void*)t25, 0x0);
            u64 v21 = At<u64>((void*)r1, 0x84);
            At<u64>(loc2C, 0xC) = v21;
            u32 v22 = At<u32>((void*)r1, 0x8C);
            At<u32>(loc2C, 0x14) = v22;
            Fn_Init666E14(self, a2, (loc2C + 0x40));
            f32 m18;
            f32 m19;
            f32 m20;
            if (((m11 >> 0) & 1) == 0) {
                f32 v23 = At<f32>(loc2C, 0xC);
                f32 v24 = At<f32>(loc2C, 0x10);
                f32 v25 = At<f32>(loc2C, 0x14);
                m18 = v23;
                m19 = v24;
                m20 = v25;
            } else {
                f32 v26 = At<f32>((void*)r1, 0x84);
                f32 v27 = At<f32>((void*)r1, 0x88);
                f32 t26 = t7 * v27;
                f32 v28 = At<f32>((void*)r1, 0x8C);
                f32 t27 = __builtin_elementwise_fma(v26, t6, t26);
                f32 t28 = __builtin_elementwise_fma(v28, t9, t27);
                if (t28 < 0.0f) {
                    Floats3f r7 = Fn_DampVector((loc2C + 0xC), f0, 0.5f);
                    At<f32>(loc2C, 0xC) = r7.f0;
                    At<f32>(loc2C, 0x10) = r7.f1;
                    At<f32>(loc2C, 0x14) = r7.f2;
                }
                f32 v29 = At<f32>((void*)v19, 0x38);
                Floats3f r8 = Fn_SafeNormalized((loc2C + 0x1C));
                At<f32>(loc2C, 0x0) = r8.f0;
                At<f32>(loc2C, 0x4) = r8.f1;
                At<f32>(loc2C, 0x8) = r8.f2;
                Floats3f r9 = Fn_71003590E0((loc2C + 0x0), (loc2C + 0xC), 0x1, f0, v20, v29);
                At<f32>(loc2C, 0xC) = r9.f0;
                At<f32>(loc2C, 0x10) = r9.f1;
                At<f32>(loc2C, 0x14) = r9.f2;
                m18 = r9.f0;
                m19 = r9.f1;
                m20 = r9.f2;
            }
            f32 t29 = m18 * m18;
            f32 t30 = __builtin_elementwise_fma(m19, m19, t29);
            f32 t31 = __builtin_elementwise_fma(m20, m20, t30);
            f32 m24;
            if (!(t31 > 0.0f)) {
                m24 = 0.0f;
            } else {
                u64 v30 = At<u64>(loc0, 0x0);
                u64 v31 = At<u64>(loc0, 0x8);
                f64 v32 = G_71013BF2E0;
                v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
                v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                f32 t41 = t31 * vgetq_lane_f32(t40, 0);
                m24 = t41;
            }
            f32 t42 = t7 * t7;
            f32 t43 = __builtin_elementwise_fma(t6, t6, t42);
            f32 t44 = m24 * f0;
            f32 v33 = G_71013BE600;
            f32 t45 = __builtin_elementwise_fma(t9, t9, t43);
            f32 t46 = t44 * t44;
            f32 m32;
            f32 m31;
            f32 m33;
            if ((!(t45 <= v33)) ? t46 >= t45 : 1) {
                if (!(!(m24 <= 5.0f))) {
                    f32 v34 = G_71013BEC88;
                    Fn_Trigger91EC80_Update(self, a2, (loc2C + 0x34), (loc2C + 0x28), m24, v34, f0);
                }
                f32 t47 = 1.0f / f0;
                f32 t48 = t47 * t6;
                f32 t49 = t47 * t7;
                f32 t50 = t47 * t9;
                At<f32>(loc2C, 0xC) = t48;
                At<f32>(loc2C, 0x10) = t49;
                At<f32>(loc2C, 0x14) = t50;
                m32 = t49;
                m31 = t48;
                m33 = t50;
            } else {
                m32 = m19;
                m31 = m18;
                m33 = m20;
            }
            f32 v35 = At<f32>(loc2C, 0x58);
            f32 v36 = At<f32>(loc2C, 0x50);
            f32 t51 = m32 * v35;
            f32 v37 = At<f32>(loc2C, 0x48);
            f32 v38 = At<f32>(loc2C, 0x68);
            f32 v39 = At<f32>(loc2C, 0x40);
            f32 t52 = __builtin_elementwise_fma(m31, v37, t51);
            f32 v40 = At<f32>(loc2C, 0x60);
            f32 t53 = __builtin_elementwise_fma(m33, v38, t52);
            f32 t54 = __builtin_fabsf(t53);
            u32 t55 = (u32)((!(t53 >= 0.0f)) ? 1 : 0);
            self->mUnk174 = t54;
            self->mUnk178 = t55;
            u64 v41 = At<u64>((void*)v1, 0x38);
            f32 v42 = At<f32>((void*)v41, 0x0);
            f32 v43 = At<f32>((void*)v41, 0x10);
            f32 v44 = At<f32>((void*)v41, 0x20);
            f32 t56 = v43 * v36;
            f32 t57 = __builtin_elementwise_fma(v42, v39, t56);
            f32 t58 = __builtin_elementwise_fma(v44, v40, t57);
            u32 t59 = (u32)((!(t58 >= 0.0f)) ? 1 : 0);
            self->mUnk17C = t59;
            Floats3f r11 = Fn_Init667738(self, (loc2C + 0x40), f0);
            At<f32>(loc2C, 0x0) = r11.f0;
            At<f32>(loc2C, 0x4) = r11.f1;
            f32 v45 = self->mUnk174;
            f32 v46 = G_71013BEC88;
            At<f32>(loc2C, 0x8) = r11.f2;
            if (!(!(v45 >= v46))) {
                u64 v47 = At<u64>((void*)v1, 0x38);
                u32 v48 = self->mUnk17C;
                f32 v49 = At<f32>((void*)v47, 0x0);
                f32 m37;
                f32 m38;
                f32 m39;
                if (v48 == 0) {
                    f32 v50 = At<f32>((void*)v47, 0x10);
                    f32 v51 = At<f32>((void*)v47, 0x20);
                    m37 = v49;
                    m38 = v50;
                    m39 = v51;
                } else {
                    f32 v52 = At<f32>((void*)v47, 0x10);
                    f32 t60 = -(v49);
                    f32 t61 = -(v52);
                    f32 v53 = At<f32>((void*)v47, 0x20);
                    f32 t62 = -(v53);
                    m37 = t60;
                    m38 = t61;
                    m39 = t62;
                }
                u32 v54 = self->mUnk178;
                f32 t63 = -(m37);
                f32 t64 = -(m38);
                f32 t65 = -(m39);
                u64 v55 = At<u64>((void*)r0, 0x30);
                f32 t66 = (v54 == 0x0u) ? m37 : t63;
                f32 t67 = (v54 == 0x0u) ? m38 : t64;
                f32 t68 = (v54 == 0x0u) ? m39 : t65;
                At<f32>(loc20, 0x0) = t66;
                At<f32>(loc20, 0x4) = t67;
                At<f32>(loc20, 0x8) = t68;
                f32 v56 = At<f32>((void*)v55, 0xDA8);
                f32 v57 = At<f32>(loc2C, 0xC);
                f32 v58 = At<f32>(loc2C, 0x10);
                f32 t69 = v57 * v57;
                f32 t70 = __builtin_elementwise_fma(v58, v58, t69);
                f32 v59 = At<f32>(loc2C, 0x14);
                f32 t71 = __builtin_elementwise_fma(v59, v59, t70);
                f32 m40;
                if (!(t71 > 0.0f)) {
                    m40 = 0.0f;
                } else {
                    u64 v60 = At<u64>(loc0, 0x0);
                    u64 v61 = At<u64>(loc0, 0x8);
                    f64 v62 = G_71013BF2E0;
                    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
                    v4f t73 = vcombine_f32(vget_low_f32(vmaxq_f32(t72, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                    f32 t81 = t71 * vgetq_lane_f32(t80, 0);
                    m40 = t81;
                }
                f32 t82 = m40 / v56;
                At<f32>(loc1C, 0x0) = t82;
                Floats3f r12 = Fn_71007BD650((loc1C + 0x0), (loc20 + 0x0));
                f32 t83 = r11.f0 + r12.f0;
                f32 t84 = r11.f1 + r12.f1;
                At<f32>(loc2C, 0x0) = t83;
                At<f32>(loc2C, 0x4) = t84;
                f32 t85 = r11.f2 + r12.f2;
                At<f32>(loc2C, 0x8) = t85;
            }
            u64 r13 = Fn_710035873C(r0, a2, a3, (loc2C + 0xC), (loc2C + 0x0), r1, 0x1, f0, v20);
            m54 = r13;
        }
        m61 = m54;
    }
    return m61;
}
