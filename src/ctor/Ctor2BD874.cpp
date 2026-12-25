// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj2BD874 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 Get2BD874(Obj2BD874* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71002BD874
u64 Get2BD874(Obj2BD874* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 m34;
    f32 m26;
    f32 m27;
    f32 m28;
    f32 m29;
    if ((s32)(u32)v0 <= (s32)(u32)a1) {
        m34 = 0x0;
        m26 = f0;
        m27 = f1;
        m28 = f2;
        m29 = f3;
    } else {
        f32 t0 = f0 * f0;
        f32 v1 = At<f32>(a2, 0x0);
        f32 v2 = At<f32>(a2, 0x4);
        f32 v3 = At<f32>(a2, 0x8);
        u64 t1 = (u64)(s32)(u32)a1;
        u64 m21;
        u64 l0 = (u64)(u64)self;
        u64 l1 = t1;
        for (;;) {
        cont0:;
            u64 t2 = (u64)((u64)(u64)((u8*)self + 0x20) + l1 * 0x58ull);
            u64 v4 = At<u64>((void*)t2, 0x0);
            u32 v5 = At<u32>((void*)t2, 0x8);
            v4f m13;
            f32 m15;
            f32 m14;
            u64 m16;
            if ((u32)(v5 + 0x1u) == 0) {
                u64 t3 = (u64)((u64)(u64)((u8*)self + 0x20) + l1 * 0x58ull);
                f32 v6 = At<f32>((void*)t3, 0xC);
                f32 v7 = At<f32>((void*)t3, 0x10);
                f32 v8 = At<f32>((void*)t3, 0x14);
                m13 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
                m15 = v7;
                m14 = v8;
                m16 = l0;
            } else {
                u64 v9 = (u64)(s32)At<u32>((void*)v4, 0x0);
                v4f m7;
                f32 m9;
                f32 m8;
                u64 m10;
                if ((u32)v9 == 0) {
                    u64 t4 = (u64)((u64)(u64)((u8*)self + 0x20) + l1 * 0x58ull);
                    f32 v10 = At<f32>((void*)t4, 0xC);
                    f32 v11 = At<f32>((void*)t4, 0x10);
                    f32 v12 = At<f32>((void*)t4, 0x14);
                    m7 = vsetq_lane_f32(v10, vdupq_n_f32(0), 0);
                    m9 = v11;
                    m8 = v12;
                    m10 = l0;
                } else {
                    u64 v13 = At<u64>((void*)v4, 0x8);
                    u64 t5 = (u64)(v9 << 3);
                    v4f m0;
                    f32 m2;
                    f32 m1;
                    u32 m3;
                    u64 l2 = l0;
                    u64 l3 = v13;
                    u64 l4 = t5;
                    for (;;) {
                        u64 v14 = At<u64>((void*)l3, 0x0);
                        u64 t6 = (u64)(v14 + 0x235F0ull);
                        u32 v15 = At<u32>((void*)t6, 0x34);
                        if (v15 == v5) {
                            u64 v16 = At<u64>((void*)t6, 0x0);
                            u64 v17 = At<u64>((void*)t6, 0x8);
                            u64 v18 = At<u64>((void*)t6, 0x10);
                            u64 v19 = At<u64>((void*)t6, 0x18);
                            u64 t7 = (u64)((u64)(u64)((u8*)self + 0x20) + l1 * 0x58ull);
                            u64 v20 = At<u64>((void*)t6, 0x20);
                            u64 v21 = At<u64>((void*)t6, 0x28);
                            v4f t8 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
                            v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
                            v4f t10 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t11 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t12 = vzip1q_f32(t8, t10);
                            v4f t13 = vzip2q_f32(t8, t10);
                            v4f t14 = vzip1q_f32(t9, t11);
                            v4f t15 = vzip2q_f32(t9, t11);
                            f64 v22 = At<f64>((void*)t7, 0xC);
                            u32 v23 = At<u32>((void*)t7, 0x14);
                            v4f t16 = vmulq_laneq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)), 0);
                            v4f t17 = vfmaq_laneq_f32(t16, t13, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)), 1);
                            f64 t18 = __builtin_bit_cast(f64, (u64)v23);
                            v4f t19 = vfmaq_laneq_f32(t17, t14, vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)), 0);
                            v4f t20 = vaddq_f32(t15, t19);
                            f32 t21 = vgetq_lane_f32(t20, 2);
                            f32 t22 = vgetq_lane_f32(t20, 1);
                            m0 = t20;
                            m2 = t22;
                            m1 = t21;
                            m3 = v15;
                            break;
                        } else {
                            u64 t23 = (u64)(l4 - 0x8ull);
                            if (l4 != 0x8ull) {
                                u64 nl2 = (u64)v15;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                u64 nl4 = t23;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                u64 t24 = (u64)((u64)(u64)((u8*)self + 0x20) + l1 * 0x58ull);
                                f32 v24 = At<f32>((void*)t24, 0xC);
                                f32 v25 = At<f32>((void*)t24, 0x10);
                                f32 v26 = At<f32>((void*)t24, 0x14);
                                m0 = vsetq_lane_f32(v24, vdupq_n_f32(0), 0);
                                m2 = v25;
                                m1 = v26;
                                m3 = v15;
                                break;
                            }
                        }
                    }
                    m7 = m0;
                    m9 = m2;
                    m8 = m1;
                    m10 = (u64)m3;
                }
                m13 = m7;
                m15 = m9;
                m14 = m8;
                m16 = m10;
            }
            f32 t25 = vgetq_lane_f32(m13, 0) - v1;
            f32 t26 = m15 - v2;
            f32 t27 = m14 - v3;
            f32 t28 = t26 * t26;
            f32 t29 = __builtin_elementwise_fma(t25, t25, t28);
            f32 t30 = __builtin_elementwise_fma(t27, t27, t29);
            if (!(t30 <= t0)) {
                m21 = 0x0;
                break;
            } else {
                if ((u32)(v5 + 0x1u) == 0) {
                    if ((u64)(u64)((u8*)l1 + 0x1) != v0) {
                        u64 nl0 = m16;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m21 = 0x0;
                        break;
                    }
                } else {
                    u64 v27 = (u64)(s32)At<u32>((void*)v4, 0x0);
                    if ((u32)v27 == 0) {
                        if ((u64)(u64)((u8*)l1 + 0x1) != v0) {
                            u64 nl0 = m16;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m21 = 0x0;
                            break;
                        }
                    } else {
                        u64 v28 = At<u64>((void*)v4, 0x8);
                        u64 t31 = (u64)(v27 << 3);
                        u64 l5 = v28;
                        u64 l6 = t31;
                        for (;;) {
                            u64 v29 = At<u64>((void*)l5, 0x0);
                            u64 t32 = (u64)(v29 + 0x23624ull);
                            u32 v30 = At<u32>((void*)t32, 0x0);
                            if (v30 == v5) {
                                u64 t33 = (u64)((u64)(u64)((u8*)self + 0x20) + l1 * 0x58ull);
                                u32 v31 = At<u32>((void*)t33, 0x48);
                                if ((u32)(v31 + 0x1u) != 0) {
                                    u64 v32 = (u64)(s32)At<u32>((void*)t32, 0xC);
                                    if ((u32)v32 == 0) {
                                        if ((u64)(u64)((u8*)l1 + 0x1) != v0) {
                                            u64 nl0 = m16;
                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                            l0 = nl0;
                                            l1 = nl1;
                                            goto cont0;
                                        } else {
                                            m21 = 0x0;
                                            goto brk0;
                                        }
                                    } else {
                                        u64 v33 = At<u64>((void*)t32, 0x14);
                                        u64 t34 = (u64)(v32 + (v32 << 4));
                                        u64 t35 = (u64)(t34 << 3);
                                        u64 l7 = v33;
                                        u64 l8 = t35;
                                        for (;;) {
                                            u32 v34 = At<u32>((void*)l7, 0x0);
                                            if (v34 == v31) {
                                                u32 v35 = At<u32>((void*)l7, 0x10);
                                                if ((u32)(v35 + 0x1u) == 0) {
                                                    if ((u64)(u64)((u8*)l1 + 0x1) != v0) {
                                                        u64 nl0 = l7;
                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        goto cont0;
                                                    } else {
                                                        m21 = 0x0;
                                                        goto brk0;
                                                    }
                                                } else {
                                                    m21 = l7;
                                                    goto brk0;
                                                }
                                            } else {
                                                u64 t36 = (u64)(l8 - 0x88ull);
                                                if (l8 != 0x88ull) {
                                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x88;
                                                    u64 nl8 = t36;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                } else {
                                                    if ((u64)(u64)((u8*)l1 + 0x1) != v0) {
                                                        u64 nl0 = (u64)(u64)(u8*)l7 + 0x88;
                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        goto cont0;
                                                    } else {
                                                        m21 = 0x0;
                                                        goto brk0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u64)(u64)((u8*)l1 + 0x1) != v0) {
                                        u64 nl0 = m16;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                        l0 = nl0;
                                        l1 = nl1;
                                        goto cont0;
                                    } else {
                                        m21 = 0x0;
                                        goto brk0;
                                    }
                                }
                            } else {
                                u64 t37 = (u64)(l6 - 0x8ull);
                                if (l6 != 0x8ull) {
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                                    u64 nl6 = t37;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    if ((u64)(u64)((u8*)l1 + 0x1) != v0) {
                                        u64 nl0 = m16;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                        l0 = nl0;
                                        l1 = nl1;
                                        goto cont0;
                                    } else {
                                        m21 = 0x0;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m34 = m21;
        m26 = t0;
        m27 = v1;
        m28 = v2;
        m29 = v3;
    }
    return m34;
}
