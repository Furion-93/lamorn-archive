// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_7101874638[] __asm__("g_7101874638");
void Fn_71000C62D0(void*, void*, f32) __asm__("Fn_71000C62D0");
u64 Fn_71000C6CD0(void*, void*, u32, void*, f32, f32, f32, f32, f32) __asm__("Fn_71000C6CD0");
u64 Fn_71000C8624(void*, void*, u64) __asm__("Fn_71000C8624");
u64 Fn_71000C90C0(void*, void*, u64, u64) __asm__("Fn_71000C90C0");
u64 Fn_InitCA3EC(void*, f32) __asm__("_Z9InitCA3ECP8ObjCA3ECf");

struct ObjC5B40 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x24];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x160];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x4];
    u16 mUnk1B8;  // 0x1B8
    u8 mPad1BA[0x16];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x8];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x2C];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x10];
    f32 mUnk224;  // 0x224
    f32 mUnk228;  // 0x228
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x8];
    u64 mUnk238;  // 0x238
    u8 mPad240[0x30];
    u16 mUnk270;  // 0x270
};

u32 InitC5B40(ObjC5B40* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x71000C5B40
u32 InitC5B40(ObjC5B40* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0xB4];
    u32 v0 = self->mUnk1E0;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v1 = At<f32>(a1, 0x58);
    u32 v2 = self->mUnk2C;
    f32 t1 = (f32)(s32)v0;
    At<u32>(a1, 0x64) = v2;
    At<u32>(a1, 0x68) = v0;
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    At<f32>(a1, 0x6C) = t1;
    f32 m1;
    f32 m3;
    f32 m4;
    v4f m5;
    if (v0 == 0x1000000u) {
        At<u32>(a1, 0x74) = 0x0;  // cold
        m1 = 0.0f;  // cold
        m3 = t1;  // cold
        m4 = f3;  // cold
        m5 = vsetq_lane_f32(f4, vdupq_n_f32(0), 0);  // cold
    } else {
        f32 m0;
        if (v0 == 0) {
            m0 = 1.0f;
        } else {
            m0 = t1;
        }
        u64 v3 = At<u64>(loc0, 0x0);
        u64 v4 = At<u64>(loc0, 0x8);
        f32 t2 = (f32)(s32)v2;
        f32 t3 = v1 + t2;
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 0);
        v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
        f32 t10 = t3 * vgetq_lane_f32(t9, 0);
        f32 t11 = 0.0f - t10;
        f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
        f32 t13 = t12 + -1.0f;
        f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
        At<f32>(a1, 0x74) = t14;
        f32 t15 = t14 * 100.0f;
        m1 = t15;
        m3 = t13;
        m4 = t11;
        m5 = t4;
    }
    f32 t16 = __builtin_bit_cast(f32, (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1));
    u32 t17 = (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1);
    f32 t18 = (f32)__builtin_bit_cast(s32, t16);
    At<u32>(a1, 0x70) = t17;
    f32 t19 = m1 - t18;
    At<f32>(a1, 0x78) = t19;
    u64 v5 = self->mUnk1A0;
    u64 v6 = At<u64>((void*)v5, 0x10);
    u32 v7 = (u32)(s16)At<u16>((void*)v6, 0x2A);
    u64 m32;
    if ((s32)v7 < (s32)0x1u) {
        m32 = v5;
    } else {
        u64 v8 = self->mUnk38;
        f32 l0 = t19;
        f32 l1 = t18;
        f32 l2 = m3;
        f32 l3 = m4;
        v4f l4 = m5;
        u64 l5 = (u64)(u64)self;
        u64 l6 = 0x0;
        u64 l7 = 0x0;
        for (;;) {
            u64 v9 = At<u64>((void*)v6, 0x20);
            u64 t20 = (u64)(v9 + l6);
            u64 v10 = At<u64>((void*)t20, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            Floats4f r0 = ((Floats4f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v11)(t20, a1, (u64)v2, v8, l0, l1, l2, l3, vgetq_lane_f32(l4, 0));
            u64 xj0_0 = JUNK_X(0);
            u64 v12 = (u64)(s16)At<u16>((void*)v6, 0x2A);
            if ((s64)(u64)((u64)l7 + 0x1) < (s64)v12) {
                f32 nl0 = r0.f0;
                f32 nl1 = r0.f1;
                f32 nl2 = r0.f2;
                f32 nl3 = r0.f3;
                u64 nl5 = xj0_0;
                u64 nl6 = (u64)((u64)l6 + 0x18);
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
        u64 v13 = self->mUnk1A0;
        m32 = v13;
    }
    u64 v14 = At<u64>((void*)m32, 0xD8);
    if (v14 != 0) {
        u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
        u32 v16 = self->mUnk2C;  // warm 1
        u64 v17 = At<u64>((void*)v15, 0x28);  // warm 1
        ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v17)(v14, a1, (u64)v16, (u8*)self + 0xB8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));  // warm 1
    }
    u64 v18 = self->mUnk238;
    u64 v19 = At<u64>(loc0, 0x0);
    u64 v20 = At<u64>(loc0, 0x8);
    u64 v21 = At<u64>((void*)v18, 0x38);
    f32 v22 = At<f32>((void*)v21, 0x0);
    v4f t21 = vsetq_lane_f32(v22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
    v4f t22 = vcombine_f32(vrecpe_f32(vget_low_f32(t21)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t23)), vdup_n_f32(0));
    f32 v23 = At<f32>((void*)v21, 0x4);
    v4f t25 = vsetq_lane_f32(v23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
    v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t28 = vcombine_f32(vrecpe_f32(vget_low_f32(t25)), vdup_n_f32(0));
    v4f t29 = vcombine_f32(vrecps_f32(vget_low_f32(t28), vget_low_f32(t25)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t29)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t30), vget_low_f32(t25)), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t31)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vzip1_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
    f32 v24 = At<f32>((void*)v21, 0x8);
    v4f t34 = vsetq_lane_f32(v24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
    At<f64>((void*)v18, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t33), 0);
    v4f t35 = vcombine_f32(vrecpe_f32(vget_low_f32(t34)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t35), vget_low_f32(t34)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t36)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vrecps_f32(vget_low_f32(t37), vget_low_f32(t34)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t38)), vdup_n_f32(0));
    At<f32>((void*)v18, 0x50) = vgetq_lane_f32(t39, 0);
    u32 v25 = self->mUnk1B0;
    if (!(v25 == 0)) {
        Fn_71000C62D0(self, a1, vgetq_lane_f32(t33, 0));
    }
    u64 v26 = self->mUnk1A0;
    u64 v27 = At<u64>((void*)v26, 0x2C0);
    u64 m84;
    if (v27 != 0) {
        u32 v28 = self->mUnk2C;  // warm 2
        At<u8>(loc1C, 0x0) = 0x1;  // warm 2
        u64 v29 = At<u64>((void*)v27, 0x0);  // warm 2
        u64 v30 = At<u64>((void*)v29, 0x10);  // warm 2
        u64 r3 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v30)(v27, a1, (u64)v28, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));  // warm 2
        u32 v31 = At<u32>(self, 0xCC);  // warm 2
        u32 t40 = (u32)((v31 >> 3) & 0x1);  // warm 2
        u32 v32 = (u32)At<u8>(loc1C, 0x0);  // warm 2
        u64 m73;  // warm 2
        if (t40 == v32) {  // warm 2
            m73 = r3;  // warm 2
        } else {
            u64 v33 = self->mUnk00;  // warm 3
            u32 t41 = (u32)((v32 != 0x0u) ? 1 : 0);  // warm 3
            u64 v34 = At<u64>((void*)v33, 0xB0);  // warm 3
            u64 r4 = ((u64 (*)(void*, u32, u32))v34)(self, (u64)t41, 0x0);  // warm 3
            m73 = r4;  // warm 3
        }
        m84 = m73;  // warm 4
    } else {
        m84 = v27;
    }
    u32 v35 = (u32)self->mUnk270;
    f32 m219;
    u64 m223;
    if (((v35 >> 1) & 1) == 0) {
        m219 = 0.0f;
        m223 = m84;
    } else {
        u64 v36 = self->mUnk1A0;
        u32 v37 = (u32)At<u8>((void*)v36, 0x2E6);
        f32 m200;
        u64 m204;
        if (((v37 >> 6) & 1) != 0) {
            m200 = 0.0f;
            m204 = m84;
        } else {
            u32 v38 = (u32)At<u8>(self, 0xCD);
            f32 m181;
            u64 m185;
            if (((v38 >> 7) & 1) != 0) {
                m181 = 0.0f;
                m185 = m84;
            } else {
                u32 v39 = self->mUnk1B0;
                u32 v40 = (u32)(s16)self->mUnk1B8;
                f32 m162;
                u64 m166;
                if ((s32)v39 >= (s32)v40) {
                    m162 = 0.0f;
                    m166 = m84;
                } else {
                    u32 v41 = (u32)At<u8>(a1, 0x60);
                    f32 m143;
                    u64 m147;
                    if (v41 != 0) {
                        u64 v42 = At<u64>((void*)v36, 0x2B8);  // warm 5
                        u32 v43 = self->mUnk2C;  // warm 5
                        At<u32>(loc1C, 0x40) = 0x0;  // warm 5
                        u64 v44 = At<u64>((void*)v42, 0x0);  // warm 5
                        u64 v45 = At<u64>((void*)v44, 0x28);  // warm 5
                        Floats4f r5 = ((Floats4f (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v45)(v42, a1, (u64)v43, (loc1C + 0x40), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));  // warm 5
                        u64 xj5_0 = JUNK_X(0);  // warm 5
                        u64 v46 = self->mUnk1A0;  // warm 5
                        u32 v47 = (u32)At<u8>((void*)v46, 0x2E6);  // warm 5
                        u32 m126;  // warm 5
                        f32 m120;  // warm 5
                        f32 m121;  // warm 5
                        f32 m122;  // warm 5
                        f32 m123;  // warm 5
                        f32 m124;  // warm 5
                        f32 m133;  // warm 5
                        u64 m134;  // warm 5
                        f32 m116;  // warm 5
                        if (((v47 >> 5) & 1) != 0) {  // warm 5
                            u32 v48 = At<u32>((void*)v46, 0xCC);  // warm 5
                            u64 t42 = (u64)((u64)v48 & 0x7FFull);  // warm 5
                            u64 v49 = self->mUnk38;  // warm 5
                            u64 t43 = (u64)&((f32*)(v49))[t42];  // warm 5
                            f32 v50 = At<f32>((void*)t43, 0x0);  // warm 5
                            f32 v51 = At<f32>((void*)t43, 0x4);  // warm 5
                            f32 t44 = v50 * v50;  // warm 5
                            f32 t45 = __builtin_elementwise_fma(v51, v51, t44);  // warm 5
                            f32 v52 = At<f32>((void*)t43, 0x8);  // warm 5
                            f32 t46 = __builtin_elementwise_fma(v52, v52, t45);  // warm 5
                            f32 m95;  // warm 5
                            if (!(t46 > 0.0f)) {  // warm 5
                                m95 = 0.0f;  // warm 5
                            } else {
                                u64 v53 = At<u64>(loc0, 0x0);  // warm 6
                                u64 v54 = At<u64>(loc0, 0x8);  // warm 6
                                f64 v55 = At<f64>(G_71013BF2E0, 0);  // warm 6
                                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), 0);  // warm 6
                                v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 6
                                v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));  // warm 6
                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));  // warm 6
                                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));  // warm 6
                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));  // warm 6
                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));  // warm 6
                                v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));  // warm 6
                                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));  // warm 6
                                f32 t56 = t46 * vgetq_lane_f32(t55, 0);  // warm 6
                                m95 = t56;  // warm 6
                            }
                            f32 v56 = At<f32>(loc1C, 0x40);  // warm 7
                            f32 t57 = 0.0f - v56;  // warm 7
                            f32 v57 = self->mUnk224;  // warm 7
                            f32 t58 = (t57 >= 0.0f) ? 0.0f : v56;  // warm 7
                            f32 t59 = m95 * t58;  // warm 7
                            At<f32>(loc1C, 0x40) = t59;  // warm 7
                            f32 t60 = v57 + t59;  // warm 7
                            self->mUnk224 = t60;  // warm 7
                            f32 m100;  // warm 7
                            f32 m104;  // warm 7
                            if (t60 < 1.0f) {  // warm 7
                                u32 v58 = self->mUnk2C;  // warm 7
                                if (v58 == 0) {  // warm 7
                                    u32 v59 = (u32)At<u8>((void*)v46, 0x2E6);  // warm 7
                                    if (((v59 >> 4) & 1) == 0) {  // warm 7
                                        goto tail2;  // warm 7
                                    } else {
                                        goto tail3;  // warm 8
                                    }
                                    tail3:;
                                    {
                                        f32 t61 = __builtin_bit_cast(f32, (u32)(1.0f != 1.0f ? 0 : 1.0f <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : 1.0f >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)1.0f));  // warm 9
                                        u32 t62 = (u32)(1.0f != 1.0f ? 0 : 1.0f <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : 1.0f >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)1.0f);  // warm 9
                                        At<u8>(loc1C, 0x30) = 0x0;  // warm 9
                                        f32 t63 = (f32)__builtin_bit_cast(s32, t61);  // warm 9
                                        f32 t64 = 1.0f - t63;  // warm 9
                                        self->mUnk224 = t64;  // warm 9
                                        m126 = t62;  // warm 9
                                        m120 = t58;  // warm 9
                                        m121 = 1.0f;  // warm 9
                                        m122 = t64;  // warm 9
                                        m123 = 1.0f;  // warm 9
                                        m124 = 0.0f;  // warm 9
                                        goto tail0;  // warm 9
                                    }
                                } else {
                                    goto tail2;  // warm 10
                                }
                                tail2:;
                                {
                                    f32 v60 = self->mUnk228;  // warm 11
                                    f32 t65 = m95 + v60;  // warm 11
                                    self->mUnk228 = t65;  // warm 11
                                    m100 = v60;  // warm 11
                                    goto tail1;  // warm 11
                                }
                            } else {
                                m100 = 0.0f;  // warm 12
                                goto tail1;  // warm 12
                            }
                            tail1:;
                            {
                                if (!(!(t60 >= 1.0f))) {  // warm 13
                                    f32 t66 = __builtin_bit_cast(f32, (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60));  // warm 13
                                    u32 t67 = (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60);  // warm 13
                                    At<u8>(loc1C, 0x30) = 0x0;  // warm 13
                                    f32 t68 = (f32)__builtin_bit_cast(s32, t66);  // warm 13
                                    f32 t69 = t60 - t68;  // warm 13
                                    self->mUnk224 = t69;  // warm 13
                                    m126 = t67;  // warm 13
                                    m120 = t58;  // warm 13
                                    m121 = t60;  // warm 13
                                    m122 = t69;  // warm 13
                                    m123 = 1.0f;  // warm 13
                                    m124 = m100;  // warm 13
                                    goto tail0;  // warm 13
                                }
                                m104 = m100;  // warm 14
                            }
                            m116 = m104;  // warm 15
                        } else {
                            f32 v61 = At<f32>(loc1C, 0x40);  // warm 16
                            f32 v62 = self->mUnk22C;  // warm 16
                            f32 t70 = v61 * v62;  // warm 16
                            u32 v63 = self->mUnk2C;  // warm 16
                            f32 t71 = 0.0f - t70;  // warm 16
                            f32 t72 = (t71 >= 0.0f) ? 0.0f : t70;  // warm 16
                            f32 v64 = self->mUnk224;  // warm 16
                            At<f32>(loc1C, 0x40) = t72;  // warm 16
                            f32 t73 = v64 + t72;  // warm 16
                            self->mUnk224 = t73;  // warm 16
                            f32 m109;  // warm 16
                            if (v63 == 0) {  // warm 16
                                u32 v65 = (u32)At<u8>((void*)v46, 0x2E6);  // warm 16
                                f32 m107;  // warm 16
                                if (((v65 >> 4) & 1) == 0) {  // warm 16
                                    m107 = t73;  // warm 16
                                } else {
                                    f32 t74 = __builtin_fmaxf(t73, 1.0f);  // warm 17
                                    self->mUnk224 = t74;  // warm 17
                                    m107 = t74;  // warm 17
                                }
                                m109 = m107;  // warm 18
                            } else {
                                m109 = t73;  // warm 19
                            }
                            if (!(!(m109 >= 1.0f))) {  // warm 20
                                f32 t75 = __builtin_bit_cast(f32, (u32)(m109 != m109 ? 0 : m109 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m109 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m109));  // warm 20
                                u32 t76 = (u32)(m109 != m109 ? 0 : m109 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m109 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m109);  // warm 20
                                At<u8>(loc1C, 0x30) = 0x0;  // warm 20
                                f32 t77 = (f32)__builtin_bit_cast(s32, t75);  // warm 20
                                f32 t78 = m109 - t77;  // warm 20
                                self->mUnk224 = t78;  // warm 20
                                m126 = t76;  // warm 20
                                m120 = 0.0f;  // warm 20
                                m121 = t78;  // warm 20
                                m122 = t71;  // warm 20
                                m123 = r5.f3;  // warm 20
                                m124 = 0.0f;  // warm 20
                                goto tail0;  // warm 20
                            }
                            m116 = 0.0f;  // warm 21
                        }
                        m133 = m116;  // warm 22
                        m134 = xj5_0;  // warm 22
                        goto tail7;  // warm 22
                        tail0:;
                        {
                            u64 r6 = Fn_71000C6CD0(self, a1, (u64)m126, (loc1C + 0x0), m120, m121, m122, m123, m124);  // warm 23
                            m133 = 0.0f;  // warm 23
                            m134 = r6;  // warm 23
                        }
                        tail7:;
                        m143 = m133;  // warm 24
                        m147 = m134;  // warm 24
                    } else {
                        m143 = 0.0f;
                        m147 = m84;
                    }
                    m162 = m143;
                    m166 = m147;
                }
                m181 = m162;
                m185 = m166;
            }
            m200 = m181;
            m204 = m185;
        }
        m219 = m200;
        m223 = m204;
    }
    u32 v66 = self->mUnk210;
    f32 m238;
    u64 m242;
    if (v66 != 0) {
        f32 v67 = At<f32>(a1, 0x5C);  // warm 25
        u64 r7 = Fn_InitCA3EC(self, v67);  // warm 25
        m238 = 0.0f;  // warm 25
        m242 = r7;  // warm 25
    } else {
        m238 = m219;
        m242 = m223;
    }
    u64 v68 = self->mUnk1A0;
    u64 v69 = At<u64>((void*)v68, 0x4D0);
    u64 m307;
    if (v69 != 0) {
        u64 v70 = At<u64>(a1, 0x20);  // warm 26
        u32 m272;  // warm 26
        u64 m263;  // warm 26
        if (v70 == 0) {  // warm 26
            goto tail8;  // warm 26
        }
        {
            u64 v71 = At<u64>((void*)v70, 0x20);  // warm 27
            if (v71 == 0) {  // warm 27
                goto tail8;  // warm 27
            }
            u64 v72 = At<u64>((void*)v71, 0x58);  // warm 28
            if (v72 == 0) {  // warm 28
                goto tail8;  // warm 28
            }
            u64 v73 = At<u64>((void*)v71, 0x0);  // warm 29
            u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v72)(v73, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m238);  // warm 29
            m272 = (u32)r8;  // warm 29
            m263 = r8;  // warm 29
            goto tail10;  // warm 29
        }
        tail8:;
        {
            m272 = 0x1;  // warm 30
            m263 = m242;  // warm 30
        }
        tail10:;
        u64 t79 = (u64)&((u64*)(G_7101874638))[(u64)m272];  // warm 31
        u64 v74 = At<u64>((void*)t79, 0x0);  // warm 31
        u64 m288;  // warm 31
        if (v74 == 0) {  // warm 31
            m288 = m263;  // warm 31
        } else {
            u64 v75 = self->mUnk1A0;  // warm 32
            u64 v76 = At<u64>((void*)v75, 0x4D0);  // warm 32
            u32 v77 = (u32)At<u8>((void*)v76, 0x0);  // warm 32
            u64 m278;  // warm 32
            if (v77 == 0) {  // warm 32
                u64 r9 = Fn_71000C90C0(self, a1, v74, 0x0);  // warm 32
                m278 = r9;  // warm 32
            } else {
                u64 r10 = Fn_71000C8624(self, a1, v74);  // warm 33
                m278 = r10;  // warm 33
            }
            m288 = m278;  // warm 34
        }
        m307 = m288;  // warm 35
    } else {
        m307 = m242;
    }
    u64 v78 = self->mUnk1A0;
    u32 v79 = (u32)At<u8>((void*)v78, 0x304);
    if (!(((v79 >> 1) & 1) == 0)) {
        u32 v80 = self->mUnk1B0;
        if (!(v80 == 0)) {
            u64 v81 = self->mUnk1D0;
            At<u64>(a1, 0x28) = v81;
            u64 v82 = self->mUnk1A0;
            u64 v83 = At<u64>((void*)v82, 0x18);
            u64 m318;
            if (v83 == 0) {
                m318 = 0x0;  // warm 36
            } else {
                u64 v84 = (u64)(s32)At<u32>((void*)v83, 0x2C);
                m318 = v84;
            }
            u64 v85 = (u64)(s32)self->mUnk1B0;
            if (!((u32)v85 == 0)) {
                u64 v86 = self->mUnk1A8;
                u64 t80 = (u64)(v86 + (u64)(s64)(s32)(u32)v85 * (u64)(s64)(s32)0x48u);
                u64 l8 = m307;
                u64 l9 = v86;
                for (;;) {
                    u64 v87 = At<u64>(a1, 0x8);
                    u64 v88 = At<u64>((void*)v87, 0x18);
                    u32 v89 = At<u32>((void*)v88, 0x8);
                    f32 m319;
                    if (v89 == 0x1u) {
                        m319 = 0.0f;
                    } else {
                        f32 v90 = At<f32>(a1, 0x58);
                        m319 = v90;
                    }
                    u32 v91 = self->mUnk2C;
                    u32 v92 = At<u32>((void*)l9, 0x0);
                    u32 v93 = At<u32>((void*)l9, 0x4);
                    At<u64>(a1, 0x40) = l9;
                    u32 t81 = (u32)(v91 - v92);
                    u32 t82 = (u32)(v93 - v92);
                    f32 t83 = (f32)(s32)t82;
                    At<u32>(a1, 0x7C) = t81;
                    At<u32>(a1, 0x80) = t82;
                    At<f32>(a1, 0x84) = t83;
                    f32 m321;
                    if (t82 == 0x1000000u) {
                        At<u32>(a1, 0x8C) = 0x0;
                        m321 = 0.0f;
                    } else {
                        f32 m320;
                        if (t82 == 0) {
                            m320 = 1.0f;
                        } else {
                            m320 = t83;
                        }
                        f32 t84 = (f32)(s32)t81;
                        f32 t85 = m319 + t84;
                        u64 v94 = At<u64>(loc0, 0x0);
                        u64 v95 = At<u64>(loc0, 0x8);
                        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m320, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 0);
                        v4f t87 = vcombine_f32(vrecpe_f32(vget_low_f32(t86)), vdup_n_f32(0));
                        v4f t88 = vcombine_f32(vrecps_f32(vget_low_f32(t87), vget_low_f32(t86)), vdup_n_f32(0));
                        v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t88)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vrecps_f32(vget_low_f32(t89), vget_low_f32(t86)), vdup_n_f32(0));
                        v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t90)), vdup_n_f32(0));
                        f32 t92 = t85 * vgetq_lane_f32(t91, 0);
                        f32 t93 = 0.0f - t92;
                        f32 t94 = (t93 >= 0.0f) ? 0.0f : t92;
                        f32 t95 = t94 + -1.0f;
                        f32 t96 = (t95 >= 0.0f) ? 1.0f : t94;
                        At<f32>(a1, 0x8C) = t96;
                        f32 t97 = t96 * 100.0f;
                        m321 = t97;
                    }
                    f32 t98 = __builtin_bit_cast(f32, (u32)(m321 != m321 ? 0 : m321 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m321 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m321));
                    u32 t99 = (u32)(m321 != m321 ? 0 : m321 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m321 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m321);
                    f32 t100 = (f32)__builtin_bit_cast(s32, t98);
                    At<u32>(a1, 0x88) = t99;
                    f32 t101 = m321 - t100;
                    At<f32>(a1, 0x90) = t101;
                    u64 v96 = At<u64>((void*)v78, 0x3B8);
                    u64 m368;
                    u64 m366;
                    u64 m367;
                    if (v96 != 0) {
                        u32 v97 = At<u32>((void*)v78, 0x3D4);
                        u64 t102 = (u64)(((u64)v97 >> 26) & 0x7);
                        u64 t103 = (u64)((u64)v97 & 0x7FFull);
                        u64 t104 = (u64)&((u64*)(a1 + 0x18))[t102];
                        u64 v98 = At<u64>((void*)t104, 0x0);
                        u64 t105 = (u64)&((f32*)(v98))[t103];
                        u64 v99 = At<u64>((void*)v96, 0x0);
                        u64 v100 = At<u64>((void*)v99, 0x30);
                        m368 = v100;
                        m366 = v96;
                        m367 = t105;
                        goto tail11;
                    }
                    {
                        u32 v101 = (u32)At<u8>((void*)v78, 0x3EC);
                        u64 m342;
                        if ((u32)(v101 & 0x21u) != 0) {
                            u32 v102 = At<u32>((void*)v78, 0x3CC);
                            u64 t106 = (u64)(((u64)v102 >> 26) & 0x7);
                            u64 v103 = At<u64>((void*)v78, 0x3A8);
                            u64 t107 = (u64)((u64)v102 & 0x7FFull);
                            u64 t108 = (u64)&((u64*)(a1 + 0x18))[t106];
                            u64 v104 = At<u64>((void*)t108, 0x0);
                            u64 t109 = (u64)&((f32*)(v104))[t107];
                            u64 v105 = At<u64>((void*)v103, 0x0);
                            u64 v106 = At<u64>((void*)v105, 0x50);
                            m368 = v106;
                            m366 = v103;
                            m367 = t109;
                            goto tail11;
                        }
                        {
                            u64 v107 = At<u64>((void*)v78, 0x3A0);
                            if (v107 != 0) {
                                m342 = v107;
                                goto tail12;
                            }
                            {
                                u32 v108 = (u32)At<u8>((void*)v78, 0x3EC);
                                if (!(((v108 >> 1) & 1) == 0)) {
                                    goto tail13;
                                }
                                goto tail14;
                            }
                            tail13:;
                            {
                                u64 v109 = At<u64>((void*)v78, 0x3A8);
                                if (!(v109 == 0)) {
                                    u32 v110 = At<u32>((void*)v78, 0x3CC);
                                    u64 t110 = (u64)(((u64)v110 >> 26) & 0x7);
                                    u64 t111 = (u64)((u64)v110 & 0x7FFull);
                                    u64 t112 = (u64)&((u64*)(a1 + 0x18))[t110];
                                    u64 v111 = At<u64>((void*)t112, 0x0);
                                    u64 t113 = (u64)&((f32*)(v111))[t111];
                                    u64 v112 = At<u64>((void*)v109, 0x0);
                                    u64 v113 = At<u64>((void*)v112, 0x50);
                                    ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v113)(v109, a1, (u64)t81, t113, t101, t100, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                }
                            }
                            tail14:;
                            goto tail15;
                        }
                        tail12:;
                        {
                            u32 v114 = At<u32>((void*)v78, 0x3C8);
                            u64 t114 = (u64)(((u64)v114 >> 26) & 0x7);
                            u64 t115 = (u64)((u64)v114 & 0x7FFull);
                            u64 t116 = (u64)&((u64*)(a1 + 0x18))[t114];
                            u64 v115 = At<u64>((void*)t116, 0x0);
                            u64 t117 = (u64)&((f32*)(v115))[t115];
                            u64 v116 = At<u64>((void*)m342, 0x0);
                            u64 v117 = At<u64>((void*)v116, 0x30);
                            ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v117)(m342, a1, (u64)t81, t117, t101, t100, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                            u32 v118 = (u32)At<u8>((void*)v78, 0x3EC);
                            if (((v118 >> 1) & 1) != 0) {
                                u64 v119 = At<u64>((void*)v78, 0x3A8);
                                if (!(v119 == 0)) {
                                    u32 v120 = At<u32>((void*)v78, 0x3CC);
                                    u64 t118 = (u64)(((u64)v120 >> 26) & 0x7);
                                    u64 t119 = (u64)((u64)v120 & 0x7FFull);
                                    u64 t120 = (u64)&((u64*)(a1 + 0x18))[t118];
                                    u64 v121 = At<u64>((void*)t120, 0x0);
                                    u64 t121 = (u64)&((f32*)(v121))[t119];
                                    u64 v122 = At<u64>((void*)v119, 0x0);
                                    u64 v123 = At<u64>((void*)v122, 0x50);
                                    ((void (*)(u64, void*, u32, u64))v123)(v119, a1, (u64)t81, t121);
                                }
                            }
                        }
                        tail15:;
                        goto tail16;
                    }
                    tail11:;
                    {
                        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))m368)(m366, a1, (u64)t81, m367, t101, t100, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        u64 v124 = At<u64>((void*)v78, 0x3A0);
                        if (v124 == 0) {
                            u32 v125 = (u32)At<u8>((void*)v78, 0x3EC);
                            if (!(((v125 >> 1) & 1) == 0)) {
                                goto tail17;
                            }
                        } else {
                            u32 v126 = At<u32>((void*)v78, 0x3C8);
                            u64 t122 = (u64)(((u64)v126 >> 26) & 0x7);
                            u64 t123 = (u64)((u64)v126 & 0x7FFull);
                            u64 t124 = (u64)&((u64*)(a1 + 0x18))[t122];
                            u64 v127 = At<u64>((void*)t124, 0x0);
                            u64 t125 = (u64)&((f32*)(v127))[t123];
                            u64 v128 = At<u64>((void*)v124, 0x0);
                            u64 v129 = At<u64>((void*)v128, 0x30);
                            ((void (*)(u64, void*, u32, u64))v129)(v124, a1, (u64)t81, t125);
                            u32 v130 = (u32)At<u8>((void*)v78, 0x3EC);
                            if (((v130 >> 1) & 1) != 0) {
                                goto tail17;
                            }
                        }
                        goto tail18;
                        tail17:;
                        {
                            u64 v131 = At<u64>((void*)v78, 0x3A8);
                            if (!(v131 == 0)) {
                                u32 v132 = At<u32>((void*)v78, 0x3CC);
                                u64 t126 = (u64)(((u64)v132 >> 26) & 0x7);
                                u64 t127 = (u64)((u64)v132 & 0x7FFull);
                                u64 t128 = (u64)&((u64*)(a1 + 0x18))[t126];
                                u64 v133 = At<u64>((void*)t128, 0x0);
                                u64 t129 = (u64)&((f32*)(v133))[t127];
                                u64 v134 = At<u64>((void*)v131, 0x0);
                                u64 v135 = At<u64>((void*)v134, 0x50);
                                ((void (*)(u64, void*, u32, u64))v135)(v131, a1, (u64)t81, t129);
                            }
                        }
                        tail18:;
                    }
                    tail16:;
                    u64 v136 = At<u64>((void*)v78, 0x3B0);
                    if (!(v136 == 0)) {
                        u32 v137 = At<u32>((void*)v78, 0x3D0);
                        u64 t130 = (u64)(((u64)v137 >> 26) & 0x7);
                        u64 t131 = (u64)((u64)v137 & 0x7FFull);
                        u64 t132 = (u64)&((u64*)(a1 + 0x18))[t130];
                        u64 v138 = At<u64>((void*)t132, 0x0);
                        u64 t133 = (u64)&((f32*)(v138))[t131];
                        u64 v139 = At<u64>((void*)v136, 0x0);
                        u64 v140 = At<u64>((void*)v139, 0x30);
                        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v140)(v136, a1, (u64)t81, t133, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    }
                    u64 v141 = At<u64>((void*)v78, 0x3C0);
                    if (v141 != 0) {
                        u32 v142 = At<u32>((void*)v78, 0x3D8);
                        u64 t134 = (u64)(((u64)v142 >> 26) & 0x7);
                        u64 t135 = (u64)((u64)v142 & 0x7FFull);
                        u64 t136 = (u64)&((u64*)(a1 + 0x18))[t134];
                        u64 v143 = At<u64>((void*)t136, 0x0);
                        u64 t137 = (u64)&((f32*)(v143))[t135];
                        u64 v144 = At<u64>((void*)v141, 0x0);
                        u64 v145 = At<u64>((void*)v144, 0x30);
                        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v145)(v141, a1, (u64)t81, t137, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    }
                    u64 v146 = self->mUnk1A0;
                    u64 v147 = At<u64>((void*)v146, 0x420);
                    u64 m429;
                    if (v147 == 0) {
                        m429 = v147;
                    } else {
                        u32 v148 = At<u32>((void*)v146, 0x42C);
                        u64 t138 = (u64)(((u64)v148 >> 26) & 0x7);
                        u64 t139 = (u64)((u64)v148 & 0x7FFull);
                        u64 t140 = (u64)&((u64*)(a1 + 0x18))[t138];
                        u64 v149 = At<u64>((void*)t140, 0x0);
                        u64 t141 = (u64)&((f32*)(v149))[t139];
                        u64 v150 = At<u64>((void*)v147, 0x0);
                        u64 v151 = At<u64>((void*)v150, 0x58);
                        u64 r19 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v151)(v147, a1, (u64)t81, t141, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        m429 = r19;
                    }
                    u64 v152 = At<u64>(a1, 0x28);
                    u64 t142 = (u64)&((f32*)(v152))[m318];
                    At<u64>(a1, 0x28) = t142;
                    if ((u8*)((u64)l9 + 0x48) != (u8*)t80) {
                        u64 nl8 = m429;
                        u64 nl9 = (u64)((u64)l9 + 0x48);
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
    return 0x1;
}
