// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_7100192B44(u64, void*) __asm__("Fn_7100192B44");
Floats3f Fn_710020E3A0(void*, u64, u32, u32, f32) __asm__("Fn_710020E3A0");

struct Obj3C6D00 {
    u8 mData[1];
};

struct Ret3C6D00 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret3C6D00 Init3C6D00(Obj3C6D00* self, u8* a1, u8* a2, u32 a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71003C6D00
Ret3C6D00 Init3C6D00(Obj3C6D00* self, u8* a1, u8* a2, u32 a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x30];
    Ret3C6D00 ret;
    u32 v0 = At<u32>(a2, 0x0);
    ret.mUnk0C = 0x0;
    f32 m100;
    v4f m101;
    f32 m102;
    v4f m103;
    if ((u32)(v0 + 0x1u) == 0) {
        m100 = f0;
        m101 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m102 = f2;
        m103 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)self + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        f32 m91;
        v4f m92;
        f32 m93;
        v4f m94;
        if (v1 == 0) {
            m91 = f0;
            m92 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
            m93 = f2;
            m94 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            f32 m82;
            v4f m83;
            f32 m84;
            v4f m85;
            if (v2 != v0) {
                m82 = f0;
                m83 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                m84 = f2;
                m85 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                f32 m73;
                v4f m74;
                f32 m75;
                v4f m76;
                if (t3 != 0x2u) {
                    m73 = f0;
                    m74 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                    m75 = f2;
                    m76 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    f32 m64;
                    v4f m65;
                    f32 m66;
                    v4f m67;
                    if (v4 == 0) {
                        m64 = f0;
                        m65 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                        m66 = f2;
                        m67 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                    } else {
                        u64 v5 = At<u64>(a1, 0x38);
                        u64 v6 = At<u64>(a1, 0xF0);
                        u64 v7 = (u64)(s32)At<u32>(a1, 0xE8);
                        u64 m7;
                        if ((u32)v7 == 0) {
                            u64 t4 = (u64)(v6 + (v7 << 2));
                            u64 m0;
                            if (v6 == t4) {
                                m0 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v8 = At<u64>(a1, 0xB0);
                                u64 t5 = (u64)(v6 - v6);
                                u64 t6 = (u64)(v8 + t5);
                                m0 = t6;
                            }
                            m7 = m0;
                        } else {
                            u64 t7 = (u64)(v7 << 2);
                            u64 m2;
                            u64 l0 = v6;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v9 = At<u32>((void*)l0, 0x0);
                                if (v9 == 0x97E16E10u) {
                                    u64 t8 = (u64)(v6 + (v7 << 2));
                                    if (l0 == t8) {
                                        m2 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v10 = At<u64>(a1, 0xB0);
                                        u64 t9 = (u64)(l0 - v6);
                                        u64 t10 = (u64)(v10 + t9);
                                        m2 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m2 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m7 = m2;
                        }
                        f32 v11 = At<f32>((void*)v5, 0xC);
                        f32 v12 = At<f32>((void*)v5, 0x1C);
                        f32 v13 = At<f32>((void*)v5, 0x2C);
                        u32 v14 = At<u32>((void*)m7, 0x0);
                        f32 m25;
                        f32 m27;
                        f32 m26;
                        if ((u32)(v14 + 0x1u) == 0) {
                            m25 = v11;
                            m27 = v12;
                            m26 = v13;
                        } else {
                            u64 t12 = (u64)((u64)v14 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)self + 0x570160))[t12];
                            u64 v15 = At<u64>((void*)t14, 0x0);
                            f32 m22;
                            f32 m24;
                            f32 m23;
                            if (v15 == 0) {
                                m22 = v11;
                                m24 = v12;
                                m23 = v13;
                            } else {
                                u32 v16 = At<u32>((void*)v15, 0x18);
                                f32 m19;
                                f32 m21;
                                f32 m20;
                                if (v16 != v14) {
                                    m19 = v11;
                                    m21 = v12;
                                    m20 = v13;
                                } else {
                                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                    u32 t15 = (u32)(v17 & 0x6u);
                                    f32 m16;
                                    f32 m18;
                                    f32 m17;
                                    if (t15 != 0x2u) {
                                        m16 = v11;
                                        m18 = v12;
                                        m17 = v13;
                                    } else {
                                        u64 v18 = At<u64>((void*)v15, 0x0);
                                        u64 v19 = At<u64>((void*)v18, 0x10);
                                        u32 r0 = ((u32 (*)(u64))v19)(v15);
                                        f32 m13;
                                        f32 m15;
                                        f32 m14;
                                        if (r0 != 0x97E16E10u) {
                                            m13 = v11;
                                            m15 = v12;
                                            m14 = v13;
                                        } else {
                                            u64 v20 = At<u64>((void*)v15, 0x0);
                                            u64 v21 = At<u64>((void*)v20, 0x10);
                                            u32 r1 = ((u32 (*)(u64))v21)(v15);
                                            f32 m10;
                                            f32 m12;
                                            f32 m11;
                                            if (r1 != 0x97E16E10u) {
                                                m10 = v11;
                                                m12 = v12;
                                                m11 = v13;
                                            } else {
                                                new ((frame + 0x0)) Result(Fn_7100192B44(v15, self));
                                                f32 v22 = At<f32>(frame, 0xC);
                                                f32 v23 = At<f32>(frame, 0x1C);
                                                f32 v24 = At<f32>(frame, 0x2C);
                                                m10 = v22;
                                                m12 = v23;
                                                m11 = v24;
                                            }
                                            m13 = m10;
                                            m15 = m12;
                                            m14 = m11;
                                        }
                                        m16 = m13;
                                        m18 = m15;
                                        m17 = m14;
                                    }
                                    m19 = m16;
                                    m21 = m18;
                                    m20 = m17;
                                }
                                m22 = m19;
                                m24 = m21;
                                m23 = m20;
                            }
                            m25 = m22;
                            m27 = m24;
                            m26 = m23;
                        }
                        f32 v25 = At<f32>((void*)v5, 0x3C);
                        f32 v26 = At<f32>((void*)v5, 0x40);
                        f32 t16 = m25 - v25;
                        f32 v27 = At<f32>((void*)v5, 0x44);
                        u32 v28 = (u32)At<u8>(a4, 0xC);
                        f32 m28;
                        f32 m31;
                        f32 m29;
                        f32 m33;
                        f32 m30;
                        f32 m32;
                        if (v28 == 0) {
                            u32 v29 = At<u32>(a2, 0x0);
                            Floats3f r3 = Fn_710020E3A0(self, v4, (u64)(u32)a3, (u64)v29, 0.0f);
                            f32 v30 = At<f32>((void*)v5, 0x3C);
                            f32 v31 = At<f32>((void*)v5, 0x40);
                            f32 v32 = At<f32>((void*)v5, 0x44);
                            m28 = r3.f0;
                            m31 = v30;
                            m29 = r3.f1;
                            m33 = v31;
                            m30 = r3.f2;
                            m32 = v32;
                        } else {
                            f32 v33 = At<f32>(a4, 0x0);
                            f32 v34 = At<f32>(a4, 0x4);
                            f32 v35 = At<f32>(a4, 0x8);
                            m28 = v33;
                            m31 = v25;
                            m29 = v34;
                            m33 = v26;
                            m30 = v35;
                            m32 = v27;
                        }
                        f32 t17 = m28 - t16;
                        f32 t18 = t17 - m31;
                        u32 t19 = __builtin_bit_cast(u32, t18);
                        v4f m48;
                        f32 m47;
                        f32 m49;
                        v4f m50;
                        if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                            m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m47 = 0.0f;  // cold
                            m49 = 0.0f;  // cold
                            m50 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);  // cold
                        } else {
                            f32 t20 = m27 - v26;
                            f32 t21 = m29 - t20;
                            f32 t22 = t21 - m33;
                            u32 t23 = __builtin_bit_cast(u32, t22);
                            v4f m43;
                            f32 m42;
                            f32 m44;
                            v4f m45;
                            if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                                m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m42 = 0.0f;  // cold
                                m44 = 0.0f;  // cold
                                m45 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);  // cold
                            } else {
                                f32 t24 = m26 - v27;
                                f32 t25 = m30 - t24;
                                f32 t26 = t25 - m32;
                                u32 t27 = __builtin_bit_cast(u32, t26);
                                v4f m39;
                                f32 m38;
                                f32 m40;
                                v4f m41;
                                if ((u32)(0x7F800000u & (u32)~t27) == 0) {
                                    m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                    m38 = 0.0f;  // cold
                                    m40 = 0.0f;  // cold
                                    m41 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);  // cold
                                } else {
                                    [[gnu::nodebug]] f32 t28 = t22 * t22;
                                    [[gnu::nodebug]] f32 t29 = __builtin_elementwise_fma(t18, t18, t28);
                                    f32 v36 = At<f32>(G_71013BE960, 0);
                                    f32 t30 = __builtin_elementwise_fma(t26, t26, t29);
                                    v4f m35;
                                    f32 m34;
                                    f32 m36;
                                    v4f m37;
                                    if (!(t30 >= v36)) {
                                        m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m34 = 0.0f;
                                        m36 = 0.0f;
                                        m37 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);
                                    } else {
                                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 1);
                                        f64 t32 = __builtin_bit_cast(f64, (u64)t27);
                                        v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                                        v4f t34 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t31), 1));
                                        v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t33)), vdup_n_f32(0));
                                        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                        v4f t38 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t37)), vdup_n_f32(0));
                                        v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));
                                        v4f t40 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t39)), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t40)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t43)), vdup_n_f32(0));
                                        v4f t45 = vmulxq_laneq_f32(t34, t44, 0);
                                        f32 t46 = vgetq_lane_f32(t45, 2);
                                        f32 t47 = vgetq_lane_f32(t45, 1);
                                        m35 = t45;
                                        m34 = t47;
                                        m36 = t46;
                                        m37 = t42;
                                    }
                                    m39 = m35;
                                    m38 = m34;
                                    m40 = m36;
                                    m41 = m37;
                                }
                                m43 = m39;
                                m42 = m38;
                                m44 = m40;
                                m45 = m41;
                            }
                            m48 = m43;
                            m47 = m42;
                            m49 = m44;
                            m50 = m45;
                        }
                        u32 t48 = __builtin_bit_cast(u32, vgetq_lane_f32(m48, 0));
                        v4f m60;
                        if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                            m60 = m50;
                        } else {
                            u32 t49 = __builtin_bit_cast(u32, m47);
                            v4f m56;
                            if ((u32)(0x7F800000u & (u32)~t49) == 0) {
                                m56 = m50;
                            } else {
                                u32 t50 = __builtin_bit_cast(u32, m49);
                                v4f m53;
                                if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                                    m53 = m50;
                                } else {
                                    f32 t51 = m47 * m47;
                                    f32 t52 = __builtin_elementwise_fma(vgetq_lane_f32(m48, 0), vgetq_lane_f32(m48, 0), t51);
                                    f32 v37 = At<f32>(G_71013BE960, 0);
                                    f32 t53 = __builtin_elementwise_fma(m49, m49, t52);
                                    if (!(!(t53 >= v37))) {
                                        ret.mUnk00 = vgetq_lane_f32(m48, 0);
                                        ret.mUnk04 = m47;
                                        ret.mUnk08 = m49;
                                        ret.mUnk0C = 0x1;
                                    }
                                    m53 = vsetq_lane_f32(t53, vdupq_n_f32(0), 0);
                                }
                                m56 = m53;
                            }
                            m60 = m56;
                        }
                        m64 = m47;
                        m65 = m48;
                        m66 = m49;
                        m67 = m60;
                    }
                    m73 = m64;
                    m74 = m65;
                    m75 = m66;
                    m76 = m67;
                }
                m82 = m73;
                m83 = m74;
                m84 = m75;
                m85 = m76;
            }
            m91 = m82;
            m92 = m83;
            m93 = m84;
            m94 = m85;
        }
        m100 = m91;
        m101 = m92;
        m102 = m93;
        m103 = m94;
    }
    return ret;
}
