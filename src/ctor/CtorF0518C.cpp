// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjF0518C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
};

u64 InitF0518C(ObjF0518C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F0518C
u64 InitF0518C(ObjF0518C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnk84;
    f32 v2 = self->mUnk88;
    f32 v3 = self->mUnk8C;
    u64 v4 = At<u64>((void*)v0, 0x38);
    f32 v5 = At<f32>((void*)v4, 0x44);
    f32 v6 = At<f32>((void*)v4, 0x3C);
    f32 v7 = At<f32>((void*)v4, 0x40);
    f32 t0 = v7 - v2;
    f32 t1 = v6 - v1;
    f32 t2 = v5 - v3;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 m0;
    v4f m2;
    v4f m3;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;  // cold
        m2 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);  // cold
        m3 = vsetq_lane_f32(f6, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v8 = At<f64>(G_71013BF2E0, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        m0 = t16;
        m2 = t12;
        m3 = t13;
    }
    f32 v9 = self->mUnk90;
    f32 t17 = m0 + v9;
    self->mUnk90 = t17;
    u64 m77;
    f32 m72;
    f32 m74;
    f32 m73;
    f32 m75;
    if (!(t17 >= 1.0f)) {
        m77 = (u64)(u64)self;
        m72 = v6;
        m74 = v7;
        m73 = v5;
        m75 = t17;
    } else {
        u64 v10 = At<u64>(a1, 0x10);
        u64 v11 = At<u64>((void*)v10, 0x8);
        u64 t18 = (u64)((u8*)v11) + 0x81C08ull;
        u64 v12 = At<u64>((void*)t18, 0x0);
        u64 v13 = self->mUnk30;
        u64 v14 = At<u64>((void*)v12, 0x58);
        u64 v15 = (u64)(s32)At<u32>((void*)v12, 0x50);
        u64 t19 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
        u64 t20 = (u64)(v15 + (v15 << 2));
        u64 m12;
        u64 m14;
        u64 m15;
        if ((s32)(u32)v15 < (s32)0x1u) {
            m12 = v14;  // warm 1
            m14 = a3;  // warm 1
            m15 = a4;  // warm 1
        } else {
            u64 t21 = (u64)(t20 << 2);
            u32 v16 = At<u32>((void*)v13, 0x8);
            u64 t22 = (u64)(((unsigned __int128)(u64)t21 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t23 = (u64)(t22 >> 4);
            u64 m6;
            u32 m9;
            u64 m10;
            u64 l0 = (u64)(u64)a1;
            u64 l1 = v14;
            u64 l2 = t23;
            for (;;) {
                u64 t24 = (u64)(l2 >> 1);
                u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                u64 t26 = (u64)(l2 + t25);
                u64 t27 = (u64)(l1 + t24 * 0x14ull);
                u32 v17 = At<u32>((void*)t27, 0x0);
                u64 t28 = (u64)((v17 < v16) ? t26 : t24);
                u64 t29 = (u64)((v17 < v16) ? (u64)((u64)t27 + 0x14) : l1);
                if ((s64)t28 > (s64)0x0ull) {
                    u64 nl0 = t24;
                    u64 nl1 = t29;
                    u64 nl2 = t28;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m6 = t29;
                    m9 = v17;
                    m10 = t25;
                    break;
                }
            }
            m12 = m6;
            m14 = (u64)m9;
            m15 = m10;
        }
        u32 m21;
        if (t19 == m12) {
            m21 = 0x0;
        } else {
            u32 v18 = At<u32>((void*)v13, 0x8);
            u32 v19 = At<u32>((void*)m12, 0x0);
            u32 m18;
            if (v18 >= v19) {
                u64 v20 = At<u64>((void*)v12, 0x68);  // warm 2
                u32 m16;  // warm 2
                if (v20 == 0) {  // warm 2
                    m16 = 0x0;  // warm 2
                } else {
                    u64 t30 = (u64)(m12 - v14);  // warm 3
                    u64 t31 = (u64)(t30 >> 2);  // warm 3
                    u64 t32 = (u64)(t31 * 0x6666666666666668ull);  // warm 3
                    u64 t33 = (u64)((u8*)v20) + t32;  // warm 3
                    u32 v21 = At<u32>((void*)t33, 0x0);  // warm 3
                    m16 = v21;  // warm 3
                }
                m18 = m16;  // warm 4
            } else {
                m18 = 0x0;
            }
            m21 = m18;
        }
        u64 m29;
        if ((s32)(u32)v15 < (s32)0x1u) {
            m29 = v14;  // warm 5
        } else {
            u64 t34 = (u64)(t20 << 2);
            u32 v22 = At<u32>((void*)v13, 0x8);
            u64 t35 = (u64)(((unsigned __int128)(u64)t34 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t36 = (u64)(t35 >> 4);
            u64 m23;
            u64 l3 = v14;
            u64 l4 = t36;
            for (;;) {
                u64 t37 = (u64)(l4 >> 1);
                u64 t38 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                u64 t39 = (u64)(l4 + t38);
                u64 t40 = (u64)(l3 + t37 * 0x14ull);
                u32 v23 = At<u32>((void*)t40, 0x0);
                u64 t41 = (u64)((v23 < v22) ? t39 : t37);
                u64 t42 = (u64)((v23 < v22) ? (u64)((u64)t40 + 0x14) : l3);
                if ((s64)t41 > (s64)0x0ull) {
                    u64 nl3 = t42;
                    u64 nl4 = t41;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m23 = t42;
                    break;
                }
            }
            m29 = m23;
        }
        u32 t43 = (u32)(__builtin_floorf(t17) != __builtin_floorf(t17) ? 0 : __builtin_floorf(t17) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t17) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t17));
        u64 m70;
        f32 m66;
        f32 m68;
        f32 m67;
        if (t19 == m29) {
            m70 = (u64)(u64)self;
            m66 = v6;
            m68 = v7;
            m67 = v5;
        } else {
            u32 v24 = At<u32>((void*)v13, 0x8);
            u32 v25 = At<u32>((void*)m29, 0x0);
            u64 m64;
            f32 m60;
            f32 m62;
            f32 m61;
            if (v24 >= v25) {
                u64 v26 = At<u64>((void*)v12, 0x68);  // warm 6
                u64 m58;  // warm 6
                f32 m54;  // warm 6
                f32 m56;  // warm 6
                f32 m55;  // warm 6
                if (v26 == 0) {  // warm 6
                    m58 = (u64)(u64)self;  // warm 6
                    m54 = v6;  // warm 6
                    m56 = v7;  // warm 6
                    m55 = v5;  // warm 6
                } else {
                    u64 t44 = (u64)(m29 - v14);  // warm 7
                    u32 t45 = (u32)(m21 + t43);  // warm 7
                    u64 t46 = (u64)(t44 >> 2);  // warm 7
                    u64 t47 = (u64)(v26 + t46 * 0x6666666666666668ull);  // warm 7
                    u32 v27 = At<u32>((void*)t47, 0x0);  // warm 7
                    u64 m52;  // warm 7
                    f32 m48;  // warm 7
                    f32 m50;  // warm 7
                    f32 m49;  // warm 7
                    if (v27 == t45) {  // warm 7
                        m52 = (u64)(u64)self;  // warm 7
                        m48 = v6;  // warm 7
                        m50 = v7;  // warm 7
                        m49 = v5;  // warm 7
                    } else {
                        At<u32>((void*)t47, 0x0) = t45;  // warm 8
                        u64 v28 = At<u64>((void*)v12, 0xD0);  // warm 8
                        u64 m45;  // warm 8
                        f32 m41;  // warm 8
                        f32 m43;  // warm 8
                        f32 m42;  // warm 8
                        if (v28 == 0) {  // warm 8
                            m45 = (u64)(u64)self;  // warm 8
                            m41 = v6;  // warm 8
                            m43 = v7;  // warm 8
                            m42 = v5;  // warm 8
                        } else {
                            At<f32>(frame, 0x28) = v5;  // warm 9
                            At<f32>(frame, 0x2C) = v7;  // warm 9
                            At<f32>(frame, 0xC) = v6;  // warm 9
                            f32 m35;  // warm 9
                            f32 m37;  // warm 9
                            f32 m36;  // warm 9
                            f32 l5 = v6;  // warm 9
                            f32 l6 = v5;  // warm 9
                            f32 l7 = v7;  // warm 9
                            f32 l8 = t17;  // warm 9
                            f32 l9 = 1.0f;  // warm 9
                            v4f l10 = m2;  // warm 9
                            v4f l11 = m3;  // warm 9
                            f32 l12 = f7;  // warm 9
                            u64 l13 = (u64)(u64)self;  // warm 9
                            u64 l14 = v28;  // warm 9
                            u64 l15 = m14;  // warm 9
                            u64 l16 = m15;  // warm 9
                            u64 l17 = a5;  // warm 9
                            u64 l18 = a6;  // warm 9
                            u64 l19 = a7;  // warm 9
                            for (;;) {  // warm 9
                                u64 v29 = At<u64>((void*)l14, 0x18);  // warm 9
                                u64 v30 = At<u64>((void*)l14, 0x20);  // warm 9
                                u64 v31 = At<u64>((void*)l14, 0x28);  // warm 9
                                u64 t48 = (u64)(v29 + (u64)((s64)v31 >> 1));  // warm 9
                                u64 m33;  // warm 9
                                if ((((u32)v31 >> 0) & 1) == 0) {  // warm 9
                                    m33 = v30;  // warm 9
                                } else {
                                    u64 v32 = At<u64>((void*)t48, 0x0);  // warm 10
                                    u64 t49 = (u64)((u8*)v32) + v30;  // warm 10
                                    u64 v33 = At<u64>((void*)t49, 0x0);  // warm 10
                                    m33 = v33;  // warm 10
                                }
                                u64 v34 = At<u64>((void*)l14, 0x10);  // warm 11
                                Floats4f r0 = ((Floats4f (*)(u64, void*, u32, u64, u64, f32, f32, f32, f32, f32, f32, f32))m33)(t48, (u8*)v13 + 0x8, (u64)t45, l15, l16, l5, l6, l7, l8, l9, vgetq_lane_f32(l10, 0), vgetq_lane_f32(l11, 0));  // warm 11
                                f32 v35 = At<f32>(frame, 0xC);  // warm 11
                                f32 v36 = At<f32>(frame, 0x28);  // warm 11
                                f32 v37 = At<f32>(frame, 0x2C);  // warm 11
                                if (v34 != 0) {  // warm 11
                                    f32 nl5 = v35;  // warm 11
                                    f32 nl6 = v36;  // warm 11
                                    f32 nl7 = v37;  // warm 11
                                    f32 nl8 = r0.f3;  // warm 11
                                    u64 nl14 = v34;  // warm 11
                                    l5 = nl5;  // warm 11
                                    l6 = nl6;  // warm 11
                                    l7 = nl7;  // warm 11
                                    l8 = nl8;  // warm 11
                                    l14 = nl14;  // warm 11
                                    continue;
                                } else {
                                    m35 = v35;  // warm 12
                                    m37 = v37;  // warm 12
                                    m36 = v36;  // warm 12
                                    break;
                                }
                            }
                            m45 = l13;  // warm 13
                            m41 = m35;  // warm 13
                            m43 = m37;  // warm 13
                            m42 = m36;  // warm 13
                        }
                        m52 = m45;  // warm 14
                        m48 = m41;  // warm 14
                        m50 = m43;  // warm 14
                        m49 = m42;  // warm 14
                    }
                    m58 = m52;  // warm 15
                    m54 = m48;  // warm 15
                    m56 = m50;  // warm 15
                    m55 = m49;  // warm 15
                }
                m64 = m58;  // warm 16
                m60 = m54;  // warm 16
                m62 = m56;  // warm 16
                m61 = m55;  // warm 16
            } else {
                m64 = (u64)(u64)self;
                m60 = v6;
                m62 = v7;
                m61 = v5;
            }
            m70 = m64;
            m66 = m60;
            m68 = m62;
            m67 = m61;
        }
        f32 t50 = (f32)(s32)t43;
        f32 v38 = At<f32>((void*)m70, 0x90);
        f32 t51 = v38 - t50;
        At<f32>((void*)m70, 0x90) = t51;
        m77 = m70;
        m72 = m66;
        m74 = m68;
        m73 = m67;
        m75 = t51;
    }
    At<f32>((void*)m77, 0x84) = m72;
    At<f32>((void*)m77, 0x88) = m74;
    At<f32>((void*)m77, 0x8C) = m73;
    return m77;
}
