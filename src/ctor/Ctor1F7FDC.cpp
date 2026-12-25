// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_Init1F8690(u64, void*, f32, f32, f32) __asm__("_Z10Init1F8690fffP9Obj1F8690Ph");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");

struct Obj1F7FDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x2];
    u8 mUnkF2;  // 0xF2
    u8 mPadF3[0x5];
    f32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u32 mUnk100;  // 0x100
};

void Init1F7FDC(Obj1F7FDC* self, u8* a1, f32 f0);

// 0x71001F7FDC
void Init1F7FDC(Obj1F7FDC* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x48];
    alignas(4) u8 loc54[0xC];
    alignas(16) u8 loc60[0x30];
    u64 v0 = (u64)(s32)self->mUnk100;
    if (!((u32)v0 == 0)) {
        u64 t0 = (u64)(v0 << 4);
        f32 l0 = f0;
        u64 l1 = t0;
        u64 l2 = (u64)((u64)self + 0x108);
        for (;;) {
            u64 v1 = self->mUnk20;
            u64 t1 = (u64)(l1 - 0x10ull);
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 v3 = At<u64>((void*)v1, 0x38);
            f32 v4 = At<f32>((void*)v3, 0x30);
            f32 v5 = At<f32>((void*)v3, 0x34);
            f32 v6 = At<f32>((void*)v3, 0x0);
            f32 v7 = At<f32>((void*)v3, 0x4);
            f32 v8 = At<f32>((void*)v3, 0x38);
            f32 v9 = At<f32>((void*)v3, 0x10);
            f32 v10 = At<f32>((void*)v3, 0x14);
            f32 t2 = v5 * v7;
            f32 v11 = At<f32>((void*)v3, 0x20);
            f32 v12 = At<f32>((void*)v3, 0x24);
            f32 t3 = v4 * v6;
            f32 v13 = At<f32>((void*)v3, 0x8);
            f32 v14 = At<f32>((void*)v3, 0xC);
            f32 v15 = At<f32>((void*)v3, 0x18);
            f32 v16 = At<f32>((void*)v3, 0x1C);
            f32 v17 = At<f32>((void*)v3, 0x28);
            f32 v18 = At<f32>((void*)v3, 0x2C);
            At<f32>((void*)v2, 0x60) = t3;
            At<f32>((void*)v2, 0x64) = t2;
            f32 t4 = v4 * v9;
            f32 t5 = v4 * v11;
            f32 t6 = v8 * v13;
            f32 t7 = v5 * v10;
            f32 t8 = v8 * v15;
            f32 t9 = v5 * v12;
            f32 t10 = v8 * v17;
            At<f32>((void*)v2, 0x68) = t6;
            At<f32>((void*)v2, 0x6C) = v14;
            At<f32>((void*)v2, 0x70) = t4;
            At<f32>((void*)v2, 0x74) = t7;
            At<f32>((void*)v2, 0x78) = t8;
            At<f32>((void*)v2, 0x7C) = v16;
            At<f32>((void*)v2, 0x80) = t5;
            At<f32>((void*)v2, 0x84) = t9;
            At<f32>((void*)v2, 0x88) = t10;
            At<f32>((void*)v2, 0x8C) = v18;
            u64 v19 = At<u64>((void*)l2, 0x0);
            At<u32>((void*)v19, 0xE8) = 0x0;
            if (l1 != 0x10ull) {
                f32 nl0 = t5;
                u64 nl1 = t1;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v20 = At<u64>(a1, 0x10);
    u64 v21 = At<u64>((void*)v20, 0x8);
    u64 t11 = (u64)((u8*)v21) + 0x7F5D0ull;
    u64 v22 = At<u64>((void*)t11, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x1A0);
    if (!(v23 == 0)) {
        u32 v24 = At<u32>((void*)v23, 0x98);
        u32 m27;
        if (((v24 >> 8) & 1) != 0) {
            m27 = 0x8;
        } else {
            u32 t12 = (u32)(v24 & 0x1u);
            u32 t13 = (u32)(t12 - 0x1u);
            u32 t14 = (u32)(((u32)(v24 & 0x2u) != 0) ? 0x1u : t13);
            u32 t15 = (u32)(((u32)(v24 & 0x4u) != 0) ? 0x2u : t14);
            u32 t16 = (u32)(((u32)(v24 & 0x8u) != 0) ? 0x3u : t15);
            u32 t17 = (u32)(((u32)(v24 & 0x10u) != 0) ? 0x4u : t16);
            u32 t18 = (u32)(((u32)(v24 & 0x20u) != 0) ? 0x5u : t17);
            u32 t19 = (u32)(((u32)(v24 & 0x40u) != 0) ? 0x6u : t18);
            u32 t20 = (u32)(((u32)(v24 & 0x80u) != 0) ? 0x7u : t19);
            m27 = t20;
        }
        u32 t21 = (u32)(m27 & ~ (u32)((s32)m27 >> 31));
        u32 t22 = (u32)(t21 - 0x4u);
        f32 m31;
        f32 m32;
        f32 m33;
        f32 m29;
        f32 m28;
        f32 m30;
        if (t22 <= 0x2u) {
            f32 v25 = At<f32>((void*)v22, 0x0);
            f32 v26 = At<f32>((void*)v22, 0x8);
            f32 v27 = At<f32>((void*)v22, 0x10);
            f32 v28 = At<f32>((void*)v22, 0x18);
            f32 v29 = At<f32>((void*)v22, 0x20);
            f32 v30 = At<f32>((void*)v22, 0x28);
            m31 = v26;
            m32 = v30;
            m33 = v25;
            m29 = v27;
            m28 = v28;
            m30 = v29;
        } else {
            f32 v31 = At<f32>((void*)v23, 0x10);
            f32 v32 = At<f32>((void*)v23, 0x18);
            f32 v33 = At<f32>((void*)v23, 0x20);
            f32 v34 = At<f32>((void*)v23, 0x28);
            f32 v35 = At<f32>((void*)v23, 0x30);
            f32 v36 = At<f32>((void*)v23, 0x38);
            m31 = v32;
            m32 = v36;
            m33 = v31;
            m29 = v33;
            m28 = v34;
            m30 = v35;
        }
        f32 v37 = At<f32>((void*)v23, 0x1C);
        f32 v38 = At<f32>((void*)v23, 0x2C);
        At<f32>(locC, 0x2C) = v38;
        At<f32>(locC, 0x30) = v37;
        u32 t23 = __builtin_bit_cast(u32, m31);
        u32 t24 = __builtin_bit_cast(u32, m32);
        f32 v39 = At<f32>((void*)v23, 0x3C);
        u32 t25 = (u32)(0x7F800000u & ~ t23);
        u32 t26 = (u32)(t24 & 0x7F800000u);
        At<f32>(locC, 0x28) = v39;
        f32 m52;
        f32 m51;
        v4f m50;
        f32 m45;
        f32 m48;
        f32 m47;
        f32 m49;
        if ((t25 != 0x0u) ? t26 == 0x7F800000u : 1) {
            goto tail0;
        }
        {
            f32 t27 = m32 * m32;
            f32 t28 = __builtin_elementwise_fma(m31, m31, t27);
            f32 v40 = At<f32>(G_71013BE960, 0);
            if (!(t28 >= v40)) {
                goto tail0;
            }
            f32 t29 = __builtin_elementwise_fma(m31, m31, 0.0f);
            f32 t30 = __builtin_elementwise_fma(m32, m32, t29);
            f32 m42;
            f32 m41;
            v4f m40;
            f32 m36;
            f32 m35;
            f32 m37;
            if (!(t30 >= v40)) {
                m42 = m33;
                m41 = m32;
                m40 = vsetq_lane_f32(m31, vdupq_n_f32(0), 0);
                m36 = m29;
                m35 = m28;
                m37 = m30;
            } else {
                v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t32)), vdup_n_f32(0));
                v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m32, vdupq_n_f32(0), 0), 0), t35, 2);
                v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t38, t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t38, t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t44)), vdup_n_f32(0));
                v4f t46 = vmulxq_laneq_f32(t37, t45, 0);
                f32 t47 = -0.0f * vgetq_lane_f32(t46, 0);
                f32 t48 = vgetq_lane_f32(t46, 2);
                f32 t49 = -0.0f * vgetq_lane_f32(t46, 1);
                f32 t50 = vgetq_lane_f32(t46, 1);
                f32 t51 = vgetq_lane_f32(t46, 0) + t49;
                f32 t52 = -(t48);
                f32 t53 = __builtin_elementwise_fma(-(t48), 0.0f, -(t47));
                f32 t54 = -(t51);
                f32 t55 = __builtin_elementwise_fma(-(t50), 0.0f, -(t52));
                m42 = t55;
                m41 = t48;
                m40 = t46;
                m36 = t53;
                m35 = t50;
                m37 = t54;
            }
            m52 = m42;
            m51 = m41;
            m50 = m40;
            m45 = 0.0f;
            m48 = m36;
            m47 = m35;
            m49 = m37;
            goto tail1;
        }
        tail0:;
        {
            f32 v41 = At<f32>(locC, 0x30);
            f32 v42 = At<f32>(locC, 0x2C);
            At<f32>(loc54, 0x0) = v41;
            At<f32>(loc54, 0x4) = v42;
            f32 v43 = At<f32>(locC, 0x28);
            At<f32>(loc54, 0x8) = v43;
            new ((loc60 + 0x0)) Result(Fn_MatrixFromColumns650EBC(G_71013BFAA0, G_71013BFA88, G_71013BFD50, (loc54 + 0x0)));
            f32 v44 = At<f32>(loc60, 0x8);
            f32 v45 = At<f32>(loc60, 0xC);
            f32 v46 = At<f32>(loc60, 0x18);
            f32 v47 = At<f32>(loc60, 0x1C);
            At<f32>(locC, 0x2C) = v47;
            At<f32>(locC, 0x30) = v45;
            f32 v48 = At<f32>(loc60, 0x0);
            f32 v49 = At<f32>(loc60, 0x10);
            f32 v50 = At<f32>(loc60, 0x20);
            f32 v51 = At<f32>(loc60, 0x28);
            f32 v52 = At<f32>(loc60, 0x2C);
            At<f32>(locC, 0x28) = v52;
            m52 = v48;
            m51 = v51;
            m50 = vsetq_lane_f32(v44, vdupq_n_f32(0), 0);
            m45 = v52;
            m48 = v49;
            m47 = v46;
            m49 = v50;
        }
        tail1:;
        u64 v53 = (u64)(s32)At<u32>((void*)v23, 0x1DB0);
        if (!((u32)v53 == 0)) {
            u64 v54 = At<u64>((void*)v23, 0x20D0);
            u64 t56 = (u64)(v53 + (v53 << 1));
            At<f32>(locC, 0x0) = m52;
            u64 t57 = (u64)(t56 << 4);
            At<u64>(locC, 0x4) = (u64)__builtin_bit_cast(u32, m51);
            At<u64>(locC, 0xC) = 0x0;
            At<u64>(locC, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 0);
            At<u64>(locC, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 1);
            f32 l3 = m45;
            v4f l4 = m50;
            v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            f32 l6 = m51;
            f32 l7 = m52;
            u64 l8 = (u64)((u64)v54 + 0x18);
            u64 l9 = t57;
            for (;;) {
                f32 v55 = At<f32>((void*)l8, -0xC);
                f32 v56 = At<f32>((void*)l8, -0x8);
                f32 v57 = At<f32>(locC, 0x30);
                f32 t58 = v55 - v57;
                f32 v58 = At<f32>(locC, 0x28);
                f32 v59 = At<f32>(locC, 0x2C);
                f32 v60 = self->mUnkF8;
                f32 t59 = v56 - v59;
                f32 v61 = At<f32>((void*)l8, -0x4);
                f32 t60 = v61 - v58;
                f32 t61 = m48 * t59;
                f32 t62 = __builtin_elementwise_fma(l7, t58, t61);
                f32 t63 = m47 * t59;
                f32 t64 = __builtin_elementwise_fma(vgetq_lane_f32(l4, 0), t58, t63);
                f32 t65 = __builtin_elementwise_fma(m49, t60, t62);
                f32 t66 = __builtin_elementwise_fma(l6, t60, t64);
                f32 t67 = __builtin_elementwise_fma(t65, t65, 0.0f);
                f32 t68 = __builtin_elementwise_fma(t66, t66, t67);
                f32 m53;
                v4f m142;
                f32 m143;
                if (!(t68 > v60)) {
                    m53 = 0.0f;
                    goto tail2;
                }
                {
                    u64 v62 = self->mUnk30;
                    u32 v63 = At<u32>((void*)l8, 0xC);
                    u32 v64 = At<u32>((void*)v62, 0xC);
                    u32 t69 = (u32)(v64 & v63);
                    u32 v65 = (u32)At<u8>((void*)l8, 0x14);
                    if ((t69 == 0x0u) ? v65 != 0x0u : 1) {
                        m53 = 0.0f;
                        goto tail2;
                    }
                    f32 v66 = At<f32>((void*)v62, 0xE8);
                    f32 t70 = v66 * v66;
                    if (!(t68 > t70)) {
                        m53 = t70;
                        goto tail2;
                    }
                    m142 = l5;
                    m143 = l7;
                    goto tail4;
                }
                tail2:;
                {
                    u32 t71 = __builtin_bit_cast(u32, t65);
                    v4f m63;
                    v4f m59;
                    v4f m60;
                    v4f m62;
                    f32 m61;
                    if ((u32)(0x7F800000u & (u32)~t71) == 0) {
                        m63 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(l5), 0), vdupq_n_f64(0), 0));
                        m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m60 = vsetq_lane_f32(t65, vdupq_n_f32(0), 0);
                        m62 = vsetq_lane_f32(m53, vdupq_n_f32(0), 0);
                        m61 = 0.0f;
                    } else {
                        u32 t72 = __builtin_bit_cast(u32, t66);
                        u32 t73 = (u32)(t72 & 0x7F800000u);
                        f32 v67 = At<f32>(G_71013BE960, 0);
                        v4f m58;
                        v4f m54;
                        v4f m55;
                        v4f m57;
                        f32 m56;
                        if ((t68 >= v67) ? t73 == 0x7F800000u : 1) {
                            m58 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(l5), 0), vdupq_n_f64(0), 0));
                            m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m55 = vsetq_lane_f32(t65, vdupq_n_f32(0), 0);
                            m57 = vsetq_lane_f32(m53, vdupq_n_f32(0), 0);
                            m56 = 0.0f;
                        } else {
                            v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), l5, 0);
                            f64 t75 = __builtin_bit_cast(f64, (u64)t72);
                            v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t74, t74)), vdup_n_f32(0));
                            v4f t77 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t74), 1));
                            v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t79 = vcombine_f32(vget_low_f32(vaddq_f32(t78, t76)), vdup_n_f32(0));
                            v4f t80 = vcombine_f32(vpadd_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                            v4f t81 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t80)), vdup_n_f32(0));
                            v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t81)), vdup_n_f32(0));
                            v4f t83 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t80, t82)), vdup_n_f32(0));
                            v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t83)), vdup_n_f32(0));
                            v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
                            v4f t86 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t80, t85)), vdup_n_f32(0));
                            v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t86)), vdup_n_f32(0));
                            v4f t88 = vmulxq_laneq_f32(t77, t87, 0);
                            v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t87)), vdup_n_f32(0));
                            f32 t90 = vgetq_lane_f32(t88, 2);
                            m58 = t88;
                            m54 = t89;
                            m55 = t80;
                            m57 = t87;
                            m56 = t90;
                        }
                        m63 = m58;
                        m59 = m54;
                        m60 = m55;
                        m62 = m57;
                        m61 = m56;
                    }
                    At<u64>(locC, 0x34) = vgetq_lane_u64(vreinterpretq_u64_f32(m63), 0);
                    At<u64>(locC, 0x3C) = vgetq_lane_u64(vreinterpretq_u64_f32(m63), 1);
                    f32 m93;
                    if (t68 > v60) {
                        f32 v68 = self->mUnkEC;
                        m93 = v68;
                    } else {
                        f32 r1 = Fn_EvaluateCurveRaw((u8*)self + 0xC8, 0x0, vgetq_lane_f32(m59, 0));
                        u32 v69 = (u32)(s8)self->mUnkF2;
                        f32 m87;
                        if (v69 == 0x1u) {
                            f32 v70 = self->mUnkE8;
                            f32 v71 = self->mUnkEC;
                            f32 t91 = v70 - r1;
                            f32 t92 = (t91 >= 0.0f) ? v70 : r1;
                            f32 t93 = t92 - v71;
                            f32 t94 = (t93 >= 0.0f) ? v71 : t92;
                            m87 = t94;
                        } else {
                            f32 m81;
                            if (v69 == 0x2u) {
                                f32 v72 = self->mUnkE8;
                                f32 v73 = self->mUnkEC;
                                f32 t95 = v73 - v72;
                                f32 m75;
                                if (!(t95 > 0.0f)) {
                                    m75 = v72;
                                } else {
                                    f32 t96 = v73 + 1.1920928955078125e-07f;
                                    f32 m70;
                                    if (r1 > t96) {
                                        f32 t97 = r1 - v73;
                                        f32 t98 = t97 / t95;
                                        u32 t99 = (u32)(t98 != t98 ? 0 : t98 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t98 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t98);
                                        u32 t100 = (u32)(t99 + 0x1u);
                                        f32 t101 = (f32)(s32)t100;
                                        f32 t102 = __builtin_elementwise_fma(-(t95), t101, r1);
                                        m70 = t102;
                                    } else {
                                        f32 t103 = v72 + -1.1920928955078125e-07f;
                                        f32 m66;
                                        if (!(r1 < t103)) {
                                            m66 = r1;
                                        } else {
                                            f32 t104 = r1 - v72;
                                            f32 t105 = t104 / t95;
                                            u32 t106 = (u32)(t105 != t105 ? 0 : t105 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t105 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t105);
                                            u32 t107 = (u32)(((s32)(t106 - 0x0u) < 0) ? -t106 : t106);
                                            u32 t108 = (u32)(t107 + 0x1u);
                                            f32 t109 = (f32)(s32)t108;
                                            f32 t110 = __builtin_elementwise_fma(t95, t109, r1);
                                            m66 = t110;
                                        }
                                        m70 = m66;
                                    }
                                    m75 = m70;
                                }
                                m81 = m75;
                            } else {
                                m81 = r1;
                            }
                            m87 = m81;
                        }
                        m93 = m87;
                    }
                    u64 v74 = self->mUnk30;
                    u32 v75 = (u32)At<u8>((void*)l8, 0x8);
                    f32 v76 = At<f32>((void*)v74, 0xE0);
                    f32 m118;
                    if (v75 != 0) {
                        f32 v77 = At<f32>((void*)l8, 0x4);
                        m118 = v77;
                    } else {
                        f32 v78 = At<f32>((void*)l8, 0x0);
                        f32 r2 = Fn_EvaluateCurveRaw((u8*)v74 + 0xB0, 0x0, v78);
                        u32 v79 = (u32)(s8)At<u8>((void*)v74, 0xDA);
                        f32 m113;
                        if (v79 == 0x1u) {
                            f32 v80 = At<f32>((void*)v74, 0xD0);
                            f32 v81 = At<f32>((void*)v74, 0xD4);
                            f32 t111 = v80 - r2;
                            f32 t112 = (t111 >= 0.0f) ? v80 : r2;
                            f32 t113 = t112 - v81;
                            f32 t114 = (t113 >= 0.0f) ? v81 : t112;
                            m113 = t114;
                        } else {
                            f32 m108;
                            if (v79 == 0x2u) {
                                f32 v82 = At<f32>((void*)v74, 0xD0);
                                f32 v83 = At<f32>((void*)v74, 0xD4);
                                f32 t115 = v83 - v82;
                                f32 m103;
                                if (!(t115 > 0.0f)) {
                                    m103 = v82;
                                } else {
                                    f32 t116 = v83 + 1.1920928955078125e-07f;
                                    f32 m99;
                                    if (r2 > t116) {
                                        f32 t117 = r2 - v83;
                                        f32 t118 = t117 / t115;
                                        u32 t119 = (u32)(t118 != t118 ? 0 : t118 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t118 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t118);
                                        u32 t120 = (u32)(t119 + 0x1u);
                                        f32 t121 = (f32)(s32)t120;
                                        f32 t122 = __builtin_elementwise_fma(-(t115), t121, r2);
                                        m99 = t122;
                                    } else {
                                        f32 t123 = v82 + -1.1920928955078125e-07f;
                                        f32 m96;
                                        if (!(r2 < t123)) {
                                            m96 = r2;
                                        } else {
                                            f32 t124 = r2 - v82;
                                            f32 t125 = t124 / t115;
                                            u32 t126 = (u32)(t125 != t125 ? 0 : t125 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t125 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t125);
                                            u32 t127 = (u32)(((s32)(t126 - 0x0u) < 0) ? -t126 : t126);
                                            u32 t128 = (u32)(t127 + 0x1u);
                                            f32 t129 = (f32)(s32)t128;
                                            f32 t130 = __builtin_elementwise_fma(t115, t129, r2);
                                            m96 = t130;
                                        }
                                        m99 = m96;
                                    }
                                    m103 = m99;
                                }
                                m108 = m103;
                            } else {
                                m108 = r2;
                            }
                            m113 = m108;
                        }
                        m118 = m113;
                    }
                    u64 v84 = self->mUnk30;
                    void* m121;
                    if (t68 > v60) {
                        m121 = (u8*)v84 + 0x70;
                    } else {
                        m121 = (u8*)v84 + 0x60;
                    }
                    u64 v85 = At<u64>((void*)m121, 0x0);
                    u64 v86 = At<u64>((void*)m121, 0x8);
                    At<u64>(loc60, 0x0) = v85;
                    At<u64>(loc60, 0x8) = v86;
                    u32 v87 = At<u32>((void*)v23, 0x100);
                    u32 v88 = At<u32>((void*)l8, -0x18);
                    u32 m132;
                    if (!(v88 == v87)) {
                        goto tail5;
                    }
                    {
                        u32 v89 = At<u32>((void*)l8, -0x10);
                        if ((u32)(v89 + 0x1u) != 0) {
                            u32 v90 = At<u32>((void*)v23, 0x104);
                            if (v89 == v90) {
                                goto tail6;
                            } else {
                                goto tail5;
                            }
                        } else {
                            goto tail6;
                        }
                        tail6:;
                        {
                            u64 v91 = At<u64>((void*)v84, 0xA0);
                            u64 v92 = At<u64>((void*)v84, 0xA8);
                            At<u64>(loc60, 0x0) = v91;
                            At<u64>(loc60, 0x8) = v92;
                        }
                        m132 = 0x7;
                        goto tail9;
                    }
                    tail5:;
                    {
                        u32 v93 = At<u32>((void*)l8, 0xC);
                        u32 v94 = At<u32>((void*)v84, 0xC);
                        u32 m129;
                        if ((u32)(v94 & v93) != 0) {
                            void* m127;
                            if (t68 > v60) {
                                m127 = (u8*)v84 + 0x90;
                            } else {
                                m127 = (u8*)v84 + 0x80;
                            }
                            u64 v95 = At<u64>((void*)m127, 0x0);
                            u64 v96 = At<u64>((void*)m127, 0x8);
                            At<u64>(loc60, 0x0) = v95;
                            At<u64>(loc60, 0x8) = v96;
                            m129 = 0x1;
                        } else {
                            m129 = 0x0;
                        }
                        m132 = m129;
                    }
                    tail9:;
                    u32 v97 = self->mUnk100;
                    if (!(v97 != 0xBu)) {
                        u64 v98 = At<u64>(locC, 0x34);
                        u64 v99 = At<u64>(locC, 0x3C);
                        f32 t131 = m61 * v76;
                        u32 v100 = At<u32>((void*)l8, 0x10);
                        f32 t132 = -(__builtin_bit_cast(f32, (u32)v98) * v76);
                        u32 t133 = (u32)(((u32)(v100 + 0x1u) == 0) ? m132 : v100);
                        f32 t134 = m93 * t131;
                        u64 t135 = (u64)((u64)((s64)(u64)((u64)t133 << 32) >> 32) << 4);
                        u64 t136 = (u64)((u8*)self + 0x108) + t135;
                        u64 v101 = At<u64>((void*)t136, 0x0);
                        f32 t137 = m93 * t132;
                        Fn_Init1F8690(v101, (loc60 + 0x0), t137, t134, m118);
                    }
                    u64 v102 = At<u64>(locC, 0x4);
                    u64 v103 = At<u64>(locC, 0xC);
                    u64 v104 = At<u64>(locC, 0x14);
                    u64 v105 = At<u64>(locC, 0x1C);
                    f32 v106 = At<f32>(locC, 0x0);
                    m142 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m143 = v106;
                }
                tail4:;
                u64 t138 = (u64)(l9 - 0x30ull);
                if (l9 != 0x30ull) {
                    v4f nl5 = m142;
                    f32 nl7 = m143;
                    u64 nl8 = (u64)((u64)l8 + 0x30);
                    u64 nl9 = t138;
                    l5 = nl5;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
