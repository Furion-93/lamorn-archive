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
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
u64 Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
Result Fn_71006B87BC(void*, u64, void*, void*, f32) __asm__("Fn_71006B87BC");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Floats3f Fn_Init667738(void*, void*, f32) __asm__("_Z10Init667738P9Obj667738Phf");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_Trigger91EC80_Update(void*, u64, void*, void*, f32, f32, f32) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");

struct ObjA791F0 {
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
};

u64 Fn_7100A791F0(ObjA791F0* self, u64 a1, f32 f0, u64 a2) __asm__("Fn_7100A791F0");

// 0x7100A791F0
u64 Fn_7100A791F0(ObjA791F0* self, u64 a1, f32 f0, u64 a2) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc34[0x11C];
    alignas(4) u8 loc24[0x10];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a1);
    u64 m37;
    if (r0 == 0) {
        m37 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a1);
        u64 m35;
        if (r1 == 0) {
            m35 = r1;
        } else {
            u64 v1 = self->mUnk20;
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(loc34, 0x70) = r2.f0;
            At<f32>(loc34, 0x74) = r2.f1;
            f32 v2 = self->mUnkC0;
            At<f32>(loc34, 0x78) = r2.f2;
            new ((loc34 + 0x40)) Result(Fn_71006B87BC(self, a1, (loc34 + 0x70), (u8*)self + 0xBC, v2));
            u64 v3 = At<u64>((void*)r0, 0x30);
            v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v4 = At<f32>(loc34, 0x44);
            f32 v5 = At<f32>(loc34, 0x54);
            f32 v6 = At<f32>(loc34, 0x64);
            f32 v7 = At<f32>(loc34, 0x4C);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
            f32 v8 = At<f32>((void*)v3, 0xDA8);
            f32 t1 = v4 * v8;
            f32 t2 = v5 * v8;
            f32 t3 = v6 * v8;
            f32 v9 = At<f32>(loc34, 0x5C);
            f32 v10 = At<f32>(loc34, 0x6C);
            At<f32>(loc34, 0x34) = v7;
            At<f32>(loc34, 0x38) = v9;
            At<f32>(loc34, 0x3C) = v10;
            f32 t4 = r2.f0 - t1;
            f32 t5 = r2.f1 - t2;
            f32 t6 = r2.f2 - t3;
            f32 t7 = v7 - t4;
            f32 t8 = v9 - t5;
            f32 t9 = v10 - t6;
            At<f32>(loc34, 0x28) = t4;
            At<f32>(loc34, 0x2C) = t5;
            At<f32>(loc34, 0x30) = t6;
            f32 t10 = t7 * t7;
            f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
            At<f32>(loc34, 0x1C) = t7;
            At<f32>(loc34, 0x20) = t8;
            At<f32>(loc34, 0x24) = t9;
            f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
            f32 m6;
            f32 m7;
            f32 m9;
            v4f m11;
            f32 m12;
            if (!(t12 > 0.0f)) {
                u64 v11 = self->mUnk30;
                f32 v12 = At<f32>((void*)v11, 0x78);
                u64 v13 = At<u64>((void*)r1, 0x84);
                At<u64>(loc34, 0xC) = v13;
                u32 v14 = At<u32>((void*)r1, 0x8C);
                At<u32>(loc34, 0x14) = v14;
                f32 v15 = At<f32>(loc34, 0xC);
                f32 v16 = At<f32>(loc34, 0x10);
                f32 v17 = At<f32>(loc34, 0x14);
                m6 = v15;
                m7 = v16;
                m9 = v17;
                m11 = t0;
                m12 = v12;
            } else {
                f64 v18 = At<f64>(G_71013BF2E0, 0);
                u64 v19 = self->mUnk30;
                u64 v20 = At<u64>((void*)r1, 0x84);
                At<u64>(loc34, 0xC) = v20;
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t0, 0);
                f32 v21 = At<f32>((void*)v19, 0x78);
                u32 v22 = At<u32>((void*)r1, 0x8C);
                At<u32>(loc34, 0x14) = v22;
                v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                f32 t22 = t12 * vgetq_lane_f32(t21, 0);
                f32 v23 = At<f32>(G_71013BEC88, 0);
                f32 m0;
                f32 m1;
                f32 m3;
                v4f m5;
                if (!(t22 > v23)) {
                    f32 v24 = At<f32>(loc34, 0xC);
                    f32 v25 = At<f32>(loc34, 0x10);
                    f32 v26 = At<f32>(loc34, 0x14);
                    m0 = v24;
                    m1 = v25;
                    m3 = v26;
                    m5 = t0;
                } else {
                    f32 v27 = At<f32>((void*)v19, 0x70);
                    f32 v28 = At<f32>((void*)v19, 0x7C);
                    f32 t23 = v27 * 0.5f;
                    f32 t24 = t22 / t23;
                    f32 t25 = 0.0f - t24;
                    f32 t26 = (t25 >= 0.0f) ? 0.0f : t24;
                    f32 t27 = t26 + -1.0f;
                    f32 t28 = (t27 >= 0.0f) ? 1.0f : t26;
                    Floats3f r4 = Fn_SafeNormalized((loc34 + 0x1C));
                    f32 t29 = r4.f0 * t28;
                    f32 t30 = r4.f1 * t28;
                    At<f32>(loc34, 0x0) = t29;
                    At<f32>(loc34, 0x4) = t30;
                    f32 t31 = r4.f2 * t28;
                    At<f32>(loc34, 0x8) = t31;
                    Floats3f r5 = Fn_71003590E0((loc34 + 0x0), (u8*)r1 + 0x84, 0x1, f0, v21, v28);
                    u64 v29 = At<u64>(loc0, 0x10);
                    u64 v30 = At<u64>(loc0, 0x18);
                    m0 = r5.f0;
                    m1 = r5.f1;
                    m3 = r5.f2;
                    m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));
                }
                m6 = m0;
                m7 = m1;
                m9 = m3;
                m11 = m5;
                m12 = v21;
            }
            f32 v31 = At<f32>(loc34, 0x40);
            f32 v32 = At<f32>(loc34, 0x50);
            f32 t32 = -(v32 * t8);
            f32 v33 = At<f32>(loc34, 0x60);
            f32 t33 = __builtin_elementwise_fma(-(t7), v31, t32);
            f32 t34 = __builtin_elementwise_fma(-(t9), v33, t33);
            f32 t35 = t34 * v31;
            f32 t36 = t34 * v32;
            f32 t37 = t34 * v33;
            f32 t38 = 1.0f / f0;
            f32 t39 = t38 * t35;
            f32 t40 = t38 * t36;
            f32 t41 = t38 * t37;
            f32 t42 = m6 - t39;
            f32 t43 = m7 - t40;
            f32 t44 = m9 - t41;
            f32 t45 = t42 * t42;
            f32 t46 = __builtin_elementwise_fma(t43, t43, t45);
            At<f32>(loc34, 0xC) = t42;
            At<f32>(loc34, 0x10) = t43;
            At<f32>(loc34, 0x14) = t44;
            f32 t47 = __builtin_elementwise_fma(t44, t44, t46);
            At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t47);
            At<u64>(loc0, 0x8) = 0x0;
            f32 m13;
            if (!(t47 > 0.0f)) {
                m13 = 0.0f;
            } else {
                f64 v34 = At<f64>(G_71013BF2E0, 0);
                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), m11, 0);
                v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                f32 t57 = t47 * vgetq_lane_f32(t56, 0);
                m13 = t57;
            }
            f32 v35 = At<f32>(G_71013BEC88, 0);
            Fn_Trigger91EC80_Update(self, a1, (loc34 + 0x34), (loc34 + 0x28), m13, v35, f0);
            f32 v36 = At<f32>(loc34, 0x48);
            f32 v37 = At<f32>(loc34, 0x58);
            [[gnu::nodebug]] f32 t58 = v37 * t43;
            f32 v38 = At<f32>(loc34, 0x68);
            f32 t59 = __builtin_elementwise_fma(t42, v36, t58);
            f32 t60 = __builtin_elementwise_fma(t44, v38, t59);
            f32 t61 = __builtin_fabsf(t60);
            u32 t62 = (u32)((!(t60 >= 0.0f)) ? 1 : 0);
            self->mUnk174 = t61;
            self->mUnk178 = t62;
            Floats3f r7 = Fn_Init667738(self, (loc34 + 0x40), f0);
            At<f32>(loc34, 0x0) = r7.f0;
            At<f32>(loc34, 0x4) = r7.f1;
            f32 v39 = self->mUnk174;
            At<f32>(loc34, 0x8) = r7.f2;
            if (!(!(v39 >= v35))) {
                u64 v40 = At<u64>((void*)v1, 0x38);
                u32 v41 = self->mUnk17C;
                f32 v42 = At<f32>((void*)v40, 0x0);
                f32 m17;
                f32 m16;
                f32 m18;
                if (v41 == 0) {
                    f32 v43 = At<f32>((void*)v40, 0x10);
                    f32 v44 = At<f32>((void*)v40, 0x20);
                    m17 = v43;
                    m16 = v42;
                    m18 = v44;
                } else {
                    f32 v45 = At<f32>((void*)v40, 0x10);
                    f32 t63 = -(v42);
                    f32 t64 = -(v45);
                    f32 v46 = At<f32>((void*)v40, 0x20);
                    f32 t65 = -(v46);
                    m17 = t64;
                    m16 = t63;
                    m18 = t65;
                }
                u32 v47 = self->mUnk178;
                f32 t66 = -(m17);
                f32 t67 = -(m16);
                f32 t68 = -(m18);
                u64 v48 = At<u64>((void*)r0, 0x30);
                f32 t69 = (v47 == 0x0u) ? m17 : t66;
                f32 t70 = (v47 == 0x0u) ? m16 : t67;
                f32 t71 = (v47 == 0x0u) ? m18 : t68;
                u64 v49 = At<u64>(loc0, 0x0);
                u64 v50 = At<u64>(loc0, 0x8);
                u64 v51 = At<u64>(loc0, 0x10);
                u64 v52 = At<u64>(loc0, 0x18);
                At<f32>(loc24, 0x4) = t70;
                At<f32>(loc24, 0x8) = t69;
                f32 v53 = At<f32>((void*)v48, 0xDA8);
                At<f32>(loc24, 0xC) = t71;
                f32 m19;
                if (!(__builtin_bit_cast(f32, (u32)v49) > 0.0f)) {
                    m19 = 0.0f;
                } else {
                    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), 0);
                    f64 v54 = At<f64>(G_71013BF2E0, 0);
                    v4f t73 = vcombine_f32(vget_low_f32(vmaxq_f32(t72, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                    f32 t81 = __builtin_bit_cast(f32, (u32)v49) * vgetq_lane_f32(t80, 0);
                    m19 = t81;
                }
                f32 t82 = m19 / v53;
                At<f32>(loc24, 0x0) = t82;
                Floats3f r8 = Fn_71007BD650((loc24 + 0x0), (loc24 + 0x4));
                f32 t83 = r7.f0 + r8.f0;
                f32 t84 = r7.f1 + r8.f1;
                At<f32>(loc34, 0x0) = t83;
                At<f32>(loc34, 0x4) = t84;
                f32 t85 = r7.f2 + r8.f2;
                At<f32>(loc34, 0x8) = t85;
            }
            u64 r9 = Fn_710035873C(r0, a1, a2, (loc34 + 0xC), (loc34 + 0x0), r1, 0x1, f0, m12);
            m35 = r9;
        }
        m37 = m35;
    }
    return m37;
}
