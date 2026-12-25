// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Elem8 {
    u8 mData[0x8];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF430[] __asm__("g_71013BF430") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_7101A984B0[] __asm__("g_7101A984B0") __attribute__((aligned(8)));
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj4926C4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x37];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x14];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x1A0];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x118];
    f32 mUnk3C8;  // 0x3C8
    u8 mPad3CC[0x2C];
    u32 mUnk3F8;  // 0x3F8
    u8 mPad3FC[0x64];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
};

struct Ret4926C4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Ret4926C4 Init4926C4(Obj4926C4* self, f32 f0);

// 0x71004926C4
Ret4926C4 Init4926C4(Obj4926C4* self, f32 f0) {
    alignas(16) u8 loc0[0x34];
    alignas(4) u8 loc34[0xC];
    alignas(16) u8 loc40[0x20];
    Ret4926C4 ret;
    u64 v0 = At<u64>(G_71013BFD50, 0);
    u32 v1 = At<u32>(G_71013BFD50, 0x8);
    At<u32>(loc40, 0x18) = 0x0;
    At<u64>(loc40, 0x10) = 0x0;
    At<u64>(loc40, 0x0) = v0;
    At<u32>(loc40, 0x8) = v1;
    Fn_710032A650((u8*)self + 0xA8, (loc40 + 0x10), (loc40 + 0x0), f0);
    f32 v2 = At<f32>(loc40, 0x10);
    f32 v3 = At<f32>(loc40, 0x14);
    f32 v4 = At<f32>(loc40, 0x0);
    f32 v5 = At<f32>(loc40, 0x4);
    f32 v6 = At<f32>(loc40, 0x18);
    f32 v7 = At<f32>(loc40, 0x8);
    f32 t0 = v3 + v5;
    f32 t1 = v2 + v4;
    At<f32>(loc34, 0x0) = t1;
    At<f32>(loc34, 0x4) = t0;
    f32 t2 = v6 + v7;
    At<f32>(loc34, 0x8) = t2;
    new (&ret) Result(Fn_LookAt12CDEC((loc40 + 0x10), (loc34 + 0x0), G_71013BFA88, 1.9073486328125e-06f));
    u64 v8 = At<u64>(&ret, 0x20);
    u64 v9 = ret.mUnk28;
    u64 v10 = At<u64>(&ret, 0x0);
    u64 v11 = ret.mUnk08;
    u64 v12 = At<u64>(&ret, 0x10);
    u64 v13 = ret.mUnk18;
    v4f t3 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
    u64 v14 = At<u64>(G_7101A984B0, 0x20);
    u64 v15 = At<u64>(G_7101A984B0, 0x28);
    u64 v16 = self->mUnk30;
    u64 v17 = At<u64>(G_7101A984B0, 0);
    u64 v18 = At<u64>(G_7101A984B0, 0x8);
    u64 v19 = At<u64>(G_7101A984B0, 0x10);
    u64 v20 = At<u64>(G_7101A984B0, 0x18);
    v4f t4 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t5 = vfmaq_laneq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
    v4f t6 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(t3, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t8 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
    v4f t9 = vaddq_f32(t7, t6);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(t8, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t11 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
    v4f t12 = vfmaq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
    v4f t13 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
    v4f t14 = vfmaq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
    v4f t15 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t15, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t17 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
    v4f t18 = vfmaq_laneq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
    v4f t19 = vaddq_f32(t10, t17);
    v4f t20 = vaddq_f32(t16, t18);
    At<u64>(&ret, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
    ret.mUnk08 = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
    At<u64>(&ret, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0);
    ret.mUnk18 = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 1);
    At<u64>(&ret, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
    ret.mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
    v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u32 v21 = (u32)At<u8>((void*)v16, 0x64C);
    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
    v4f m41;
    v4f m42;
    f32 m48;
    v4f m50;
    if (v21 == 0) {
        m41 = t21;
        m42 = t19;
        m48 = __builtin_bit_cast(f32, (u32)v8);
        m50 = t18;
    } else {
        u32 v22 = self->mUnkE8;
        u32 t22 = (u32)(v22 - 0x1u);
        u64 r2 = Fn_KeyIndex492D58((u8*)self + 0xA8, f0);
        u32 t23 = (u32)((u32)r2 + 0x1u);
        u32 v23 = (u32)self->mUnkB0;
        u64 v24 = self->mUnk100;
        u32 t24 = (u32)(((s32)t23 >= (s32)t22) ? t22 : (u32)r2 + 1);
        u32 m1;
        u32 m0;
        if (((v23 >> 0) & 1) == 0) {
            u32 t25 = (u32)((t22 < (u32)r2) ? t22 : (u32)r2);
            u32 t26 = (u32)((t22 < t24) ? t22 : t24);
            m1 = t25;
            m0 = t26;
        } else {
            u32 t27 = (u32)(v22 == 0 ? 0 : (u32)r2 / v22);
            u32 t28 = (u32)((u32)r2 - t27 * v22);
            u32 t29 = (u32)(v22 == 0 ? 0 : t24 / v22);
            u32 t30 = (u32)(t24 - t29 * v22);
            m1 = t28;
            m0 = t30;
        }
        u64 t31 = (u64)((u8*)v24) + ((u64)(u32)m1 << 2);
        f32 v25 = At<f32>((void*)t31, 0x0);
        u64 t32 = (u64)(s32)(u32)r2;
        u64 t33 = (u64)((u8*)v24) + ((u64)(u32)m0 << 2);
        f32 v26 = At<f32>((void*)t33, 0x0);
        u64 v27 = self->mUnk2A8;
        u64 t34 = (u64)(v27 + ((u64)(s32)(u32)r2 << 3));
        u64 t35 = (u64)(v27 + (t32 << 3));
        f32 m12;
        f32 m7;
        if (!(v26 > v25)) {
            f32 v28 = At<f32>((void*)t34, 0x0);
            f32 v29 = At<f32>((void*)t35, 0x4);
            m12 = v28;
            m7 = v29;
        } else {
            u64 t36 = (u64)(s32)t24;
            f32 v30 = At<f32>((void*)t34, 0x0);
            f32 v31 = At<f32>(G_71013BED30, 0);
            u64 t38 = (u64)&((Elem8*)((u8*)v27))[t36];
            f32 v32 = At<f32>((void*)t38, 0x0);
            f32 t39 = __builtin_fabsf(v32 - v30);
            f32 m2;
            if (t39 > v31) {
                f32 t40 = (v30 >= 0.0f) ? -1.0f : 1.0f;
                f32 v33 = At<f32>(G_71013BE478, 0);
                f32 t41 = __builtin_elementwise_fma(t40, v33, v30);
                m2 = t41;
            } else {
                m2 = v30;
            }
            f32 t42 = f0 - v25;
            f32 t43 = v26 - v25;
            u64 v34 = At<u64>(loc0, 0x20);
            u64 v35 = At<u64>(loc0, 0x28);
            f32 t44 = v32 - m2;
            u64 t45 = (u64)(v27 + (t36 << 3));
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 0);
            v4f t47 = vcombine_f32(vrecpe_f32(vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrecps_f32(vget_low_f32(t47), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vrecps_f32(vget_low_f32(t49), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t50)), vdup_n_f32(0));
            f32 v36 = At<f32>((void*)t35, 0x4);
            f32 t52 = t42 * vgetq_lane_f32(t51, 0);
            f32 t53 = __builtin_elementwise_fma(t44, t52, m2);
            f32 v37 = At<f32>((void*)t45, 0x4);
            f32 t54 = v37 - v36;
            f32 t55 = __builtin_elementwise_fma(t54, t52, v36);
            m12 = t53;
            m7 = t55;
        }
        f32 v38 = self->mUnk3C8;
        f32 t56 = v38 + f0;
        f32 r3 = Fn_EvaluateCurveRaw((u8*)v16 + 0x158, 0x0, t56);
        u32 v39 = (u32)(s8)At<u8>((void*)v16, 0x182);
        f32 m35;
        if (v39 == 0x1u) {
            f32 v40 = At<f32>((void*)v16, 0x178);
            f32 t57 = v40 - r3;
            f32 v41 = At<f32>((void*)v16, 0x17C);
            f32 t58 = (t57 >= 0.0f) ? v40 : r3;
            f32 t59 = t58 - v41;
            f32 t60 = (t59 >= 0.0f) ? v41 : t58;
            m35 = t60;
        } else {
            f32 m29;
            if (v39 == 0x2u) {
                f32 v42 = At<f32>((void*)v16, 0x17C);
                f32 v43 = At<f32>((void*)v16, 0x178);
                f32 t61 = v42 - v43;
                f32 m24;
                if (!(t61 > 0.0f)) {
                    m24 = v43;
                } else {
                    f32 t62 = v42 + 1.1920928955078125e-07f;
                    f32 m20;
                    if (r3 > t62) {
                        f32 t63 = r3 - v42;
                        f32 t64 = t63 / t61;
                        u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);
                        u32 t66 = (u32)(t65 + 0x1u);
                        f32 t67 = (f32)(s32)t66;
                        f32 t68 = __builtin_elementwise_fma(-(t61), t67, r3);
                        m20 = t68;
                    } else {
                        f32 t69 = v43 + -1.1920928955078125e-07f;
                        f32 m17;
                        if (!(r3 < t69)) {
                            m17 = r3;
                        } else {
                            f32 t70 = r3 - v43;
                            f32 t71 = t70 / t61;
                            u32 t72 = (u32)(t71 != t71 ? 0 : t71 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t71 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t71);
                            u32 t73 = (u32)(((s32)(t72 - 0x0u) < 0) ? -t72 : t72);
                            u32 t74 = (u32)(t73 + 0x1u);
                            f32 t75 = (f32)(s32)t74;
                            [[gnu::nodebug]] f32 t76 = __builtin_elementwise_fma(t61, t75, r3);
                            m17 = t76;
                        }
                        m20 = m17;
                    }
                    m24 = m20;
                }
                m29 = m24;
            } else {
                m29 = r3;
            }
            m35 = m29;
        }
        f32 v44 = At<f32>(G_71013BED94, 0);
        [[gnu::nodebug]] f32 t77 = m35 * v44;
        f32 v45 = At<f32>(G_71013BE478, 0);
        f32 t78 = t77 * v45;
        f32 t79 = m12 - t78;
        f32 t80 = __builtin_elementwise_fma(t79, m7, t78);
        f32 r4 = Fn_sinf(t80);
        f32 r5 = Fn_cosf(t80);
        f32 v46 = At<f32>(&ret, 0x0);
        f32 v47 = At<f32>(&ret, 0x4);
        f32 t81 = r4 * v47;
        f32 v48 = At<f32>(&ret, 0x10);
        f32 v49 = At<f32>(&ret, 0x14);
        f32 t82 = r4 * v49;
        f32 v50 = At<f32>(&ret, 0x20);
        f32 v51 = At<f32>(&ret, 0x24);
        f32 t83 = r4 * v51;
        f32 t84 = r5 * v47;
        f32 t85 = r5 * v49;
        f32 t86 = r4 * v46;
        f32 t87 = r4 * v48;
        f32 t88 = r4 * v50;
        f32 t89 = r5 * v46;
        f32 t90 = r5 * v48;
        f32 t91 = r5 * v50;
        f32 t92 = r5 * v51;
        f32 t93 = t89 + t81;
        f32 t94 = t90 + t82;
        f32 t95 = t91 + t83;
        f32 t96 = t84 - t86;
        f32 t97 = t85 - t87;
        f32 t98 = t92 - t88;
        At<f32>(&ret, 0x0) = t93;
        At<f32>(&ret, 0x4) = t96;
        At<f32>(&ret, 0x10) = t94;
        At<f32>(&ret, 0x14) = t97;
        At<f32>(&ret, 0x20) = t95;
        At<f32>(&ret, 0x24) = t98;
        m41 = vsetq_lane_f32(t98, vdupq_n_f32(0), 0);
        m42 = vsetq_lane_f32(t93, vdupq_n_f32(0), 0);
        m48 = t96;
        m50 = vsetq_lane_f32(t94, vdupq_n_f32(0), 0);
    }
    u32 v52 = self->mUnk3F8;
    v4f m164;
    v4f m165;
    v4f m176;
    v4f m178;
    if (v52 != 0) {
        u64 v53 = self->mUnk30;
        f32 v54 = At<f32>(G_71013BEEAC, 0);
        f32 v55 = At<f32>((void*)v53, 0x640);
        f32 t99 = __builtin_fabsf(v55);
        f32 m134;
        v4f m135;
        v4f m145;
        v4f m147;
        if (t99 < v54) {
            m134 = t99;
            m135 = m42;
            m145 = vsetq_lane_f32(m48, vdupq_n_f32(0), 0);
            m147 = m50;
        } else {
            f32 v56 = At<f32>((void*)v53, 0x63C);
            f32 t100 = __builtin_fabsf(v56);
            v4f m62;
            v4f m61;
            if (t100 < v54) {
                m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m61 = vsetq_lane_f32(t100, vdupq_n_f32(0), 0);
            } else {
                u64 v57 = At<u64>(loc0, 0x20);
                u64 v58 = At<u64>(loc0, 0x28);
                v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v56, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 0);
                v4f t102 = vcombine_f32(vrecpe_f32(vget_low_f32(t101)), vdup_n_f32(0));
                m62 = t102;
                m61 = t101;
            }
            u64 v59 = self->mUnk460;
            f32 m105;
            v4f m106;
            v4f m116;
            v4f m118;
            if (v59 == 0) {
                m105 = v56;
                m106 = m61;
                m116 = m62;
                m118 = m50;
            } else {
                u64 v60 = self->mUnk468;
                f32 v61 = At<f32>(G_71013BEC88, 0);
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m62), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m62), 1);
                f32 m81;
                f32 m82;
                v4f m90;
                v4f m92;
                f32 l0 = v56;
                f32 l1 = 0.0f;
                f32 l2 = 0.0f;
                v4f l3 = m62;
                u64 l4 = 0x0;
                u64 l5 = 0x1;
                u64 l6 = v60;
                for (;;) {
                cont0:;
                    u64 v62 = self->mUnk30;
                    f32 v63 = At<f32>((void*)v62, 0x640);
                    f32 l7 = l0;
                    u64 l8 = l4;
                    for (;;) {
                        u64 t103 = (u64)((l8 == 0x0ull) ? l6 : l8);
                        u64 t104 = (u64)((t103 == (u64)((u64)self + 0x3FC)) ? (u64)((u64)self + 0x45C) : t103);
                        f32 v64 = At<f32>((void*)t104, -0xC);
                        f32 t105 = __builtin_fabsf(f0 - v64);
                        f32 m78;
                        f32 m79;
                        if (!(t105 <= v63)) {
                            m78 = v64;
                            m79 = 0.0f;
                            goto tail0;
                        } else {
                            f32 t106 = vgetq_lane_f32(l3, 0) * t105;
                            f32 v65 = At<f32>((void*)t104, -0x8);
                            f32 t107 = v65 - t106;
                            if (t107 >= 0.0f) {
                                At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, v63);
                                At<u64>(loc0, 0x18) = 0x0;
                                f32 r6 = Fn_EvaluateCurveRaw((u8*)v53 + 0x5E8, 0x0, t107);
                                u32 v66 = (u32)(s8)At<u8>((void*)v53, 0x612);
                                v4f m75;
                                f32 m66;
                                f32 m72;
                                if (v66 == 0x1u) {
                                    f32 v67 = At<f32>((void*)v53, 0x608);
                                    f32 t108 = v67 - r6;
                                    f32 v68 = At<f32>((void*)v53, 0x60C);
                                    f32 t109 = (t108 >= 0.0f) ? v67 : r6;
                                    f32 t110 = t109 - v68;
                                    f32 t111 = (t110 >= 0.0f) ? v68 : t109;
                                    m66 = t111;
                                    goto tail1;
                                }
                                {
                                    if (!(v66 == 0x2u)) {
                                        m66 = r6;
                                        goto tail1;
                                    }
                                    f32 v69 = At<f32>((void*)v53, 0x60C);
                                    f32 v70 = At<f32>((void*)v53, 0x608);
                                    f32 t112 = v69 - v70;
                                    if (!(t112 > 0.0f)) {
                                        m66 = v70;
                                        goto tail1;
                                    }
                                    f32 t113 = v69 + 1.1920928955078125e-07f;
                                    if (r6 > t113) {
                                        f32 t114 = r6 - v69;
                                        f32 t115 = t114 / t112;
                                        u32 t116 = (u32)(t115 != t115 ? 0 : t115 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t115 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t115);
                                        u32 t117 = (u32)(t116 + 0x1u);
                                        f32 t118 = (f32)(s32)t117;
                                        f32 t119 = __builtin_elementwise_fma(-(t112), t118, r6);
                                        m66 = t119;
                                        goto tail1;
                                    }
                                    f32 t120 = v70 + -1.1920928955078125e-07f;
                                    u64 v71 = At<u64>(loc0, 0x10);
                                    u64 v72 = At<u64>(loc0, 0x18);
                                    f32 m63;
                                    if (!(r6 < t120)) {
                                        m63 = r6;
                                    } else {
                                        f32 t121 = r6 - v70;
                                        f32 t122 = t121 / t112;
                                        u32 t123 = (u32)(t122 != t122 ? 0 : t122 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t122 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t122);
                                        u32 t124 = (u32)(((s32)(t123 - 0x0u) < 0) ? -t123 : t123);
                                        u32 t125 = (u32)(t124 + 0x1u);
                                        f32 t126 = (f32)(s32)t125;
                                        f32 t127 = __builtin_elementwise_fma(t112, t126, r6);
                                        m63 = t127;
                                    }
                                    m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)));
                                    m72 = m63;
                                    goto tail2;
                                }
                                tail1:;
                                {
                                    u64 v73 = At<u64>(loc0, 0x10);
                                    u64 v74 = At<u64>(loc0, 0x18);
                                    m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74)));
                                    m72 = m66;
                                }
                                tail2:;
                                u64 v75 = At<u64>(loc0, 0x20);
                                u64 v76 = At<u64>(loc0, 0x28);
                                v4f t128 = vsetq_lane_f32(vgetq_lane_f32(m75, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 0);
                                v4f t129 = vcombine_f32(vrecpe_f32(vget_low_f32(t128)), vdup_n_f32(0));
                                v4f t130 = vcombine_f32(vrecps_f32(vget_low_f32(t129), vget_low_f32(t128)), vdup_n_f32(0));
                                v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t130)), vdup_n_f32(0));
                                v4f t132 = vcombine_f32(vrecps_f32(vget_low_f32(t131), vget_low_f32(t128)), vdup_n_f32(0));
                                v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t132)), vdup_n_f32(0));
                                f32 v77 = At<f32>((void*)t104, -0x4);
                                f32 t134 = t105 * vgetq_lane_f32(t133, 0);
                                f32 t135 = m72 * v77;
                                f32 t136 = 1.0f - t134;
                                f32 t137 = t136 * t135;
                                if ((((u32)l5 >> 0) & 1) == 0) {
                                    f64 v78 = At<f64>(G_71013BF430, 0);
                                    v4f t138 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t139 = vcombine_f32(vrecps_f32(vget_low_f32(t138), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t139)), vdup_n_f32(0));
                                    v4f t141 = vcombine_f32(vrecps_f32(vget_low_f32(t140), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t141)), vdup_n_f32(0));
                                    f32 t143 = l2 - t137;
                                    f32 t144 = l1 * vgetq_lane_f32(t142, 0);
                                    f32 t145 = __builtin_elementwise_fma(t143, t144, t137);
                                    f32 t146 = __builtin_fabsf(t145);
                                    if (t146 < v54) {
                                        m81 = t145;
                                        m82 = t146;
                                        m90 = vsetq_lane_f32(t143, vdupq_n_f32(0), 0);
                                        m92 = t139;
                                        goto brk0;
                                    } else {
                                        f32 v79 = At<f32>(G_71013BEF24, 0);
                                        f32 t147 = t145 * v79;
                                        f32 r7 = Fn_sinf(t147);
                                        f32 r8 = Fn_cosf(t147);
                                        f32 v80 = At<f32>(&ret, 0x0);
                                        f32 v81 = At<f32>(&ret, 0x4);
                                        f32 t148 = r7 * v81;
                                        f32 v82 = At<f32>(&ret, 0x10);
                                        f32 v83 = At<f32>(&ret, 0x14);
                                        f32 t149 = r7 * v83;
                                        f32 v84 = At<f32>(&ret, 0x20);
                                        f32 v85 = At<f32>(&ret, 0x24);
                                        f32 t150 = r7 * v85;
                                        f32 t151 = r8 * v81;
                                        f32 t152 = r8 * v83;
                                        f32 t153 = r7 * v80;
                                        f32 t154 = r7 * v82;
                                        f32 t155 = r7 * v84;
                                        f32 t156 = r8 * v80;
                                        f32 t157 = r8 * v82;
                                        f32 t158 = r8 * v84;
                                        f32 t159 = r8 * v85;
                                        f32 t160 = t156 + t148;
                                        f32 t161 = t157 + t149;
                                        f32 t162 = t158 + t150;
                                        f32 t163 = t151 - t153;
                                        f32 t164 = t152 - t154;
                                        f32 t165 = t159 - t155;
                                        At<f32>(&ret, 0x0) = t160;
                                        At<f32>(&ret, 0x4) = t163;
                                        At<f32>(&ret, 0x10) = t161;
                                        At<f32>(&ret, 0x14) = t164;
                                        At<f32>(&ret, 0x20) = t162;
                                        At<f32>(&ret, 0x24) = t165;
                                        m81 = t165;
                                        m82 = t160;
                                        m90 = vsetq_lane_f32(t163, vdupq_n_f32(0), 0);
                                        m92 = vsetq_lane_f32(t161, vdupq_n_f32(0), 0);
                                        goto brk0;
                                    }
                                } else {
                                    u64 v86 = At<u64>(loc0, 0x0);
                                    u64 v87 = At<u64>(loc0, 0x8);
                                    if (!(t107 < v61)) {
                                        f32 t166 = __builtin_fabsf(t137);
                                        if (t166 < v54) {
                                            m81 = t137;
                                            m82 = t166;
                                            m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87)));
                                            m92 = t130;
                                            goto brk0;
                                        } else {
                                            f32 v88 = At<f32>(G_71013BEF24, 0);
                                            f32 t167 = t137 * v88;
                                            f32 r9 = Fn_sinf(t167);
                                            f32 r10 = Fn_cosf(t167);
                                            f32 v89 = At<f32>(&ret, 0x0);
                                            f32 v90 = At<f32>(&ret, 0x4);
                                            f32 t168 = r9 * v90;
                                            f32 v91 = At<f32>(&ret, 0x10);
                                            f32 v92 = At<f32>(&ret, 0x14);
                                            f32 t169 = r9 * v92;
                                            f32 v93 = At<f32>(&ret, 0x20);
                                            f32 v94 = At<f32>(&ret, 0x24);
                                            f32 t170 = r9 * v94;
                                            f32 t171 = r10 * v90;
                                            f32 t172 = r10 * v92;
                                            f32 t173 = r9 * v89;
                                            f32 t174 = r9 * v91;
                                            f32 t175 = r9 * v93;
                                            f32 t176 = r10 * v89;
                                            f32 t177 = r10 * v91;
                                            f32 t178 = r10 * v93;
                                            f32 t179 = r10 * v94;
                                            f32 t180 = t176 + t168;
                                            f32 t181 = t177 + t169;
                                            f32 t182 = t178 + t170;
                                            f32 t183 = t171 - t173;
                                            f32 t184 = t172 - t174;
                                            f32 t185 = t179 - t175;
                                            At<f32>(&ret, 0x0) = t180;
                                            At<f32>(&ret, 0x4) = t183;
                                            At<f32>(&ret, 0x10) = t181;
                                            At<f32>(&ret, 0x14) = t184;
                                            At<f32>(&ret, 0x20) = t182;
                                            At<f32>(&ret, 0x24) = t185;
                                            m81 = t185;
                                            m82 = t180;
                                            m90 = vsetq_lane_f32(t183, vdupq_n_f32(0), 0);
                                            m92 = vsetq_lane_f32(t181, vdupq_n_f32(0), 0);
                                            goto brk0;
                                        }
                                    } else {
                                        u64 v95 = self->mUnk468;
                                        u64 t186 = (u64)((l8 == 0x0ull) ? v95 : l8);
                                        u64 t187 = (u64)((t186 == (u64)((u64)self + 0x3FC)) ? (u64)((u64)self + 0x45C) : t186);
                                        u64 t188 = (u64)(t187 - 0xCull);
                                        if (t188 != v59) {
                                            f32 nl0 = t137;
                                            f32 nl1 = t107;
                                            f32 nl2 = t137;
                                            v4f nl3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v86), vcreate_u64(0)));
                                            u64 nl4 = t188;
                                            u64 nl5 = 0x0;
                                            u64 nl6 = v95;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            goto cont0;
                                        } else {
                                            f32 t189 = __builtin_fabsf(t137);
                                            if (t189 < v54) {
                                                m81 = t137;
                                                m82 = t189;
                                                m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87)));
                                                m92 = t130;
                                                goto brk0;
                                            } else {
                                                f32 v96 = At<f32>(G_71013BEF24, 0);
                                                f32 t190 = t137 * v96;
                                                f32 r11 = Fn_sinf(t190);
                                                f32 r12 = Fn_cosf(t190);
                                                f32 v97 = At<f32>(&ret, 0x0);
                                                f32 v98 = At<f32>(&ret, 0x4);
                                                f32 t191 = r11 * v98;
                                                f32 v99 = At<f32>(&ret, 0x10);
                                                f32 v100 = At<f32>(&ret, 0x14);
                                                f32 t192 = r11 * v100;
                                                f32 v101 = At<f32>(&ret, 0x20);
                                                f32 v102 = At<f32>(&ret, 0x24);
                                                f32 t193 = r11 * v102;
                                                f32 t194 = r12 * v98;
                                                f32 t195 = r12 * v100;
                                                f32 t196 = r11 * v97;
                                                f32 t197 = r11 * v99;
                                                f32 t198 = r11 * v101;
                                                f32 t199 = r12 * v97;
                                                f32 t200 = r12 * v99;
                                                f32 t201 = r12 * v101;
                                                f32 t202 = r12 * v102;
                                                f32 t203 = t199 + t191;
                                                f32 t204 = t200 + t192;
                                                f32 t205 = t201 + t193;
                                                f32 t206 = t194 - t196;
                                                f32 t207 = t195 - t197;
                                                f32 t208 = t202 - t198;
                                                At<f32>(&ret, 0x0) = t203;
                                                At<f32>(&ret, 0x4) = t206;
                                                At<f32>(&ret, 0x10) = t204;
                                                At<f32>(&ret, 0x14) = t207;
                                                At<f32>(&ret, 0x20) = t205;
                                                At<f32>(&ret, 0x24) = t208;
                                                m81 = t208;
                                                m82 = t203;
                                                m90 = vsetq_lane_f32(t206, vdupq_n_f32(0), 0);
                                                m92 = vsetq_lane_f32(t204, vdupq_n_f32(0), 0);
                                                goto brk0;
                                            }
                                        }
                                    }
                                }
                            } else {
                                m78 = t106;
                                m79 = v65;
                                goto tail0;
                            }
                        }
                        tail0:;
                        {
                            if ((u64)((u64)t104 - 0xC) != v59) {
                                f32 nl7 = m78;
                                u64 nl8 = (u64)((u64)t104 - 0xC);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                if ((((u32)l5 >> 0) & 1) != 0) {
                                    m81 = l2;
                                    m82 = m79;
                                    m90 = l3;
                                    m92 = vsetq_lane_f32(v63, vdupq_n_f32(0), 0);
                                    goto brk0;
                                } else {
                                    f32 t209 = __builtin_fabsf(l2);
                                    if (t209 < v54) {
                                        m81 = l2;
                                        m82 = t209;
                                        m90 = l3;
                                        m92 = vsetq_lane_f32(v63, vdupq_n_f32(0), 0);
                                        goto brk0;
                                    } else {
                                        f32 v103 = At<f32>(G_71013BEF24, 0);
                                        f32 t210 = l2 * v103;
                                        f32 r13 = Fn_sinf(t210);
                                        f32 r14 = Fn_cosf(t210);
                                        f32 v104 = At<f32>(&ret, 0x0);
                                        f32 v105 = At<f32>(&ret, 0x4);
                                        f32 t211 = r13 * v105;
                                        f32 v106 = At<f32>(&ret, 0x10);
                                        f32 v107 = At<f32>(&ret, 0x14);
                                        f32 t212 = r13 * v107;
                                        f32 v108 = At<f32>(&ret, 0x20);
                                        f32 v109 = At<f32>(&ret, 0x24);
                                        f32 t213 = r13 * v109;
                                        f32 t214 = r14 * v105;
                                        f32 t215 = r14 * v107;
                                        f32 t216 = r13 * v104;
                                        f32 t217 = r13 * v106;
                                        f32 t218 = r13 * v108;
                                        f32 t219 = r14 * v104;
                                        f32 t220 = r14 * v106;
                                        f32 t221 = r14 * v108;
                                        f32 t222 = r14 * v109;
                                        f32 t223 = t219 + t211;
                                        f32 t224 = t220 + t212;
                                        f32 t225 = t221 + t213;
                                        f32 t226 = t214 - t216;
                                        f32 t227 = t215 - t217;
                                        f32 t228 = t222 - t218;
                                        At<f32>(&ret, 0x0) = t223;
                                        At<f32>(&ret, 0x4) = t226;
                                        At<f32>(&ret, 0x10) = t224;
                                        At<f32>(&ret, 0x14) = t227;
                                        At<f32>(&ret, 0x20) = t225;
                                        At<f32>(&ret, 0x24) = t228;
                                        m81 = t228;
                                        m82 = t223;
                                        m90 = vsetq_lane_f32(t226, vdupq_n_f32(0), 0);
                                        m92 = vsetq_lane_f32(t224, vdupq_n_f32(0), 0);
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
                brk0:;
                m105 = m81;
                m106 = vsetq_lane_f32(m82, vdupq_n_f32(0), 0);
                m116 = m90;
                m118 = m92;
            }
            m134 = m105;
            m135 = m106;
            m145 = m116;
            m147 = m118;
        }
        m164 = vsetq_lane_f32(m134, vdupq_n_f32(0), 0);
        m165 = m135;
        m176 = m145;
        m178 = m147;
    } else {
        m164 = m41;
        m165 = m42;
        m176 = vsetq_lane_f32(m48, vdupq_n_f32(0), 0);
        m178 = m50;
    }
    return ret;
}
