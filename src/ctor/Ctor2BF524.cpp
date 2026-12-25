// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710019FB2C(void*, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C") NOCAPTURE;
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");

struct Obj2BF524 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
};

u32 Get2BF524(Obj2BF524* self, u64 a1, f32 f0);

// 0x71002BF524
u32 Get2BF524(Obj2BF524* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t1 = (u64)(t0 + 0x1ull);
    u32 v0 = self->mUnk18;
    u32 m108;
    if ((s32)(u32)t1 >= (s32)v0) {
        m108 = 0x0;
    } else {
        u64 t2 = (u64)((u64)(u64)((u8*)self + 0x20) + t1 * 0x58ull);
        u32 v1 = At<u32>((void*)t2, 0x3C);
        u32 v2 = At<u32>((void*)t2, 0x8);
        u32 m101;
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail0;
        }
        {
            u32 m60;
            if ((u32)(v2 + 0x1u) == 0) {
                At<u32>(frame, 0xC) = 0x0;
                goto tail1;
            }
            {
                u64 v3 = At<u64>((void*)t2, 0x0);
                u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x0);
                u32 m37;
                if ((u32)v4 == 0) {
                    At<u32>(frame, 0xC) = 0x0;
                    goto tail2;
                }
                {
                    u64 v5 = At<u64>((void*)v3, 0x8);
                    u64 t3 = (u64)(v4 << 3);
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = v5;
                    u64 l2 = t3;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l1, 0x0);
                        u64 t4 = (u64)((u8*)v6) + 0x23624ull;
                        u32 v7 = At<u32>((void*)t4, 0x0);
                        if (v7 == v2) {
                            u64 r0 = Fn_IdRegistry_Find(v6, (u64)v1);
                            if (r0 == 0) {
                                goto tail0;
                            } else {
                                u32 v8 = (u32)At<u8>((void*)r0, 0x40);
                                if (((v8 >> 1) & 1) != 0) {
                                    break;
                                } else {
                                    goto tail0;
                                }
                            }
                        } else {
                            u64 t5 = (u64)(l2 - 0x8ull);
                            if (l2 != 0x8ull) {
                                u64 nl0 = v6;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                u64 nl2 = t5;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                    m37 = 0x1;
                    goto tail4;
                }
                tail2:;
                {
                    u64 v9 = At<u64>((void*)t2, 0x0);
                    u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x0);
                    if ((u32)v10 == 0) {
                        goto tail1;
                    }
                    u64 v11 = At<u64>((void*)v9, 0x8);
                    u64 t6 = (u64)(v10 << 3);
                    v4f m6;
                    f32 m8;
                    f32 m7;
                    u64 l3 = v11;
                    u64 l4 = t6;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l3, 0x0);
                        u64 t7 = (u64)(v12 + 0x235F0ull);
                        u32 v13 = At<u32>((void*)t7, 0x34);
                        if (v13 == v2) {
                            u64 v14 = At<u64>((void*)t7, 0x0);
                            u64 v15 = At<u64>((void*)t7, 0x8);
                            u64 v16 = At<u64>((void*)t7, 0x10);
                            u64 v17 = At<u64>((void*)t7, 0x18);
                            u64 t8 = (u64)((u64)(u64)((u8*)self + 0x20) + t1 * 0x58ull);
                            u64 v18 = At<u64>((void*)t7, 0x20);
                            u64 v19 = At<u64>((void*)t7, 0x28);
                            v4f t9 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
                            v4f t10 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
                            v4f t11 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t12 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t13 = vzip1q_f32(t9, t11);
                            v4f t14 = vzip2q_f32(t9, t11);
                            v4f t15 = vzip1q_f32(t10, t12);
                            v4f t16 = vzip2q_f32(t10, t12);
                            f64 v20 = At<f64>((void*)t8, 0xC);
                            u32 v21 = At<u32>((void*)t8, 0x14);
                            v4f t17 = vmulq_laneq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 0);
                            v4f t18 = vfmaq_laneq_f32(t17, t14, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
                            f64 t19 = __builtin_bit_cast(f64, (u64)v21);
                            v4f t20 = vfmaq_laneq_f32(t18, t15, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
                            v4f t21 = vaddq_f32(t16, t20);
                            f32 t22 = vgetq_lane_f32(t21, 2);
                            f32 t23 = vgetq_lane_f32(t21, 1);
                            m6 = t21;
                            m8 = t23;
                            m7 = t22;
                            break;
                        } else {
                            u64 t24 = (u64)(l4 - 0x8ull);
                            if (l4 != 0x8ull) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                u64 nl4 = t24;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                goto tail1;
                            }
                        }
                    }
                    u32 v22 = self->mUnk10;
                    At<f32>(frame, 0x0) = vgetq_lane_f32(m6, 0);
                    At<f32>(frame, 0x4) = m8;
                    At<f32>(frame, 0x8) = m7;
                    f32 m26;
                    u32 m32;
                    if ((u32)(v22 + 0x1u) == 0) {
                        goto tail6;
                    }
                    {
                        u64 v23 = self->mUnk00;
                        u64 v24 = (u64)(s32)At<u32>((void*)v23, 0x0);
                        if ((u32)v24 == 0) {
                            goto tail6;
                        }
                        u64 v25 = At<u64>((void*)v23, 0x8);
                        u64 t25 = (u64)(v24 << 3);
                        f32 m14;
                        u32 m20;
                        u64 l5 = t25;
                        u64 l6 = v25;
                        for (;;) {
                            u64 v26 = At<u64>((void*)l6, 0x0);
                            u64 t26 = (u64)((u8*)v26) + 0x23624ull;
                            u32 v27 = At<u32>((void*)t26, 0x0);
                            if (v27 == v22) {
                                u64 r1 = Fn_710019FB2C(self, v26, (frame + 0x0), (frame + 0xC), (u8*)self + 0xBF0, 0x0, 0x0, 0.0f);
                                f32 v28 = At<f32>(frame, 0xC);
                                u32 t27 = (u32)(((u32)r1 == 0x0u) ? 1 : 0);
                                m14 = v28;
                                m20 = t27;
                                break;
                            } else {
                                u64 t28 = (u64)(l5 - 0x8ull);
                                if (l5 != 0x8ull) {
                                    u64 nl5 = t28;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    goto tail6;
                                }
                            }
                        }
                        m26 = m14;
                        m32 = m20;
                        goto tail8;
                    }
                    tail6:;
                    {
                        m26 = 0.0f;
                        m32 = 0x0;
                    }
                    tail8:;
                    u32 t29 = (u32)((!(m26 >= f0)) ? 0x0u : m32);
                    m37 = t29;
                }
                tail4:;
                m60 = m37;
                goto tail9;
            }
            tail1:;
            {
                u64 t30 = (u64)((u64)(u64)((u8*)self + 0x20) + t1 * 0x58ull);
                f32 v29 = At<f32>((void*)t30, 0x14);
                f32 v30 = At<f32>((void*)t30, 0xC);
                f32 v31 = At<f32>((void*)t30, 0x10);
                u32 v32 = self->mUnk10;
                At<f32>(frame, 0x0) = v30;
                At<f32>(frame, 0x4) = v31;
                At<f32>(frame, 0x8) = v29;
                f32 m49;
                u32 m55;
                if ((u32)(v32 + 0x1u) == 0) {
                    goto tail10;
                }
                {
                    u64 v33 = self->mUnk00;
                    u64 v34 = (u64)(s32)At<u32>((void*)v33, 0x0);
                    if ((u32)v34 == 0) {
                        goto tail10;
                    }
                    u64 v35 = At<u64>((void*)v33, 0x8);
                    u64 t31 = (u64)(v34 << 3);
                    f32 m41;
                    u32 m47;
                    u64 l7 = t31;
                    u64 l8 = v35;
                    for (;;) {
                        u64 v36 = At<u64>((void*)l8, 0x0);
                        u64 t32 = (u64)((u8*)v36) + 0x23624ull;
                        u32 v37 = At<u32>((void*)t32, 0x0);
                        if (v37 == v32) {
                            u64 r2 = Fn_710019FB2C(self, v36, (frame + 0x0), (frame + 0xC), (u8*)self + 0xBF0, 0x0, 0x0, 0.0f);
                            f32 v38 = At<f32>(frame, 0xC);
                            u32 t33 = (u32)(((u32)r2 == 0x0u) ? 1 : 0);
                            m41 = v38;
                            m47 = t33;
                            break;
                        } else {
                            u64 t34 = (u64)(l7 - 0x8ull);
                            if (l7 != 0x8ull) {
                                u64 nl7 = t34;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                goto tail10;
                            }
                        }
                    }
                    m49 = m41;
                    m55 = m47;
                    goto tail12;
                }
                tail10:;
                {
                    m49 = 0.0f;
                    m55 = 0x0;
                }
                tail12:;
                u32 t35 = (u32)((!(m49 >= f0)) ? 0x0u : m55);
                m60 = t35;
            }
            tail9:;
            m101 = m60;
            goto tail13;
        }
        tail0:;
        {
            At<u32>(frame, 0xC) = 0x0;
            v4f m77;
            f32 m79;
            f32 m78;
            if ((u32)(v2 + 0x1u) == 0) {
                goto tail14;
            }
            {
                u64 v39 = At<u64>((void*)t2, 0x0);
                u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x0);
                if ((u32)v40 == 0) {
                    goto tail14;
                }
                u64 v41 = At<u64>((void*)v39, 0x8);
                u64 t36 = (u64)(v40 << 3);
                v4f m69;
                f32 m71;
                f32 m70;
                u64 l9 = v41;
                u64 l10 = t36;
                for (;;) {
                    u64 v42 = At<u64>((void*)l9, 0x0);
                    u64 t37 = (u64)(v42 + 0x235F0ull);
                    u32 v43 = At<u32>((void*)t37, 0x34);
                    if (v43 == v2) {
                        u64 v44 = At<u64>((void*)t37, 0x0);
                        u64 v45 = At<u64>((void*)t37, 0x8);
                        u64 v46 = At<u64>((void*)t37, 0x10);
                        u64 v47 = At<u64>((void*)t37, 0x18);
                        u64 t38 = (u64)((u64)(u64)((u8*)self + 0x20) + t1 * 0x58ull);
                        u64 v48 = At<u64>((void*)t37, 0x20);
                        u64 v49 = At<u64>((void*)t37, 0x28);
                        v4f t39 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))));
                        v4f t40 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))));
                        v4f t41 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t42 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t43 = vzip1q_f32(t39, t41);
                        v4f t44 = vzip2q_f32(t39, t41);
                        v4f t45 = vzip1q_f32(t40, t42);
                        v4f t46 = vzip2q_f32(t40, t42);
                        f64 v50 = At<f64>((void*)t38, 0xC);
                        u32 v51 = At<u32>((void*)t38, 0x14);
                        v4f t47 = vmulq_laneq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)), 0);
                        v4f t48 = vfmaq_laneq_f32(t47, t44, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)), 1);
                        f64 t49 = __builtin_bit_cast(f64, (u64)v51);
                        v4f t50 = vfmaq_laneq_f32(t48, t45, vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0)), 0);
                        v4f t51 = vaddq_f32(t46, t50);
                        f32 t52 = vgetq_lane_f32(t51, 2);
                        f32 t53 = vgetq_lane_f32(t51, 1);
                        m69 = t51;
                        m71 = t53;
                        m70 = t52;
                        break;
                    } else {
                        u64 t54 = (u64)(l10 - 0x8ull);
                        if (l10 != 0x8ull) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                            u64 nl10 = t54;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            goto tail14;
                        }
                    }
                }
                m77 = m69;
                m79 = m71;
                m78 = m70;
                goto tail16;
            }
            tail14:;
            {
                u64 t55 = (u64)((u64)(u64)((u8*)self + 0x20) + t1 * 0x58ull);
                f32 v52 = At<f32>((void*)t55, 0x14);
                f32 v53 = At<f32>((void*)t55, 0xC);
                f32 v54 = At<f32>((void*)t55, 0x10);
                m77 = vsetq_lane_f32(v53, vdupq_n_f32(0), 0);
                m79 = v54;
                m78 = v52;
            }
            tail16:;
            u32 v55 = self->mUnk10;
            At<f32>(frame, 0x0) = vgetq_lane_f32(m77, 0);
            At<f32>(frame, 0x4) = m79;
            At<f32>(frame, 0x8) = m78;
            f32 m90;
            u32 m96;
            if ((u32)(v55 + 0x1u) == 0) {
                goto tail17;
            }
            {
                u64 v56 = self->mUnk00;
                u64 v57 = (u64)(s32)At<u32>((void*)v56, 0x0);
                if ((u32)v57 == 0) {
                    goto tail17;
                }
                u64 v58 = At<u64>((void*)v56, 0x8);
                u64 t56 = (u64)(v57 << 3);
                f32 m82;
                u32 m88;
                u64 l11 = t56;
                u64 l12 = v58;
                for (;;) {
                    u64 v59 = At<u64>((void*)l12, 0x0);
                    u64 t57 = (u64)((u8*)v59) + 0x23624ull;
                    u32 v60 = At<u32>((void*)t57, 0x0);
                    if (v60 == v55) {
                        u64 r3 = Fn_710019FB2C(self, v59, (frame + 0x0), (frame + 0xC), (u8*)self + 0xBF0, 0x0, 0x0, 0.0f);
                        f32 v61 = At<f32>(frame, 0xC);
                        u32 t58 = (u32)(((u32)r3 == 0x0u) ? 1 : 0);
                        m82 = v61;
                        m88 = t58;
                        break;
                    } else {
                        u64 t59 = (u64)(l11 - 0x8ull);
                        if (l11 != 0x8ull) {
                            u64 nl11 = t59;
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            goto tail17;
                        }
                    }
                }
                m90 = m82;
                m96 = m88;
                goto tail19;
            }
            tail17:;
            {
                m90 = 0.0f;
                m96 = 0x0;
            }
            tail19:;
            u32 t60 = (u32)((!(m90 >= f0)) ? 0x0u : m96);
            m101 = t60;
        }
        tail13:;
        m108 = m101;
    }
    return m108;
}
