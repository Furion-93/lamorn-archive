// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats4f Fn_71003577E8(u64, u64, void*) __asm__("Fn_71003577E8");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj356388 {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

Floats4f Fn_7100356388(Obj356388* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100356388");

// 0x7100356388
Floats4f Fn_7100356388(Obj356388* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk22C;
    f32 m72;
    v4f m62;
    v4f m66;
    v4f m67;
    u64 m74;
    if (v0 != 0) {
        if (v0 != 0x1u) {  // warm 1
            m72 = 0.0f;  // warm 1
            m62 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);  // warm 1
            m66 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);  // warm 1
            m67 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // warm 1
            m74 = (u64)(u64)self;  // warm 1
            goto tail0;  // warm 1
        } else {
            u64 v1 = At<u64>(a1, 0xA8);  // cold
            u64 v2 = At<u64>((void*)v1, 0x8);  // cold
            if (v2 == 0) {  // cold
                m72 = 0.0f;  // cold
                m62 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);  // cold
                m66 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);  // cold
                m67 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // cold
                m74 = (u64)(u64)self;  // cold
                goto tail0;  // cold
            } else {
                u32 v3 = self->mUnk224;  // cold
                return Fn_71003577E8(v2, (u64)v3, a2);  // cold
            }
        }
    } else {
        u64 v4 = At<u64>(a1, 0xA8);
        u64 v5 = (u64)(s32)self->mUnk224;
        u32 v6 = At<u32>((void*)v4, 0x18);
        u32 t0 = (u32)(v6 - 0x1u);
        f32 m46;
        v4f m36;
        v4f m40;
        v4f m41;
        u64 m48;
        if ((s32)t0 <= (s32)(u32)v5) {
            m46 = 0.0f;
            m36 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
            m40 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m41 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
            m48 = (u64)(u64)self;
        } else {
            u32 t1 = (u32)((u32)v5 + 0x1u);
            u64 t2 = (u64)(v4 + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0x58u);
            u64 t3 = (u64)(t2 + 0x20ull);
            Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint(t3);
            u64 xj1_0 = JUNK_X(0);
            f32 v7 = At<f32>(a2, 0x0);
            f32 v8 = At<f32>(a2, 0x4);
            f32 t4 = r1.f1 - v8;
            v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t6 = r1.f0 - v7;
            f32 v9 = At<f32>(a2, 0x8);
            f32 t7 = r1.f2 - v9;
            f32 t8 = t6 * t6;
            f32 t9 = __builtin_elementwise_fma(t4, t4, t8);
            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
            f32 m0;
            f32 m4;
            f32 m1;
            v4f m2;
            v4f m3;
            if (!(t10 > 0.0f)) {
                m0 = t10;
                m4 = 0.0f;
                m1 = t4;
                m2 = vsetq_lane_f32(t7, vdupq_n_f32(0), 0);
                m3 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);
            } else {
                f64 v10 = G_71013BF2E0;
                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t5, 0);
                v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                f32 t20 = t10 * vgetq_lane_f32(t19, 0);
                f32 t21 = t20 + 0.0f;
                m0 = t20;
                m4 = t21;
                m1 = 0.0f;
                m2 = t16;
                m3 = t17;
            }
            f32 m27;
            v4f m21;
            v4f m25;
            v4f m26;
            u64 m29;
            if ((s32)t1 >= (s32)t0) {
                m27 = m4;
                m21 = vsetq_lane_f32(m1, vdupq_n_f32(0), 0);
                m25 = m2;
                m26 = m3;
                m29 = xj1_0;
            } else {
                f64 v11 = G_71013BF2E0;
                u64 t22 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x58u);
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 1);
                u64 t23 = (u64)(t22 + 0x78ull);
                u32 t24 = (u32)(v6 - (u32)v5);
                u32 t25 = (u32)(t24 - 0x2u);
                f32 m15;
                v4f m10;
                v4f m13;
                v4f m14;
                u64 m17;
                f32 l0 = m0;
                f32 l1 = m4;
                u64 l2 = t23;
                u64 l3 = (u64)t25;
                for (;;) {
                    Floats3f r2 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)l2 + 0x58));
                    Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(l2);
                    u64 xj3_0 = JUNK_X(0);
                    f32 t26 = r2.f0 - r3.f0;
                    f32 t27 = r2.f1 - r3.f1;
                    f32 t28 = r2.f2 - r3.f2;
                    f32 t29 = t26 * t26;
                    f32 t30 = __builtin_elementwise_fma(t27, t27, t29);
                    f32 t31 = __builtin_elementwise_fma(t28, t28, t30);
                    f32 m5;
                    v4f m6;
                    v4f m7;
                    v4f m8;
                    if (!(t31 > 0.0f)) {
                        m5 = 0.0f;  // cold
                        m6 = vsetq_lane_f32(t27, vdupq_n_f32(0), 0);  // cold
                        m7 = vsetq_lane_f32(t28, vdupq_n_f32(0), 0);  // cold
                        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj3_0), vcreate_u64(0)));  // cold
                    } else {
                        u64 v12 = At<u64>(frame, 0x0);
                        u64 v13 = At<u64>(frame, 0x8);
                        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
                        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                        f32 t41 = t31 * vgetq_lane_f32(t40, 0);
                        m5 = t41;
                        m6 = t40;
                        m7 = t37;
                        m8 = t38;
                    }
                    f32 t42 = l1 + m5;
                    u32 t43 = (u32)((u32)l3 - 0x1u);
                    if ((u32)l3 != 0x1u) {
                        f32 nl0 = m5;
                        f32 nl1 = t42;
                        u64 nl2 = (u64)((u64)l2 + 0x58);
                        u64 nl3 = (u64)t43;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m15 = t42;
                        m10 = m6;
                        m13 = m7;
                        m14 = m8;
                        m17 = xj3_0;
                        break;
                    }
                }
                m27 = m15;
                m21 = m10;
                m25 = m13;
                m26 = m14;
                m29 = m17;
            }
            m46 = m27;
            m36 = m21;
            m40 = m25;
            m41 = m26;
            m48 = m29;
        }
        m72 = m46;
        m62 = m36;
        m66 = m40;
        m67 = m41;
        m74 = m48;
        goto tail0;
    }
    tail0:;
    {
        return Floats4f{m72, vgetq_lane_f32(m62, 0), vgetq_lane_f32(m66, 0), vgetq_lane_f32(m67, 0)};
    }
}
