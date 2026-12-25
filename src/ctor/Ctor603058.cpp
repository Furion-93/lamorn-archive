// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC78 __asm__("g_71013BEC78");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj603058 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100603058(Obj603058* self, u8* a1) __asm__("Fn_7100603058");

// 0x7100603058
u32 Fn_7100603058(Obj603058* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // warm 10
        u64 m0;  // warm 10
        if (v1 == t0) {  // warm 10
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // warm 10
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // warm 10
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x97EE0FEAu) {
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
    f32 m49;
    f32 m45;
    f32 m42;
    f32 m38;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x97EE0FEAu);
    if (!ent0) {
        m42 = 0.0f;
        m38 = 0.0f;
    } else {
        f32 m35;
        f32 m31;
        f32 m28;
        f32 m24;
        f32 m21;
        f32 m17;
        f32 m16;
        f32 m15;
        u64 v7 = (u64)ent0;
        f32 v14 = At<f32>((void*)v7, 0x598);
        f32 v15 = At<f32>((void*)v7, 0x5A0);
        m16 = v14;
        m15 = v15;
        m21 = m16;
        m17 = m15;
        m28 = m21;
        m24 = m17;
        m35 = m28;
        m31 = m24;
        m42 = m35;
        m38 = m31;
    }
    m49 = m42;
    m45 = m38;
    f32 t12 = m49 * m49;
    f32 t13 = __builtin_elementwise_fma(m45, m45, t12);
    u32 m79;
    f32 m75;
    f32 m76;
    if (!(t13 > 0.0f)) {
        m79 = 0x2;
        m75 = m45;
        m76 = t13;
    } else {
        v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v16 = G_71013BF2E0;
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
        v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
        f32 t24 = t13 * vgetq_lane_f32(t23, 0);
        u32 m72;
        f32 m68;
        if (!(t24 >= 0.25f)) {
            m72 = 0x2;
            m68 = m45;
        } else {
            u64 t25 = (u64)(a1) + 0x6F0298ull;
            u64 v17 = At<u64>((void*)t25, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            u64 v19 = At<u64>((void*)v18, 0x188);
            u64 m52;
            if (v19 != 0) {
                m52 = (u64)(u64)(u8*)v19 + 0x18;
            } else {
                u64 v20 = At<u64>((void*)v18, 0x190);
                u64 t26 = (u64)((v20 == 0x0ull) ? (u64)(u64)((u8*)v18 + 0x8) : (u64)(u64)((u8*)v20 + 0x18));
                m52 = t26;
            }
            u32 v21 = At<u32>((void*)m52, 0x0);
            f32 t27 = __builtin_fabsf(m49);
            u64 t28 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t29 = (u64)((u64)(u64)a1 + (t28 << 4));
            u64 t30 = (u64)((u8*)t29) + 0x570160ull;
            u64 v22 = At<u64>((void*)t30, 0x0);
            f32 v23 = G_71013BEE0C;
            u32 m65;
            if (!(t27 < v23)) {
                u64 v24 = At<u64>((void*)v22, 0x38);
                f32 t31 = __builtin_elementwise_fma(m49, m49, 0.0f);
                f32 v25 = At<f32>((void*)v24, 0x8);
                f32 v26 = At<f32>((void*)v24, 0x28);
                f32 t32 = __builtin_elementwise_fma(m45, m45, t31);
                f32 t33 = __builtin_elementwise_fma(m49, v25, 0.0f);
                f32 t34 = __builtin_elementwise_fma(m45, v26, t33);
                f32 t35 = t34 * t34;
                f32 t36 = -(t34 * t34);
                f32 t37 = (t34 >= 0.0f) ? t35 : t36;
                f32 v27 = G_71013BEC78;
                f32 t38 = t32 * v27;
                f32 t39 = __builtin_elementwise_fma(v25, v25, 0.0f);
                f32 t40 = __builtin_elementwise_fma(v26, v26, t39);
                f32 t41 = t38 * t40;
                u32 m54;
                if (!(t37 > t41)) {
                    m54 = 0x1;
                } else {
                    m54 = 0x0;
                }
                m65 = m54;
            } else {
                f32 t42 = __builtin_fabsf(m45);
                u32 m60;
                if (t42 < v23) {
                    m60 = 0x0;
                } else {
                    u64 v28 = At<u64>((void*)v22, 0x38);
                    f32 t43 = __builtin_elementwise_fma(m49, m49, 0.0f);
                    f32 v29 = At<f32>((void*)v28, 0x8);
                    f32 v30 = At<f32>((void*)v28, 0x28);
                    f32 t44 = __builtin_elementwise_fma(m45, m45, t43);
                    f32 t45 = __builtin_elementwise_fma(m49, v29, 0.0f);
                    f32 t46 = __builtin_elementwise_fma(m45, v30, t45);
                    f32 t47 = t46 * t46;
                    f32 t48 = -(t46 * t46);
                    f32 t49 = (t46 >= 0.0f) ? t47 : t48;
                    f32 v31 = G_71013BEC78;
                    f32 t50 = t44 * v31;
                    f32 t51 = __builtin_elementwise_fma(v29, v29, 0.0f);
                    f32 t52 = __builtin_elementwise_fma(v30, v30, t51);
                    f32 t53 = t50 * t52;
                    u32 m55;
                    if (!(t49 > t53)) {
                        m55 = 0x1;
                    } else {
                        m55 = 0x0;
                    }
                    m60 = m55;
                }
                m65 = m60;
            }
            u32 m67;
            u32 m66;
            if (!(t24 >= 9.75f)) {
                m67 = 0x19;
                m66 = 0x4;
            } else {
                m67 = 0x1A;
                m66 = 0x5;
            }
            u32 t54 = (u32)((m65 != 0x0u) ? m67 : m66);
            m72 = t54;
            m68 = 9.75f;
        }
        m79 = m72;
        m75 = m68;
        m76 = t24;
    }
    return m79;
}
