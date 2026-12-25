// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj112B4B4 {
    u8 mData[1];
};

struct Ret112B4B4 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
};

Ret112B4B4 Init112B4B4(Obj112B4B4* self, u8* a1, u8* a2, u64 a3);

// 0x710112B4B4
Ret112B4B4 Init112B4B4(Obj112B4B4* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    Ret112B4B4 ret;
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v2 = At<u64>(a2, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xEF2550D0u) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a2, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m122;
    u64 m119;
    if ((u32)(v5 + 0x1u) == 0) {
        m122 = 0x0;  // cold
        m119 = (u64)(u64)self;  // cold
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m114;
        u64 m110;
        if (v6 == 0) {
            m114 = 0x0;  // cold
            m110 = (u64)(u64)self;  // cold
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m105;
            u64 m101;
            if (v7 != v5) {
                m105 = 0x0;  // cold
                m101 = (u64)(u64)self;  // cold
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m96;
                u64 m92;
                if (t11 != 0x2u) {
                    m96 = 0x0;  // cold
                    m92 = (u64)(u64)self;  // cold
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u32 m87;
                    u64 m83;
                    if ((u32)r0 != 0xEF2550D0u) {
                        m87 = 0x0;  // cold
                        m83 = r0;  // cold
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        u32 m78;
                        u64 m74;
                        if ((u32)r1 != 0xEF2550D0u) {
                            m78 = 0x0;  // cold
                            m74 = r1;  // cold
                        } else {
                            v4f m61;
                            f32 m65;
                            f32 m64;
                            if ((u32)((u32)a3 + 0x1u) != 0) {
                                u32 v13 = At<u32>((void*)v6, 0x38);  // cold
                                u64 m41;  // cold
                                if ((u32)(v13 + 0x1u) == 0) {  // cold
                                    m41 = 0x0;  // cold
                                } else {
                                    u64 t12 = (u64)((u64)v13 & 0x1FFFFull);  // cold
                                    u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];  // cold
                                    u64 v14 = At<u64>((void*)t14, 0x0);  // cold
                                    u64 m34;  // cold
                                    if (v14 == 0) {  // cold
                                        m34 = 0x0;  // cold
                                    } else {
                                        u32 v15 = At<u32>((void*)v14, 0x18);  // cold
                                        u64 m27;  // cold
                                        if (v15 != v13) {  // cold
                                            m27 = 0x0;  // cold
                                        } else {
                                            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);  // cold
                                            u32 t15 = (u32)(v16 & 0x6u);  // cold
                                            u64 m20;  // cold
                                            if (t15 != 0x2u) {  // cold
                                                m20 = 0x0;  // cold
                                            } else {
                                                u64 v17 = At<u64>((void*)v14, 0x0);  // cold
                                                u64 v18 = At<u64>((void*)v17, 0x10);  // cold
                                                u64 r2 = ((u64 (*)(u64))v18)(v14);  // cold
                                                u64 m13;  // cold
                                                if ((u32)r2 != 0x7240E1B9u) {  // cold
                                                    m13 = 0x0;  // cold
                                                } else {
                                                    m13 = v14;  // cold
                                                }
                                                m20 = m13;  // cold
                                            }
                                            m27 = m20;  // cold
                                        }
                                        m34 = m27;  // cold
                                    }
                                    m41 = m34;  // cold
                                }
                                u64 v19 = (u64)(s32)At<u32>((void*)m41, 0x1C0);  // cold
                                u32 m46;  // cold
                                if ((u32)v19 == 0) {  // cold
                                    m46 = 0xFFFF;  // cold
                                } else {
                                    u64 v20 = At<u64>((void*)m41, 0x1C8);  // cold
                                    u64 t16 = (u64)(v19 << 1);  // cold
                                    u64 v21 = At<u64>((void*)m41, 0x1A8);  // cold
                                    u32 m44;  // cold
                                    u64 l2 = t16;  // cold
                                    u64 l3 = v20;  // cold
                                    for (;;) {  // cold
                                        u32 v22 = (u32)At<u16>((void*)l3, 0x0);  // cold
                                        u64 t17 = (u64)((u8*)v21) + ((u64)v22 << 2);  // cold
                                        u32 v23 = At<u32>((void*)t17, 0x0);  // cold
                                        if (v23 == (u32)a3) {  // cold
                                            m44 = v22;  // cold
                                            break;
                                        } else {
                                            u64 t18 = (u64)(l2 - 0x2ull);  // cold
                                            if (l2 != 0x2ull) {  // cold
                                                u64 nl2 = t18;  // cold
                                                u64 nl3 = (u64)((u64)l3 + 0x2);  // cold
                                                l2 = nl2;  // cold
                                                l3 = nl3;  // cold
                                                continue;
                                            } else {
                                                m44 = 0xFFFF;  // cold
                                                break;
                                            }
                                        }
                                    }
                                    m46 = m44;  // cold
                                }
                                u32 v24 = At<u32>((void*)m41, 0x190);  // cold
                                v4f m54;  // cold
                                f32 m58;  // cold
                                f32 m57;  // cold
                                if ((s32)v24 <= (s32)m46) {  // cold
                                    u64 v25 = At<u64>((void*)v6, 0x20);  // cold
                                    u64 v26 = At<u64>((void*)v25, 0x38);  // cold
                                    f32 v27 = At<f32>((void*)v26, 0x44);  // cold
                                    f32 v28 = At<f32>((void*)v26, 0x3C);  // cold
                                    f32 v29 = At<f32>((void*)v26, 0x40);  // cold
                                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v28);  // cold
                                    At<u64>(frame, 0x8) = 0x0;  // cold
                                    m54 = vsetq_lane_f32(v28, vdupq_n_f32(0), 0);  // cold
                                    m58 = v29;  // cold
                                    m57 = v27;  // cold
                                } else {
                                    u64 v30 = At<u64>((void*)m41, 0x198);  // cold
                                    u64 t19 = (u64)((u8*)v30) + ((u64)(u32)m46 << 2);  // cold
                                    u32 v31 = At<u32>((void*)t19, 0x0);  // cold
                                    v4f m47;  // cold
                                    f32 m51;  // cold
                                    f32 m50;  // cold
                                    if (v31 != 0x1u) {  // cold
                                        u64 v32 = At<u64>((void*)v6, 0x20);  // cold
                                        u64 v33 = At<u64>((void*)v32, 0x38);  // cold
                                        f32 v34 = At<f32>((void*)v33, 0x44);  // cold
                                        f32 v35 = At<f32>((void*)v33, 0x3C);  // cold
                                        f32 v36 = At<f32>((void*)v33, 0x40);  // cold
                                        At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v35);  // cold
                                        At<u64>(frame, 0x8) = 0x0;  // cold
                                        m47 = vsetq_lane_f32(v35, vdupq_n_f32(0), 0);  // cold
                                        m51 = v36;  // cold
                                        m50 = v34;  // cold
                                    } else {
                                        u64 v37 = At<u64>((void*)m41, 0x1B8);  // cold
                                        u64 t20 = (u64)(v37 + (u64)(u64)(u32)m46 * (u64)(u64)(u32)0x30u);  // cold
                                        u64 v38 = At<u64>((void*)t20, 0x20);  // cold
                                        u64 v39 = At<u64>((void*)t20, 0x28);  // cold
                                        u64 v40 = At<u64>((void*)t20, 0x0);  // cold
                                        u64 v41 = At<u64>((void*)t20, 0x8);  // cold
                                        u64 v42 = At<u64>((void*)t20, 0x10);  // cold
                                        u64 v43 = At<u64>((void*)t20, 0x18);  // cold
                                        u64 v44 = At<u64>((void*)v6, 0x30);  // cold
                                        v4f t21 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));  // cold
                                        v4f t22 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));  // cold
                                        v4f t23 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
                                        v4f t24 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
                                        v4f t25 = vzip1q_f32(t21, t23);  // cold
                                        v4f t26 = vzip2q_f32(t21, t23);  // cold
                                        v4f t27 = vzip1q_f32(t22, t24);  // cold
                                        v4f t28 = vzip2q_f32(t22, t24);  // cold
                                        f64 v45 = At<f64>((void*)v44, 0x8);  // cold
                                        u32 v46 = At<u32>((void*)v44, 0x10);  // cold
                                        v4f t29 = vmulq_laneq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0)), 0);  // cold
                                        v4f t30 = vfmaq_laneq_f32(t29, t26, vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0)), 1);  // cold
                                        f64 t31 = __builtin_bit_cast(f64, (u64)v46);  // cold
                                        v4f t32 = vfmaq_laneq_f32(t30, t27, vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)), 0);  // cold
                                        v4f t33 = vaddq_f32(t28, t32);  // cold
                                        f32 t34 = vgetq_lane_f32(t33, 2);  // cold
                                        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);  // cold
                                        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);  // cold
                                        f32 t35 = vgetq_lane_f32(t33, 1);  // cold
                                        m47 = t33;  // cold
                                        m51 = t35;  // cold
                                        m50 = t34;  // cold
                                    }
                                    m54 = m47;  // cold
                                    m58 = m51;  // cold
                                    m57 = m50;  // cold
                                }
                                m61 = m54;  // cold
                                m65 = m58;  // cold
                                m64 = m57;  // cold
                            } else {
                                u64 v47 = At<u64>((void*)v6, 0x20);
                                u64 v48 = At<u64>((void*)v47, 0x38);
                                f32 v49 = At<f32>((void*)v48, 0x44);
                                f32 v50 = At<f32>((void*)v48, 0x3C);
                                f32 v51 = At<f32>((void*)v48, 0x40);
                                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v50);
                                At<u64>(frame, 0x8) = 0x0;
                                m61 = vsetq_lane_f32(v50, vdupq_n_f32(0), 0);
                                m65 = v51;
                                m64 = v49;
                            }
                            u32 v52 = At<u32>((void*)v6, 0x38);
                            u64 t36 = (u64)((u64)v52 & 0x1FFFFull);
                            u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                            u64 v53 = At<u64>((void*)t38, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x0);
                            u64 v55 = At<u64>((void*)v54, 0x10);
                            u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v55)(v53, vgetq_lane_f32(m61, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                            u64 v56 = At<u64>((void*)v53, 0x30);
                            u64 v57 = At<u64>(frame, 0x0);
                            u64 v58 = At<u64>(frame, 0x8);
                            ret.mUnk08 = 0x0;
                            ret.mUnk18 = 0x0;
                            ret.mUnk20 = 0x0;
                            f32 v59 = At<f32>((void*)v56, 0x5C);
                            ret.mUnk10 = 0x3F80000000000000;
                            ret.mUnk00 = 0x3F800000;
                            ret.mUnk28 = 0x3F800000;
                            f32 t39 = __builtin_bit_cast(f32, (u32)v57) - v59;
                            f32 t40 = m65 - v59;
                            f32 t41 = m64 - v59;
                            f32 t42 = __builtin_bit_cast(f32, (u32)v57) + v59;
                            f32 t43 = m65 + v59;
                            f32 t44 = m64 + v59;
                            f32 t45 = t39 + t42;
                            f32 t46 = t40 + t43;
                            f32 t47 = t41 + t44;
                            f32 t48 = t45 * 0.5f;
                            f32 t49 = t46 * 0.5f;
                            f32 t50 = t47 * 0.5f;
                            f32 t51 = t42 - t48;
                            f32 t52 = t43 - t49;
                            f32 t53 = t44 - t50;
                            ret.mUnk0C = t48;
                            ret.mUnk1C = t49;
                            ret.mUnk2C = t50;
                            ret.mUnk30 = t51;
                            ret.mUnk34 = t52;
                            ret.mUnk38 = t53;
                            m78 = 0x1;
                            m74 = r3;
                        }
                        m87 = m78;
                        m83 = m74;
                    }
                    m96 = m87;
                    m92 = m83;
                }
                m105 = m96;
                m101 = m92;
            }
            m114 = m105;
            m110 = m101;
        }
        m122 = m114;
        m119 = m110;
    }
    ret.mUnk3C = (u8)m122;
    return ret;
}
