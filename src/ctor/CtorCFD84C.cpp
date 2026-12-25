// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEB34 __asm__("g_71013BEB34");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710022D8EC(u64, u64, void*) __asm__("Fn_710022D8EC");
u64 Fn_CastEntity635B14(u64) __asm__("_Z16CastEntity635B14P10EntityBase");

struct ObjCFD84C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x51C];
    f32 mUnk544;  // 0x544
    u8 mPad548[0x4];
    f32 mUnk54C;  // 0x54C
};

u64 Fn_7100CFD84C(ObjCFD84C* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100CFD84C");

// 0x7100CFD84C
u64 Fn_7100CFD84C(ObjCFD84C* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xA60A6693u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m46;
    if ((u32)(v6 + 0x1u) != 0) {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m18;
        if (v7 == 0) {
            m18 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m16;
            if (v8 != v6) {
                m16 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m15;
                if (t11 != 0x2u) {
                    m15 = 0x0;
                } else {
                    m15 = v7;
                }
                m16 = m15;
            }
            m18 = m16;
        }
        u64 r0 = Fn_CastEntity635B14(m18);
        u64 m39;
        if (r0 == 0) {
            m39 = r0;
        } else {
            u64 v10 = At<u64>(a2, 0x0);
            f32 m22;
            if (v10 == 0) {
                m22 = 1.0f;
            } else {
                u32 v11 = At<u32>((void*)v10, 0x8);
                f32 m21;
                if (v11 != 0xF4E73F72u) {
                    m21 = 1.0f;
                } else {
                    f32 v12 = At<f32>((void*)v10, 0xC);
                    m21 = v12;
                }
                m22 = m21;
            }
            u64 v13 = self->mUnk20;
            f32 v14 = self->mUnk544;
            u64 v15 = At<u64>((void*)v13, 0x38);
            f32 v16 = At<f32>((void*)v15, 0x3C);
            f32 v17 = At<f32>((void*)v15, 0x44);
            f32 t12 = v14 - v16;
            f32 v18 = self->mUnk54C;
            f32 t13 = v18 - v17;
            f32 t14 = t12 * t12;
            f32 t15 = __builtin_elementwise_fma(t13, t13, t14);
            u64 m33;
            if (!(t15 > 0.0f)) {
                m33 = r0;
            } else {
                v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v19 = G_71013BF2E0;
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                f32 t26 = t15 * vgetq_lane_f32(t25, 0);
                f32 v20 = G_71013BEB34;
                u64 m27;
                if (!(t26 >= v20)) {
                    m27 = r0;
                } else {
                    f32 t27 = 1.0f / t26;
                    f32 t28 = t12 * t27;
                    f32 t29 = t27 * 0.0f;
                    f32 t30 = t13 * t27;
                    f32 t31 = t26 * t28;
                    f32 t32 = t26 * t29;
                    f32 t33 = t26 * t30;
                    f32 t34 = m22 * t31;
                    f32 t35 = m22 * t32;
                    f32 t36 = m22 * t33;
                    f32 t37 = t34 * f0;
                    f32 t38 = t35 * f0;
                    f32 t39 = t36 * f0;
                    At<f32>(loc4, 0x0) = t37;
                    At<f32>(loc4, 0x4) = t38;
                    At<f32>(loc4, 0x8) = t39;
                    u64 r1 = Fn_710022D8EC(r0, a1, (loc4 + 0x0));
                    m27 = r1;
                }
                m33 = m27;
            }
            m39 = m33;
        }
        m46 = m39;
    } else {
        m46 = (u64)(u64)self;
    }
    return m46;
}
