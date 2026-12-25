// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_71013BEEC0[] __asm__("g_71013BEEC0") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_7101851418[] __asm__("g_7101851418") __attribute__((aligned(8)));
f32 Fn_7100587930() __asm__("Fn_7100587930");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
Floats2f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj1F9B08 {
    u8 mPad0[0x5];
    u8 mUnk05;  // 0x05
    u16 mUnk06;  // 0x06
    u8 mPad8[0x30];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x1C];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x24];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x30];
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0xC];
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0xC];
    f32 mUnkE4;  // 0xE4
};

Floats2f Fn_71001F9B08(Obj1F9B08* self, u8* a1) __asm__("Fn_71001F9B08");

// 0x71001F9B08
Floats2f Fn_71001F9B08(Obj1F9B08* self, u8* a1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x30];
    f32 v0 = self->mUnk38;
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v0;
    f32 v3 = self->mUnk3C;
    f32 v4 = self->mUnk40;
    f32 t1 = v2 - v3;
    f32 v5 = At<f32>(a1, 0x8);
    f32 t2 = v5 - v4;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 v6 = self->mUnk48;
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 t6 = v6 * v6;
    u32 m48;
    f32 m37;
    f32 m38;
    u64 m45;
    if (t5 <= t6) {
        m48 = 0x0;  // cold
        m37 = t6;  // cold
        m38 = t5;  // cold
        m45 = (u64)((u64)self + 0x38);  // cold
    } else {
        At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t5);
        At<u64>(loc0, 0x8) = 0x0;
        new ((loc10 + 0x0)) Result(Fn_LookAt12CDEC((u8*)self + 0x38, a1, G_71013BFA88, 1.9073486328125e-06f));
        u64 r1 = Fn_memcpy((u8*)self + 0xB8, (loc10 + 0x0), 0x30);
        f32 v7 = self->mUnk38;
        f32 v8 = self->mUnk3C;
        self->mUnkD4 = v8;
        self->mUnkC4 = v7;
        f32 v9 = self->mUnk40;
        self->mUnkE4 = v9;
        u8 t7 = __atomic_load_n((u8*)(G_7101851418 + 0x8), __ATOMIC_ACQUIRE);
        u64 m10;
        if ((((u32)t7 >> 0) & 1) == 0) {
            u64 r2 = Fn___cxa_guard_acquire(G_7101851418 + 0x8);  // cold
            u64 m4;  // cold
            if ((u32)r2 == 0) {  // cold
                m4 = r2;  // cold
            } else {
                At<u32>(G_7101851418, 0) = 0x3F860A92;  // cold
                u64 r3 = Fn___cxa_guard_release(G_7101851418 + 0x8);  // cold
                m4 = r3;  // cold
            }
            m10 = m4;  // cold
        } else {
            m10 = r1;
        }
        u8 t8 = __atomic_load_n((u8*)(G_7101851418 + 0x18), __ATOMIC_ACQUIRE);
        u64 v10 = At<u64>(loc0, 0x0);
        u64 v11 = At<u64>(loc0, 0x8);
        v4f m19;
        u64 m20;
        if ((((u32)t8 >> 0) & 1) == 0) {
            u64 r4 = Fn___cxa_guard_acquire(G_7101851418 + 0x18);  // cold
            u64 v12 = At<u64>(loc0, 0x0);  // cold
            u64 v13 = At<u64>(loc0, 0x8);  // cold
            v4f m13;  // cold
            u64 m14;  // cold
            if ((u32)r4 == 0) {  // cold
                m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)));  // cold
                m14 = r4;  // cold
            } else {
                f32 v14 = At<f32>(G_7101851418, 0);  // cold
                f32 t9 = v14 * 0.5f;  // cold
                f32 r5 = Fn_7100587930();  // cold
                At<f32>(G_7101851418, 0x10) = r5;  // cold
                u64 r6 = Fn___cxa_guard_release(G_7101851418 + 0x18);  // cold
                u64 v15 = At<u64>(loc0, 0x0);  // cold
                u64 v16 = At<u64>(loc0, 0x8);  // cold
                m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16)));  // cold
                m14 = r6;  // cold
            }
            m19 = m13;  // cold
            m20 = m14;  // cold
        } else {
            m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)));
            m20 = m10;
        }
        f32 m23;
        if (!(vgetq_lane_f32(m19, 0) > 0.0f)) {
            m23 = 0.0f;  // cold
        } else {
            v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v17 = At<f64>(G_71013BF2E0, 0);
            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(m19, 0), t10, 0);
            v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t18)), vdup_n_f32(0));
            f32 t20 = vgetq_lane_f32(m19, 0) * vgetq_lane_f32(t19, 0);
            m23 = t20;
        }
        f32 v18 = At<f32>(G_7101851418, 0x10);
        f32 t21 = m23 * v18;
        f32 v19 = At<f32>(G_71013BEEC0, 0);
        f32 t22 = t21 * v19;
        f32 v20 = self->mUnk48;
        f32 t23 = v20 + v20;
        f32 t24 = t23 * 45.0f;
        f32 t25 = t24 / t22;
        u32 m34;
        f32 m32;
        f32 m33;
        if (t25 <= 1.0f) {
            m34 = 0x1;  // cold
            m32 = t25;  // cold
            m33 = 1.0f;  // cold
        } else {
            u32 m29;
            f32 m27;
            f32 m28;
            if (t25 >= 9.0f) {
                m29 = 0x9;  // cold
                m27 = t25;  // cold
                m28 = 9.0f;  // cold
            } else {
                f32 t26 = t25 + -1.0f;
                f32 t27 = t26 * 0.5f;
                u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);
                u32 t29 = (u32)(0x1u | (t28 << 1));
                m29 = t29;
                m27 = t27;
                m28 = 0.5f;
            }
            m34 = m29;
            m32 = m27;
            m33 = m28;
        }
        m48 = m34;
        m37 = m32;
        m38 = m33;
        m45 = m20;
    }
    u32 v21 = self->mUnk68;
    v4f m153;
    v4f m154;
    u64 m161;
    if (m48 != v21) {
        u64 t30 = (u64)(s32)v21;  // cold
        f32 m105;  // cold
        f32 m126;  // cold
        f32 m106;  // cold
        f32 m127;  // cold
        u64 m113;  // cold
        u64 m134;  // cold
        if ((s32)(u32)t30 < (s32)0x1u) {  // cold
            goto tail0;  // cold
        }
        {
            if ((s32)m48 <= (s32)v21) {  // cold
                goto tail0;  // cold
            }
            u64 t31 = (u64)((u64)v21 << 2);  // cold
            u64 t32 = (u64)((u64)((u64)self + 0x6C) + ((u64)v21 << 2));  // cold
            f32 m55;  // cold
            f32 m56;  // cold
            f32 l0 = 0.0f;  // cold
            u64 l1 = (u64)((u64)self + 0x6C);  // cold
            u64 l2 = t31;  // cold
            for (;;) {  // cold
                f32 v22 = At<f32>((void*)l1, 0x0);  // cold
                u64 t33 = (u64)(l2 - 0x4ull);  // cold
                f32 t34 = l0 + v22;  // cold
                if (l2 != 0x4ull) {  // cold
                    f32 nl0 = t34;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x4);  // cold
                    u64 nl2 = t33;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    m55 = t34;  // cold
                    m56 = v22;  // cold
                    break;
                }
            }
            u64 t35 = (u64)(s32)m48;  // cold
            u64 t36 = (u64)(t35 - (u64)v21);  // cold
            if (!(t35 == (u64)v21)) {  // cold
                f32 m63;  // cold
                f32 m64;  // cold
                if (t35 < (u64)v21) {  // cold
                    m63 = m55;  // cold
                    m64 = m56;  // cold
                } else {
                    f32 m59;  // cold
                    f32 m60;  // cold
                    if ((s64)t36 < (s64)0x1ull) {  // cold
                        m59 = m55;  // cold
                        m60 = m56;  // cold
                    } else {
                        f32 t37 = (f32)(s32)(u32)t30;  // cold
                        f32 t38 = m55 / t37;  // cold
                        u64 l3 = t36;  // cold
                        u64 l4 = t32;  // cold
                        for (;;) {  // cold
                            u64 t39 = (u64)(l3 - 0x1ull);  // cold
                            At<f32>((void*)l4, 0x0) = t38;  // cold
                            if (l3 != 0x1ull) {  // cold
                                u64 nl3 = t39;  // cold
                                u64 nl4 = (u64)((u64)l4 + 0x4);  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        m59 = t38;  // cold
                        m60 = t37;  // cold
                    }
                    m63 = m59;  // cold
                    m64 = m60;  // cold
                }
                m105 = m63;  // cold
                m106 = m64;  // cold
                m113 = m45;  // cold
                goto tail1;  // cold
            }
            m126 = m55;  // cold
            m127 = m56;  // cold
            m134 = m45;  // cold
            goto tail2;  // cold
        }
        tail0:;
        {
            f32 m86;  // cold
            f32 m87;  // cold
            u64 m94;  // cold
            if ((u32)t30 > m48) {  // cold
                m86 = m37;  // cold
                m87 = m38;  // cold
                m94 = m45;  // cold
            } else {
                f32 m67;  // cold
                f32 m68;  // cold
                u64 m75;  // cold
                if ((s32)m48 <= (s32)v21) {  // cold
                    m67 = m37;  // cold
                    m68 = m38;  // cold
                    m75 = m45;  // cold
                } else {
                    u64 t40 = (u64)((u64)(u64)self + (t30 << 2));  // cold
                    u64 t41 = (u64)(s32)m48;  // cold
                    u64 t42 = (u64)(t41 - t30);  // cold
                    u64 t43 = (u64)(t40 + 0x6Cull);  // cold
                    u64 t44 = (u64)(t42 << 2);  // cold
                    Floats2f r7 = Fn_memset(t43, 0x0, t44);  // cold
                    u64 xj7_0 = JUNK_X(0);  // cold
                    m67 = r7.f0;  // cold
                    m68 = r7.f1;  // cold
                    m75 = xj7_0;  // cold
                }
                m86 = m67;  // cold
                m87 = m68;  // cold
                m94 = m75;  // cold
            }
            m105 = m86;  // cold
            m106 = m87;  // cold
            m113 = m94;  // cold
            goto tail1;  // cold
        }
        tail1:;
        {
            self->mUnk68 = m48;  // cold
            m126 = m105;  // cold
            m127 = m106;  // cold
            m134 = m113;  // cold
            goto tail2;  // cold
        }
        tail2:;
        u32 v23 = self->mUnk90;  // cold
        if (!(v23 == m48)) {  // cold
            self->mUnk90 = m48;  // cold
        }
        v4f m148;  // cold
        v4f m149;  // cold
        if (m48 == 0) {  // cold
            m148 = vsetq_lane_f32(m126, vdupq_n_f32(0), 0);  // cold
            m149 = vsetq_lane_f32(m127, vdupq_n_f32(0), 0);  // cold
        } else {
            f32 t45 = (f32)(s32)m48;  // cold
            v4f t46 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
            u64 t47 = (u64)((u64)((s64)(u64)((u64)m48 << 32) >> 32) << 2);  // cold
            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t46, 0);  // cold
            v4f t49 = vcombine_f32(vget_low_f32(vrecpeq_f32(t48)), vdup_n_f32(0));  // cold
            v4f t50 = vcombine_f32(vget_low_f32(vrecpsq_f32(t49, t48)), vdup_n_f32(0));  // cold
            v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t50)), vdup_n_f32(0));  // cold
            v4f t52 = vcombine_f32(vget_low_f32(vrecpsq_f32(t51, t48)), vdup_n_f32(0));  // cold
            v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t52)), vdup_n_f32(0));  // cold
            u64 l5 = (u64)((u64)self + 0x94);  // cold
            u64 l6 = t47;  // cold
            for (;;) {  // cold
                u64 t54 = (u64)(l6 - 0x4ull);  // cold
                At<f32>((void*)l5, 0x0) = vgetq_lane_f32(t53, 0);  // cold
                if (l6 != 0x4ull) {  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                    u64 nl6 = t54;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                } else {
                    break;
                }
            }
            m148 = t53;  // cold
            m149 = t52;  // cold
        }
        m153 = m148;  // cold
        m154 = m149;  // cold
        m161 = m134;  // cold
    } else {
        m153 = vsetq_lane_f32(m37, vdupq_n_f32(0), 0);
        m154 = vsetq_lane_f32(m38, vdupq_n_f32(0), 0);
        m161 = m45;
    }
    u32 v24 = (u32)self->mUnk05;
    self->mUnk06 = 0x0;
    u32 t55 = (u32)(v24 | 0x8u);
    self->mUnk05 = (u8)t55;
    return {vgetq_lane_f32(m153, 0), vgetq_lane_f32(m154, 0)};
}
