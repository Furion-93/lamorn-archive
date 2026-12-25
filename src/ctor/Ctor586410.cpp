// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF300 __asm__("g_71013BF300");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
u64 Fn_7100379510(u64, void*) __asm__("Fn_7100379510");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
u64 _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_");
Result Fn_7100586944(void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100586944");
void Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj586410 {
    u8 mPad0[0xD0];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0xF4];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x28];
    f32 mUnk218;  // 0x218
    u8 mPad21C[0x8];
    f32 mUnk224;  // 0x224
    f32 mUnk228;  // 0x228
    u8 mPad22C[0xC];
    f32 mUnk238;  // 0x238
    f32 mUnk23C;  // 0x23C
};

u64 Init586410(Obj586410* self, u64 a1, f32 f0);

// 0x7100586410
u64 Init586410(Obj586410* self, u64 a1, f32 f0) {
    alignas(8) u8 loc78[0x38];
    alignas(8) u8 loc18[0x60];
    alignas(8) u8 loc8[0x10];
    f32 v0 = self->mUnk218;
    f32 v1 = G_71013BEEAC;
    At<u32>(loc78, 0x0) = 0x0;
    At<u8>(loc78, 0x4) = 0x0;
    At<u32>(loc78, 0x8) = 0x0;
    At<void*>(loc78, 0x30) = (loc78 + 0x10);
    At<u64>(loc78, 0x20) = 0x0;
    At<u64>(loc78, 0x28) = 0x0;
    f32 t0 = __builtin_fabsf(v0);
    u64 m49;
    if (t0 < v1) {
        m49 = (u64)(u64)self;
    } else {
        f32 v2 = self->mUnk228;
        f32 v3 = self->mUnk224;
        f32 t1 = v0 + 0.0f;
        f32 t2 = v2 + v3;
        f32 t3 = v2 * 0.0f;
        f32 t4 = t2 * 0.0f;
        f32 t5 = t4 - t3;
        u32 t6 = __builtin_bit_cast(u32, t5);
        f64 v4 = G_71013BF300;
        v4f m12;
        f32 m11;
        f32 m10;
        if ((u32)(0x7F800000u & (u32)~t6) == 0) {
            m12 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
            m11 = 0.0f;
            m10 = 0.0f;
        } else {
            f32 t7 = t2 - v2;
            u32 t8 = __builtin_bit_cast(u32, t7);
            v4f m7;
            f32 m6;
            f32 m5;
            if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                m7 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
                m6 = 0.0f;
                m5 = 0.0f;
            } else {
                f32 t9 = t7 * t7;
                f32 t10 = __builtin_elementwise_fma(t5, t5, t9);
                f32 v5 = G_71013BE960;
                f32 t11 = __builtin_elementwise_fma(t5, t5, t10);
                v4f m3;
                f32 m2;
                f32 m1;
                if (!(t11 >= v5)) {
                    m3 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
                    m2 = 0.0f;
                    m1 = 0.0f;
                } else {
                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
                    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0), vreinterpretq_u64_f32(t12), 1));
                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
                    v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
                    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t25)), vdup_n_f32(0));
                    f32 t28 = vgetq_lane_f32(t26, 2);
                    f32 t29 = 0.5f * vgetq_lane_f32(t27, 0);
                    m3 = t26;
                    m2 = t28;
                    m1 = t29;
                }
                m7 = m3;
                m6 = m2;
                m5 = m1;
            }
            m12 = m7;
            m11 = m6;
            m10 = m5;
        }
        f32 t30 = t3 + t4;
        f32 t31 = v2 + t2;
        u64 v6 = self->mUnk1D0;
        At<f64>((void*)v6, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(m12), 0);
        At<f32>((void*)v6, 0x34) = m11;
        At<f32>((void*)v6, 0x38) = m10;
        At<f32>((void*)v6, 0x3C) = t1;
        f32 t32 = t30 * 0.5f;
        f32 t33 = t31 * 0.5f;
        At<f32>((void*)v6, 0x20) = t32;
        At<f32>((void*)v6, 0x24) = t33;
        At<f32>((void*)v6, 0x28) = t32;
        Fn_memcpy((u8*)v6 + 0x40, G_71013C0168, 0x30);
        At<u8>((void*)v6, 0x70) = 0x1;
        u64 v7 = self->mUnk1D0;
        u64 v8 = self->mUnk1D8;
        for (;;) {
            u32 t34 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
            u32 t35 = (u32)(t34 + 0x1u);
            u32 t36 = t34;
            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t37 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v9 = (u64)(s32)At<u32>(loc78, 0x0);
        Fn_710011B5A4((loc78 + 0x0), (u8*)v9 + 0x1);
        u32 v10 = (u32)At<u8>(loc78, 0x4);
        u64 v11 = G_7101822E08;
        u64 m32;
        if (v10 != 0) {
            u32 v12 = At<u32>(loc78, 0x20);
            u32 v13 = At<u32>(loc78, 0x24);
            u32 m23;
            u64 m21;
            if ((s32)v12 >= (s32)v13) {
                u32 t38 = (u32)(v13 << 1);
                u32 t39 = (u32)((v13 == 0x0u) ? 0x4u : t38);
                u64 t40 = (u64)(s32)t39;
                Fn_ReserveHeapShared37A6D8((loc78 + 0x20), t40);
                u32 v14 = At<u32>(loc78, 0x20);
                m23 = v14;
                m21 = (u64)(u64)G_7101825338;
            } else {
                m23 = v12;
                m21 = v11;
            }
            u64 v15 = At<u64>(loc78, 0x28);
            u32 t41 = (u32)(m23 + 0x1u);
            At<u32>(loc78, 0x20) = t41;
            u64 t42 = (u64)(v15 + ((u64)(s32)m23 << 4));
            At<u64>((void*)t42, 0x0) = v7;
            At<u64>((void*)t42, 0x8) = v8;
            for (;;) {
                u32 t43 = __atomic_load_n((u32*)((u8*)m21 + 0x8), __ATOMIC_ACQUIRE);
                u32 t44 = (u32)(t43 + 0x1u);
                u32 t45 = t43;
                u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m21 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t46 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v16 = At<u64>(loc78, 0x28);
            At<u64>(loc78, 0x30) = v16;
            m32 = m21;
        } else {
            u64 v17 = (u64)(s32)At<u32>(loc78, 0x8);
            u64 t47 = (u64)((u64)(u64)((loc78 + 0x10)) + (v17 << 4));
            At<u64>((void*)t47, 0x0) = v7;
            At<u64>((void*)t47, 0x8) = v8;
            for (;;) {
                u32 t48 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t49 = (u32)(t48 + 0x1u);
                u32 t50 = t48;
                u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t51 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v18 = At<u32>(loc78, 0x8);
            u32 t52 = (u32)(v18 + 0x1u);
            At<u32>(loc78, 0x8) = t52;
            m32 = v11;
        }
        u32 v19 = At<u32>(loc78, 0x0);
        u32 t53 = (u32)(v19 + 0x1u);
        At<u32>(loc78, 0x0) = t53;
        u32 m38;
        for (;;) {
            u32 t54 = __atomic_load_n((u32*)((u8*)m32 + 0x8), __ATOMIC_ACQUIRE);
            u32 t55 = (u32)(t54 - 0x1u);
            u32 t56 = t54;
            u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m32 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t57 != 0) {
                continue;
            } else {
                m38 = t55;
                break;
            }
        }
        u64 m43;
        if ((s32)m38 <= (s32)0x0u) {
            u64 v20 = At<u64>((void*)m32, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            u64 r3 = ((u64 (*)(u64))v21)(m32);
            m43 = r3;
        } else {
            m43 = m32;
        }
        m49 = m43;
    }
    u32 v22 = self->mUnkD8;
    u64 m82;
    u64 m80;
    if ((u32)(v22 + 0x1u) == 0) {
        m82 = 0x0;
        m80 = m49;
    } else {
        u64 t58 = (u64)((u64)v22 & 0x1FFFFull);
        u64 t59 = (u64)((Stride<16>*)(u64)a1 + t58);
        u64 t60 = (u64)((u8*)t59) + 0x570160ull;
        u64 v23 = At<u64>((void*)t60, 0x0);
        u64 m74;
        u64 m72;
        if (v23 == 0) {
            m74 = 0x0;
            m72 = m49;
        } else {
            u32 v24 = At<u32>((void*)v23, 0x18);
            u64 m66;
            u64 m64;
            if (v24 != v22) {
                m66 = 0x0;
                m64 = m49;
            } else {
                u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                u32 t61 = (u32)(v25 & 0x6u);
                u64 m58;
                u64 m56;
                if (t61 != 0x2u) {
                    m58 = 0x0;
                    m56 = m49;
                } else {
                    u64 v26 = At<u64>((void*)v23, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x10);
                    u64 r4 = ((u64 (*)(u64, f32, f32))v27)(v23, JUNK_S(0), JUNK_S(1));
                    u64 m51;
                    if ((u32)r4 != 0x1A4117ABu) {
                        m51 = 0x0;
                    } else {
                        m51 = v23;
                    }
                    m58 = m51;
                    m56 = r4;
                }
                m66 = m58;
                m64 = m56;
            }
            m74 = m66;
            m72 = m64;
        }
        m82 = m74;
        m80 = m72;
    }
    u64 v28 = At<u64>((void*)m82, 0x30);
    u32 v29 = At<u32>((void*)v28, 0x4C);
    u64 m84;
    if (v29 != 0) {
        m84 = m80;
    } else {
        u64 r5 = _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_((u8*)m82 + 0xC8, (loc78 + 0x0));
        At<u8>((void*)m82, 0x15D) = 0x1;
        m84 = r5;
    }
    u32 v30 = self->mUnkD0;
    u64 m109;
    if ((u32)(v30 + 0x1u) == 0) {
        m109 = m84;
    } else {
        u64 t62 = (u64)((u64)v30 & 0x1FFFFull);
        u64 t63 = (u64)((Stride<16>*)(u64)a1 + t62);
        u64 t64 = (u64)((u8*)t63) + 0x570160ull;
        u64 v31 = At<u64>((void*)t64, 0x0);
        u64 m107;
        if (v31 == 0) {
            m107 = m84;
        } else {
            u32 v32 = At<u32>((void*)v31, 0x18);
            u64 m105;
            if (v32 != v30) {
                m105 = m84;
            } else {
                u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                u32 t65 = (u32)(v33 & 0x6u);
                u64 m103;
                if (t65 != 0x2u) {
                    m103 = m84;
                } else {
                    u64 v34 = At<u64>((void*)v31, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x10);
                    u64 r6 = ((u64 (*)(u64, f32, f32))v35)(v31, JUNK_S(0), JUNK_S(1));
                    u64 m101;
                    if ((u32)r6 != 0x97E65DDDu) {
                        m101 = r6;
                    } else {
                        f32 v36 = self->mUnk218;
                        f32 t66 = __builtin_fabsf(v36);
                        f32 v37 = self->mUnk238;
                        f32 t67 = v37 * f0;
                        self->mUnk23C = t67;
                        if (!(t66 < v1)) {
                            new ((loc18 + 0x0)) Result(Fn_7100586944(self, t67, t66, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5)));
                            u64 v38 = self->mUnk1E0;
                            Fn_memcpy((u8*)v38 + 0x20, (loc18 + 0x8), 0x51);
                            u64 v39 = self->mUnk1E0;
                            u64 v40 = self->mUnk1E8;
                            At<u64>(loc8, 0x0) = v39;
                            At<u64>(loc8, 0x8) = v40;
                            for (;;) {
                                u32 t68 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t69 = (u32)(t68 + 0x1u);
                                u32 t70 = t68;
                                u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t71 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_7100379748((loc78 + 0x0), (loc8 + 0x0));
                            u64 v41 = At<u64>(loc8, 0x8);
                            u32 m90;
                            for (;;) {
                                u32 t72 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t73 = (u32)(t72 - 0x1u);
                                u32 t74 = t72;
                                u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t75 != 0) {
                                    continue;
                                } else {
                                    m90 = t73;
                                    break;
                                }
                            }
                            if ((s32)m90 <= (s32)0x0u) {
                                u64 v42 = At<u64>(loc8, 0x8);
                                u64 v43 = At<u64>((void*)v42, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x8);
                                ((void (*)(u64))v44)(v42);
                            }
                        }
                        u64 r11 = Fn_7100379510(v31, (loc78 + 0x0));
                        f32 v45 = self->mUnk238;
                        f32 t76 = v45 * f0;
                        f32 t77 = t76 * 10.0f;
                        self->mUnk23C = t77;
                        m101 = r11;
                    }
                    m103 = m101;
                }
                m105 = m103;
            }
            m107 = m105;
        }
        m109 = m107;
    }
    u64 v46 = At<u64>(loc78, 0x28);
    u64 v47 = (u64)(s32)At<u32>(loc78, 0x20);
    u64 m117;
    u64 m116;
    if ((u32)v47 == 0) {
        m117 = v46;
        m116 = m109;
    } else {
        u64 t78 = (u64)(v46 + (v47 << 4));
        u64 m115;
        u64 l0 = m109;
        u64 l1 = v46;
        for (;;) {
            u64 v48 = At<u64>((void*)l1, 0x8);
            u32 m113;
            for (;;) {
                u32 t79 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                u32 t80 = (u32)(t79 - 0x1u);
                u32 t81 = t79;
                u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t82 != 0) {
                    continue;
                } else {
                    m113 = t80;
                    break;
                }
            }
            u64 m114;
            if ((s32)m113 <= (s32)0x0u) {
                u64 v49 = At<u64>((void*)l1, 0x8);
                u64 v50 = At<u64>((void*)v49, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x8);
                u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32))v51)(v49, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                m114 = r12;
            } else {
                m114 = l0;
            }
            if ((u64)((u64)l1 + 0x10) != t78) {
                u64 nl0 = m114;
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m115 = m114;
                break;
            }
        }
        u64 v52 = At<u64>(loc78, 0x28);
        m117 = v52;
        m116 = m115;
    }
    u64 m120;
    if (m117 != 0) {
        u64 v53 = G_710182C358;
        u64 v54 = G_710182C348;
        u64 t83 = (u64)(m117 - v54);
        u64 t84 = (u64)(t83 >> 17);
        u64 t85 = (u64)(t84 & 0x7FFFFFFFFFF8ull);
        u64 t86 = (u64)((u8*)v53) + t85;
        u64 v55 = At<u64>((void*)t86, 0x0);
        u64 v56 = G_710182C368;
        u64 t87 = (u64)((v55 == 0x0ull) ? v56 : v55);
        u64 m119;
        if (t87 == 0) {
            m119 = t87;
        } else {
            u64 v57 = At<u64>((void*)t87, 0x0);
            u64 v58 = At<u64>((void*)v57, 0x30);
            u64 r13 = ((u64 (*)(u64, u64, f32, f32, f32, f32))v58)(t87, m117, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            m119 = r13;
        }
        m120 = m119;
    } else {
        m120 = m116;
    }
    u32 v59 = At<u32>(loc78, 0x8);
    u64 m126;
    if ((s32)v59 >= (s32)0x1u) {
        u64 m124;
        u64 l2 = m120;
        u64 l3 = 0x0;
        for (;;) {
            u64 t88 = (u64)((u64)(u64)((loc78 + 0x10)) + (l3 << 4));
            u64 v60 = At<u64>((void*)t88, 0x8);
            u32 m121;
            for (;;) {
                u32 t89 = __atomic_load_n((u32*)((u8*)v60 + 0x8), __ATOMIC_ACQUIRE);
                u32 t90 = (u32)(t89 - 0x1u);
                u32 t91 = t89;
                u32 t92 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v60 + 0x8), &t91, t90, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t92 != 0) {
                    continue;
                } else {
                    m121 = t90;
                    break;
                }
            }
            u64 m123;
            if ((s32)m121 <= (s32)0x0u) {
                u64 v61 = At<u64>((void*)t88, 0x8);
                u64 v62 = At<u64>((void*)v61, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x8);
                u64 r14 = ((u64 (*)(u64, f32, f32, f32, f32))v63)(v61, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                m123 = r14;
            } else {
                m123 = l2;
            }
            u64 v64 = (u64)(s32)At<u32>(loc78, 0x8);
            if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v64) {
                m124 = m123;
                break;
            } else {
                u64 nl2 = m123;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m126 = m124;
    } else {
        m126 = m120;
    }
    return m126;
}
