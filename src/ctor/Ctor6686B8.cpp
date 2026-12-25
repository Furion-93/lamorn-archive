// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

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

extern const f32 G_71013BE8F8 __asm__("g_71013BE8F8");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
u64 Fn_7100253634(u64, void*) __asm__("Fn_7100253634");
Floats3f Fn_7100669004(u64) __asm__("Fn_7100669004");
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj6686B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x94];
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0xF];
    f32 mUnkDC;  // 0xDC
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x493];
    u32 mUnk574;  // 0x574
    u8 mPad578[0x24];
    u32 mUnk59C;  // 0x59C
    u8 mPad5A0[0x1B];
    u8 mUnk5BB;  // 0x5BB
};

void Init6686B8(Obj6686B8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u8* a3, u8* a4);

// 0x71006686B8
void Init6686B8(Obj6686B8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    self->mUnk59C = 0x0;
    self->mUnk5BB = 0x1;
    u32 v0 = At<u32>(a3, 0x0);
    u64 v1 = At<u64>(a2, 0x38);
    f32 m7;
    v4f m8;
    f32 m9;
    if ((u32)(0x7F800000u & (u32)~v0) == 0) {
        goto tail0;
    }
    {
        u32 v2 = At<u32>(a3, 0x4);
        if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            goto tail0;
        }
        u32 v3 = At<u32>(a3, 0x8);
        if ((u32)(0x7F800000u & (u32)~v3) == 0) {
            goto tail0;
        }
        f32 t0 = __builtin_bit_cast(f32, v0);
        f32 t1 = __builtin_bit_cast(f32, v2);
        f32 t2 = t1 * t1;
        f32 t3 = __builtin_bit_cast(f32, v3);
        f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
        f32 v4 = G_71013BE960;
        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
        f32 m0;
        v4f m1;
        f32 m2;
        if (!(t5 >= v4)) {
            m0 = 0.0f;
            m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m2 = 0.0f;
        } else {
            f64 v5 = At<f64>(a3, 0x0);
            v4f t6 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t7 = __builtin_bit_cast(f64, (u64)v3);
            v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
            v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t9, t6)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t11, t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t11, t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
            v4f t19 = vmulxq_laneq_f32(t8, t18, 0);
            f32 t20 = vgetq_lane_f32(t19, 2);
            f32 t21 = vgetq_lane_f32(t19, 1);
            m0 = t21;
            m1 = t19;
            m2 = t20;
        }
        m7 = m0;
        m8 = m1;
        m9 = m2;
        goto tail2;
    }
    tail0:;
    {
        m7 = 0.0f;
        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m9 = 0.0f;
    }
    tail2:;
    f32 v6 = At<f32>((void*)v1, 0x3C);
    f32 v7 = At<f32>((void*)v1, 0x40);
    f32 t22 = m7 * v7;
    f32 v8 = At<f32>((void*)v1, 0x44);
    u32 v9 = (u32)self->mUnkCC;
    self->mUnkBC = vgetq_lane_f32(m8, 0);
    self->mUnkC0 = m7;
    self->mUnkC4 = m9;
    f32 t23 = __builtin_elementwise_fma(v6, vgetq_lane_f32(m8, 0), t22);
    f32 t24 = __builtin_elementwise_fma(v8, m9, t23);
    self->mUnkC8 = t24;
    if (v9 == 0) {
        self->mUnkCC = 0x1;
    }
    u64 v10 = self->mUnk20;
    u64 v11 = At<u64>((void*)v10, 0xF0);
    u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
    u64 m19;
    u64 m26;
    if ((u32)v12 == 0) {
        m19 = v11;
        goto tail3;
    }
    {
        u64 t25 = (u64)(v12 << 2);
        u64 l0 = v11;
        u64 l1 = t25;
        for (;;) {
            u32 v13 = At<u32>((void*)l0, 0x0);
            if (v13 == 0x647EFCCAu) {
                m19 = l0;
                goto tail3;
            } else {
                u64 t26 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t26;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m26 = (u64)(u64)G_71013CE3C0;
        goto tail4;
    }
    tail3:;
    {
        u64 t27 = (u64)&((f32*)(v11))[v12];
        u64 m22;
        if ((u8*)m19 == (u8*)t27) {
            m22 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v14 = At<u64>((void*)v10, 0xB0);
            u64 t28 = (u64)(m19 - v11);
            u64 t29 = (u64)(v14 + t28);
            m22 = t29;
        }
        m26 = m22;
    }
    tail4:;
    u32 v15 = At<u32>((void*)m26, 0x0);
    void* m553;
    f32 m539;
    f32 m540;
    f32 m541;
    f32 m542;
    u64 m545;
    if ((u32)(v15 + 0x1u) == 0) {
        m553 = a1;
        m539 = v8;
        m540 = t22;
        m541 = f6;
        m542 = f7;
        m545 = (u64)(u64)self;
    } else {
        u64 t30 = (u64)((u64)v15 & 0x1FFFFull);
        u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
        u64 v16 = At<u64>((void*)t32, 0x0);
        f32 m505;
        f32 m506;
        f32 m507;
        f32 m508;
        u64 m511;
        if (v16 == 0) {
            m505 = v8;
            m506 = t22;
            m507 = f6;
            m508 = f7;
            m511 = (u64)(u64)self;
        } else {
            u32 v17 = At<u32>((void*)v16, 0x18);
            f32 m471;
            f32 m472;
            f32 m473;
            f32 m474;
            u64 m477;
            if (v17 != v15) {
                m471 = v8;
                m472 = t22;
                m473 = f6;
                m474 = f7;
                m477 = (u64)(u64)self;
            } else {
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t33 = (u32)(v18 & 0x6u);
                f32 m437;
                f32 m438;
                f32 m439;
                f32 m440;
                u64 m443;
                if (t33 != 0x2u) {
                    m437 = v8;
                    m438 = t22;
                    m439 = f6;
                    m440 = f7;
                    m443 = (u64)(u64)self;
                } else {
                    u64 v19 = At<u64>((void*)v16, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v20)(v16, m7, vgetq_lane_f32(m8, 0), m9, t24, v8, t22);
                    f32 m409;
                    f32 m410;
                    f32 m411;
                    f32 m412;
                    u64 m415;
                    if ((u32)r0 != 0x647EFCCAu) {
                        m409 = 0.0f;
                        m410 = 0.0f;
                        m411 = 0.0f;
                        m412 = 0.0f;
                        m415 = r0;
                    } else {
                        u64 v21 = At<u64>((void*)v16, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x10);
                        u64 r1 = ((u64 (*)(u64))v22)(v16);
                        f32 m381;
                        f32 m382;
                        f32 m383;
                        f32 m384;
                        u64 m387;
                        if ((u32)r1 != 0x647EFCCAu) {
                            m381 = 0.0f;
                            m382 = 0.0f;
                            m383 = 0.0f;
                            m384 = 0.0f;
                            m387 = r1;
                        } else {
                            u64 v23 = self->mUnk20;
                            u64 v24 = At<u64>((void*)v23, 0xF0);
                            u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
                            u64 m35;
                            u64 m42;
                            if ((u32)v25 == 0) {
                                m35 = v24;
                                goto tail5;
                            }
                            {
                                u64 t34 = (u64)(v25 << 2);
                                u64 l2 = v24;
                                u64 l3 = t34;
                                for (;;) {
                                    u32 v26 = At<u32>((void*)l2, 0x0);
                                    if (v26 == 0xAC126D56u) {
                                        m35 = l2;
                                        goto tail5;
                                    } else {
                                        u64 t35 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                            u64 nl3 = t35;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m42 = (u64)(u64)G_71013CE3C0;
                                goto tail6;
                            }
                            tail5:;
                            {
                                u64 t36 = (u64)&((f32*)(v24))[v25];
                                u64 m38;
                                if ((u8*)m35 == (u8*)t36) {
                                    m38 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v27 = At<u64>((void*)v23, 0xB0);
                                    u64 t37 = (u64)(m35 - v24);
                                    u64 t38 = (u64)(v27 + t37);
                                    m38 = t38;
                                }
                                m42 = m38;
                            }
                            tail6:;
                            u32 v28 = At<u32>((void*)m42, 0x0);
                            f32 m354;
                            f32 m355;
                            f32 m356;
                            f32 m357;
                            u64 m360;
                            if ((u32)(v28 + 0x1u) == 0) {
                                goto tail7;
                            }
                            {
                                u64 t39 = (u64)((u64)v28 & 0x1FFFFull);
                                u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
                                u64 v29 = At<u64>((void*)t41, 0x0);
                                if (v29 == 0) {
                                    goto tail7;
                                }
                                u32 v30 = At<u32>((void*)v29, 0x18);
                                if (v30 != v28) {
                                    goto tail7;
                                }
                                u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                u32 t42 = (u32)(v31 & 0x6u);
                                if (t42 != 0x2u) {
                                    goto tail7;
                                }
                                u64 v32 = At<u64>((void*)v29, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x10);
                                u32 r2 = ((u32 (*)(u64))v33)(v29);
                                if (r2 != 0xAC126D56u) {
                                    goto tail7;
                                }
                                u64 v34 = At<u64>((void*)v29, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x10);
                                u64 r3 = ((u64 (*)(u64))v35)(v29);
                                if ((u32)r3 != 0xAC126D56u) {
                                    goto tail7;
                                }
                                u32 v36 = At<u32>((void*)v29, 0x138);
                                f32 m137;
                                u32 m148;
                                f32 m142;
                                f32 m156;
                                u64 m145;
                                u64 m159;
                                if (!((s32)v36 >= (s32)0x1u)) {
                                    goto tail7;
                                }
                                {
                                    u64 v37 = self->mUnk20;
                                    u64 v38 = At<u64>((void*)v37, 0xF0);
                                    u64 v39 = (u64)(s32)At<u32>((void*)v37, 0xE8);
                                    u64 m51;
                                    u64 m58;
                                    if ((u32)v39 == 0) {
                                        m51 = v38;
                                        goto tail14;
                                    }
                                    {
                                        u64 t43 = (u64)(v39 << 2);
                                        u64 l4 = v38;
                                        u64 l5 = t43;
                                        for (;;) {
                                            u32 v40 = At<u32>((void*)l4, 0x0);
                                            if (v40 == 0xAC126D56u) {
                                                m51 = l4;
                                                goto tail14;
                                            } else {
                                                u64 t44 = (u64)(l5 - 0x4ull);
                                                if (l5 != 0x4ull) {
                                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                    u64 nl5 = t44;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m58 = (u64)(u64)G_71013CE3C0;
                                        goto tail15;
                                    }
                                    tail14:;
                                    {
                                        u64 t45 = (u64)&((f32*)(v38))[v39];
                                        u64 m54;
                                        if ((u8*)m51 == (u8*)t45) {
                                            m54 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v41 = At<u64>((void*)v37, 0xB0);
                                            u64 t46 = (u64)(m51 - v38);
                                            u64 t47 = (u64)(v41 + t46);
                                            m54 = t47;
                                        }
                                        m58 = m54;
                                    }
                                    tail15:;
                                    u32 v42 = At<u32>((void*)m58, 0x0);
                                    u64 m127;
                                    if ((u32)(v42 + 0x1u) == 0) {
                                        m127 = r3;
                                    } else {
                                        u64 t48 = (u64)((u64)v42 & 0x1FFFFull);
                                        u64 t50 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t48];
                                        u64 v43 = At<u64>((void*)t50, 0x0);
                                        u64 m114;
                                        if (v43 == 0) {
                                            m114 = r3;
                                        } else {
                                            u32 v44 = At<u32>((void*)v43, 0x18);
                                            u64 m101;
                                            if (v44 != v42) {
                                                m101 = r3;
                                            } else {
                                                u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                                                u32 t51 = (u32)(v45 & 0x6u);
                                                u64 m88;
                                                if (t51 != 0x2u) {
                                                    m88 = r3;
                                                } else {
                                                    u64 v46 = At<u64>((void*)v43, 0x0);
                                                    u64 v47 = At<u64>((void*)v46, 0x10);
                                                    u64 r4 = ((u64 (*)(u64))v47)(v43);
                                                    u64 m82;
                                                    if ((u32)r4 != 0xAC126D56u) {
                                                        m82 = r4;
                                                    } else {
                                                        u64 v48 = At<u64>((void*)v43, 0x0);
                                                        u64 v49 = At<u64>((void*)v48, 0x10);
                                                        u64 r5 = ((u64 (*)(u64))v49)(v43);
                                                        if (!((u32)r5 != 0xAC126D56u)) {
                                                            u64 v50 = At<u64>(a2, 0x38);
                                                            f32 v51 = At<f32>((void*)v50, 0x44);
                                                            f32 v52 = At<f32>((void*)v50, 0x3C);
                                                            f32 v53 = At<f32>((void*)v50, 0x40);
                                                            Floats3f r6 = Fn_7100669004(v43);
                                                            u32 t52 = __builtin_bit_cast(u32, r6.f0);
                                                            f32 m74;
                                                            v4f m73;
                                                            f32 m75;
                                                            if ((u32)(0x7F800000u & (u32)~t52) == 0) {
                                                                goto tail16;
                                                            }
                                                            {
                                                                u32 t53 = __builtin_bit_cast(u32, r6.f1);
                                                                if ((u32)(0x7F800000u & (u32)~t53) == 0) {
                                                                    goto tail16;
                                                                }
                                                                u32 t54 = __builtin_bit_cast(u32, r6.f2);
                                                                if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                                                                    goto tail16;
                                                                }
                                                                f32 t55 = r6.f1 * r6.f1;
                                                                f32 t56 = __builtin_elementwise_fma(r6.f0, r6.f0, t55);
                                                                f32 t57 = __builtin_elementwise_fma(r6.f2, r6.f2, t56);
                                                                f32 v54 = G_71013BE960;
                                                                f32 m67;
                                                                v4f m66;
                                                                f32 m68;
                                                                if (!(t57 >= v54)) {
                                                                    m67 = 0.0f;
                                                                    m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                    m68 = 0.0f;
                                                                } else {
                                                                    v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r6.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r6.f0, vdupq_n_f32(0), 0), 1);
                                                                    f64 t59 = __builtin_bit_cast(f64, (u64)t54);
                                                                    v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
                                                                    v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t58), 1));
                                                                    v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t63 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t60)), vdup_n_f32(0));
                                                                    v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                                                                    v4f t65 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t64)), vdup_n_f32(0));
                                                                    v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
                                                                    v4f t67 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t66)), vdup_n_f32(0));
                                                                    v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t67)), vdup_n_f32(0));
                                                                    v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
                                                                    v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t69)), vdup_n_f32(0));
                                                                    v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
                                                                    v4f t72 = vmulxq_laneq_f32(t61, t71, 0);
                                                                    f32 t73 = vgetq_lane_f32(t72, 2);
                                                                    f32 t74 = vgetq_lane_f32(t72, 1);
                                                                    m67 = t74;
                                                                    m66 = t72;
                                                                    m68 = t73;
                                                                }
                                                                m74 = m67;
                                                                m73 = m66;
                                                                m75 = m68;
                                                                goto tail18;
                                                            }
                                                            tail16:;
                                                            {
                                                                m74 = 0.0f;
                                                                m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m75 = 0.0f;
                                                            }
                                                            tail18:;
                                                            f32 t75 = v53 * m74;
                                                            f32 t76 = __builtin_elementwise_fma(v52, vgetq_lane_f32(m73, 0), t75);
                                                            u32 v55 = (u32)self->mUnkE0;
                                                            At<f32>(self, 0xD0) = vgetq_lane_f32(m73, 0);
                                                            At<f32>(self, 0xD4) = m74;
                                                            At<f32>(self, 0xD8) = m75;
                                                            f32 t77 = __builtin_elementwise_fma(v51, m75, t76);
                                                            m137 = t77;
                                                            m148 = v55;
                                                            m142 = m75;
                                                            m145 = 0x0;
                                                            goto tail13;
                                                        }
                                                        m82 = r5;
                                                    }
                                                    m88 = m82;
                                                }
                                                m101 = m88;
                                            }
                                            m114 = m101;
                                        }
                                        m127 = m114;
                                    }
                                    m156 = 0.0f;
                                    m159 = m127;
                                    goto tail19;
                                }
                                tail13:;
                                {
                                    self->mUnkDC = m137;
                                    if (m148 == 0) {
                                        self->mUnkE0 = 0x1;
                                    }
                                    m156 = m142;
                                    m159 = m145;
                                }
                                tail19:;
                                m354 = m156;
                                m355 = 0.0f;
                                m356 = 0.0f;
                                m357 = 0.0f;
                                m360 = m159;
                                goto tail20;
                            }
                            tail7:;
                            {
                                u64 r7 = Fn_7100253634(v16, a1);
                                f32 m302;
                                u32 m317;
                                f32 m306;
                                f32 m329;
                                f32 m307;
                                f32 m330;
                                f32 m308;
                                f32 m331;
                                f32 m332;
                                u64 m309;
                                u64 m335;
                                if ((((u32)r7 >> 0) & 1) != 0) {
                                    u64 v56 = At<u64>(a2, 0x38);
                                    u64 r8 = Fn_NormalizedSafe((frame + 0x4), a4);
                                    f32 v57 = At<f32>(frame, 0x4);
                                    f32 v58 = At<f32>(frame, 0x8);
                                    u64 v59 = At<u64>(frame, 0x4);
                                    f32 v60 = At<f32>((void*)v56, 0x3C);
                                    f32 v61 = At<f32>((void*)v56, 0x40);
                                    f32 t78 = v61 * v58;
                                    f32 v62 = At<f32>(frame, 0xC);
                                    f32 t79 = __builtin_elementwise_fma(v60, v57, t78);
                                    f32 v63 = At<f32>((void*)v56, 0x44);
                                    At<u64>(self, 0xD0) = v59;
                                    u32 v64 = At<u32>(frame, 0xC);
                                    At<u32>(self, 0xD8) = v64;
                                    u32 v65 = (u32)self->mUnkE0;
                                    f32 t80 = __builtin_elementwise_fma(v63, v62, t79);
                                    m302 = t80;
                                    m317 = v65;
                                    m306 = v62;
                                    m307 = 0.0f;
                                    m308 = 0.0f;
                                    m309 = r8;
                                    goto tail21;
                                }
                                {
                                    u32 v66 = (u32)self->mUnkE0;
                                    f32 m291;
                                    f32 m292;
                                    f32 m293;
                                    f32 m294;
                                    u64 m297;
                                    if (v66 == 0) {
                                        goto tail22;
                                    }
                                    {
                                        u32 v67 = (u32)At<u8>((void*)v16, 0x1A8);
                                        f32 m256;
                                        f32 m257;
                                        f32 m258;
                                        f32 m259;
                                        u64 m262;
                                        if (v67 == 0) {
                                            goto tail23;
                                        } else {
                                            u32 v68 = (u32)At<u8>((void*)v16, 0x2F4);
                                            if (v68 == 0) {
                                                goto tail23;
                                            } else {
                                                goto tail22;
                                            }
                                        }
                                        tail23:;
                                        {
                                            f32 v69 = At<f32>(self, 0xD0);
                                            f32 v70 = At<f32>(self, 0xD4);
                                            v4f t81 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f32 t82 = v69 * v69;
                                            f32 t83 = __builtin_elementwise_fma(v70, v70, t82);
                                            f32 v71 = At<f32>(self, 0xD8);
                                            f32 t84 = __builtin_elementwise_fma(v71, v71, t83);
                                            f32 m184;
                                            if (!(t84 > 0.0f)) {
                                                m184 = 0.0f;
                                            } else {
                                                f64 v72 = G_71013BF2E0;
                                                v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), t81, 0);
                                                v4f t86 = vcombine_f32(vget_low_f32(vmaxq_f32(t85, vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t87 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t86)), vdup_n_f32(0));
                                                v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t87)), vdup_n_f32(0));
                                                v4f t89 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t86, t88)), vdup_n_f32(0));
                                                v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t89)), vdup_n_f32(0));
                                                v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));
                                                v4f t92 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t86, t91)), vdup_n_f32(0));
                                                v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t92)), vdup_n_f32(0));
                                                f32 t94 = t84 * vgetq_lane_f32(t93, 0);
                                                m184 = t94;
                                            }
                                            f32 v73 = At<f32>(a4, 0x0);
                                            f32 v74 = At<f32>(a4, 0x4);
                                            f32 t95 = v73 * v73;
                                            f32 t96 = __builtin_elementwise_fma(v74, v74, t95);
                                            f32 v75 = At<f32>(a4, 0x8);
                                            f32 t97 = __builtin_elementwise_fma(v75, v75, t96);
                                            f32 m221;
                                            if (!(t97 > 0.0f)) {
                                                m221 = 0.0f;
                                            } else {
                                                f32 m207;
                                                if (!(m184 > 1.1920928955078125e-07f)) {
                                                    m207 = 0.0f;
                                                } else {
                                                    v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t81, 0);
                                                    f64 v76 = G_71013BF2E0;
                                                    v4f t99 = vcombine_f32(vget_low_f32(vmaxq_f32(t98, vreinterpretq_f32_f64(vsetq_lane_f64(v76, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t100 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t99)), vdup_n_f32(0));
                                                    v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
                                                    v4f t102 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t99, t101)), vdup_n_f32(0));
                                                    v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t102)), vdup_n_f32(0));
                                                    v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t103)), vdup_n_f32(0));
                                                    v4f t105 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t99, t104)), vdup_n_f32(0));
                                                    v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t105)), vdup_n_f32(0));
                                                    f32 t107 = t97 * vgetq_lane_f32(t106, 0);
                                                    f32 m193;
                                                    if (!(t107 > 1.1920928955078125e-07f)) {
                                                        m193 = 0.0f;
                                                    } else {
                                                        f32 t108 = v70 * v74;
                                                        f32 t109 = __builtin_elementwise_fma(v69, v73, t108);
                                                        f32 t110 = m184 * t107;
                                                        f32 t111 = __builtin_elementwise_fma(v71, v75, t109);
                                                        f32 t112 = t111 / t110;
                                                        f32 t113 = -1.0f - t112;
                                                        f32 t114 = (t113 >= 0.0f) ? -1.0f : t112;
                                                        f32 t115 = t114 + -1.0f;
                                                        f32 t116 = (t115 >= 0.0f) ? 1.0f : t114;
                                                        f32 r9 = Fn_acosf(t116);
                                                        m193 = r9;
                                                    }
                                                    m207 = m193;
                                                }
                                                m221 = m207;
                                            }
                                            f32 v77 = G_71013BE8F8;
                                            f32 r10 = Fn_powf(v77, f0);
                                            f32 t117 = 1.0f - r10;
                                            f32 t118 = __builtin_elementwise_fma(m221, t117, 0.0f);
                                            At<f32>(frame, 0x4) = t118;
                                            Floats4f r11 = Fn_71001EDDCC((u8*)self + 0xD0, a4, (frame + 0x4), t118);
                                            f32 v78 = At<f32>(self, 0xD0);
                                            f32 v79 = At<f32>(self, 0xD4);
                                            f32 v80 = At<f32>(self, 0xD8);
                                            f32 t119 = v79 * r11.f2;
                                            f32 t120 = v79 * r11.f1;
                                            u64 v81 = At<u64>(a2, 0x38);
                                            f32 t121 = __builtin_elementwise_fma(r11.f1, v78, t119);
                                            f32 t122 = r11.f2 * v80;
                                            f32 t123 = __builtin_elementwise_fma(r11.f0, v78, t122);
                                            f32 t124 = v78 * r11.f3;
                                            f32 t125 = __builtin_elementwise_fma(r11.f0, v79, t124);
                                            f32 t126 = __builtin_elementwise_fma(r11.f0, v80, t120);
                                            f32 t127 = __builtin_elementwise_fma(r11.f3, v80, t121);
                                            f32 t128 = __builtin_elementwise_fma(-(v79), r11.f3, t123);
                                            f32 t129 = __builtin_elementwise_fma(-(v80), r11.f1, t125);
                                            f32 t130 = __builtin_elementwise_fma(-(v78), r11.f2, t126);
                                            f32 t131 = r11.f1 * t127;
                                            f32 t132 = __builtin_elementwise_fma(t128, r11.f0, t131);
                                            f32 t133 = __builtin_elementwise_fma(-(t129), r11.f3, t132);
                                            f32 t134 = __builtin_elementwise_fma(r11.f2, t130, t133);
                                            u32 t135 = __builtin_bit_cast(u32, t134);
                                            f32 m244;
                                            v4f m237;
                                            f32 m238;
                                            f32 m234;
                                            f32 m243;
                                            if ((u32)(0x7F800000u & (u32)~t135) == 0) {
                                                m234 = v79;
                                                goto tail26;
                                            }
                                            {
                                                f32 t136 = r11.f2 * t127;
                                                f32 t137 = __builtin_elementwise_fma(t129, r11.f0, t136);
                                                f32 t138 = __builtin_elementwise_fma(-(t130), r11.f1, t137);
                                                f32 t139 = __builtin_elementwise_fma(r11.f3, t128, t138);
                                                u32 t140 = __builtin_bit_cast(u32, t139);
                                                if ((u32)(0x7F800000u & (u32)~t140) == 0) {
                                                    m234 = t139;
                                                    goto tail26;
                                                }
                                                [[gnu::nodebug]] f32 t141 = r11.f3 * t127;
                                                f32 t142 = __builtin_elementwise_fma(t130, r11.f0, t141);
                                                f32 t143 = __builtin_elementwise_fma(-(t128), r11.f2, t142);
                                                f32 t144 = __builtin_elementwise_fma(r11.f1, t129, t143);
                                                u32 t145 = __builtin_bit_cast(u32, t144);
                                                if ((u32)(0x7F800000u & (u32)~t145) == 0) {
                                                    m234 = t139;
                                                    goto tail26;
                                                }
                                                f32 t146 = t139 * t139;
                                                f32 t147 = __builtin_elementwise_fma(t134, t134, t146);
                                                f32 v82 = G_71013BE960;
                                                f32 t148 = __builtin_elementwise_fma(t144, t144, t147);
                                                f32 m231;
                                                v4f m226;
                                                f32 m227;
                                                if (!(t148 >= v82)) {
                                                    m231 = 0.0f;
                                                    m226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m227 = 0.0f;
                                                } else {
                                                    v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 1);
                                                    f64 t150 = __builtin_bit_cast(f64, (u64)t145);
                                                    v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t149, t149)), vdup_n_f32(0));
                                                    v4f t152 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t149), 1));
                                                    v4f t153 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t154 = vcombine_f32(vget_low_f32(vaddq_f32(t153, t151)), vdup_n_f32(0));
                                                    v4f t155 = vcombine_f32(vpadd_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
                                                    v4f t156 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t155)), vdup_n_f32(0));
                                                    v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t156)), vdup_n_f32(0));
                                                    v4f t158 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t157)), vdup_n_f32(0));
                                                    v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t158)), vdup_n_f32(0));
                                                    v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t159)), vdup_n_f32(0));
                                                    v4f t161 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t160)), vdup_n_f32(0));
                                                    v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t161)), vdup_n_f32(0));
                                                    v4f t163 = vmulxq_laneq_f32(t152, t162, 0);
                                                    f32 t164 = vgetq_lane_f32(t163, 2);
                                                    f32 t165 = vgetq_lane_f32(t163, 1);
                                                    m231 = t165;
                                                    m226 = t163;
                                                    m227 = t164;
                                                }
                                                m244 = m231;
                                                m237 = m226;
                                                m238 = m227;
                                                m243 = t139;
                                                goto tail28;
                                            }
                                            tail26:;
                                            {
                                                m244 = 0.0f;
                                                m237 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m238 = 0.0f;
                                                m243 = m234;
                                            }
                                            tail28:;
                                            f32 v83 = At<f32>((void*)v81, 0x3C);
                                            f32 v84 = At<f32>((void*)v81, 0x40);
                                            f32 t166 = m244 * v84;
                                            f32 v85 = At<f32>((void*)v81, 0x44);
                                            u32 v86 = (u32)self->mUnkE0;
                                            At<f32>(self, 0xD0) = vgetq_lane_f32(m237, 0);
                                            At<f32>(self, 0xD4) = m244;
                                            f32 t167 = __builtin_elementwise_fma(v83, vgetq_lane_f32(m237, 0), t166);
                                            f32 t168 = __builtin_elementwise_fma(v85, m238, t167);
                                            At<f32>(self, 0xD8) = m238;
                                            self->mUnkDC = t168;
                                            if (!(v86 != 0)) {
                                                self->mUnkE0 = 0x1;
                                            }
                                            m256 = t166;
                                            m257 = t127;
                                            m258 = m243;
                                            m259 = t128;
                                            m262 = 0x0;
                                        }
                                        m291 = m256;
                                        m292 = m257;
                                        m293 = m258;
                                        m294 = m259;
                                        m297 = m262;
                                        goto tail29;
                                    }
                                    tail22:;
                                    {
                                        u32 v87 = At<u32>(a4, 0x0);
                                        u64 v88 = At<u64>(a2, 0x38);
                                        f32 m275;
                                        v4f m276;
                                        f32 m277;
                                        f32 m279;
                                        if ((u32)(0x7F800000u & (u32)~v87) == 0) {
                                            goto tail30;
                                        }
                                        {
                                            u32 v89 = At<u32>(a4, 0x4);
                                            if ((u32)(0x7F800000u & (u32)~v89) == 0) {
                                                goto tail30;
                                            }
                                            u32 v90 = At<u32>(a4, 0x8);
                                            if ((u32)(0x7F800000u & (u32)~v90) == 0) {
                                                goto tail30;
                                            }
                                            f32 t169 = __builtin_bit_cast(f32, v87);
                                            f32 t170 = __builtin_bit_cast(f32, v89);
                                            f32 t171 = t170 * t170;
                                            f32 t172 = __builtin_bit_cast(f32, v90);
                                            f32 t173 = __builtin_elementwise_fma(t169, t169, t171);
                                            f32 v91 = G_71013BE960;
                                            f32 t174 = __builtin_elementwise_fma(t172, t172, t173);
                                            f32 m268;
                                            v4f m269;
                                            f32 m270;
                                            if (!(t174 >= v91)) {
                                                m268 = 0.0f;
                                                m269 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m270 = 0.0f;
                                            } else {
                                                f64 v92 = At<f64>(a4, 0x0);
                                                v4f t175 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                f64 t176 = __builtin_bit_cast(f64, (u64)v90);
                                                v4f t177 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0))), 1));
                                                v4f t178 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t179 = vcombine_f32(vget_low_f32(vaddq_f32(t178, t175)), vdup_n_f32(0));
                                                v4f t180 = vcombine_f32(vpadd_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
                                                v4f t181 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t180)), vdup_n_f32(0));
                                                v4f t182 = vcombine_f32(vget_low_f32(vmulq_f32(t181, t181)), vdup_n_f32(0));
                                                v4f t183 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t180, t182)), vdup_n_f32(0));
                                                v4f t184 = vcombine_f32(vget_low_f32(vmulq_f32(t181, t183)), vdup_n_f32(0));
                                                v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t184)), vdup_n_f32(0));
                                                v4f t186 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t180, t185)), vdup_n_f32(0));
                                                v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t186)), vdup_n_f32(0));
                                                v4f t188 = vmulxq_laneq_f32(t177, t187, 0);
                                                f32 t189 = vgetq_lane_f32(t188, 2);
                                                f32 t190 = vgetq_lane_f32(t188, 1);
                                                m268 = t190;
                                                m269 = t188;
                                                m270 = t189;
                                            }
                                            m275 = m268;
                                            m276 = m269;
                                            m277 = m270;
                                            m279 = t171;
                                            goto tail32;
                                        }
                                        tail30:;
                                        {
                                            m275 = 0.0f;
                                            m276 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m277 = 0.0f;
                                            m279 = 0.0f;
                                        }
                                        tail32:;
                                        f32 v93 = At<f32>((void*)v88, 0x3C);
                                        f32 v94 = At<f32>((void*)v88, 0x40);
                                        f32 t191 = m275 * v94;
                                        f32 t192 = __builtin_elementwise_fma(v93, vgetq_lane_f32(m276, 0), t191);
                                        f32 v95 = At<f32>((void*)v88, 0x44);
                                        At<f32>(self, 0xD0) = vgetq_lane_f32(m276, 0);
                                        At<f32>(self, 0xD4) = m275;
                                        At<f32>(self, 0xD8) = m277;
                                        f32 t193 = __builtin_elementwise_fma(v95, m277, t192);
                                        m302 = t193;
                                        m317 = v66;
                                        m306 = v95;
                                        m307 = m279;
                                        m308 = t192;
                                        m309 = r7;
                                        goto tail21;
                                    }
                                    tail29:;
                                    m329 = m291;
                                    m330 = m292;
                                    m331 = m293;
                                    m332 = m294;
                                    m335 = m297;
                                    goto tail33;
                                }
                                tail21:;
                                {
                                    self->mUnkDC = m302;
                                    if (m317 == 0) {
                                        self->mUnkE0 = 0x1;
                                    }
                                    m329 = m306;
                                    m330 = m307;
                                    m331 = m308;
                                    m332 = 0.0f;
                                    m335 = m309;
                                }
                                tail33:;
                                m354 = m329;
                                m355 = m330;
                                m356 = m331;
                                m357 = m332;
                                m360 = m335;
                            }
                            tail20:;
                            m381 = m354;
                            m382 = m355;
                            m383 = m356;
                            m384 = m357;
                            m387 = m360;
                        }
                        m409 = m381;
                        m410 = m382;
                        m411 = m383;
                        m412 = m384;
                        m415 = m387;
                    }
                    m437 = m409;
                    m438 = m410;
                    m439 = m411;
                    m440 = m412;
                    m443 = m415;
                }
                m471 = m437;
                m472 = m438;
                m473 = m439;
                m474 = m440;
                m477 = m443;
            }
            m505 = m471;
            m506 = m472;
            m507 = m473;
            m508 = m474;
            m511 = m477;
        }
        m553 = a1;
        m539 = m505;
        m540 = m506;
        m541 = m507;
        m542 = m508;
        m545 = m511;
    }
    u64 v96 = At<u64>(a2, 0xF0);
    u64 v97 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m569;
    u64 m575;
    if ((u32)v97 == 0) {
        m569 = v96;
        goto tail34;
    }
    {
        u64 t194 = (u64)(v97 << 2);
        u64 l6 = v96;
        u64 l7 = t194;
        for (;;) {
            u32 v98 = At<u32>((void*)l6, 0x0);
            if (v98 == 0x97EE0FEAu) {
                m569 = l6;
                goto tail34;
            } else {
                u64 t195 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                    u64 nl7 = t195;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        m575 = (u64)(u64)G_71013CE3C0;
        goto tail35;
    }
    tail34:;
    {
        u64 t196 = (u64)&((f32*)(v96))[v97];
        u64 m572;
        if ((u8*)m569 == (u8*)t196) {
            m572 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v99 = At<u64>(a2, 0xB0);
            u64 t197 = (u64)(m569 - v96);
            u64 t198 = (u64)(v99 + t197);
            m572 = t198;
        }
        m575 = m572;
    }
    tail35:;
    u32 v100 = At<u32>((void*)m575, 0x0);
    u64 m684;
    if ((u32)(v100 + 0x1u) == 0) {
        m684 = m545;
    } else {
        u64 t199 = (u64)((u64)v100 & 0x1FFFFull);
        u64 t200 = (u64)((u64)(u64)m553 + (t199 << 4));
        u64 t201 = (u64)((u8*)t200) + 0x570160ull;
        u64 v101 = At<u64>((void*)t201, 0x0);
        u64 m657;
        if (v101 == 0) {
            m657 = m545;
        } else {
            u32 v102 = At<u32>((void*)v101, 0x18);
            u64 m630;
            if (v102 != v100) {
                m630 = m545;
            } else {
                u32 v103 = (u32)At<u8>((void*)v101, 0x1C);
                u32 t202 = (u32)(v103 & 0x6u);
                u64 m603;
                if (t202 != 0x2u) {
                    m603 = m545;
                } else {
                    u64 v104 = At<u64>((void*)v101, 0x0);
                    u64 v105 = At<u64>((void*)v104, 0x10);
                    u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v105)(v101, 0.0f, 0.0f, 0.0f, 0.0f, m539, m540, m541, m542);
                    u64 m587;
                    if ((u32)r12 != 0x97EE0FEAu) {
                        m587 = r12;
                    } else {
                        u64 v106 = At<u64>((void*)v101, 0x0);
                        u64 v107 = At<u64>((void*)v106, 0x10);
                        u64 r13 = ((u64 (*)(u64))v107)(v101);
                        if (!((u32)r13 != 0x97EE0FEAu)) {
                            u32 v108 = At<u32>((void*)v101, 0x6A8);
                            u64 v109 = At<u64>((void*)v101, 0x6A0);
                            self->mUnk574 = v108;
                            At<u64>(self, 0x56C) = v109;
                        }
                        m587 = r13;
                    }
                    m603 = m587;
                }
                m630 = m603;
            }
            m657 = m630;
        }
        m684 = m657;
    }
}
