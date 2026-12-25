// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71003573D0(u64, u64, void*) __asm__("Fn_71003573D0");

struct Obj354C68 {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

f32 Get354C68(Obj354C68* self, u8* a1, u8* a2);

// 0x7100354C68
f32 Get354C68(Obj354C68* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk224;
    u64 v1 = At<u64>(a1, 0xA8);
    u32 v2 = self->mUnk22C;
    if (v2 != 0) {
        if (v2 != 0x1u) {
            return 3.4028234663852886e+38f;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x8);
            u32 m0;
            if (v3 != 0) {
                u32 v4 = At<u32>((void*)v3, 0x10);
                m0 = v4;
            } else {
                m0 = 0x0;
            }
            if ((s32)(u32)v0 >= (s32)m0) {
                u32 v5 = (u32)At<u8>((void*)v1, 0xD15);
                if (v5 == 0) {
                    return 3.4028234663852886e+38f;
                } else {
                    u32 v6 = At<u32>((void*)v1, 0x18);
                    if (v6 != 0) {
                        u32 v7 = (u32)At<u8>((void*)v1, 0xD0C);
                        if ((v7 != 0x0u) ? (s32)v6 > (s32)(u32)v0 : 0) {
                            u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u);
                            u32 t1 = (u32)(v6 - (u32)v0);
                            u64 t2 = (u64)(t0 + 0x30ull);
                            u64 l0 = (u64)t1;
                            u64 l1 = t2;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l1, 0x30);
                                u32 t3 = (u32)(0x1u << (v8 & 31));
                                u32 t4 = (u32)(t3 & 0x32u);
                                if ((v8 <= 0x5u) ? t4 != 0x0u : 0) {
                                    u32 v9 = At<u32>((void*)l1, -0x8);
                                    f32 m24;
                                    v4f m22;
                                    f32 m23;
                                    if ((u32)(v9 + 0x1u) == 0) {
                                        f32 v10 = At<f32>((void*)l1, -0x4);
                                        f32 v11 = At<f32>((void*)l1, 0x0);
                                        f32 v12 = At<f32>((void*)l1, 0x4);
                                        m24 = v11;
                                        m22 = vsetq_lane_f32(v10, vdupq_n_f32(0), 0);
                                        m23 = v12;
                                    } else {
                                        u64 v13 = At<u64>((void*)l1, -0x10);
                                        u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x0);
                                        f32 m13;
                                        v4f m11;
                                        f32 m12;
                                        if ((u32)v14 == 0) {
                                            f32 v15 = At<f32>((void*)l1, -0x4);
                                            f32 v16 = At<f32>((void*)l1, 0x0);
                                            f32 v17 = At<f32>((void*)l1, 0x4);
                                            m13 = v16;
                                            m11 = vsetq_lane_f32(v15, vdupq_n_f32(0), 0);
                                            m12 = v17;
                                        } else {
                                            u64 v18 = At<u64>((void*)v13, 0x8);
                                            u64 t5 = (u64)(v14 << 3);
                                            f32 m3;
                                            v4f m1;
                                            f32 m2;
                                            u64 l2 = v18;
                                            u64 l3 = t5;
                                            for (;;) {
                                                u64 v19 = At<u64>((void*)l2, 0x0);
                                                u64 t6 = (u64)(v19 + 0x235F0ull);
                                                u32 v20 = At<u32>((void*)t6, 0x34);
                                                if (v20 == v9) {
                                                    u64 v21 = At<u64>((void*)t6, 0x0);
                                                    u64 v22 = At<u64>((void*)t6, 0x8);
                                                    u64 v23 = At<u64>((void*)t6, 0x10);
                                                    u64 v24 = At<u64>((void*)t6, 0x18);
                                                    u64 v25 = At<u64>((void*)t6, 0x20);
                                                    u64 v26 = At<u64>((void*)t6, 0x28);
                                                    u32 v27 = At<u32>((void*)l1, 0x4);
                                                    v4f t7 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))));
                                                    v4f t8 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))));
                                                    v4f t9 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                    v4f t10 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                    v4f t11 = vzip1q_f32(t7, t9);
                                                    v4f t12 = vzip2q_f32(t7, t9);
                                                    v4f t13 = vzip1q_f32(t8, t10);
                                                    v4f t14 = vzip2q_f32(t8, t10);
                                                    f64 v28 = At<f64>((void*)l1, -0x4);
                                                    v4f t15 = vmulq_laneq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)), 0);
                                                    v4f t16 = vfmaq_laneq_f32(t15, t12, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)), 1);
                                                    f64 t17 = __builtin_bit_cast(f64, (u64)v27);
                                                    v4f t18 = vfmaq_laneq_f32(t16, t13, vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)), 0);
                                                    v4f t19 = vaddq_f32(t14, t18);
                                                    f32 t20 = vgetq_lane_f32(t19, 2);
                                                    f32 t21 = vgetq_lane_f32(t19, 1);
                                                    m3 = t21;
                                                    m1 = t19;
                                                    m2 = t20;
                                                    break;
                                                } else {
                                                    u64 t22 = (u64)(l3 - 0x8ull);
                                                    if (l3 != 0x8ull) {
                                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                                        u64 nl3 = t22;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        f32 v29 = At<f32>((void*)l1, -0x4);
                                                        f32 v30 = At<f32>((void*)l1, 0x0);
                                                        f32 v31 = At<f32>((void*)l1, 0x4);
                                                        m3 = v30;
                                                        m1 = vsetq_lane_f32(v29, vdupq_n_f32(0), 0);
                                                        m2 = v31;
                                                        break;
                                                    }
                                                }
                                            }
                                            m13 = m3;
                                            m11 = m1;
                                            m12 = m2;
                                        }
                                        m24 = m13;
                                        m22 = m11;
                                        m23 = m12;
                                    }
                                    f32 v32 = At<f32>(a2, 0x0);
                                    f32 v33 = At<f32>(a2, 0x4);
                                    f32 t23 = m24 - v33;
                                    f32 t24 = vgetq_lane_f32(m22, 0) - v32;
                                    f32 v34 = At<f32>(a2, 0x8);
                                    f32 t25 = t23 * t23;
                                    f32 t26 = m23 - v34;
                                    f32 t27 = __builtin_elementwise_fma(t24, t24, t25);
                                    f32 t28 = __builtin_elementwise_fma(t26, t26, t27);
                                    return t28;
                                } else {
                                    u32 t29 = (u32)((u32)l0 - 0x1u);
                                    if ((u32)l0 != 0x1u) {
                                        u64 nl0 = (u64)t29;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x58;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        return 3.4028234663852886e+38f;
                                    }
                                }
                            }
                        } else {
                            return 3.4028234663852886e+38f;
                        }
                    } else {
                        return 3.4028234663852886e+38f;
                    }
                }
            } else {
                if (v3 != 0) {
                    u32 t30 = (u32)((v2 == 0x1u) ? (u32)v0 : ~0x0u);
                    return Fn_71003573D0(v3, (u64)t30, a2);
                } else {
                    return 3.4028234663852886e+38f;
                }
            }
        }
    } else {
        u32 v35 = At<u32>((void*)v1, 0x18);
        u32 t31 = (u32)((u32)v0 + 0x1u);
        u32 t32 = (u32)(v35 - 0x1u);
        if ((s32)t31 >= (s32)t32) {
            u32 v36 = (u32)At<u8>((void*)v1, 0xD15);
            if (v36 != 0) {
                return 3.4028234663852886e+38f;
            } else {
                u64 v37 = At<u64>((void*)v1, 0x8);
                if (v37 == 0) {
                    return 3.4028234663852886e+38f;
                } else {
                    u32 v38 = At<u32>((void*)v37, 0x10);
                    if (v38 == 0) {
                        return 3.4028234663852886e+38f;
                    } else {
                        u32 t33 = (u32)((v2 == 0x1u) ? (u32)v0 : ~0x0u);
                        return Fn_71003573D0(v37, (u64)t33, a2);
                    }
                }
            }
        } else {
            u32 v39 = (u32)At<u8>((void*)v1, 0xD0C);
            if ((v39 != 0x0u) ? (s32)v35 > (s32)(u32)v0 : 0) {
                u64 t34 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u);
                u32 t35 = (u32)(v35 - (u32)v0);
                u64 t36 = (u64)(t34 + 0x30ull);
                u64 l4 = (u64)t35;
                u64 l5 = t36;
                for (;;) {
                    u32 v40 = At<u32>((void*)l5, 0x30);
                    u32 t37 = (u32)(0x1u << (v40 & 31));
                    u32 t38 = (u32)(t37 & 0x32u);
                    if ((v40 <= 0x5u) ? t38 != 0x0u : 0) {
                        u32 v41 = At<u32>((void*)l5, -0x8);
                        f32 m56;
                        v4f m54;
                        f32 m55;
                        if ((u32)(v41 + 0x1u) == 0) {
                            f32 v42 = At<f32>((void*)l5, -0x4);
                            f32 v43 = At<f32>((void*)l5, 0x0);
                            f32 v44 = At<f32>((void*)l5, 0x4);
                            m56 = v43;
                            m54 = vsetq_lane_f32(v42, vdupq_n_f32(0), 0);
                            m55 = v44;
                        } else {
                            u64 v45 = At<u64>((void*)l5, -0x10);
                            u64 v46 = (u64)(s32)At<u32>((void*)v45, 0x0);
                            f32 m45;
                            v4f m43;
                            f32 m44;
                            if ((u32)v46 == 0) {
                                f32 v47 = At<f32>((void*)l5, -0x4);
                                f32 v48 = At<f32>((void*)l5, 0x0);
                                f32 v49 = At<f32>((void*)l5, 0x4);
                                m45 = v48;
                                m43 = vsetq_lane_f32(v47, vdupq_n_f32(0), 0);
                                m44 = v49;
                            } else {
                                u64 v50 = At<u64>((void*)v45, 0x8);
                                u64 t39 = (u64)(v46 << 3);
                                f32 m35;
                                v4f m33;
                                f32 m34;
                                u64 l6 = v50;
                                u64 l7 = t39;
                                for (;;) {
                                    u64 v51 = At<u64>((void*)l6, 0x0);
                                    u64 t40 = (u64)(v51 + 0x235F0ull);
                                    u32 v52 = At<u32>((void*)t40, 0x34);
                                    if (v52 == v41) {
                                        u64 v53 = At<u64>((void*)t40, 0x0);
                                        u64 v54 = At<u64>((void*)t40, 0x8);
                                        u64 v55 = At<u64>((void*)t40, 0x10);
                                        u64 v56 = At<u64>((void*)t40, 0x18);
                                        u64 v57 = At<u64>((void*)t40, 0x20);
                                        u64 v58 = At<u64>((void*)t40, 0x28);
                                        u32 v59 = At<u32>((void*)l5, 0x4);
                                        v4f t41 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))));
                                        v4f t42 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))));
                                        v4f t43 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                        v4f t44 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                        v4f t45 = vzip1q_f32(t41, t43);
                                        v4f t46 = vzip2q_f32(t41, t43);
                                        v4f t47 = vzip1q_f32(t42, t44);
                                        v4f t48 = vzip2q_f32(t42, t44);
                                        f64 v60 = At<f64>((void*)l5, -0x4);
                                        v4f t49 = vmulq_laneq_f32(t45, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)), 0);
                                        v4f t50 = vfmaq_laneq_f32(t49, t46, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)), 1);
                                        f64 t51 = __builtin_bit_cast(f64, (u64)v59);
                                        v4f t52 = vfmaq_laneq_f32(t50, t47, vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0)), 0);
                                        v4f t53 = vaddq_f32(t48, t52);
                                        f32 t54 = vgetq_lane_f32(t53, 2);
                                        f32 t55 = vgetq_lane_f32(t53, 1);
                                        m35 = t55;
                                        m33 = t53;
                                        m34 = t54;
                                        break;
                                    } else {
                                        u64 t56 = (u64)(l7 - 0x8ull);
                                        if (l7 != 0x8ull) {
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                            u64 nl7 = t56;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            f32 v61 = At<f32>((void*)l5, -0x4);
                                            f32 v62 = At<f32>((void*)l5, 0x0);
                                            f32 v63 = At<f32>((void*)l5, 0x4);
                                            m35 = v62;
                                            m33 = vsetq_lane_f32(v61, vdupq_n_f32(0), 0);
                                            m34 = v63;
                                            break;
                                        }
                                    }
                                }
                                m45 = m35;
                                m43 = m33;
                                m44 = m34;
                            }
                            m56 = m45;
                            m54 = m43;
                            m55 = m44;
                        }
                        f32 v64 = At<f32>(a2, 0x0);
                        f32 v65 = At<f32>(a2, 0x4);
                        f32 t57 = m56 - v65;
                        f32 t58 = vgetq_lane_f32(m54, 0) - v64;
                        f32 v66 = At<f32>(a2, 0x8);
                        f32 t59 = t57 * t57;
                        f32 t60 = m55 - v66;
                        f32 t61 = __builtin_elementwise_fma(t58, t58, t59);
                        f32 t62 = __builtin_elementwise_fma(t60, t60, t61);
                        return t62;
                    } else {
                        u32 t63 = (u32)((u32)l4 - 0x1u);
                        if ((u32)l4 != 0x1u) {
                            u64 nl4 = (u64)t63;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x58;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            return 3.4028234663852886e+38f;
                        }
                    }
                }
            } else {
                return 3.4028234663852886e+38f;
            }
        }
    }
}
