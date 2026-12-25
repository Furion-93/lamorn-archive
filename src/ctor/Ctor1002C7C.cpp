// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

Floats4f Fn_710051FB84(void*, void*, f32) __asm__("Fn_710051FB84");
u64 Fn_71008A17E0(u64, u64) __asm__("Fn_71008A17E0");
Floats4f Fn_Lerp4(void*, void*, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct Obj1002C7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x970];
    f32 mUnk9A8;  // 0x9A8
    f32 mUnk9AC;  // 0x9AC
    f32 mUnk9B0;  // 0x9B0
    u8 mPad9B4[0x8];
    u32 mUnk9BC;  // 0x9BC
    u8 mPad9C0[0xBC];
    f32 mUnkA7C;  // 0xA7C
    f32 mUnkA80;  // 0xA80
    f32 mUnkA84;  // 0xA84
};

u64 Init1002C7C(Obj1002C7C* self);

// 0x7101002C7C
u64 Init1002C7C(Obj1002C7C* self) {
    alignas(16) u8 frame[0x20];
    f32 v0 = self->mUnk9A8;
    f32 v1 = self->mUnk9AC;
    u64 v2 = self->mUnk30;
    u64 v3 = At<u64>((void*)v2, 0xFC);
    u64 v4 = At<u64>((void*)v2, 0x104);
    f32 t0 = (v0 < v1) ? v0 : v1;
    f32 v5 = self->mUnk9B0;
    At<u64>(frame, 0x10) = v3;
    At<u64>(frame, 0x18) = v4;
    f32 t1 = v5 * t0;
    f32 v6 = self->mUnkA7C;
    if (t1 <= v6) {
        f32 v7 = self->mUnkA80;
        u32 v8 = (u32)At<u8>((void*)v2, 0x124);
        f32 t2 = t1 * v7;
        f32 t3 = (v6 > 0.0f) ? t2 : 0.0f;
        u64 m16;
        if (v8 == 0) {
            Floats4f r0 = Fn_Lerp4((u8*)v2 + 0xEC, (u8*)v2 + 0xFC, t3, t2);
            At<f32>(frame, 0x10) = r0.f0;
            At<f32>(frame, 0x14) = r0.f1;
            At<f32>(frame, 0x18) = r0.f2;
            At<f32>(frame, 0x1C) = r0.f3;
            u64 v9 = self->mUnk20;
            u64 r1 = Fn_71008A17E0(v9, 0x0);
            u64 m4;
            if (r1 == 0) {
                m4 = r1;
            } else {
                u64 v10 = At<u64>((void*)r1, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x58);
                u64 r2 = ((u64 (*)(u64, u64, void*))v11)(r1, 0x3, (frame + 0x10));
                m4 = r2;
            }
            m16 = m4;
        } else {
            f32 v12 = At<f32>((void*)v2, 0xEC);
            f32 v13 = At<f32>((void*)v2, 0xF0);
            f32 v14 = At<f32>((void*)v2, 0xF4);
            At<u32>(frame, 0xC) = 0x3F800000;
            u64 v15 = self->mUnk20;
            f32 t4 = 1.0f - t3;
            f32 t5 = t4 * v12;
            f32 t6 = t4 * v13;
            f32 t7 = t4 * v14;
            At<f32>(frame, 0x0) = t5;
            At<f32>(frame, 0x4) = t6;
            At<f32>(frame, 0x8) = t7;
            u64 r3 = Fn_71008A17E0(v15, (u64)(u64)(u8*)v2 + 0xFC);
            u64 m10;
            if (r3 == 0) {
                m10 = r3;
            } else {
                u64 v16 = At<u64>((void*)r3, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x58);
                u64 r4 = ((u64 (*)(u64, u64, void*))v17)(r3, 0x0, (frame + 0x0));
                m10 = r4;
            }
            m16 = m10;
        }
        return m16;
    } else {
        f32 v18 = self->mUnkA84;
        if (!(t1 >= v18)) {
            u64 v19 = self->mUnk20;
            u64 r5 = Fn_71008A17E0(v19, (u64)(u64)(u8*)v2 + 0xFC);
            u64 m22;
            if (r5 == 0) {
                m22 = r5;
            } else {
                u64 v20 = At<u64>((void*)r5, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x58);
                u64 r6 = ((u64 (*)(u64, u64, void*))v21)(r5, 0x3, (frame + 0x10));
                m22 = r6;
            }
            return m22;
        } else {
            u32 v22 = (u32)At<u8>((void*)v2, 0x126);
            if (v22 == 0) {
                f32 m24;
                f32 m25;
                if (!(v18 < 1.0f)) {
                    m24 = 0.0f;
                    m25 = t1;
                } else {
                    f32 t8 = 1.0f - v18;
                    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
                    f32 t11 = t1 - v18;
                    v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
                    f32 t17 = t11 * vgetq_lane_f32(t16, 0);
                    f32 t18 = 0.0f - t17;
                    f32 t19 = (t18 >= 0.0f) ? 0.0f : t17;
                    f32 t20 = t19 + -1.0f;
                    f32 t21 = (t20 >= 0.0f) ? 1.0f : t19;
                    m24 = t21;
                    m25 = t20;
                }
                u32 v23 = (u32)At<u8>((void*)v2, 0x125);
                u64 m44;
                if (v23 == 0) {
                    Floats4f r7 = Fn_Lerp4((u8*)v2 + 0xFC, (u8*)v2 + 0x10C, m24, m25);
                    At<f32>(frame, 0x10) = r7.f0;
                    At<f32>(frame, 0x14) = r7.f1;
                    At<f32>(frame, 0x18) = r7.f2;
                    At<f32>(frame, 0x1C) = r7.f3;
                    u64 v24 = self->mUnk20;
                    u64 r8 = Fn_71008A17E0(v24, 0x0);
                    u64 m32;
                    if (r8 == 0) {
                        m32 = r8;
                    } else {
                        u64 v25 = At<u64>((void*)r8, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x58);
                        u64 r9 = ((u64 (*)(u64, u64, void*))v26)(r8, 0x3, (frame + 0x10));
                        m32 = r9;
                    }
                    m44 = m32;
                } else {
                    Floats4f r10 = Fn_710051FB84((u8*)v2 + 0x10C, (u8*)v2 + 0xFC, m24);
                    u64 v27 = self->mUnk20;
                    At<f32>(frame, 0x0) = r10.f0;
                    At<f32>(frame, 0x4) = r10.f1;
                    At<f32>(frame, 0x8) = r10.f2;
                    At<f32>(frame, 0xC) = r10.f3;
                    u64 r11 = Fn_71008A17E0(v27, 0x0);
                    u64 m38;
                    if (r11 == 0) {
                        m38 = r11;
                    } else {
                        u64 v28 = At<u64>((void*)r11, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x58);
                        u64 r12 = ((u64 (*)(u64, u64, void*))v29)(r11, 0x0, (frame + 0x0));
                        m38 = r12;
                    }
                    m44 = m38;
                }
                return m44;
            } else {
                u32 v30 = self->mUnk9BC;
                u64 t22 = (u64)((u64)(u64)(u32)v30 * (u64)(u64)(u32)0xAAAAAAABu);
                u64 t23 = (u64)(t22 >> 34);
                u32 t24 = (u32)(v30 - (u32)t23 * 0x6u);
                if (t24 < 0x3u) {
                    f32 m46;
                    f32 m47;
                    if (!(v18 < 1.0f)) {
                        m46 = 0.0f;
                        m47 = t1;
                    } else {
                        f32 t25 = 1.0f - v18;
                        v4f t26 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t26, 0);
                        f32 t28 = t1 - v18;
                        v4f t29 = vcombine_f32(vrecpe_f32(vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
                        f32 t34 = t28 * vgetq_lane_f32(t33, 0);
                        f32 t35 = 0.0f - t34;
                        f32 t36 = (t35 >= 0.0f) ? 0.0f : t34;
                        f32 t37 = t36 + -1.0f;
                        f32 t38 = (t37 >= 0.0f) ? 1.0f : t36;
                        m46 = t38;
                        m47 = t37;
                    }
                    u32 v31 = (u32)At<u8>((void*)v2, 0x125);
                    u64 m66;
                    if (v31 == 0) {
                        Floats4f r13 = Fn_Lerp4((u8*)v2 + 0xFC, (u8*)v2 + 0x10C, m46, m47);
                        At<f32>(frame, 0x10) = r13.f0;
                        At<f32>(frame, 0x14) = r13.f1;
                        At<f32>(frame, 0x18) = r13.f2;
                        At<f32>(frame, 0x1C) = r13.f3;
                        u64 v32 = self->mUnk20;
                        u64 r14 = Fn_71008A17E0(v32, 0x0);
                        u64 m54;
                        if (r14 == 0) {
                            m54 = r14;
                        } else {
                            u64 v33 = At<u64>((void*)r14, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x58);
                            u64 r15 = ((u64 (*)(u64, u64, void*))v34)(r14, 0x3, (frame + 0x10));
                            m54 = r15;
                        }
                        m66 = m54;
                    } else {
                        Floats4f r16 = Fn_710051FB84((u8*)v2 + 0x10C, (u8*)v2 + 0xFC, m46);
                        u64 v35 = self->mUnk20;
                        At<f32>(frame, 0x0) = r16.f0;
                        At<f32>(frame, 0x4) = r16.f1;
                        At<f32>(frame, 0x8) = r16.f2;
                        At<f32>(frame, 0xC) = r16.f3;
                        u64 r17 = Fn_71008A17E0(v35, 0x0);
                        u64 m60;
                        if (r17 == 0) {
                            m60 = r17;
                        } else {
                            u64 v36 = At<u64>((void*)r17, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x58);
                            u64 r18 = ((u64 (*)(u64, u64, void*))v37)(r17, 0x0, (frame + 0x0));
                            m60 = r18;
                        }
                        m66 = m60;
                    }
                    return m66;
                } else {
                    u32 v38 = (u32)At<u8>((void*)v2, 0x125);
                    u64 v39 = At<u64>((void*)v2, 0x10C);
                    u64 v40 = At<u64>((void*)v2, 0x114);
                    At<u64>(frame, 0x10) = v39;
                    At<u64>(frame, 0x18) = v40;
                    if (v38 == 0) {
                        u64 v41 = self->mUnk20;
                        u64 r19 = Fn_71008A17E0(v41, (u64)(u64)(u8*)v2 + 0xFC);
                        u64 m72;
                        if (r19 == 0) {
                            m72 = r19;
                        } else {
                            u64 v42 = At<u64>((void*)r19, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x58);
                            u64 r20 = ((u64 (*)(u64, u64, void*))v43)(r19, 0x3, (frame + 0x10));
                            m72 = r20;
                        }
                        return m72;
                    } else {
                        u64 v44 = self->mUnk20;
                        u64 r21 = Fn_71008A17E0(v44, (u64)(u64)(u8*)v2 + 0xFC);
                        if (r21 == 0) {
                            return r21;
                        } else {
                            u64 v45 = At<u64>((void*)r21, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x58);
                            return ((u64 (*)(u64, u64, void*, u64))v46)(r21, 0x0, (u8*)v2 + 0x10C, v46);
                        }
                    }
                }
            }
        }
    }
}
