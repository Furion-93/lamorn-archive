// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv INCONCLUSIVE with only weak notes (left-over float registers at the link cursor 0x7100065950,
// which takes none), 91 % / 81 % covered by tools/synth/Aim5CCB3C.py; breaks of the record flag bit and of a
// matrix store come out DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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
extern u8 G_71013BE950[] __asm__("g_71013BE950") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_7101A28000[] __asm__("g_7101A28000");
extern u8 G_7101A28F60[] __asm__("g_7101A28F60") __attribute__((aligned(8)));
u64 Fn_7100065950(u64, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100065950");
Floats4f Fn_7100152420(void*, void*, void*, f32, f32, f32) __asm__("Fn_7100152420");
Result Fn_71005CD79C(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_71005CD79C");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj5CCB3C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Init5CCB3C(Obj5CCB3C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005CCB3C
u64 Init5CCB3C(Obj5CCB3C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x34];
    alignas(4) u8 loc34[0x24];
    alignas(8) u8 loc58[0x108];
    u32 v0 = At<u32>(a2, 0x1C0);
    void* m82;
    void* m83;
    f32 m71;
    f32 m72;
    v4f m73;
    f32 m74;
    f32 m75;
    f32 m76;
    f32 m77;
    v4f m78;
    void* m79;
    if (v0 == 0x2u) {
        u64 t0 = (u64)(a1) + 0x6F02B8ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        void* m68;
        f32 m58;
        f32 m59;
        v4f m60;
        f32 m61;
        f32 m62;
        f32 m63;
        f32 m64;
        v4f m65;
        void* m66;
        if (v1 == 0) {
            m68 = self;
            m58 = f0;
            m59 = f1;
            m60 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m61 = f3;
            m62 = f4;
            m63 = f5;
            m64 = f6;
            m65 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
            m66 = self;
        } else {
            u32 v2 = At<u32>(a2, 0x140);
            void* m55;
            f32 m45;
            f32 m46;
            v4f m47;
            f32 m48;
            f32 m49;
            f32 m50;
            f32 m51;
            v4f m52;
            void* m53;
            if ((u32)(v2 + 0x1u) == 0) {
                m55 = self;
                m45 = f0;
                m46 = f1;
                m47 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                m48 = f3;
                m49 = f4;
                m50 = f5;
                m51 = f6;
                m52 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
                m53 = self;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x7FFull);
                u64 t2 = (u64)&((u64*)(v1))[t1];
                u64 v3 = At<u64>((void*)t2, 0x10);
                void* m43;
                f32 m33;
                f32 m34;
                v4f m35;
                f32 m36;
                f32 m37;
                f32 m38;
                f32 m39;
                v4f m40;
                void* m41;
                if (v3 == 0) {
                    m43 = self;
                    m33 = f0;
                    m34 = f1;
                    m35 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                    m36 = f3;
                    m37 = f4;
                    m38 = f5;
                    m39 = f6;
                    m40 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
                    m41 = self;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x0);
                    void* m31;
                    f32 m21;
                    f32 m22;
                    v4f m23;
                    f32 m24;
                    f32 m25;
                    f32 m26;
                    f32 m27;
                    v4f m28;
                    void* m29;
                    if (v4 != v2) {
                        m31 = self;
                        m21 = f0;
                        m22 = f1;
                        m23 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                        m24 = f3;
                        m25 = f4;
                        m26 = f5;
                        m27 = f6;
                        m28 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
                        m29 = self;
                    } else {
                        f64 v5 = At<f64>((void*)v3, 0x84);
                        u64 v6 = self->mUnk30;
                        f32 v7 = At<f32>((void*)v6, 0x264);
                        f32 t3 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), 1);
                        f32 t4 = v7 * f0;
                        f32 v8 = At<f32>((void*)v3, 0x8C);
                        f32 t5 = t3 * vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), 1);
                        f32 t6 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v5)), vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), 0), t5);
                        f32 t7 = __builtin_elementwise_fma(v8, v8, t6);
                        f32 t8 = t4 * t4;
                        v4f m12;
                        f32 m13;
                        f32 m16;
                        v4f m17;
                        if (t7 >= t8) {
                            u32 t9 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v5)));
                            v4f m7;
                            f32 m6;
                            f32 m8;
                            v4f m9;
                            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                                goto tail0;
                            }
                            {
                                u32 t10 = __builtin_bit_cast(u32, t3);
                                if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                                    goto tail0;
                                }
                                u32 t11 = __builtin_bit_cast(u32, v8);
                                if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                                    goto tail0;
                                }
                                f32 v9 = At<f32>(G_71013BE960, 0);
                                v4f m1;
                                f32 m0;
                                f32 m2;
                                v4f m3;
                                if (!(t7 >= v9)) {
                                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m0 = 0.0f;
                                    m2 = 0.0f;
                                    m3 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
                                } else {
                                    f64 t12 = __builtin_bit_cast(f64, (u64)t11);
                                    v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
                                    v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));
                                    v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
                                    v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
                                    f32 t26 = vgetq_lane_f32(t25, 2);
                                    f32 t27 = vgetq_lane_f32(t25, 1);
                                    m1 = t25;
                                    m0 = t27;
                                    m2 = t26;
                                    m3 = t22;
                                }
                                m7 = m1;
                                m6 = m0;
                                m8 = m2;
                                m9 = m3;
                                goto tail2;
                            }
                            tail0:;
                            {
                                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m6 = 0.0f;
                                m8 = 0.0f;
                                m9 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
                            }
                            tail2:;
                            f32 t28 = t4 * vgetq_lane_f32(m7, 0);
                            f32 t29 = t4 * m6;
                            f32 t30 = t4 * m8;
                            f32 t31 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v5)) - t28;
                            f32 t32 = t3 - t29;
                            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
                            f32 t34 = v8 - t30;
                            m12 = t33;
                            m13 = t34;
                            m16 = t30;
                            m17 = m9;
                        } else {
                            m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m13 = 0.0f;
                            m16 = f6;
                            m17 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
                        }
                        v4f t35 = vcombine_f32(vget_low_f32(vsubq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)), m12)), vdup_n_f32(0));
                        f32 t36 = __builtin_fabsf(v8 - m13);
                        f32 t37 = __builtin_fabsf(vgetq_lane_f32(t35, 0));
                        f32 t38 = vgetq_lane_f32(t35, 1);
                        f32 t39 = __builtin_fabsf(t38);
                        if (!(((t37 < 1.1920928955078125e-07f) ? t39 < 1.1920928955078125e-07f : 0) ? t36 < 1.1920928955078125e-07f : 0)) {
                            u64 v10 = At<u64>((void*)v3, 0x18);
                            At<f64>((void*)v3, 0x84) = vgetq_lane_f64(vreinterpretq_f64_f32(m12), 0);
                            At<f32>((void*)v3, 0x8C) = m13;
                            u64 t40 = (u64)(v10 | 0x40ull);
                            At<u64>((void*)v3, 0x18) = t40;
                        }
                        m31 = self;
                        m21 = t36;
                        m22 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                        m23 = m12;
                        m24 = m13;
                        m25 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                        m26 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                        m27 = m16;
                        m28 = m17;
                        m29 = self;
                    }
                    m43 = m31;
                    m33 = m21;
                    m34 = m22;
                    m35 = m23;
                    m36 = m24;
                    m37 = m25;
                    m38 = m26;
                    m39 = m27;
                    m40 = m28;
                    m41 = m29;
                }
                m55 = m43;
                m45 = m33;
                m46 = m34;
                m47 = m35;
                m48 = m36;
                m49 = m37;
                m50 = m38;
                m51 = m39;
                m52 = m40;
                m53 = m41;
            }
            m68 = m55;
            m58 = m45;
            m59 = m46;
            m60 = m47;
            m61 = m48;
            m62 = m49;
            m63 = m50;
            m64 = m51;
            m65 = m52;
            m66 = m53;
        }
        m82 = m68;
        m83 = a1;
        m71 = m58;
        m72 = m59;
        m73 = m60;
        m74 = m61;
        m75 = m62;
        m76 = m63;
        m77 = m64;
        m78 = m65;
        m79 = m66;
    } else {
        m82 = self;
        m83 = a1;
        m71 = f0;
        m72 = f1;
        m73 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m74 = f3;
        m75 = f4;
        m76 = f5;
        m77 = f6;
        m78 = vsetq_lane_f32(f7, vdupq_n_f32(0), 0);
        m79 = self;
    }
    u32 v11 = (u32)At<u8>((void*)m82, 0x1C3);
    u64 m578;
    if (v11 != 0) {
        u64 v12 = At<u64>((void*)m82, 0x20);
        u64 v13 = At<u64>((void*)v12, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
        u64 m89;
        u64 m96;
        if ((u32)v14 == 0) {
            m89 = v13;
            goto tail3;
        }
        {
            u64 t41 = (u64)(v14 << 2);
            u64 l0 = v13;
            u64 l1 = t41;
            for (;;) {
                u32 v15 = At<u32>((void*)l0, 0x0);
                if (v15 == 0x86692789u) {
                    m89 = l0;
                    goto tail3;
                } else {
                    u64 t42 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t42;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m96 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t43 = (u64)&((f32*)(v13))[v14];
            u64 m92;
            if ((u8*)m89 == (u8*)t43) {
                m92 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v16 = At<u64>((void*)v12, 0xB0);
                u64 t44 = (u64)(m89 - v13);
                u64 t45 = (u64)(v16 + t44);
                m92 = t45;
            }
            m96 = m92;
        }
        tail4:;
        u32 v17 = At<u32>((void*)m96, 0x0);
        f32 m188;
        f32 m189;
        f32 m190;
        f32 m191;
        if ((u32)(v17 + 0x1u) != 0) {
            u64 t46 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t47 = (u64)((u64)(u64)m83 + (t46 << 4));
            u64 t48 = (u64)((u8*)t47) + 0x570160ull;
            u64 v18 = At<u64>((void*)t48, 0x0);
            f32 m165;
            f32 m166;
            f32 m167;
            f32 m168;
            if (v18 == 0) {
                m165 = m75;
                m166 = m76;
                m167 = m77;
                m168 = f0;
            } else {
                u32 v19 = At<u32>((void*)v18, 0x18);
                f32 m142;
                f32 m143;
                f32 m144;
                f32 m145;
                if (v19 != v17) {
                    m142 = m75;
                    m143 = m76;
                    m144 = m77;
                    m145 = f0;
                } else {
                    u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                    u32 t49 = (u32)(v20 & 0x6u);
                    f32 m119;
                    f32 m120;
                    f32 m121;
                    f32 m122;
                    if (t49 != 0x2u) {
                        m119 = m75;
                        m120 = m76;
                        m121 = m77;
                        m122 = f0;
                    } else {
                        u64 v21 = At<u64>((void*)v18, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x10);
                        u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v22)(v18, m71, m72, vgetq_lane_f32(m73, 0), m74, m75, m76, m77, vgetq_lane_f32(m78, 0));
                        f32 m111;
                        if ((u32)r0 != 0x86692789u) {
                            m111 = f0;
                        } else {
                            u64 v23 = At<u64>((void*)v18, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x10);
                            u64 r1 = ((u64 (*)(u64))v24)(v18);
                            f32 m105;
                            if ((u32)r1 != 0x86692789u) {
                                m105 = f0;
                            } else {
                                u32 v25 = At<u32>((void*)v18, 0xCF8);
                                f32 m103;
                                if (v25 == 0) {
                                    m103 = f0;
                                } else {
                                    f32 v26 = At<f32>((void*)v18, 0xD08);
                                    f32 t50 = v26 * f0;
                                    m103 = t50;
                                }
                                m105 = m103;
                            }
                            m111 = m105;
                        }
                        m119 = 0.0f;
                        m120 = 0.0f;
                        m121 = 0.0f;
                        m122 = m111;
                    }
                    m142 = m119;
                    m143 = m120;
                    m144 = m121;
                    m145 = m122;
                }
                m165 = m142;
                m166 = m143;
                m167 = m144;
                m168 = m145;
            }
            m188 = m165;
            m189 = m166;
            m190 = m167;
            m191 = m168;
        } else {
            m188 = m75;
            m189 = m76;
            m190 = m77;
            m191 = f0;
        }
        u32 v27 = At<u32>((void*)m82, 0x4C);
        u64 t51 = (u64)((u64)v27 & 0x1FFFFull);
        u64 t53 = (u64)&((Elem10*)((u8*)m83 + 0x570160))[t51];
        u64 v28 = At<u64>((void*)t53, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x10);
        Floats4f r2 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v30)(v28, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m188, m189, m190, JUNK_S(7));
        new ((loc34 + 0x0)) Result(Fn_71005CD79C(m82, m83, v28, m191, r2.f1, r2.f2, r2.f3));
        f32 v31 = At<f32>(loc34, 0x8);
        At<f32>(loc58, 0xF4) = v31;
        u64 v32 = At<u64>(loc34, 0x0);
        At<u64>(loc58, 0xEC) = v32;
        u8 t54 = __atomic_load_n((u8*)(G_7101A28F60 + 0x8), __ATOMIC_ACQUIRE);
        if ((((u32)t54 >> 0) & 1) == 0) {
            u64 r4 = Fn___cxa_guard_acquire(G_7101A28F60 + 0x8);
            if (!((u32)r4 == 0)) {
                f32 v33 = At<f32>(G_71013BE950, 0);
                f32 r5 = Fn_FastCos66BB40(v33);
                At<f32>(G_7101A28F60, 0) = r5;
                Fn___cxa_guard_release(G_7101A28F60 + 0x8);
            }
        }
        u8 t55 = __atomic_load_n((u8*)(G_7101A28F60 + 0x18), __ATOMIC_ACQUIRE);
        if ((((u32)t55 >> 0) & 1) == 0) {
            u64 r7 = Fn___cxa_guard_acquire(G_7101A28F60 + 0x18);
            if (!((u32)r7 == 0)) {
                At<u32>(G_7101A28F60, 0x10) = 0x3E860A92;
                Fn___cxa_guard_release(G_7101A28F60 + 0x18);
            }
        }
        u32 v34 = At<u32>((void*)m82, 0x4C);
        At<void*>(loc58, 0xE0) = G_71017BDB50;
        u64 t56 = (u64)((u64)v34 & 0x1FFFFull);
        u64 t58 = (u64)&((Elem10*)((u8*)m83 + 0x570160))[t56];
        u64 v35 = At<u64>((void*)t58, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x10);
        ((void (*)(u64, f32))v37)(v35, JUNK_S(0));
        f32 v38 = At<f32>((void*)v35, 0x128);
        f32 t59 = __builtin_fabsf(v38);
        f32 v39 = At<f32>(G_71013BEEAC, 0);
        u32 v40 = At<u32>((void*)m82, 0x48);
        u64 t60 = (u64)((u64)v40 & 0x1FFFFull);
        f32 v41 = At<f32>((void*)v35, 0x124);
        u64 t62 = (u64)&((Elem10*)((u8*)m83 + 0x570160))[t60];
        u64 v42 = At<u64>((void*)t62, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x0);
        f32 t63 = (t59 < v39) ? v41 : 0.0f;
        u64 v44 = At<u64>((void*)v43, 0x10);
        Floats4f r10 = ((Floats4f (*)(u64, f32, f32, f32))v44)(v42, 0.0f, v41, v39);
        u64 xj10_0 = JUNK_X(0);
        u64 v45 = At<u64>((void*)v42, 0x260);
        u64 v46 = At<u64>((void*)v45, 0xF8);
        u32 v47 = (u32)At<u16>((void*)v46, 0x14);
        u64 t64 = (u64)(v46 + (u64)v47);
        u32 v48 = (u32)At<u8>((void*)t64, 0x1D);
        f32 m236;
        if (v48 != 0) {
            At<u32>(loc58, 0xDC) = 0x0;
            m236 = r10.f0;
        } else {
            f32 m234;
            if (!(t63 <= f0)) {
                f32 v49 = At<f32>(G_7101A28F60, 0x10);
                f32 t65 = v49 * f0;
                At<f32>(loc58, 0xDC) = t65;
                m234 = t65;
            } else {
                At<u32>(loc58, 0xDC) = 0x40C90FDB;
                m234 = r10.f0;
            }
            m236 = m234;
        }
        u64 v50 = At<u64>((void*)m82, 0x10);
        At<u32>(loc58, 0xC8) = 0x1A906F78;
        At<void*>(loc58, 0xD0) = (loc58 + 0xE0);
        At<void*>(loc58, 0x58) = (loc58 + 0xB0);
        At<void*>(loc58, 0xB8) = m82;
        At<void*>(loc58, 0xC0) = (u8*)m83 + 0x38;
        u64 v51 = At<u64>((void*)v50, 0x58);
        u64 v52 = (u64)(s32)At<u32>((void*)v50, 0x50);
        At<u8>(loc58, 0x78) = 0x0;
        u64 t66 = (u64)(v51 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x30u);
        At<void*>(loc58, 0xB0) = (u8*)v50 + 0x40;
        At<u64>(loc58, 0x88) = 0x0;
        At<u64>(loc58, 0x90) = 0x0;
        At<u32>(loc58, 0x80) = 0xFFFFFFFF;
        At<u32>(loc58, 0xA8) = 0xFFFFFFFF;
        At<u64>(loc58, 0x98) = 0x0;
        At<u64>(loc58, 0xA0) = 0x0;
        At<u64>(loc58, 0x48) = v51;
        At<u64>(loc58, 0x50) = t66;
        u64 m248;
        u64 m247;
        u64 m242;
        if ((u32)v52 == 0) {
            m248 = v51;
            m247 = t66;
            m242 = xj10_0;
        } else {
            u64 r11 = Fn_7100065950((u64)(u64)(loc58 + 0xB0), (loc58 + 0x48), t66, (loc58 + 0x60), m236, r10.f1, r10.f2, r10.f3);
            u64 v53 = At<u64>(loc58, 0x48);
            u64 v54 = At<u64>(loc58, 0x50);
            m248 = v53;
            m247 = v54;
            m242 = r11;
        }
        u64 m550;
        if ((u8*)m248 == (u8*)m247) {
            m550 = m242;
        } else {
            u64 m534;
            u64 l2 = m242;
            u64 l3 = m247;
            u64 l4 = 0x0;
            for (;;) {
                u32 v55 = At<u32>(loc58, 0xA8);
                f32 m512;
                f32 m513;
                u64 m523;
                if ((u32)(v55 + 0x1u) == 0) {
                    m512 = 0.0f;
                    m513 = 0.0f;
                    m523 = l4;
                } else {
                    u64 t67 = (u64)((u64)v55 & 0x1FFFFull);
                    u64 t69 = (u64)&((Elem10*)((u8*)m83 + 0x570160))[t67];
                    u64 v56 = At<u64>((void*)t69, 0x0);
                    f32 m497;
                    f32 m498;
                    u64 m508;
                    if (v56 == 0) {
                        m497 = 0.0f;
                        m498 = 0.0f;
                        m508 = l4;
                    } else {
                        u32 v57 = At<u32>((void*)v56, 0x18);
                        f32 m482;
                        f32 m483;
                        u64 m493;
                        if (v57 != v55) {
                            m482 = 0.0f;
                            m483 = 0.0f;
                            m493 = l4;
                        } else {
                            u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                            u32 t70 = (u32)(v58 & 0x6u);
                            f32 m467;
                            f32 m468;
                            u64 m478;
                            if (t70 != 0x2u) {
                                m467 = 0.0f;
                                m468 = 0.0f;
                                m478 = l4;
                            } else {
                                u64 v59 = At<u64>((void*)v56, 0x20);
                                f32 m453;
                                f32 m454;
                                u64 m463;
                                if (v59 == 0) {
                                    m453 = 0.0f;
                                    m454 = 0.0f;
                                    m463 = l4;
                                } else {
                                    u64 v60 = At<u64>((void*)v59, 0x38);
                                    f32 m437;
                                    f32 m438;
                                    u64 m449;
                                    if ((u32)l4 == 0) {
                                        u32 v61 = At<u32>((void*)m82, 0x168);
                                        v4f m252;
                                        v4f m251;
                                        v4f m250;
                                        if ((u32)(v61 + 0x1u) == 0) {
                                            u64 v62 = At<u64>((void*)v60, 0x0);
                                            u64 v63 = At<u64>((void*)v60, 0x8);
                                            u64 v64 = At<u64>((void*)v60, 0x10);
                                            u64 v65 = At<u64>((void*)v60, 0x18);
                                            u64 v66 = At<u64>((void*)v60, 0x20);
                                            u64 v67 = At<u64>((void*)v60, 0x28);
                                            m252 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63)));
                                            m251 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
                                            m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
                                        } else {
                                            u32 v68 = At<u32>((void*)m82, 0x48);
                                            u64 t71 = (u64)((u64)v68 & 0x1FFFFull);
                                            u64 t73 = (u64)&((Elem10*)((u8*)m83 + 0x570160))[t71];
                                            u64 v69 = At<u64>((void*)t73, 0x0);
                                            u64 v70 = At<u64>((void*)v69, 0x0);
                                            u64 v71 = At<u64>((void*)v70, 0x10);
                                            ((void (*)(u64, f32))v71)(v69, JUNK_S(0));
                                            u64 v72 = At<u64>((void*)v69, 0x260);
                                            u32 v73 = At<u32>((void*)m82, 0x168);
                                            u64 v74 = At<u64>((void*)v72, 0xF8);
                                            new ((loc58 + 0x18)) Result(Fn_NodeMatrixA7714(v74, (u64)v73));
                                            u64 v75 = At<u64>(loc58, 0x18);
                                            u64 v76 = At<u64>(loc58, 0x20);
                                            u64 v77 = At<u64>(loc58, 0x28);
                                            u64 v78 = At<u64>(loc58, 0x30);
                                            u64 v79 = At<u64>(loc58, 0x38);
                                            u64 v80 = At<u64>(loc58, 0x40);
                                            m252 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76)));
                                            m251 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78)));
                                            m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80)));
                                        }
                                        f32 t74 = vgetq_lane_f32(m252, 3);
                                        f32 v81 = At<f32>(loc58, 0xEC);
                                        f32 t75 = v81 - t74;
                                        f32 t76 = vgetq_lane_f32(m251, 3);
                                        f32 t77 = vgetq_lane_f32(m250, 3);
                                        u32 t78 = __builtin_bit_cast(u32, t75);
                                        v4f m267;
                                        f32 m266;
                                        f32 m268;
                                        if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                                            goto tail5;
                                        }
                                        {
                                            f32 v82 = At<f32>(loc58, 0xF0);
                                            f32 t79 = v82 - t76;
                                            u32 t80 = __builtin_bit_cast(u32, t79);
                                            if ((u32)(0x7F800000u & (u32)~t80) == 0) {
                                                goto tail5;
                                            }
                                            f32 v83 = At<f32>(loc58, 0xF4);
                                            f32 t81 = v83 - t77;
                                            u32 t82 = __builtin_bit_cast(u32, t81);
                                            if ((u32)(0x7F800000u & (u32)~t82) == 0) {
                                                goto tail5;
                                            }
                                            f32 t83 = t79 * t79;
                                            f32 t84 = __builtin_elementwise_fma(t75, t75, t83);
                                            f32 v84 = At<f32>(G_71013BE960, 0);
                                            f32 t85 = __builtin_elementwise_fma(t81, t81, t84);
                                            v4f m259;
                                            f32 m258;
                                            f32 m260;
                                            if (!(t85 >= v84)) {
                                                m259 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m258 = 0.0f;
                                                m260 = 0.0f;
                                            } else {
                                                v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 1);
                                                f64 t87 = __builtin_bit_cast(f64, (u64)t82);
                                                v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
                                                v4f t89 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t86), 1));
                                                v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t91 = vcombine_f32(vget_low_f32(vaddq_f32(t90, t88)), vdup_n_f32(0));
                                                v4f t92 = vcombine_f32(vpadd_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                                                v4f t93 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t92)), vdup_n_f32(0));
                                                v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));
                                                v4f t95 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t92, t94)), vdup_n_f32(0));
                                                v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t95)), vdup_n_f32(0));
                                                v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t96)), vdup_n_f32(0));
                                                v4f t98 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t92, t97)), vdup_n_f32(0));
                                                v4f t99 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t98)), vdup_n_f32(0));
                                                v4f t100 = vmulxq_laneq_f32(t89, t99, 0);
                                                f32 t101 = vgetq_lane_f32(t100, 2);
                                                f32 t102 = vgetq_lane_f32(t100, 1);
                                                m259 = t100;
                                                m258 = t102;
                                                m260 = t101;
                                            }
                                            m267 = m259;
                                            m266 = m258;
                                            m268 = m260;
                                            goto tail7;
                                        }
                                        tail5:;
                                        {
                                            m267 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m266 = 0.0f;
                                            m268 = 0.0f;
                                        }
                                        tail7:;
                                        v4f m367;
                                        v4f m365;
                                        v4f m364;
                                        if (!(vgetq_lane_f32(m267, 0) == 0.0f)) {
                                            goto tail8;
                                        }
                                        {
                                            if (!(m266 == 0.0f)) {
                                                goto tail8;
                                            }
                                            v4f m297;
                                            v4f m295;
                                            v4f m294;
                                            if (m268 == 0.0f) {
                                                goto tail10;
                                            } else {
                                                goto tail8;
                                            }
                                            tail10:;
                                            {
                                                v4f m279;
                                                v4f m277;
                                                v4f m276;
                                                if (t63 <= f0) {
                                                    m279 = m252;
                                                    m277 = m251;
                                                    m276 = m250;
                                                } else {
                                                    f32 v85 = At<f32>((void*)m82, 0x190);
                                                    f32 v86 = At<f32>((void*)m82, 0x1A0);
                                                    f32 v87 = At<f32>((void*)m82, 0x1B0);
                                                    At<f32>(loc58, 0x14) = vgetq_lane_f32(m250, 2);
                                                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 0);
                                                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 1);
                                                    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 0);
                                                    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 1);
                                                    At<f32>(loc58, 0x18) = v85;
                                                    At<f32>(loc58, 0x1C) = v86;
                                                    v4f t103 = vzip2q_f32(m252, m251);
                                                    At<f32>(loc58, 0x20) = v87;
                                                    At<f64>(loc58, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t103), 0);
                                                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m252), 0);
                                                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m252), 1);
                                                    Floats4f r14 = Fn_7100152420((loc58 + 0x18), (loc58 + 0xC), (loc58 + 0xDC), 0.0f, 0.0f, 0.0f);
                                                    f32 t104 = r14.f2 + r14.f2;
                                                    f32 t105 = r14.f1 + r14.f1;
                                                    f32 t106 = r14.f3 + r14.f3;
                                                    f32 t107 = r14.f2 * t104;
                                                    f32 t108 = r14.f0 * t106;
                                                    f32 t109 = r14.f2 * t105;
                                                    f32 t110 = r14.f0 * t104;
                                                    f32 t111 = r14.f3 * t105;
                                                    f32 t112 = r14.f1 * t105;
                                                    f32 t113 = r14.f0 * t105;
                                                    f32 t114 = r14.f3 * t106;
                                                    f32 t115 = r14.f3 * t104;
                                                    f32 t116 = t109 + t108;
                                                    f32 t117 = 1.0f - t107;
                                                    f32 t118 = 1.0f - t112;
                                                    f32 t119 = t109 - t108;
                                                    v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    f32 t121 = t111 - t110;
                                                    f32 t122 = t117 - t114;
                                                    f32 t123 = t118 - t114;
                                                    v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0), t120, 1);
                                                    v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), t125, 1);
                                                    f32 t128 = t113 + t115;
                                                    f32 t129 = t115 - t113;
                                                    v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), t126, 2);
                                                    f32 t131 = t111 + t110;
                                                    v4f t132 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), t124, 1);
                                                    v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), t127, 2);
                                                    f32 t134 = t118 - t107;
                                                    u64 v88 = At<u64>(loc0, 0x0);
                                                    u64 v89 = At<u64>(loc0, 0x8);
                                                    u64 v90 = At<u64>(loc0, 0x10);
                                                    u64 v91 = At<u64>(loc0, 0x18);
                                                    v4f t135 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 3);
                                                    v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0), t132, 2);
                                                    v4f t137 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 3);
                                                    v4f t138 = vmulq_laneq_f32(t133, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 0);
                                                    v4f t139 = vfmaq_laneq_f32(t138, t130, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 1);
                                                    v4f t140 = vsetq_lane_f32(vgetq_lane_f32(t137, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t141 = vsetq_lane_f32(vgetq_lane_f32(t135, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t142 = vfmaq_laneq_f32(t139, t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 2);
                                                    v4f t143 = vmulq_laneq_f32(t133, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 0);
                                                    v4f t144 = vfmaq_laneq_f32(t143, t130, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 1);
                                                    v4f t145 = vfmaq_laneq_f32(t144, t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 2);
                                                    v4f t146 = vaddq_f32(t141, t142);
                                                    v4f t147 = vaddq_f32(t140, t145);
                                                    u64 v92 = At<u64>(loc0, 0x20);
                                                    u64 v93 = At<u64>(loc0, 0x28);
                                                    v4f t148 = vmulq_laneq_f32(t133, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 0);
                                                    v4f t149 = vfmaq_laneq_f32(t148, t130, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 1);
                                                    v4f t150 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 3);
                                                    v4f t151 = vfmaq_laneq_f32(t149, t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 2);
                                                    v4f t152 = vsetq_lane_f32(vgetq_lane_f32(t150, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t153 = vaddq_f32(t152, t151);
                                                    m279 = t147;
                                                    m277 = t146;
                                                    m276 = t153;
                                                }
                                                m297 = m279;
                                                m295 = m277;
                                                m294 = m276;
                                            }
                                            m367 = m297;
                                            m365 = m295;
                                            m364 = m294;
                                            goto tail12;
                                        }
                                        tail8:;
                                        {
                                            f32 t154 = m266 * vgetq_lane_f32(m251, 2);
                                            f32 t155 = __builtin_elementwise_fma(vgetq_lane_f32(m267, 0), vgetq_lane_f32(m252, 2), t154);
                                            f32 v94 = At<f32>(G_7101A28F60, 0);
                                            f32 t156 = vgetq_lane_f32(m252, 2);
                                            f32 t157 = vgetq_lane_f32(m251, 2);
                                            f32 t158 = m266 * m266;
                                            f32 t159 = vgetq_lane_f32(m250, 2);
                                            f32 t160 = __builtin_elementwise_fma(vgetq_lane_f32(m267, 0), vgetq_lane_f32(m267, 0), t158);
                                            f32 t161 = __builtin_elementwise_fma(m268, vgetq_lane_f32(m250, 2), t155);
                                            f32 t162 = __builtin_elementwise_fma(m268, m268, t160);
                                            f32 t163 = t161 * t161;
                                            f32 t164 = -(t161 * t161);
                                            f32 t165 = (t161 >= 0.0f) ? t163 : t164;
                                            [[gnu::nodebug]] f32 t166 = v94 * v94;
                                            f32 t167 = -(v94 * v94);
                                            f32 t168 = (v94 >= 0.0f) ? t166 : t167;
                                            f32 t169 = t157 * vgetq_lane_f32(m251, 2);
                                            f32 t170 = __builtin_elementwise_fma(t156, vgetq_lane_f32(m252, 2), t169);
                                            f32 t171 = __builtin_elementwise_fma(t159, vgetq_lane_f32(m250, 2), t170);
                                            f32 t172 = t171 * t168;
                                            f32 t173 = t162 * t172;
                                            v4f m324;
                                            v4f m334;
                                            v4f m333;
                                            v4f m325;
                                            v4f m332;
                                            v4f m347;
                                            v4f m329;
                                            v4f m345;
                                            v4f m344;
                                            v4f m315;
                                            v4f m313;
                                            v4f m312;
                                            if (!(t165 > t173)) {
                                                if (!(t63 <= f0)) {
                                                    f32 v95 = At<f32>((void*)m82, 0x190);
                                                    f32 v96 = At<f32>((void*)m82, 0x1A0);
                                                    f32 v97 = At<f32>((void*)m82, 0x1B0);
                                                    At<f32>(loc58, 0x14) = vgetq_lane_f32(m250, 2);
                                                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 0);
                                                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 1);
                                                    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 0);
                                                    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 1);
                                                    At<f32>(loc58, 0x18) = v95;
                                                    At<f32>(loc58, 0x1C) = v96;
                                                    v4f t174 = vzip2q_f32(m252, m251);
                                                    At<f32>(loc58, 0x20) = v97;
                                                    At<f64>(loc58, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t174), 0);
                                                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m252), 0);
                                                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m252), 1);
                                                    Floats4f r15 = Fn_7100152420((loc58 + 0x18), (loc58 + 0xC), (loc58 + 0xDC), 0.0f, 0.0f, 0.0f);
                                                    f32 t175 = r15.f2 + r15.f2;
                                                    f32 t176 = r15.f1 + r15.f1;
                                                    f32 t177 = r15.f3 + r15.f3;
                                                    f32 t178 = r15.f2 * t175;
                                                    f32 t179 = r15.f0 * t177;
                                                    f32 t180 = r15.f2 * t176;
                                                    f32 t181 = r15.f0 * t175;
                                                    f32 t182 = r15.f3 * t176;
                                                    f32 t183 = r15.f1 * t176;
                                                    f32 t184 = r15.f0 * t176;
                                                    f32 t185 = r15.f3 * t177;
                                                    f32 t186 = r15.f3 * t175;
                                                    f32 t187 = t180 + t179;
                                                    f32 t188 = 1.0f - t178;
                                                    f32 t189 = 1.0f - t183;
                                                    f32 t190 = t180 - t179;
                                                    v4f t191 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t187, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    f32 t192 = t182 - t181;
                                                    f32 t193 = t188 - t185;
                                                    f32 t194 = t189 - t185;
                                                    v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t192, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t196 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t197 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), t191, 1);
                                                    v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t190, vdupq_n_f32(0), 0), 0), t196, 1);
                                                    f32 t199 = t184 + t186;
                                                    f32 t200 = t186 - t184;
                                                    v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t200, vdupq_n_f32(0), 0), 0), t197, 2);
                                                    f32 t202 = t182 + t181;
                                                    v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t199, vdupq_n_f32(0), 0), 0), t195, 1);
                                                    v4f t204 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t202, vdupq_n_f32(0), 0), 0), t198, 2);
                                                    f32 t205 = t189 - t178;
                                                    u64 v98 = At<u64>(loc0, 0x0);
                                                    u64 v99 = At<u64>(loc0, 0x8);
                                                    u64 v100 = At<u64>(loc0, 0x10);
                                                    u64 v101 = At<u64>(loc0, 0x18);
                                                    v4f t206 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 3);
                                                    v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), t203, 2);
                                                    v4f t208 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 3);
                                                    v4f t209 = vmulq_laneq_f32(t204, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 0);
                                                    v4f t210 = vfmaq_laneq_f32(t209, t201, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 1);
                                                    v4f t211 = vsetq_lane_f32(vgetq_lane_f32(t208, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t212 = vsetq_lane_f32(vgetq_lane_f32(t206, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t213 = vfmaq_laneq_f32(t210, t207, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 2);
                                                    v4f t214 = vmulq_laneq_f32(t204, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 0);
                                                    v4f t215 = vfmaq_laneq_f32(t214, t201, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 1);
                                                    v4f t216 = vfmaq_laneq_f32(t215, t207, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 2);
                                                    v4f t217 = vaddq_f32(t212, t213);
                                                    v4f t218 = vaddq_f32(t211, t216);
                                                    u64 v102 = At<u64>(loc0, 0x20);
                                                    u64 v103 = At<u64>(loc0, 0x28);
                                                    v4f t219 = vmulq_laneq_f32(t204, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 0);
                                                    v4f t220 = vfmaq_laneq_f32(t219, t201, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 1);
                                                    v4f t221 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 3);
                                                    m324 = t220;
                                                    m334 = t207;
                                                    m333 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103)));
                                                    m325 = t221;
                                                    m332 = t218;
                                                    m329 = t217;
                                                    goto tail13;
                                                }
                                                m315 = m252;
                                                m313 = m251;
                                                m312 = m250;
                                            } else {
                                                At<f32>(loc58, 0xC) = t74;
                                                At<f32>(loc58, 0x10) = t76;
                                                At<f32>(loc58, 0x14) = t77;
                                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m252), 0);
                                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m252), 1);
                                                At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 0);
                                                At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m251), 1);
                                                At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 0);
                                                At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 1);
                                                new ((loc58 + 0x18)) Result(Fn_LookAt12CDEC((loc58 + 0xC), (loc58 + 0xEC), G_71013BFA88, 1.9073486328125e-06f));
                                                if (!(t63 <= f0)) {
                                                    f32 v110 = At<f32>(loc58, 0x20);
                                                    f32 v111 = At<f32>(loc58, 0x30);
                                                    At<f32>(loc58, 0xC) = t156;
                                                    At<f32>(loc58, 0x10) = t157;
                                                    f32 v112 = At<f32>(loc58, 0x40);
                                                    At<f32>(loc58, 0x14) = t159;
                                                    At<f32>(loc58, 0x0) = v110;
                                                    At<f32>(loc58, 0x4) = v111;
                                                    At<f32>(loc58, 0x8) = v112;
                                                    Floats4f r17 = Fn_7100152420((loc58 + 0xC), (loc58 + 0x0), (loc58 + 0xDC), v110, v111, v112);
                                                    f32 t222 = r17.f2 + r17.f2;
                                                    f32 t223 = r17.f1 + r17.f1;
                                                    f32 t224 = r17.f3 + r17.f3;
                                                    f32 t225 = r17.f2 * t222;
                                                    f32 t226 = r17.f0 * t224;
                                                    f32 t227 = r17.f2 * t223;
                                                    f32 t228 = r17.f0 * t222;
                                                    f32 t229 = r17.f3 * t223;
                                                    f32 t230 = r17.f1 * t223;
                                                    f32 t231 = r17.f0 * t223;
                                                    f32 t232 = r17.f3 * t224;
                                                    f32 t233 = r17.f3 * t222;
                                                    f32 t234 = t227 + t226;
                                                    f32 t235 = 1.0f - t225;
                                                    f32 t236 = 1.0f - t230;
                                                    f32 t237 = t227 - t226;
                                                    v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    f32 t239 = t229 - t228;
                                                    f32 t240 = t235 - t232;
                                                    f32 t241 = t236 - t232;
                                                    v4f t242 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t239, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t243 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t240, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t244 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t241, vdupq_n_f32(0), 0), 0), t238, 1);
                                                    v4f t245 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t237, vdupq_n_f32(0), 0), 0), t243, 1);
                                                    f32 t246 = t231 + t233;
                                                    f32 t247 = t233 - t231;
                                                    v4f t248 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0), t244, 2);
                                                    f32 t249 = t229 + t228;
                                                    v4f t250 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 0), t242, 1);
                                                    v4f t251 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t249, vdupq_n_f32(0), 0), 0), t245, 2);
                                                    f32 t252 = t236 - t225;
                                                    u64 v113 = At<u64>(loc0, 0x0);
                                                    u64 v114 = At<u64>(loc0, 0x8);
                                                    u64 v115 = At<u64>(loc0, 0x10);
                                                    u64 v116 = At<u64>(loc0, 0x18);
                                                    v4f t253 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 3);
                                                    v4f t254 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t252, vdupq_n_f32(0), 0), 0), t250, 2);
                                                    v4f t255 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), 3);
                                                    v4f t256 = vmulq_laneq_f32(t251, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 0);
                                                    v4f t257 = vfmaq_laneq_f32(t256, t248, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 1);
                                                    v4f t258 = vsetq_lane_f32(vgetq_lane_f32(t255, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t259 = vsetq_lane_f32(vgetq_lane_f32(t253, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t260 = vfmaq_laneq_f32(t257, t254, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 2);
                                                    v4f t261 = vmulq_laneq_f32(t251, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), 0);
                                                    v4f t262 = vfmaq_laneq_f32(t261, t248, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), 1);
                                                    v4f t263 = vfmaq_laneq_f32(t262, t254, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), 2);
                                                    v4f t264 = vaddq_f32(t259, t260);
                                                    u64 v117 = At<u64>(loc0, 0x20);
                                                    u64 v118 = At<u64>(loc0, 0x28);
                                                    v4f t265 = vaddq_f32(t258, t263);
                                                    v4f t266 = vmulq_laneq_f32(t251, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 0);
                                                    v4f t267 = vfmaq_laneq_f32(t266, t248, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 1);
                                                    v4f t268 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 3);
                                                    m324 = t267;
                                                    m334 = t254;
                                                    m333 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118)));
                                                    m325 = t268;
                                                    m332 = t265;
                                                    m329 = t264;
                                                    goto tail13;
                                                }
                                                u64 v104 = At<u64>(loc58, 0x18);
                                                u64 v105 = At<u64>(loc58, 0x20);
                                                u64 v106 = At<u64>(loc58, 0x28);
                                                u64 v107 = At<u64>(loc58, 0x30);
                                                u64 v108 = At<u64>(loc58, 0x38);
                                                u64 v109 = At<u64>(loc58, 0x40);
                                                m315 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105)));
                                                m313 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107)));
                                                m312 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109)));
                                            }
                                            m347 = m315;
                                            m345 = m313;
                                            m344 = m312;
                                            goto tail14;
                                            tail13:;
                                            {
                                                v4f t269 = vfmaq_laneq_f32(m324, m334, m333, 2);
                                                v4f t270 = vsetq_lane_f32(vgetq_lane_f32(m325, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                v4f t271 = vaddq_f32(t270, t269);
                                                m347 = m332;
                                                m345 = m329;
                                                m344 = t271;
                                            }
                                            tail14:;
                                            m367 = m347;
                                            m365 = m345;
                                            m364 = m344;
                                        }
                                        tail12:;
                                        At<u64>((void*)m82, 0x188) = vgetq_lane_u64(vreinterpretq_u64_f32(m367), 0);
                                        At<u64>((void*)m82, 0x190) = vgetq_lane_u64(vreinterpretq_u64_f32(m367), 1);
                                        At<u64>((void*)m82, 0x198) = vgetq_lane_u64(vreinterpretq_u64_f32(m365), 0);
                                        At<u64>((void*)m82, 0x1A0) = vgetq_lane_u64(vreinterpretq_u64_f32(m365), 1);
                                        At<u64>((void*)m82, 0x1A8) = vgetq_lane_u64(vreinterpretq_u64_f32(m364), 0);
                                        At<u64>((void*)m82, 0x1B0) = vgetq_lane_u64(vreinterpretq_u64_f32(m364), 1);
                                        u64 v119 = At<u64>((void*)v59, 0x38);
                                        f32 v120 = At<f32>((void*)v119, 0x0);
                                        f32 t272 = __builtin_fabsf(vgetq_lane_f32(m367, 0) - v120);
                                        f32 m396;
                                        f32 m397;
                                        if (!(t272 < 1.1920928955078125e-07f)) {
                                            goto tail15;
                                        }
                                        {
                                            f32 t273 = vgetq_lane_f32(m367, 1);
                                            f32 v121 = At<f32>((void*)v119, 0x4);
                                            f32 t274 = __builtin_fabsf(t273 - v121);
                                            if (!(t274 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t275 = vgetq_lane_f32(m367, 2);
                                            f32 v122 = At<f32>((void*)v119, 0x8);
                                            f32 t276 = __builtin_fabsf(t275 - v122);
                                            if (!(t276 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t277 = vgetq_lane_f32(m367, 3);
                                            f32 v123 = At<f32>((void*)v119, 0xC);
                                            f32 t278 = __builtin_fabsf(t277 - v123);
                                            if (!(t278 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 v124 = At<f32>((void*)v119, 0x10);
                                            f32 t279 = __builtin_fabsf(vgetq_lane_f32(m365, 0) - v124);
                                            if (!(t279 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t280 = vgetq_lane_f32(m365, 1);
                                            f32 v125 = At<f32>((void*)v119, 0x14);
                                            f32 t281 = __builtin_fabsf(t280 - v125);
                                            if (!(t281 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t282 = vgetq_lane_f32(m365, 2);
                                            f32 v126 = At<f32>((void*)v119, 0x18);
                                            f32 t283 = __builtin_fabsf(t282 - v126);
                                            if (!(t283 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t284 = vgetq_lane_f32(m365, 3);
                                            f32 v127 = At<f32>((void*)v119, 0x1C);
                                            f32 t285 = __builtin_fabsf(t284 - v127);
                                            if (!(t285 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 v128 = At<f32>((void*)v119, 0x20);
                                            f32 t286 = __builtin_fabsf(vgetq_lane_f32(m364, 0) - v128);
                                            if (!(t286 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t287 = vgetq_lane_f32(m364, 1);
                                            f32 v129 = At<f32>((void*)v119, 0x24);
                                            f32 t288 = __builtin_fabsf(t287 - v129);
                                            if (!(t288 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t289 = vgetq_lane_f32(m364, 2);
                                            f32 v130 = At<f32>((void*)v119, 0x28);
                                            f32 t290 = __builtin_fabsf(t289 - v130);
                                            if (!(t290 < 1.1920928955078125e-07f)) {
                                                goto tail15;
                                            }
                                            f32 t291 = vgetq_lane_f32(m364, 3);
                                            f32 v131 = At<f32>((void*)v119, 0x2C);
                                            f32 t292 = __builtin_fabsf(t291 - v131);
                                            if (t292 < 1.1920928955078125e-07f) {
                                                goto tail26;
                                            } else {
                                                goto tail15;
                                            }
                                            tail26:;
                                            {
                                            }
                                            m396 = t292;
                                            m397 = v131;
                                            goto tail28;
                                        }
                                        tail15:;
                                        {
                                            Fn_memcpy(v119, (u8*)m82 + 0x188, 0x30);
                                            f32 v132 = At<f32>((void*)m82, 0x194);
                                            f32 v133 = At<f32>((void*)m82, 0x1A4);
                                            f32 v134 = At<f32>((void*)m82, 0x1B4);
                                            u64 v135 = At<u64>((void*)v59, 0x38);
                                            At<f32>((void*)v135, 0x3C) = v132;
                                            At<f32>((void*)v135, 0x40) = v133;
                                            At<f32>((void*)v135, 0x44) = v134;
                                            u64 v136 = At<u64>((void*)v59, 0x178);
                                            f32 m388;
                                            f32 m389;
                                            if (v136 != 0) {
                                                f32 m381;
                                                f32 m382;
                                                f32 l5 = v132;
                                                u64 l6 = v136;
                                                for (;;) {
                                                    u64 v137 = At<u64>((void*)l6, 0x18);
                                                    u64 v138 = At<u64>((void*)l6, 0x20);
                                                    u64 v139 = At<u64>((void*)l6, 0x28);
                                                    u64 t293 = (u64)(v137 + (u64)((s64)v139 >> 1));
                                                    u64 m379;
                                                    if ((((u32)v139 >> 0) & 1) == 0) {
                                                        m379 = v138;
                                                    } else {
                                                        u64 v140 = At<u64>((void*)t293, 0x0);
                                                        u64 t294 = (u64)((u8*)v140) + v138;
                                                        u64 v141 = At<u64>((void*)t294, 0x0);
                                                        m379 = v141;
                                                    }
                                                    u64 v142 = At<u64>((void*)l6, 0x10);
                                                    Floats2f r19 = ((Floats2f (*)(u64, u64, f32, f32, f32))m379)(t293, v59, l5, JUNK_S(1), JUNK_S(2));
                                                    if (v142 == 0) {
                                                        m381 = r19.f0;
                                                        m382 = r19.f1;
                                                        break;
                                                    } else {
                                                        f32 nl5 = r19.f0;
                                                        u64 nl6 = v142;
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        continue;
                                                    }
                                                }
                                                m388 = m381;
                                                m389 = m382;
                                            } else {
                                                m388 = v132;
                                                m389 = v133;
                                            }
                                            m396 = m388;
                                            m397 = m389;
                                        }
                                        tail28:;
                                        m437 = m396;
                                        m438 = m397;
                                        m449 = 0x1;
                                    } else {
                                        f32 v143 = At<f32>((void*)m82, 0x188);
                                        f32 v144 = At<f32>((void*)v60, 0x0);
                                        f32 t295 = __builtin_fabsf(v143 - v144);
                                        f32 m427;
                                        f32 m428;
                                        if (!(t295 < 1.1920928955078125e-07f)) {
                                            goto tail29;
                                        }
                                        {
                                            f32 v145 = At<f32>((void*)m82, 0x18C);
                                            f32 v146 = At<f32>((void*)v60, 0x4);
                                            f32 t296 = __builtin_fabsf(v145 - v146);
                                            if (!(t296 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v147 = At<f32>((void*)m82, 0x190);
                                            f32 v148 = At<f32>((void*)v60, 0x8);
                                            f32 t297 = __builtin_fabsf(v147 - v148);
                                            if (!(t297 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v149 = At<f32>((void*)m82, 0x194);
                                            f32 v150 = At<f32>((void*)v60, 0xC);
                                            f32 t298 = __builtin_fabsf(v149 - v150);
                                            if (!(t298 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v151 = At<f32>((void*)m82, 0x198);
                                            f32 v152 = At<f32>((void*)v60, 0x10);
                                            f32 t299 = __builtin_fabsf(v151 - v152);
                                            if (!(t299 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v153 = At<f32>((void*)m82, 0x19C);
                                            f32 v154 = At<f32>((void*)v60, 0x14);
                                            f32 t300 = __builtin_fabsf(v153 - v154);
                                            if (!(t300 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v155 = At<f32>((void*)m82, 0x1A0);
                                            f32 v156 = At<f32>((void*)v60, 0x18);
                                            f32 t301 = __builtin_fabsf(v155 - v156);
                                            if (!(t301 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v157 = At<f32>((void*)m82, 0x1A4);
                                            f32 v158 = At<f32>((void*)v60, 0x1C);
                                            f32 t302 = __builtin_fabsf(v157 - v158);
                                            if (!(t302 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v159 = At<f32>((void*)m82, 0x1A8);
                                            f32 v160 = At<f32>((void*)v60, 0x20);
                                            f32 t303 = __builtin_fabsf(v159 - v160);
                                            if (!(t303 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v161 = At<f32>((void*)m82, 0x1AC);
                                            f32 v162 = At<f32>((void*)v60, 0x24);
                                            f32 t304 = __builtin_fabsf(v161 - v162);
                                            if (!(t304 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v163 = At<f32>((void*)m82, 0x1B0);
                                            f32 v164 = At<f32>((void*)v60, 0x28);
                                            f32 t305 = __builtin_fabsf(v163 - v164);
                                            if (!(t305 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            f32 v165 = At<f32>((void*)m82, 0x1B4);
                                            f32 v166 = At<f32>((void*)v60, 0x2C);
                                            f32 t306 = __builtin_fabsf(v165 - v166);
                                            if (!(t306 < 1.1920928955078125e-07f)) {
                                                goto tail29;
                                            }
                                            m427 = t306;
                                            m428 = v166;
                                            goto tail40;
                                        }
                                        tail29:;
                                        {
                                            Fn_memcpy(v60, (u8*)m82 + 0x188, 0x30);
                                            f32 v167 = At<f32>((void*)m82, 0x194);
                                            f32 v168 = At<f32>((void*)m82, 0x1A4);
                                            f32 v169 = At<f32>((void*)m82, 0x1B4);
                                            u64 v170 = At<u64>((void*)v59, 0x38);
                                            At<f32>((void*)v170, 0x3C) = v167;
                                            At<f32>((void*)v170, 0x40) = v168;
                                            At<f32>((void*)v170, 0x44) = v169;
                                            u64 v171 = At<u64>((void*)v59, 0x178);
                                            f32 m419;
                                            f32 m420;
                                            if (v171 != 0) {
                                                f32 m412;
                                                f32 m413;
                                                f32 l7 = v167;
                                                u64 l8 = v171;
                                                for (;;) {
                                                    u64 v172 = At<u64>((void*)l8, 0x18);
                                                    u64 v173 = At<u64>((void*)l8, 0x20);
                                                    u64 v174 = At<u64>((void*)l8, 0x28);
                                                    u64 t307 = (u64)(v172 + (u64)((s64)v174 >> 1));
                                                    u64 m410;
                                                    if ((((u32)v174 >> 0) & 1) == 0) {
                                                        m410 = v173;
                                                    } else {
                                                        u64 v175 = At<u64>((void*)t307, 0x0);
                                                        u64 t308 = (u64)((u8*)v175) + v173;
                                                        u64 v176 = At<u64>((void*)t308, 0x0);
                                                        m410 = v176;
                                                    }
                                                    u64 v177 = At<u64>((void*)l8, 0x10);
                                                    Floats2f r21 = ((Floats2f (*)(u64, u64, f32, f32, f32))m410)(t307, v59, l7, JUNK_S(1), JUNK_S(2));
                                                    if (v177 == 0) {
                                                        m412 = r21.f0;
                                                        m413 = r21.f1;
                                                        break;
                                                    } else {
                                                        f32 nl7 = r21.f0;
                                                        u64 nl8 = v177;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    }
                                                }
                                                m419 = m412;
                                                m420 = m413;
                                            } else {
                                                m419 = v167;
                                                m420 = v168;
                                            }
                                            m427 = m419;
                                            m428 = m420;
                                        }
                                        tail40:;
                                        m437 = m427;
                                        m438 = m428;
                                        m449 = l4;
                                    }
                                    m453 = m437;
                                    m454 = m438;
                                    m463 = m449;
                                }
                                m467 = m453;
                                m468 = m454;
                                m478 = m463;
                            }
                            m482 = m467;
                            m483 = m468;
                            m493 = m478;
                        }
                        m497 = m482;
                        m498 = m483;
                        m508 = m493;
                    }
                    m512 = m497;
                    m513 = m498;
                    m523 = m508;
                }
                u64 v178 = At<u64>(loc58, 0x58);
                u64 r22 = Fn_7100065950(v178, (loc58 + 0x48), l3, (loc58 + 0x60), m512, m513, 0.0f, 0.0f);
                u64 v179 = At<u64>(loc58, 0x48);
                u64 v180 = At<u64>(loc58, 0x50);
                if ((u8*)v179 != (u8*)v180) {
                    u64 nl2 = r22;
                    u64 nl3 = v180;
                    u64 nl4 = m523;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m534 = r22;
                    break;
                }
            }
            m550 = m534;
        }
        At<u8>((void*)m82, 0x1C3) = 0x0;
        m578 = m550;
    } else {
        m578 = (u64)(u64)m79;
    }
    return m578;
}
