// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

struct V3_365000 { f32 x, y, z; };
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Result Fn_7100030DE0(void*, void*, f32) __asm__("Fn_7100030DE0");
Result Fn_7100031550(void*, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(void*, void*) __asm__("Fn_71000316D0");
Result Fn_7100031880(void*, void*) __asm__("Fn_7100031880");
V3_365000 Fn_AabbClosest(void*, void*) __asm__("_Z11AabbClosestPK9AabbShapePK9AudioVec3");
V3_365000 Fn_CapsuleClosest(void*, void*) __asm__("_Z14CapsuleClosestPK12CapsuleShapePK9AudioVec3");
V3_365000 Fn_GetF42A8(void*, void*) __asm__("_Z8GetF42A8P8ObjF42A8Ph");
u64 Fn_OtherShapeContains(void*, void*) __asm__("_Z18OtherShapeContainsPKvPK9AudioVec3");
V3_365000 Fn_PointRef03CD70_WorldPos(void*, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
V3_365000 Fn_SegmentClosest(void*, void*) __asm__("_Z14SegmentClosestPK12SegmentShapePK9AudioVec3");

struct Obj365000 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

V3_365000 Fn_7100365000(Obj365000* self, u8* a1, u8* a2) __asm__("Fn_7100365000");

// 0x7100365000
V3_365000 Fn_7100365000(Obj365000* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x3C];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    V3_365000 m112;
    if ((u32)r0 != 0x6EDE23E6u) {
        V3_365000 m65;
        V3_365000 m47;
        if ((s32)(u32)r0 > (s32)0xF80976BCu) {
            V3_365000 m26;
            if ((u32)r0 != 0x6C7E0AEu) {
                V3_365000 m0;
                if ((u32)r0 != 0x32FA4C2Du) {
                    if ((u32)r0 != 0xF80976BDu) {
                        goto tail0;
                    }
                    V3_365000 r1 = Fn_PointRef03CD70_WorldPos(a1, a2);
                    m0 = r1;
                } else {
                    new ((loc4 + 0x0)) Result(Fn_71000316D0(a1, a2));
                    u64 r3 = Fn_OtherShapeContains((loc4 + 0x0), self);
                    if ((((u32)r3 >> 0) & 1) != 0) {
                        goto tail0;
                    }
                    V3_365000 r4 = Fn_SegmentClosest((loc4 + 0x0), self);
                    m0 = r4;
                }
                m26 = m0;
            } else {
                new ((loc4 + 0x0)) Result(Fn_7100031550(a1, a2));
                f32 v2 = self->mUnk00;
                f32 v3 = self->mUnk04;
                f32 v4 = self->mUnk08;
                f32 v5 = At<f32>(loc4, 0x0);
                f32 v6 = At<f32>(loc4, 0x4);
                f32 t0 = v3 - v6;
                f32 v7 = At<f32>(loc4, 0x8);
                f32 v8 = At<f32>(loc4, 0xC);
                f32 t1 = v2 - v5;
                f32 v9 = At<f32>(loc4, 0x10);
                f32 v10 = At<f32>(loc4, 0x14);
                f32 t2 = v4 - v7;
                f32 t3 = t0 * v9;
                f32 t4 = __builtin_elementwise_fma(t1, v8, t3);
                f32 t5 = __builtin_elementwise_fma(t2, v10, t4);
                f32 v11 = At<f32>(loc4, 0x18);
                f32 t6 = __builtin_fabsf(t5);
                V3_365000 m12;
                if (!(t6 <= v11)) {
                    goto tail2;
                }
                {
                    f32 t7 = v8 * t5;
                    f32 t8 = v9 * t5;
                    f32 t9 = v10 * t5;
                    f32 t10 = v5 + t7;
                    f32 t11 = v6 + t8;
                    f32 t12 = v7 + t9;
                    f32 t13 = v2 - t10;
                    f32 t14 = v3 - t11;
                    f32 t15 = v4 - t12;
                    f32 t16 = t14 * t14;
                    f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                    f32 v12 = At<f32>(loc4, 0x1C);
                    f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
                    f32 t19 = v12 * v12;
                    if (!(t18 <= t19)) {
                        goto tail2;
                    }
                    m12 = {v2, v3, v4};
                    goto tail3;
                }
                tail2:;
                {
                    V3_365000 r6 = Fn_CapsuleClosest((loc4 + 0x0), self);
                    m12 = r6;
                }
                tail3:;
                m26 = m12;
            }
            m47 = m26;
        } else {
            V3_365000 m41;
            if ((u32)r0 != 0xCEF3FCF1u) {
                if ((u32)r0 != 0x80DA4F71u) {
                    goto tail0;
                }
                new ((loc4 + 0x0)) Result(Fn_7100030DE0(a1, a2, JUNK_S(0)));
                V3_365000 r8 = Fn_AabbClosest((loc4 + 0x0), self);
                m41 = r8;
            } else {
                new ((loc4 + 0x0)) Result(Fn_7100031880(a1, a2));
                V3_365000 r10 = Fn_GetF42A8((loc4 + 0x0), self);
                m41 = r10;
            }
            m47 = m41;
        }
        m65 = m47;
        goto tail4;
        tail0:;
        {
            f32 v13 = self->mUnk00;
            f32 v14 = self->mUnk04;
            f32 v15 = self->mUnk08;
            m65 = {v13, v14, v15};
        }
        tail4:;
        m112 = m65;
    } else {
        f32 v16 = At<f32>(a1, 0x18);
        f32 v17 = At<f32>(a1, 0x1C);
        u64 v18 = At<u64>(a1, 0x8);
        f32 v19 = At<f32>(a2, 0x2C);
        f32 v20 = At<f32>(a2, 0x30);
        f32 t20 = v20 * v16;
        f32 v21 = At<f32>(a2, 0x34);
        f32 v22 = At<f32>(a2, 0x38);
        f32 t21 = v17 * v21;
        f32 v23 = At<f32>(a1, 0x20);
        f32 t22 = v23 * v22;
        f32 v24 = At<f32>(a2, 0xC);
        f32 v25 = At<f32>(a2, 0x1C);
        f32 m86;
        f32 m89;
        f32 m90;
        if (!(v18 != 0)) {
            goto tail5;
        }
        {
            u32 v26 = (u32)At<u8>((void*)v18, 0x18);
            if (!(v26 == 0)) {
                goto tail5;
            }
            m86 = t22;
            m89 = t20;
            m90 = t21;
            goto tail6;
        }
        tail5:;
        {
            f32 v27 = At<f32>(a2, 0x0);
            f32 v28 = At<f32>(a2, 0x4);
            f32 t23 = t21 * v28;
            f32 t24 = __builtin_elementwise_fma(v27, t20, t23);
            f32 v29 = At<f32>(a2, 0x10);
            f32 v30 = At<f32>(a2, 0x14);
            f32 v31 = At<f32>(a2, 0x18);
            f32 t25 = t21 * v30;
            f32 t26 = __builtin_elementwise_fma(v29, t20, t25);
            f32 v32 = At<f32>(a2, 0x20);
            f32 v33 = At<f32>(a2, 0x24);
            f32 v34 = At<f32>(a2, 0x28);
            f32 t27 = t21 * v33;
            f32 v35 = At<f32>(a2, 0x8);
            f32 t28 = __builtin_elementwise_fma(v31, t22, t26);
            f32 t29 = __builtin_elementwise_fma(v32, t20, t27);
            f32 t30 = __builtin_elementwise_fma(v35, t22, t24);
            f32 t31 = __builtin_elementwise_fma(v34, t22, t29);
            m86 = t31;
            m89 = t30;
            m90 = t28;
        }
        tail6:;
        f32 t32 = v19 + m86;
        f32 t33 = v24 + m89;
        f32 v36 = self->mUnk00;
        f32 v37 = self->mUnk04;
        f32 t34 = v25 + m90;
        f32 t35 = v36 - t33;
        f32 t36 = v37 - t34;
        f32 v38 = self->mUnk08;
        u32 t37 = __builtin_bit_cast(u32, t35);
        f32 t38 = v38 - t32;
        u32 t39 = (u32)(0x7F800000u & ~ t37);
        u32 t40 = __builtin_bit_cast(u32, t36);
        u32 t41 = (u32)(0x7F800000u & ~ t40);
        u32 t42 = __builtin_bit_cast(u32, t38);
        u32 t43 = (u32)(0x7F800000u & ~ t42);
        V3_365000 m102;
        if (((t39 != 0x0u) ? t41 != 0x0u : 0) ? t43 == 0x0u : 1) {
            m102 = {t33, t34, t32};
        } else {
            f32 t44 = t36 * t36;
            f32 t45 = __builtin_elementwise_fma(t35, t35, t44);
            f32 v39 = At<f32>(G_71013BE960, 0);
            f32 t46 = __builtin_elementwise_fma(t38, t38, t45);
            V3_365000 m93;
            if (!(t46 >= v39)) {
                m93 = {t33, t34, t32};
            } else {
                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 1);
                f32 v40 = At<f32>(a1, 0x24);
                f32 v41 = At<f32>(a2, 0x3C);
                f32 t48 = __builtin_elementwise_fma(v40, v20, v41);
                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0), vreinterpretq_u64_f32(t47), 1));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t52, t50)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                v4f t62 = vmulxq_laneq_f32(t51, t61, 0);
                f32 t63 = t48 * vgetq_lane_f32(t62, 0);
                f32 t64 = t48 * vgetq_lane_f32(t62, 1);
                f32 t65 = t48 * vgetq_lane_f32(t62, 2);
                f32 t66 = t33 + t63;
                f32 t67 = t34 + t64;
                f32 t68 = t32 + t65;
                m93 = {t66, t67, t68};
            }
            m102 = m93;
        }
        m112 = m102;
    }
    return m112;
}
