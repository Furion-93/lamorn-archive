// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f Fn_71001DB580(u64, u64, u64, f32) __asm__("Fn_71001DB580");
u32 Fn_Init1DB260(u64, void*, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init1DB260P9Obj1DB260Phmmmmmm");
u64 Fn_Init1DB3D0(u64, void*, u64, u64, f32) __asm__("_Z10Init1DB3D0P9Obj1DB3D0Phmmf");

struct ObjC7EDE4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

u32 InitC7EDE4(ObjC7EDE4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C7EDE4
u32 InitC7EDE4(ObjC7EDE4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk18;
    u32 v2 = (u32)At<u8>((void*)v0, 0x5A);
    u32 v3 = At<u32>((void*)v0, 0x48);
    u32 r0 = Fn_Init1DB260(a1, a2, (u64)v3, (u64)v2, a4, a5, a6, a7);
    u64 v4 = self->mUnk08;
    self->mUnk18 = r0;
    f32 v5 = At<f32>((void*)v4, 0x4C);
    u64 r1 = Fn_Init1DB3D0(a1, a2, (u64)r0, (u64)v1, v5);
    self->mUnk18 = (u32)r1;
    u64 m29;
    if ((u32)((u32)r1 + 0x1u) == 0) {
        m29 = r1;
        goto tail0;
    } else {
        u32 t0 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v6 = At<u64>((void*)t2, 0x0);
        if (v6 == 0) {
            m29 = r1;
            goto tail0;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (v7 != (u32)r1) {
                m29 = r1;
                goto tail0;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                if (t3 != 0x2u) {
                    m29 = r1;
                    goto tail0;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r2 = ((u64 (*)(u64))v10)(v6);
                    if ((u32)r2 == 0x749749F1u) {
                        void* m6;
                        if ((u32)(v1 + 0x1u) == 0) {
                            u64 v11 = At<u64>(a2, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x58);
                            Floats3f r3 = ((Floats3f (*)(void*, u64))v12)(a2, a1);
                            self->mUnk1C = r3.f0;
                            self->mUnk20 = r3.f1;
                            self->mUnk24 = r3.f2;
                            m6 = a2;
                        } else {
                            m6 = a2;
                        }
                        u64 v13 = self->mUnk08;
                        u32 v14 = (u32)At<u8>((void*)v13, 0x5C);
                        u32 m8;
                        if (v14 != 0) {
                            m8 = 0x1;
                        } else {
                            u32 v15 = (u32)(s8)At<u8>((void*)v13, 0x5B);
                            u32 t4 = (u32)(v15 - 0x1u);
                            m8 = t4;
                        }
                        f32 v16 = At<f32>((void*)v13, 0x54);
                        Floats3f r4 = Fn_71001DB580(a1, v6, (u64)m8, v16);
                        u64 v17 = At<u64>((void*)m6, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x18);
                        f32 r5 = ((f32 (*)(void*))v18)(m6);
                        u64 v19 = self->mUnk28;
                        if (!(r5 > 0.0f)) {
                            goto tail5;
                        } else {
                            if (v19 == 0) {
                                goto tail5;
                            } else {
                                f32 v20 = self->mUnk1C;
                                f32 v21 = self->mUnk20;
                                f32 t5 = r4.f1 - v21;
                                f32 t6 = r4.f0 - v20;
                                f32 v22 = self->mUnk24;
                                u32 t7 = __builtin_bit_cast(u32, t6);
                                f32 t8 = r4.f2 - v22;
                                v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
                                v4f m15;
                                f32 m10;
                                v4f m16;
                                f32 m11;
                                f32 m17;
                                v4f m18;
                                f32 m12;
                                f32 m19;
                                if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                                    m10 = t6;
                                    m11 = t5;
                                    m12 = 0.0f;
                                    goto tail7;
                                }
                                {
                                    u32 t10 = __builtin_bit_cast(u32, t5);
                                    if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                                        m10 = t6;
                                        m11 = t5;
                                        m12 = 0.0f;
                                        goto tail7;
                                    }
                                    u32 t11 = __builtin_bit_cast(u32, t8);
                                    if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                                        m10 = t6;
                                        m11 = t5;
                                        m12 = 0.0f;
                                        goto tail7;
                                    }
                                    f32 t12 = t5 * t5;
                                    f32 t13 = __builtin_elementwise_fma(t6, t6, t12);
                                    f32 v23 = G_71013BE960;
                                    f32 t14 = __builtin_elementwise_fma(t8, t8, t13);
                                    if (!(t14 >= v23)) {
                                        m10 = t14;
                                        m11 = v23;
                                        m12 = t12;
                                        goto tail7;
                                    }
                                    v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
                                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0), vreinterpretq_u64_f32(t9), 1));
                                    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t15)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
                                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                                    v4f t26 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t25)), vdup_n_f32(0));
                                    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t26)), vdup_n_f32(0));
                                    v4f t28 = vmulxq_laneq_f32(t17, t27, 0);
                                    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t27)), vdup_n_f32(0));
                                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
                                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
                                    f32 t30 = vgetq_lane_f32(t28, 2);
                                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t30);
                                    At<u64>(frame, 0x8) = 0x0;
                                    m15 = t29;
                                    m16 = t27;
                                    m17 = t30;
                                    m18 = t26;
                                    m19 = t12;
                                    goto tail9;
                                }
                                tail7:;
                                {
                                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t8);
                                    At<u64>(frame, 0x8) = 0x0;
                                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
                                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
                                    m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m16 = vsetq_lane_f32(m10, vdupq_n_f32(0), 0);
                                    m17 = m11;
                                    m18 = t9;
                                    m19 = m12;
                                }
                                tail9:;
                                u64 v24 = At<u64>((void*)v19, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x38);
                                ((void (*)(u64, f32, f32, f32, f32, f32, f32))v25)(v19, vgetq_lane_f32(m15, 0), vgetq_lane_f32(m16, 0), m17, vgetq_lane_f32(m18, 0), t8, m19);
                                u64 v26 = self->mUnk28;
                                u64 v27 = At<u64>((void*)v26, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x20);
                                f32 r7 = ((f32 (*)(u64, f32))v28)(v26, r5);
                                u64 xj7_0 = JUNK_X(0);
                                u64 v29 = At<u64>(frame, 0x0);
                                u64 v30 = At<u64>(frame, 0x8);
                                u64 v31 = At<u64>(frame, 0x10);
                                u64 v32 = At<u64>(frame, 0x18);
                                f32 t31 = r7 * __builtin_bit_cast(f32, (u32)v31);
                                f32 t32 = r7 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 1);
                                f32 t33 = __builtin_bit_cast(f32, (u32)v29) * r7;
                                f32 t34 = r4.f0 - t31;
                                f32 t35 = r4.f1 - t32;
                                f32 t36 = r4.f2 - t33;
                                self->mUnk1C = t34;
                                self->mUnk20 = t35;
                                self->mUnk24 = t36;
                                m29 = xj7_0;
                                goto tail0;
                            }
                        }
                        tail5:;
                        {
                            self->mUnk1C = r4.f0;
                            self->mUnk20 = r4.f1;
                            self->mUnk24 = r4.f2;
                            if (v19 == 0) {
                                m29 = v19;
                                goto tail0;
                            } else {
                                u64 v33 = At<u64>((void*)v19, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x60);
                                return ((u32 (*)(u64, u64, f32))v34)(v19, v34, 0.0f);
                            }
                        }
                    } else {
                        m29 = r2;
                        goto tail0;
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m29;
    }
}
