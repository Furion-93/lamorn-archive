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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_Init2702A8(void*, u64, void*, void*, u64, u64, u64, u64) __asm__("_Z10Init2702A8P9Obj2702A8PhS1_mmmmm");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats4f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj26FB5C {
    u8 mPad0[0xE0];
    f32 mUnkE0;  // 0xE0
    u8 mPadE4[0xE];
    u8 mUnkF2;  // 0xF2
};

Floats4f Init26FB5C(Obj26FB5C* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x710026FB5C
Floats4f Init26FB5C(Obj26FB5C* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc3C[0x44];
    alignas(4) u8 loc24[0x18];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = At<f32>(a3, 0x4);
    f32 v2 = At<f32>(a3, 0x8);
    u32 v3 = (u32)self->mUnkF2;
    f32 m98;
    f32 m97;
    f32 m90;
    f32 m92;
    u64 m99;
    if (v3 != 0) {
        u64 r0 = Fn_Init2702A8(self, a1, a2, a3, a4, a5, a6, a7);
        f32 m82;
        f32 m81;
        f32 m78;
        f32 m80;
        u64 m83;
        if ((u32)((u32)r0 + 0x1u) == 0) {
            m82 = v0;
            m81 = v1;
            m78 = v2;
            m80 = 0.0f;
            m83 = r0;
        } else {
            u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
            u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            f32 m70;
            f32 m69;
            f32 m66;
            f32 m68;
            u64 m71;
            if (v4 == 0) {
                m70 = v0;
                m69 = v1;
                m66 = v2;
                m68 = 0.0f;
                m71 = r0;
            } else {
                u32 v5 = At<u32>((void*)v4, 0x18);
                f32 m58;
                f32 m57;
                f32 m54;
                f32 m56;
                u64 m59;
                if (v5 != (u32)r0) {
                    m58 = v0;
                    m57 = v1;
                    m54 = v2;
                    m56 = 0.0f;
                    m59 = r0;
                } else {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t3 = (u32)(v6 & 0x6u);
                    f32 m46;
                    f32 m45;
                    f32 m42;
                    f32 m44;
                    u64 m47;
                    if (t3 != 0x2u) {
                        m46 = v0;
                        m45 = v1;
                        m42 = v2;
                        m44 = 0.0f;
                        m47 = r0;
                    } else {
                        u64 v7 = At<u64>((void*)v4, 0x20);
                        f32 m34;
                        f32 m33;
                        f32 m30;
                        f32 m32;
                        u64 m35;
                        if (v7 == 0) {
                            m34 = v0;
                            m33 = v1;
                            m30 = v2;
                            m32 = 0.0f;
                            m35 = r0;
                        } else {
                            u64 v8 = At<u64>(a2, 0x20);
                            At<u32>(loc24, 0x4) = 0x0;
                            u64 v9 = At<u64>((void*)v7, 0x38);
                            u64 v10 = At<u64>((void*)v8, 0x38);
                            f32 v11 = At<f32>((void*)v9, 0x3C);
                            f32 v12 = At<f32>((void*)v9, 0x44);
                            f32 v13 = At<f32>((void*)v10, 0x3C);
                            f32 v14 = At<f32>((void*)v10, 0x44);
                            f32 t4 = v11 - v13;
                            At<f32>(loc24, 0x0) = t4;
                            f32 t5 = v12 - v14;
                            At<f32>(loc24, 0x8) = t5;
                            Floats4f r1 = Fn_SafeNormalized((loc24 + 0x0));
                            At<f32>(loc24, 0x0) = r1.f0;
                            At<f32>(loc24, 0x4) = r1.f1;
                            At<f32>(loc24, 0x8) = r1.f2;
                            f32 m25;
                            f32 m24;
                            f32 m21;
                            f32 m23;
                            u64 m26;
                            if (!(r1.f0 == 0.0f)) {
                                goto tail0;
                            }
                            {
                                if (!(r1.f1 == 0.0f)) {
                                    goto tail0;
                                }
                                if (!(r1.f2 == 0.0f)) {
                                    goto tail0;
                                }
                                m25 = v0;
                                m24 = v1;
                                m21 = v2;
                                m23 = r1.f3;
                                m26 = 0x0;
                                goto tail2;
                            }
                            tail0:;
                            {
                                f32 v15 = At<f32>(a3, 0x0);
                                At<u32>(loc18, 0x4) = 0x0;
                                At<f32>(loc18, 0x0) = v15;
                                f32 v16 = At<f32>(a3, 0x8);
                                At<f32>(loc18, 0x8) = v16;
                                u64 r2 = Fn_CanNormalizeVec((loc18 + 0x0));
                                f32 m16;
                                f32 m15;
                                f32 m12;
                                f32 m14;
                                u64 m17;
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    m16 = v0;
                                    m15 = v1;
                                    m12 = v2;
                                    m14 = 0.0f;
                                    m17 = r2;
                                } else {
                                    f32 v17 = At<f32>(loc18, 0x0);
                                    f32 v18 = At<f32>(loc18, 0x4);
                                    f32 t6 = v17 * v17;
                                    f32 t7 = __builtin_elementwise_fma(v18, v18, t6);
                                    f32 v19 = At<f32>(loc18, 0x8);
                                    f32 t8 = __builtin_elementwise_fma(v19, v19, t7);
                                    f32 m1;
                                    if (!(t8 > 0.0f)) {
                                        m1 = 0.0f;
                                    } else {
                                        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v20 = G_71013BF2E0;
                                        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
                                        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
                                        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                                        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                                        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                                        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
                                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                                        f32 t19 = t8 * vgetq_lane_f32(t18, 0);
                                        m1 = t19;
                                    }
                                    f32 v21 = self->mUnkE0;
                                    f32 v22 = G_71013BEF24;
                                    f32 t20 = v21 * v22;
                                    At<f32>(loc3C, 0x0) = t20;
                                    u64 r3 = Fn_WithinAngle((loc18 + 0x0), (loc24 + 0x0), (loc3C + 0x0));
                                    f32 m5;
                                    f32 m4;
                                    f32 m3;
                                    f32 m7;
                                    u64 m8;
                                    if ((((u32)r3 >> 0) & 1) != 0) {
                                        f32 v23 = At<f32>(loc24, 0x0);
                                        f32 v24 = At<f32>(loc24, 0x4);
                                        f32 v25 = At<f32>(loc24, 0x8);
                                        f32 v26 = At<f32>(a3, 0x4);
                                        m5 = v25;
                                        m4 = v24;
                                        m3 = v23;
                                        m7 = v26;
                                        m8 = r3;
                                    } else {
                                        Floats3f r4 = Fn_Normalized((loc18 + 0x0));
                                        At<f32>(locC, 0x0) = r4.f0;
                                        At<f32>(locC, 0x4) = r4.f1;
                                        At<f32>(locC, 0x8) = r4.f2;
                                        Floats3f r5 = Fn_RotateToward26FD54((locC + 0x0), (loc24 + 0x0), (loc3C + 0x0));
                                        m5 = r5.f2;
                                        m4 = r5.f1;
                                        m3 = r5.f0;
                                        m7 = v1;
                                        m8 = 0x0;
                                    }
                                    f32 t21 = m1 * m5;
                                    f32 t22 = m1 * m4;
                                    f32 t23 = m1 * m3;
                                    f32 t24 = m7 * 0.0f;
                                    f32 t25 = m7 + t22;
                                    f32 t26 = t24 + t23;
                                    f32 t27 = t24 + t21;
                                    m16 = t26;
                                    m15 = t25;
                                    m12 = t27;
                                    m14 = t24;
                                    m17 = m8;
                                }
                                m25 = m16;
                                m24 = m15;
                                m21 = m12;
                                m23 = m14;
                                m26 = m17;
                            }
                            tail2:;
                            m34 = m25;
                            m33 = m24;
                            m30 = m21;
                            m32 = m23;
                            m35 = m26;
                        }
                        m46 = m34;
                        m45 = m33;
                        m42 = m30;
                        m44 = m32;
                        m47 = m35;
                    }
                    m58 = m46;
                    m57 = m45;
                    m54 = m42;
                    m56 = m44;
                    m59 = m47;
                }
                m70 = m58;
                m69 = m57;
                m66 = m54;
                m68 = m56;
                m71 = m59;
            }
            m82 = m70;
            m81 = m69;
            m78 = m66;
            m80 = m68;
            m83 = m71;
        }
        m98 = m82;
        m97 = m81;
        m90 = m78;
        m92 = m80;
        m99 = m83;
    } else {
        m98 = v0;
        m97 = v1;
        m90 = v2;
        m92 = f3;
        m99 = (u64)(u64)self;
    }
    return {m98, m97, m90, m92};
}
