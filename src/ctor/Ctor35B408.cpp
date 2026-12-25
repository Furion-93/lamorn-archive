// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
void Fn_710035B9B8(void*, u64) __asm__("Fn_710035B9B8");
void Fn_710035BA70(void*) __asm__("Fn_710035BA70");
void Fn_710035BAA8(void*) __asm__("Fn_710035BAA8");
void Fn_710035BBE0(void*) __asm__("Fn_710035BBE0");
void Fn_710035BD08(void*, void*) __asm__("Fn_710035BD08");
void Fn_7100F1F108(void*, void*) __asm__("Fn_7100F1F108");

struct Obj35B408 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x50C];
    u64 mUnk518;  // 0x518
    u64 mUnk520;  // 0x520
};

u32 Init35B408(Obj35B408* self, u8* a1, f32 f0);

// 0x710035B408
u32 Init35B408(Obj35B408* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x58];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 t0 = f0 * f0;
    f32 t1 = v1 * 0.0f;
    f32 t2 = __builtin_elementwise_fma(v0, 0.0f, t1);
    f32 t3 = t2 - v2;
    f32 t4 = v0 * t3;
    f32 t5 = v1 * t3;
    f32 t6 = 0.0f - t4;
    f32 t7 = 0.0f - t5;
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    f32 t8 = t7 * t7;
    f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
    f32 t10 = __builtin_fabsf(t9 - t0);
    u32 m99;
    if (t10 < v3) {
        Fn_710035BAA8(self);
        u64 v4 = At<u64>(a1, 0x0);
        At<f32>(loc18, 0x0) = t6;
        At<f32>(loc18, 0x4) = t7;
        At<u64>(loc18, 0x8) = v4;
        u32 v5 = At<u32>(a1, 0x8);
        At<u32>(loc18, 0x10) = v5;
        Fn_710035BD08(self, (loc18 + 0x0));
        m99 = 0x1;
    } else {
        u32 m92;
        if (!(t9 < t0)) {
            m92 = 0x0;
        } else {
            f32 t11 = t0 - t9;
            f32 m0;
            if (!(t11 > 0.0f)) {
                m0 = 0.0f;
            } else {
                v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v6 = At<f64>(G_71013BF2E0, 0);
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t12, 0);
                v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                f32 t22 = t11 * vgetq_lane_f32(t21, 0);
                m0 = t22;
            }
            f32 t23 = -(v1 * m0);
            f32 t24 = v0 * m0;
            u32 v7 = (u32)self->mUnk04;
            f32 t25 = t6 + t23;
            f32 t26 = t7 + t24;
            f32 m14;
            f32 m15;
            f32 m13;
            f32 m12;
            f32 m10;
            f32 m11;
            if (v7 != 0) {
                At<f32>(loc0, 0x14) = t7;
                At<f32>(loc18, 0x40) = t6;
                At<f32>(loc18, 0x44) = t23;
                At<f32>(loc0, 0x10) = t24;
                At<f32>(loc0, 0x0) = t25;
                At<f32>(loc0, 0x8) = t26;
                Fn_710035BA70((u8*)self + 0x510);
                f32 v8 = At<f32>(loc0, 0x8);
                f32 v9 = At<f32>(loc0, 0x0);
                f32 v10 = At<f32>(loc0, 0x10);
                f32 v11 = At<f32>(loc0, 0x14);
                f32 v12 = At<f32>(loc18, 0x40);
                f32 v13 = At<f32>(loc18, 0x44);
                u64 v14 = self->mUnk518;
                self->mUnk520 = v14;
                m14 = v9;
                m15 = v8;
                m13 = v10;
                m12 = v12;
                m10 = v13;
                m11 = v11;
            } else {
                u32 v15 = self->mUnk00;
                f32 m8;
                f32 m9;
                f32 m7;
                f32 m6;
                f32 m4;
                f32 m5;
                if (v15 == 0x40u) {
                    At<f32>(loc0, 0x14) = t7;
                    At<f32>(loc18, 0x40) = t6;
                    At<f32>(loc18, 0x44) = t23;
                    At<f32>(loc0, 0x10) = t24;
                    At<f32>(loc0, 0x0) = t25;
                    At<f32>(loc0, 0x8) = t26;
                    Fn_710035BBE0(self);
                    f32 v16 = At<f32>(loc0, 0x8);
                    f32 v17 = At<f32>(loc0, 0x0);
                    f32 v18 = At<f32>(loc0, 0x10);
                    f32 v19 = At<f32>(loc0, 0x14);
                    f32 v20 = At<f32>(loc18, 0x40);
                    f32 v21 = At<f32>(loc18, 0x44);
                    m8 = v17;
                    m9 = v16;
                    m7 = v18;
                    m6 = v20;
                    m4 = v21;
                    m5 = v19;
                } else {
                    m8 = t25;
                    m9 = t26;
                    m7 = t24;
                    m6 = t6;
                    m4 = t23;
                    m5 = t7;
                }
                m14 = m8;
                m15 = m9;
                m13 = m7;
                m12 = m6;
                m10 = m4;
                m11 = m5;
            }
            u64 v22 = At<u64>(a1, 0x0);
            At<f32>(loc18, 0x0) = m14;
            At<f32>(loc18, 0x4) = m15;
            At<u64>(loc18, 0x8) = v22;
            u32 v23 = At<u32>(a1, 0x8);
            u32 v24 = (u32)self->mUnk04;
            At<u32>(loc18, 0x10) = v23;
            u64 v25 = (u64)(s32)self->mUnk00;
            f32 m40;
            f32 m38;
            f32 m39;
            f32 m41;
            u32 m45;
            u64 m42;
            u64 m43;
            if ((u32)(u64)((u64)v25 + 0x1) < 0x41u) {
                m40 = m12;
                m38 = m10;
                m39 = m11;
                m41 = m13;
                m45 = v24;
                m42 = (u64)(u64)self;
                m43 = (u64)(u64)a1;
            } else {
                f32 m32;
                f32 m30;
                f32 m31;
                f32 m33;
                u32 m37;
                u64 m34;
                u64 m35;
                if (v24 == 0) {
                    At<void*>(loc0, 0x0) = a1;
                    self->mUnk04 = 0x1;
                    At<f32>(loc0, 0x10) = m13;
                    At<f32>(loc18, 0x40) = m12;
                    At<f32>(loc18, 0x44) = m10;
                    At<f32>(loc0, 0x14) = m11;
                    Fn_7100F1F108((u8*)self + 0x510, (u8*)v25 + 0x1);
                    u64 v26 = (u64)(s32)self->mUnk08;
                    At<void*>(loc0, 0x8) = self;
                    if (!((u32)v26 == 0)) {
                        u64 v27 = At<u64>(loc0, 0x8);
                        u64 t27 = (u64)(v26 + (v26 << 2));
                        u64 t28 = (u64)(t27 << 2);
                        u64 l0 = (u64)((u64)v27 + 0xC);
                        u64 l1 = t28;
                        for (;;) {
                            Fn_710035B9B8((u8*)self + 0x510, l0);
                            u64 t29 = (u64)(l1 - 0x14ull);
                            if (l1 != 0x14ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x14);
                                u64 nl1 = t29;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v28 = At<u64>(loc0, 0x0);
                    u64 v29 = At<u64>(loc0, 0x8);
                    u64 v30 = At<u64>((void*)v29, 0x518);
                    f32 v31 = At<f32>(loc0, 0x10);
                    f32 v32 = At<f32>(loc0, 0x14);
                    u32 v33 = (u32)At<u8>((void*)v29, 0x4);
                    f32 v34 = At<f32>(loc18, 0x40);
                    f32 v35 = At<f32>(loc18, 0x44);
                    At<u64>((void*)v29, 0x520) = v30;
                    m32 = v34;
                    m30 = v35;
                    m31 = v32;
                    m33 = v31;
                    m37 = v33;
                    m34 = v29;
                    m35 = v28;
                } else {
                    m32 = m12;
                    m30 = m10;
                    m31 = m11;
                    m33 = m13;
                    m37 = v24;
                    m34 = (u64)(u64)self;
                    m35 = (u64)(u64)a1;
                }
                m40 = m32;
                m38 = m30;
                m39 = m31;
                m41 = m33;
                m45 = m37;
                m42 = m34;
                m43 = m35;
            }
            f32 t30 = m40 - m38;
            f32 t31 = m39 - m41;
            u64 m50;
            f32 m46;
            f32 m47;
            u64 m51;
            if (m45 != 0) {
                At<f32>(loc18, 0x40) = t30;
                At<f32>(loc18, 0x44) = t31;
                Fn_710035B9B8((u8*)m42 + 0x510, (u64)(u64)(loc18 + 0x0));
                f32 v36 = At<f32>(loc18, 0x40);
                f32 v37 = At<f32>(loc18, 0x44);
                u64 v38 = At<u64>((void*)m42, 0x518);
                At<u64>((void*)m42, 0x520) = v38;
                m50 = m42;
                m46 = v36;
                m47 = v37;
                m51 = m43;
            } else {
                u64 v39 = (u64)(s32)At<u32>((void*)m42, 0x8);
                u64 t32 = (u64)((u64)((u64)m42 + 0x8) + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x14u);
                u32 v40 = At<u32>(loc18, 0x10);
                At<u32>((void*)t32, 0x14) = v40;
                u64 v41 = At<u64>(loc18, 0x0);
                u64 v42 = At<u64>(loc18, 0x8);
                At<u64>((void*)t32, 0x4) = v41;
                At<u64>((void*)t32, 0xC) = v42;
                u32 v43 = At<u32>((void*)m42, 0x8);
                u32 t33 = (u32)(v43 + 0x1u);
                At<u32>((void*)m42, 0x8) = t33;
                m50 = m42;
                m46 = t30;
                m47 = t31;
                m51 = m43;
            }
            u64 v44 = (u64)(s32)At<u32>((void*)m50, 0x0);
            At<f32>(loc18, 0x0) = m46;
            At<f32>(loc18, 0x4) = m47;
            u32 t34 = (u32)((u32)v44 + 0x1u);
            At<u32>((void*)m50, 0x0) = t34;
            u64 v45 = At<u64>((void*)m51, 0x0);
            u32 v46 = At<u32>((void*)m51, 0x8);
            u32 v47 = (u32)At<u8>((void*)m50, 0x4);
            At<u64>(loc18, 0x8) = v45;
            At<u32>(loc18, 0x10) = v46;
            u32 m80;
            u64 m78;
            if ((u32)(u64)((u64)v44 + 0x2) < 0x41u) {
                m80 = v47;
                m78 = m50;
            } else {
                u32 m73;
                u64 m71;
                if (v47 == 0) {
                    At<u8>((void*)m50, 0x4) = 0x1;
                    Fn_7100F1F108((u8*)m50 + 0x510, (u8*)v44 + 0x2);
                    u64 v48 = (u64)(s32)At<u32>((void*)m50, 0x8);
                    At<u64>(loc0, 0x8) = m50;
                    if (!((u32)v48 == 0)) {
                        u64 v49 = At<u64>(loc0, 0x8);
                        u64 t35 = (u64)(v48 + (v48 << 2));
                        u64 t36 = (u64)(t35 << 2);
                        u64 l2 = (u64)((u64)v49 + 0xC);
                        u64 l3 = t36;
                        for (;;) {
                            Fn_710035B9B8((u8*)m50 + 0x510, l2);
                            u64 t37 = (u64)(l3 - 0x14ull);
                            if (l3 != 0x14ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x14);
                                u64 nl3 = t37;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v50 = At<u64>(loc0, 0x8);
                    u64 v51 = At<u64>((void*)v50, 0x518);
                    At<u64>((void*)v50, 0x520) = v51;
                    u32 v52 = (u32)At<u8>((void*)v50, 0x4);
                    m73 = v52;
                    m71 = v50;
                } else {
                    m73 = v47;
                    m71 = m50;
                }
                m80 = m73;
                m78 = m71;
            }
            u64 m85;
            if (m80 != 0) {
                Fn_710035B9B8((u8*)m78 + 0x510, (u64)(u64)(loc18 + 0x0));
                u64 v53 = At<u64>((void*)m78, 0x518);
                At<u64>((void*)m78, 0x520) = v53;
                m85 = m78;
            } else {
                u64 v54 = (u64)(s32)At<u32>((void*)m78, 0x8);
                u64 t38 = (u64)((u64)((u64)m78 + 0x8) + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x14u);
                u32 v55 = At<u32>(loc18, 0x10);
                At<u32>((void*)t38, 0x14) = v55;
                u64 v56 = At<u64>(loc18, 0x0);
                u64 v57 = At<u64>(loc18, 0x8);
                At<u64>((void*)t38, 0x4) = v56;
                At<u64>((void*)t38, 0xC) = v57;
                u32 v58 = At<u32>((void*)m78, 0x8);
                u32 t39 = (u32)(v58 + 0x1u);
                At<u32>((void*)m78, 0x8) = t39;
                m85 = m78;
            }
            u32 v59 = At<u32>((void*)m85, 0x0);
            u32 t40 = (u32)(v59 + 0x1u);
            At<u32>((void*)m85, 0x0) = t40;
            m92 = 0x1;
        }
        m99 = m92;
    }
    return m99;
}
