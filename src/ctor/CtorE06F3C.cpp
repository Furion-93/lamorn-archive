// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE06F3C {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void* InitE06F3C(ObjE06F3C* self, u8* a1, f32 f0);

// 0x7100E06F3C
void* InitE06F3C(ObjE06F3C* self, u8* a1, f32 f0) {
    At<u64>(self, 0x20) = 0x0;
    u64 v0 = At<u64>(a1, 0x8);
    u32 v1 = At<u32>((void*)v0, 0x68);
    v4f m12;
    if ((s32)v1 < (s32)0x1u) {
        m12 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
    } else {
        v4f m8;
        f32 l0 = f0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v2 = At<u64>((void*)v0, 0x60);
            u64 t0 = (u64)&((u64*)(v2))[l1];
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0xD0);
            u64 v5 = At<u64>((void*)v4, 0x18);
            u64 v6 = At<u64>((void*)v5, 0x0);
            v4f m4;
            if (v6 == 0) {
                m4 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
            } else {
                u64 v7 = At<u64>(self, 0x20);
                v4f m0;
                if (v7 != 0) {
                    u32 v8 = At<u32>((void*)v7, 0x14);
                    u32 v9 = At<u32>((void*)v6, 0x8);
                    f64 v10 = At<f64>((void*)v7, 0xC);
                    f64 v11 = At<f64>((void*)v6, 0x0);
                    v4f t1 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t2 = __builtin_bit_cast(f64, (u64)v8);
                    f64 t3 = __builtin_bit_cast(f64, (u64)v9);
                    u64 v12 = At<u64>((void*)v7, 0x0);
                    u64 v13 = At<u64>((void*)v7, 0x8);
                    At<f64>((void*)v7, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t1), 0);
                    v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
                    v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t6 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0))), 1));
                    v4f t7 = vsetq_lane_f32(0.0f, t5, 1);
                    v4f t8 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t6);
                    At<f64>((void*)v7, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
                    v4f t9 = vmaxq_f32(t4, t6);
                    At<f32>((void*)v7, 0x8) = vgetq_lane_f32(t8, 2);
                    At<f32>((void*)v7, 0x14) = vgetq_lane_f32(t9, 2);
                    f64 v14 = At<f64>((void*)v6, 0xC);
                    u32 v15 = At<u32>((void*)v6, 0x14);
                    f64 t10 = __builtin_bit_cast(f64, (u64)v15);
                    v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t1, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t7), 0), vreinterpretq_u64_f32(t1), 1));
                    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
                    u64 v16 = At<u64>((void*)v7, 0x0);
                    u64 v17 = At<u64>((void*)v7, 0x8);
                    At<f64>((void*)v7, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t11), 0);
                    v4f t14 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t13);
                    v4f t15 = vmaxq_f32(t12, t13);
                    At<f64>((void*)v7, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
                    At<f32>((void*)v7, 0x8) = vgetq_lane_f32(t14, 2);
                    At<f32>((void*)v7, 0x14) = vgetq_lane_f32(t15, 2);
                    m0 = t15;
                } else {
                    At<void*>(self, 0x20) = (u8*)self + 0x28;
                    u64 v18 = At<u64>((void*)v5, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v18, 0x8);
                    u64 v21 = At<u64>((void*)v18, 0x10);
                    self->mUnk30 = v20;
                    self->mUnk38 = v21;
                    self->mUnk28 = v19;
                    m0 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
                }
                m4 = m0;
            }
            u64 v22 = (u64)(s32)At<u32>((void*)v0, 0x68);
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)v22) {
                f32 nl0 = vgetq_lane_f32(m4, 0);
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m8 = m4;
                break;
            }
        }
        m12 = m8;
    }
    u64 v23 = At<u64>((void*)v0, 0x18);
    u32 v24 = At<u32>((void*)v23, 0x8);
    v4f m35;
    if (v24 != 0) {
        m35 = m12;
    } else {
        u64 v25 = At<u64>((void*)v23, 0x228);
        v4f m31;
        if (v25 != 0) {
            u64 v26 = (u64)(s32)At<u32>((void*)v0, 0x200);
            v4f m27;
            if ((u32)v26 == 0) {
                m27 = m12;
            } else {
                u64 v27 = At<u64>((void*)v0, 0x208);
                u64 t16 = (u64)(v26 << 4);
                v4f m24;
                v4f l2 = m12;
                u64 l3 = (u64)((u64)v27 + 0x8);
                u64 l4 = t16;
                for (;;) {
                    u64 v28 = At<u64>((void*)l3, 0x0);
                    v4f m22;
                    if (v28 == 0) {
                        m22 = l2;
                    } else {
                        u64 v29 = At<u64>((void*)v28, 0xD0);
                        u64 v30 = At<u64>((void*)v29, 0x18);
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        v4f m18;
                        if (v31 == 0) {
                            m18 = l2;
                        } else {
                            u64 v32 = At<u64>(self, 0x20);
                            v4f m14;
                            if (v32 != 0) {
                                u32 v33 = At<u32>((void*)v32, 0x14);
                                u32 v34 = At<u32>((void*)v31, 0x8);
                                f64 v35 = At<f64>((void*)v32, 0xC);
                                f64 v36 = At<f64>((void*)v31, 0x0);
                                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f64 t18 = __builtin_bit_cast(f64, (u64)v33);
                                f64 t19 = __builtin_bit_cast(f64, (u64)v34);
                                u64 v37 = At<u64>((void*)v32, 0x0);
                                u64 v38 = At<u64>((void*)v32, 0x8);
                                At<f64>((void*)v32, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
                                v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0))), 1));
                                v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0))), 1));
                                v4f t23 = vsetq_lane_f32(0.0f, t21, 1);
                                v4f t24 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), t22);
                                At<f64>((void*)v32, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t24), 0);
                                v4f t25 = vmaxq_f32(t20, t22);
                                At<f32>((void*)v32, 0x8) = vgetq_lane_f32(t24, 2);
                                At<f32>((void*)v32, 0x14) = vgetq_lane_f32(t25, 2);
                                f64 v39 = At<f64>((void*)v31, 0xC);
                                u32 v40 = At<u32>((void*)v31, 0x14);
                                f64 t26 = __builtin_bit_cast(f64, (u64)v40);
                                v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(t17), 1));
                                v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0))), 1));
                                u64 v41 = At<u64>((void*)v32, 0x0);
                                u64 v42 = At<u64>((void*)v32, 0x8);
                                At<f64>((void*)v32, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
                                v4f t30 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t29);
                                v4f t31 = vmaxq_f32(t28, t29);
                                At<f64>((void*)v32, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                                At<f32>((void*)v32, 0x8) = vgetq_lane_f32(t30, 2);
                                At<f32>((void*)v32, 0x14) = vgetq_lane_f32(t31, 2);
                                m14 = t31;
                            } else {
                                At<void*>(self, 0x20) = (u8*)self + 0x28;
                                u64 v43 = At<u64>((void*)v30, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x0);
                                u64 v45 = At<u64>((void*)v43, 0x8);
                                u64 v46 = At<u64>((void*)v43, 0x10);
                                self->mUnk30 = v45;
                                self->mUnk38 = v46;
                                self->mUnk28 = v44;
                                m14 = l2;
                            }
                            m18 = m14;
                        }
                        m22 = m18;
                    }
                    u64 t32 = (u64)(l4 - 0x10ull);
                    if (l4 == 0x10ull) {
                        m24 = m22;
                        break;
                    } else {
                        v4f nl2 = m22;
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = t32;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
                m27 = m24;
            }
            m31 = m27;
        } else {
            m31 = m12;
        }
        m35 = m31;
    }
    return (u8*)self + 0x20;
}
