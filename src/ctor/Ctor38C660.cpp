// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_71002526BC(u64, void*) __asm__("Fn_71002526BC");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj38C660 {
    u8 mData[1];
};

f32 Get38C660(Obj38C660* self, u8* a1, f32 f0);

// 0x710038C660
f32 Get38C660(Obj38C660* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xD77368BBu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
    f32 m82;
    f32 m76;
    u64 m77;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0xD77368BBu);
    if (!ent0) {
        m76 = 0.0f;
        m77 = (u64)(u64)self;
    } else {
        f32 m70;
        u64 m71;
        f32 m64;
        u64 m65;
        f32 m58;
        u64 m59;
        f32 m52;
        u64 m53;
        u64 v6 = (u64)ent0;
        Floats2f r2 = Fn_71002526BC(v6, self);
        u32 t12 = __builtin_bit_cast(u32, r2.f0);
        v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 m19;
        f32 m20;
        if ((u32)(0x7F800000u & (u32)~t12) == 0) {
            m19 = 0.0f;
            m20 = 0.0f;
        } else {
            u32 t14 = __builtin_bit_cast(u32, r2.f1);
            u32 t15 = (u32)(t14 & 0x7F800000u);
            f32 m17;
            f32 m18;
            if (t15 == 0x7F800000u) {
                m17 = 0.0f;
                m18 = 0.0f;
            } else {
                f32 t16 = r2.f1 * r2.f1;
                f32 t17 = __builtin_elementwise_fma(r2.f0, r2.f0, t16);
                f32 v13 = G_71013BE960;
                f32 m15;
                f32 m16;
                if (!(t17 >= v13)) {
                    m15 = 0.0f;
                    m16 = 0.0f;
                } else {
                    f32 t18 = r2.f0 * r2.f0;
                    f32 t19 = __builtin_elementwise_fma(r2.f1, r2.f1, t18);
                    f32 m13;
                    if (!(t19 > 0.0f)) {
                        m13 = 0.0f;
                    } else {
                        f64 v14 = G_71013BF2E0;
                        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t13, 0);
                        v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                        f32 t29 = t19 * vgetq_lane_f32(t28, 0);
                        m13 = t29;
                    }
                    f32 t30 = 1.0f / m13;
                    f32 t31 = r2.f0 * t30;
                    f32 t32 = r2.f1 * t30;
                    m15 = t31;
                    m16 = t32;
                }
                m17 = m15;
                m18 = m16;
            }
            m19 = m17;
            m20 = m18;
        }
        u32 t33 = __builtin_bit_cast(u32, m19);
        f32 m28;
        f32 m26;
        if ((u32)(0x7F800000u & (u32)~t33) == 0) {
            m28 = 0.0f;
            m26 = 1.0f;
        } else {
            u32 t34 = __builtin_bit_cast(u32, m20);
            u32 t35 = (u32)(t34 & 0x7F800000u);
            f32 m25;
            f32 m23;
            if (t35 == 0x7F800000u) {
                m25 = 0.0f;
                m23 = 1.0f;
            } else {
                f32 t36 = m20 * m20;
                f32 t37 = __builtin_elementwise_fma(m19, m19, t36);
                f32 v15 = G_71013BE960;
                f32 m22;
                f32 m21;
                if (t37 >= v15) {
                    f32 t38 = -(m19);
                    m22 = t38;
                    m21 = m20;
                } else {
                    m22 = 0.0f;
                    m21 = 1.0f;
                }
                m25 = m22;
                m23 = m21;
            }
            m28 = m25;
            m26 = m23;
        }
        f32 t39 = m28 * m28;
        f32 t40 = __builtin_elementwise_fma(m26, m26, t39);
        f32 m44;
        u64 m46;
        if (!(t40 > 0.0f)) {
            m44 = 0.0f;
            m46 = 0x0;
        } else {
            v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
            f32 m38;
            u64 m40;
            if (!(vgetq_lane_f32(t47, 0) > 1.1920928955078125e-07f)) {
                m38 = 0.0f;
                m40 = 0x0;
            } else {
                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t13, 0);
                f64 v16 = G_71013BF2E0;
                v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                f32 t57 = t40 * vgetq_lane_f32(t56, 0);
                f32 m32;
                u64 m34;
                if (!(t57 > 1.1920928955078125e-07f)) {
                    m32 = 0.0f;
                    m34 = 0x0;
                } else {
                    f32 t58 = __builtin_elementwise_fma(m28, 0.0f, m26);
                    f32 t59 = vgetq_lane_f32(t47, 0) * t57;
                    f32 t60 = t58 / t59;
                    f32 t61 = -1.0f - t60;
                    f32 t62 = (t61 >= 0.0f) ? -1.0f : t60;
                    f32 t63 = t62 + -1.0f;
                    f32 t64 = (t63 >= 0.0f) ? 1.0f : t62;
                    f32 r3 = Fn_acosf(t64);
                    f32 v17 = G_71013BE4D4;
                    f32 t65 = r3 * v17;
                    m32 = t65;
                    m34 = 0x0;
                }
                m38 = m32;
                m40 = m34;
            }
            m44 = m38;
            m46 = m40;
        }
        f32 t66 = (m44 > f0) ? f0 : m44;
        f32 t67 = -(t66);
        f32 t68 = (m28 >= 0.0f) ? t66 : t67;
        m52 = t68;
        m53 = m46;
        m58 = m52;
        m59 = m53;
        m64 = m58;
        m65 = m59;
        m70 = m64;
        m71 = m65;
        m76 = m70;
        m77 = m71;
    }
    m82 = m76;
    return m82;
}
