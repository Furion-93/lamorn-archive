// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
u64 Fn_7100091E70(u64, void*, void*, u64, u64, u64, void*, void*, f32, f32, u64) __asm__("Fn_7100091E70");
Floats2f Fn_710017316C(u64, f32, f32) __asm__("Fn_710017316C");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_acosf(f32) __asm__("acosf");

struct Obj1D0AA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Init1D0AA0(Obj1D0AA0* self, u8* a1, u8* a2);

// 0x71001D0AA0
u64 Init1D0AA0(Obj1D0AA0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xD00];
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a1, 0xC);
    f32 v2 = At<f32>(a2, 0x1C);
    f32 t0 = v0 - v1;
    f32 v3 = At<f32>(a2, 0x2C);
    f32 v4 = At<f32>(a1, 0x1C);
    f32 v5 = At<f32>(a1, 0x2C);
    f32 t1 = v2 - v4;
    f32 t2 = v3 - v5;
    u64 v6 = self->mUnk00;
    u32 t3 = __builtin_bit_cast(u32, t0);
    v4f m21;
    f32 m23;
    f32 m22;
    v4f m24;
    v4f m25;
    v4f m26;
    if ((u32)(0x7F800000u & (u32)~t3) == 0) {
        m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m23 = 0.0f;
        m22 = 0.0f;
        m24 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
        m25 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
        m26 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
    } else {
        u32 t4 = __builtin_bit_cast(u32, t1);
        v4f m13;
        f32 m15;
        f32 m14;
        v4f m16;
        v4f m17;
        v4f m18;
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m15 = 0.0f;
            m14 = 0.0f;
            m16 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
            m17 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
            m18 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
        } else {
            u32 t5 = __builtin_bit_cast(u32, t2);
            v4f m6;
            f32 m8;
            f32 m7;
            v4f m9;
            v4f m10;
            v4f m11;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m8 = 0.0f;
                m7 = 0.0f;
                m9 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
                m10 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
                m11 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
            } else {
                f32 t6 = t1 * t1;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v7 = At<f32>(G_71013BE960, 0);
                f32 t8 = __builtin_elementwise_fma(t2, t2, t7);
                v4f m0;
                f32 m2;
                f32 m1;
                v4f m3;
                v4f m4;
                v4f m5;
                if (!(t8 >= v7)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                    m1 = 0.0f;
                    m3 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
                    m4 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
                    m5 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                } else {
                    f64 t9 = __builtin_bit_cast(f64, (u64)t5);
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t10), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    f32 t24 = vgetq_lane_f32(t23, 2);
                    f32 t25 = vgetq_lane_f32(t23, 1);
                    m0 = t23;
                    m2 = t25;
                    m1 = t24;
                    m3 = t22;
                    m4 = t19;
                    m5 = t20;
                }
                m6 = m0;
                m8 = m2;
                m7 = m1;
                m9 = m3;
                m10 = m4;
                m11 = m5;
            }
            m13 = m6;
            m15 = m8;
            m14 = m7;
            m16 = m9;
            m17 = m10;
            m18 = m11;
        }
        m21 = m13;
        m23 = m15;
        m22 = m14;
        m24 = m16;
        m25 = m17;
        m26 = m18;
    }
    u64 v8 = At<u64>((void*)v6, 0x70);
    At<f32>(frame, 0xC64) = vgetq_lane_f32(m21, 0);
    At<f32>(frame, 0xC68) = m23;
    At<f32>(frame, 0xC6C) = m22;
    At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m21), 0);
    At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m21), 1);
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t0);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t1);
    At<u64>(frame, 0x28) = 0x0;
    f32 m29;
    if (v8 == 0) {
        m29 = 0.0f;
    } else {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x50);
        f32 r0 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v10)(v8, 0.0f, vgetq_lane_f32(m21, 0), vgetq_lane_f32(m24, 0), vgetq_lane_f32(m25, 0), vgetq_lane_f32(m26, 0), v5, t1, t0);
        m29 = r0;
    }
    u64 v11 = At<u64>((void*)v6, 0x30);
    u32 v12 = (u32)At<u8>((void*)v11, 0x5A0);
    u64 v13 = At<u64>(frame, 0x10);
    u64 v14 = At<u64>(frame, 0x18);
    u64 v15 = At<u64>(frame, 0x20);
    u64 v16 = At<u64>(frame, 0x28);
    v4f m37;
    v4f m36;
    f32 m39;
    if (v12 != 0) {
        f32 r1 = Fn_EvaluateCurveAt((u8*)v11 + 0x120, 0x0, m29, __builtin_bit_cast(f32, (u32)v15), __builtin_bit_cast(f32, (u32)v13));  // cold
        u64 v17 = At<u64>(frame, 0x10);  // cold
        u64 v18 = At<u64>(frame, 0x18);  // cold
        u64 v19 = At<u64>(frame, 0x20);  // cold
        u64 v20 = At<u64>(frame, 0x28);  // cold
        m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18)));  // cold
        m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20)));  // cold
        m39 = r1;  // cold
    } else {
        f32 v21 = At<f32>((void*)v11, 0x574);
        m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)));
        m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16)));
        m39 = v21;
    }
    f32 t26 = vgetq_lane_f32(m37, 0) * vgetq_lane_f32(m37, 0);
    f32 t27 = __builtin_elementwise_fma(vgetq_lane_f32(m36, 0), vgetq_lane_f32(m36, 0), t26);
    At<f32>(frame, 0xC50) = m39;
    u64 v22 = At<u64>((void*)v6, 0xF0);
    u64 v23 = At<u64>((void*)v6, 0xF8);
    At<u32>(frame, 0xC54) = 0x0;
    At<u8>(frame, 0xC58) = 0x0;
    v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0xC44) = 0x0;
    f32 t29 = __builtin_elementwise_fma(t2, t2, t27);
    At<u32>(frame, 0xC4C) = 0x0;
    At<u64>(frame, 0xC30) = v22;
    At<u64>(frame, 0xC38) = v23;
    u32 v24 = At<u32>((void*)v6, 0x100);
    At<u32>(frame, 0xC40) = v24;
    At<void*>(frame, 0xC20) = G_710179FBD0;
    At<u64>(frame, 0xC28) = 0xFFFFFFFFFFFFFFFF;
    u64 v25 = At<u64>((void*)v6, 0x30);
    f32 m44;
    v4f m42;
    v4f m43;
    if (!(t29 > 0.0f)) {
        m44 = 0.0f;
        m42 = m36;
        m43 = m37;
    } else {
        f64 v26 = At<f64>(G_71013BF2E0, 0);
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t28, 0);
        v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
        f32 t39 = t29 * vgetq_lane_f32(t38, 0);
        m44 = t39;
        m42 = t38;
        m43 = t35;
    }
    f32 v27 = At<f32>((void*)v25, 0x570);
    u32 v28 = (u32)At<u8>((void*)v25, 0x5A1);
    f32 m150;
    f32 m148;
    f32 m149;
    f32 m145;
    if (v28 == 0) {
        f32 v29 = At<f32>((void*)v25, 0x578);  // warm 1
        m150 = v27;  // warm 1
        m148 = m44;  // warm 1
        m149 = m39;  // warm 1
        m145 = v29;  // warm 1
    } else {
        u64 v30 = At<u64>((void*)v6, 0x20);
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
        u64 v31 = At<u64>((void*)v30, 0xF0);
        u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
        u64 m47;
        u64 m52;
        if ((u32)v32 == 0) {
            m47 = v31;
            goto tail0;
        }
        {
            u64 t40 = (u64)(v32 << 2);
            u64 l0 = v31;
            u64 l1 = t40;
            for (;;) {
                u32 v33 = At<u32>((void*)l0, 0x0);
                if (v33 == 0x97EE0FEAu) {
                    m47 = l0;
                    goto tail0;
                } else {
                    u64 t41 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t41;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m52 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t42 = (u64)&((f32*)(v31))[v32];
            u64 m48;
            if ((u8*)m47 == (u8*)t42) {
                m48 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v34 = At<u64>((void*)v30, 0xB0);
                u64 t43 = (u64)(m47 - v31);
                u64 t44 = (u64)(v34 + t43);
                m48 = t44;
            }
            m52 = m48;
        }
        tail1:;
        u32 v35 = At<u32>((void*)m52, 0x0);
        At<f32>(frame, 0xC) = v27;
        At<f32>(frame, 0xCC8) = m44;
        At<f32>(frame, 0x10) = m39;
        u64 m68;
        if ((u32)(v35 + 0x1u) == 0) {
            goto tail2;  // warm 1
        }
        {
            u64 v36 = self->mUnk08;
            u64 t45 = (u64)((u64)v35 & 0x1FFFFull);
            u64 t46 = (u64)&((Stride<16>*)(v36))[t45];
            u64 t47 = (u64)((u8*)t46) + 0x570160ull;
            u64 v37 = At<u64>((void*)t47, 0x0);
            if (v37 == 0) {
                goto tail2;  // warm 1
            }
            u32 v38 = At<u32>((void*)v37, 0x18);
            if (v38 != v35) {
                goto tail2;  // warm 1
            }
            u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
            u32 t48 = (u32)(v39 & 0x6u);
            if (t48 != 0x2u) {
                goto tail2;  // warm 1
            }
            u64 v40 = At<u64>((void*)v37, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v41)(v37, t29, vgetq_lane_f32(m42, 0), vgetq_lane_f32(m43, 0), m44, m39, v27, vgetq_lane_f32(t28, 0), JUNK_S(7));
            if ((u32)r2 != 0x97EE0FEAu) {
                goto tail2;  // warm 1
            }
            u64 v42 = At<u64>((void*)v37, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x10);
            u64 r3 = ((u64 (*)(u64))v43)(v37);
            if ((u32)r3 != 0x97EE0FEAu) {
                goto tail2;  // warm 1
            }
            m68 = v37;
            goto tail4;
        }
        tail2:;
        {
            m68 = 0x0;
        }
        tail4:;
        u64 v44 = At<u64>(frame, 0x30);
        f32 t49 = m23 * m23;
        u64 t50 = (u64)((m68 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)((u64)m68 + 0x680));
        f32 v46 = At<f32>((void*)t50, 0x0);
        u64 t51 = (u64)((m68 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)((u64)m68 + 0x67C));
        f32 v47 = At<f32>((void*)t51, 0x0);
        f32 t52 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v44), __builtin_bit_cast(f32, (u32)v44), t49);
        u64 t53 = (u64)((m68 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)((u64)m68 + 0x684));
        f32 v48 = At<f32>((void*)t53, 0x0);
        f32 t54 = v46 * m23;
        f32 t55 = __builtin_elementwise_fma(m22, m22, t52);
        u32 t56 = __builtin_bit_cast(u32, t55);
        u32 t57 = (u32)(t56 & 0x7F800000u);
        u32 t58 = (u32)(t56 & 0x7FFFFFu);
        f32 m70;
        f32 m71;
        if ((t57 == 0x0u) ? t58 == 0x0u : 0) {
            m70 = 0.0f;
            m71 = 0.0f;
        } else {
            f32 t59 = __builtin_elementwise_fma(v47, __builtin_bit_cast(f32, (u32)v44), t54);
            f32 t60 = __builtin_elementwise_fma(v48, m22, t59);
            f32 t61 = t60 / t55;
            f32 t62 = __builtin_bit_cast(f32, (u32)v44) * t61;
            f32 t63 = m22 * t61;
            m70 = t62;
            m71 = t63;
        }
        f32 t64 = m23 * 0.0f;
        f32 t65 = __builtin_elementwise_fma(m70, __builtin_bit_cast(f32, (u32)v44), t64);
        f32 t66 = m70 * m70;
        f32 t67 = __builtin_elementwise_fma(m71, m71, t66);
        f32 t68 = __builtin_elementwise_fma(m71, m22, t65);
        f32 m72;
        if (!(t67 > 0.0f)) {
            m72 = 0.0f;
        } else {
            u64 v49 = At<u64>(frame, 0x20);
            u64 v50 = At<u64>(frame, 0x28);
            f64 v51 = At<f64>(G_71013BF2E0, 0);
            v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 0);
            v4f t70 = vcombine_f32(vget_low_f32(vmaxq_f32(t69, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vrsqrte_f32(vget_low_f32(t70)), vdup_n_f32(0));
            v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t75)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
            f32 t78 = t67 * vgetq_lane_f32(t77, 0);
            m72 = t78;
        }
        f32 t79 = -(m72);
        u64 v52 = At<u64>((void*)v6, 0x30);
        f32 t80 = (t68 >= 0.0f) ? m72 : t79;
        f32 r4 = Fn_EvaluateCurveRaw((u8*)v52 + 0x150, 0x0, t80, t68, t79);
        u32 v53 = (u32)(s8)At<u8>((void*)v52, 0x17A);
        v4f m88;
        f32 m82;
        f32 m89;
        if (v53 == 0x1u) {
            f32 v54 = At<f32>((void*)v52, 0x170);  // warm 1
            f32 t81 = v54 - r4;  // warm 1
            f32 v55 = At<f32>((void*)v52, 0x174);  // warm 1
            f32 t82 = (t81 >= 0.0f) ? v54 : r4;  // warm 1
            f32 t83 = t82 - v55;  // warm 1
            f32 t84 = (t83 >= 0.0f) ? v55 : t82;  // warm 1
            m82 = t84;  // warm 1
            goto tail5;  // warm 1
        }
        {
            if (!(v53 == 0x2u)) {
                m82 = r4;
                goto tail5;
            }
            f32 v56 = At<f32>((void*)v52, 0x174);
            f32 v57 = At<f32>((void*)v52, 0x170);
            f32 t85 = v56 - v57;
            if (!(t85 > 0.0f)) {
                m82 = v57;
                goto tail5;
            }
            f32 t86 = v56 + 1.1920928955078125e-07f;
            if (r4 > t86) {
                f32 t87 = r4 - v56;
                f32 t88 = t87 / t85;
                u32 t89 = (u32)(t88 != t88 ? 0 : t88 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t88 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t88);
                u32 t90 = (u32)(t89 + 0x1u);
                f32 t91 = (f32)(s32)t90;
                f32 t92 = __builtin_elementwise_fma(-(t85), t91, r4);
                m82 = t92;
                goto tail5;
            }
            u64 v58 = At<u64>(frame, 0x30);
            u64 v59 = At<u64>(frame, 0x38);
            f32 t93 = v57 + -1.1920928955078125e-07f;
            f32 m76;
            if (!(r4 < t93)) {
                m76 = r4;
            } else {
                f32 t94 = r4 - v57;
                f32 t95 = t94 / t85;
                u32 t96 = (u32)(t95 != t95 ? 0 : t95 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t95 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t95);
                u32 t97 = (u32)(((s32)(t96 - 0x0u) < 0) ? -t96 : t96);
                u32 t98 = (u32)(t97 + 0x1u);
                f32 t99 = (f32)(s32)t98;
                f32 t100 = __builtin_elementwise_fma(t85, t99, r4);
                m76 = t100;
            }
            m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59)));
            m89 = m76;
            goto tail6;
        }
        tail5:;
        {
            u64 v60 = At<u64>(frame, 0x30);
            u64 v61 = At<u64>(frame, 0x38);
            m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));
            m89 = m82;
        }
        tail6:;
        f32 m93;
        v4f m96;
        f32 m106;
        f32 m107;
        f32 m108;
        f32 m116;
        f32 m124;
        f32 m140;
        f32 m102;
        f32 m129;
        f32 m139;
        f32 m127;
        f32 m137;
        f32 m101;
        f32 m128;
        f32 m138;
        if (!(v47 == 0.0f)) {
            goto tail7;  // warm 1
        } else {
            if (!(v46 == 0.0f)) {
                goto tail7;  // warm 1
            } else {
                if (!(v48 == 0.0f)) {
                    goto tail7;  // warm 1
                } else {
                    f32 v62 = At<f32>(frame, 0xC);
                    f32 v63 = At<f32>(frame, 0x10);
                    m102 = v62;
                    m101 = v63;
                    goto tail9;
                }
            }
        }
        tail7:;
        {
            f32 t101 = v47 * v47;
            f32 t102 = __builtin_elementwise_fma(v46, v46, t101);
            u64 v64 = At<u64>(frame, 0x20);
            u64 v65 = At<u64>(frame, 0x28);
            f32 t103 = __builtin_elementwise_fma(v48, v48, t102);
            f32 m91;
            if (!(t103 > 0.0f)) {
                m91 = 0.0f;
            } else {
                f64 v66 = At<f64>(G_71013BF2E0, 0);
                v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 0);
                v4f t105 = vcombine_f32(vget_low_f32(vmaxq_f32(t104, vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t106 = vcombine_f32(vrsqrte_f32(vget_low_f32(t105)), vdup_n_f32(0));
                v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
                v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
                v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t105), vget_low_f32(t110)), vdup_n_f32(0));
                v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                f32 t113 = t103 * vgetq_lane_f32(t112, 0);
                m91 = t113;
            }
            m93 = m91;
            m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
            goto tail8;
        }
        tail8:;
        {
            f32 t114 = vgetq_lane_f32(m88, 0) * vgetq_lane_f32(m88, 0);
            f32 t115 = __builtin_elementwise_fma(m23, m23, t114);
            f32 t116 = __builtin_elementwise_fma(m22, m22, t115);
            if (!(t116 > 0.0f)) {
                m106 = 0.0f;
                m107 = m93;
                m108 = t116;
                goto tail10;
            } else {
                if (!(m93 > 1.1920928955078125e-07f)) {
                    m106 = 0.0f;
                    m107 = m93;
                    m108 = t116;
                    goto tail10;
                } else {
                    v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), m96, 0);
                    f64 v67 = At<f64>(G_71013BF2E0, 0);
                    v4f t118 = vcombine_f32(vget_low_f32(vmaxq_f32(t117, vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                    v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
                    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                    f32 t126 = t116 * vgetq_lane_f32(t125, 0);
                    if (!(t126 > 1.1920928955078125e-07f)) {
                        m106 = 0.0f;
                        m107 = m93;
                        m108 = t126;
                        goto tail10;
                    } else {
                        f32 t127 = __builtin_elementwise_fma(v47, vgetq_lane_f32(m88, 0), t54);
                        f32 t128 = m93 * t126;
                        [[gnu::nodebug]] f32 t129 = __builtin_elementwise_fma(v48, m22, t127);
                        f32 t130 = t129 / t128;
                        f32 t131 = -1.0f - t130;
                        f32 t132 = (t131 >= 0.0f) ? -1.0f : t130;
                        f32 t133 = t132 + -1.0f;
                        f32 t134 = (t133 >= 0.0f) ? 1.0f : t132;
                        Floats3f r5 = Fn_acosf(t134);
                        f32 v68 = At<f32>(G_71013BEE04, 0);
                        [[gnu::nodebug]] f32 t135 = r5.f0 * v68;
                        [[gnu::nodebug]] f32 t136 = t135 * 360.0f;
                        if (t136 <= 90.0f) {
                            m106 = t136;
                            m107 = 90.0f;
                            m108 = r5.f2;
                            goto tail10;
                        } else {
                            f32 t137 = __builtin_fabsf(90.0f - t136);
                            f32 v69 = At<f32>(G_71013BEEAC, 0);
                            if (!(t137 < v69)) {
                                f32 v70 = At<f32>(frame, 0xC);
                                f32 v71 = At<f32>(frame, 0x10);
                                m102 = v70;
                                m101 = v71;
                                goto tail9;
                            } else {
                                m106 = t136;
                                m107 = t137;
                                m108 = v69;
                                goto tail10;
                            }
                        }
                    }
                }
            }
        }
        tail9:;
        {
            f32 v72 = At<f32>(frame, 0xCC8);
            m140 = m89;
            m139 = m102;
            m137 = v72;
            m138 = m101;
            goto tail14;
        }
        tail10:;
        {
            u64 v73 = At<u64>((void*)v6, 0x30);
            f32 r6 = Fn_EvaluateCurveRaw((u8*)v73 + 0x180, 0x0, m106, m107, m108);
            u32 v74 = (u32)(s8)At<u8>((void*)v73, 0x1AA);
            if (v74 == 0x1u) {
                f32 v75 = At<f32>((void*)v73, 0x1A0);
                f32 t138 = v75 - r6;
                f32 v76 = At<f32>((void*)v73, 0x1A4);
                f32 t139 = (t138 >= 0.0f) ? v75 : r6;
                f32 t140 = t139 - v76;
                f32 t141 = (t140 >= 0.0f) ? v76 : t139;
                m116 = t141;
                goto tail11;
            }
            if (!(v74 == 0x2u)) {
                m116 = r6;
                goto tail11;
            }
            f32 v77 = At<f32>((void*)v73, 0x1A4);
            f32 v78 = At<f32>((void*)v73, 0x1A0);
            f32 t142 = v77 - v78;
            if (!(t142 > 0.0f)) {
                m116 = v78;
                goto tail11;
            }
            f32 t143 = v77 + 1.1920928955078125e-07f;
            if (r6 > t143) {
                f32 t144 = r6 - v77;
                f32 t145 = t144 / t142;
                u32 t146 = (u32)(t145 != t145 ? 0 : t145 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t145 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t145);
                u32 t147 = (u32)(t146 + 0x1u);
                f32 t148 = (f32)(s32)t147;
                [[gnu::nodebug]] f32 t149 = __builtin_elementwise_fma(-(t142), t148, r6);
                m116 = t149;
                goto tail11;
            }
            f32 v79 = At<f32>(frame, 0xC);
            f32 v80 = At<f32>(frame, 0x10);
            f32 t150 = v78 + -1.1920928955078125e-07f;
            f32 v81 = At<f32>(frame, 0xCC8);
            [[gnu::nodebug]] f32 m113;
            if (!(r6 < t150)) {
                m113 = r6;
            } else {
                f32 t151 = r6 - v78;
                f32 t152 = t151 / t142;
                u32 t153 = (u32)(t152 != t152 ? 0 : t152 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t152 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t152);
                u32 t154 = (u32)(((s32)(t153 - 0x0u) < 0) ? -t153 : t153);
                u32 t155 = (u32)(t154 + 0x1u);
                f32 t156 = (f32)(s32)t155;
                [[gnu::nodebug]] f32 t157 = __builtin_elementwise_fma(t142, t156, r6);
                m113 = t157;
            }
            m124 = m113;
            m129 = v79;
            m127 = v81;
            m128 = v80;
            goto tail12;
        }
        tail11:;
        {
            f32 v82 = At<f32>(frame, 0xC);
            f32 v83 = At<f32>(frame, 0x10);
            f32 v84 = At<f32>(frame, 0xCC8);
            m124 = m116;
            m129 = v82;
            m127 = v84;
            m128 = v83;
            goto tail12;
        }
        tail12:;
        {
            [[gnu::nodebug]] f32 t158 = m89 * m124;
            m140 = t158;
            m139 = m129;
            m137 = m127;
            m138 = m128;
            goto tail14;
        }
        tail14:;
        f32 t159 = m140 + -1.0f;
        f32 t160 = (t159 >= 0.0f) ? m140 : 1.0f;
        m150 = m139;
        m148 = m137;
        m149 = m138;
        m145 = t160;
    }
    f32 t161 = m150 + m148;
    u64 v85 = self->mUnk08;
    f32 t162 = t161 - m149;
    u64 v86 = At<u64>((void*)v85, 0x6F02B8);
    [[gnu::nodebug]] f32 t163 = t162 * m145;
    u64 m159;
    f32 m155;
    f32 m156;
    if (v86 == 0) {
        Floats2f r7 = Fn_710017316C(v85, m145, t161);  // warm 1
        u64 v87 = At<u64>((void*)v85, 0x6F02B8);  // warm 1
        m159 = v87;  // warm 1
        m155 = r7.f0;  // warm 1
        m156 = r7.f1;  // warm 1
    } else {
        m159 = v86;
        m155 = m145;
        m156 = t161;
    }
    At<f32>(frame, 0xCCC) = t163;
    At<u32>(frame, 0x40) = 0x0;
    At<void*>(frame, 0x80) = (frame + 0x4C);
    At<void*>(frame, 0x9A8) = (frame + 0x94);
    At<u32>(frame, 0xC18) = 0xFFFFFFFF;
    u64 v88 = self->mUnk20;
    At<u32>(frame, 0x9B0) = 0x0;
    At<u8>(frame, 0x44) = 0x0;
    u64 v89 = self->mUnk10;
    u64 v90 = self->mUnk18;
    At<u32>(frame, 0x48) = 0x0;
    At<u32>(frame, 0x88) = 0x0;
    At<u8>(frame, 0x8C) = 0x0;
    At<u32>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x998) = 0x0;
    At<u64>(frame, 0x9A0) = 0x0;
    At<u8>(frame, 0x9B4) = 0x0;
    At<u32>(frame, 0x9B8) = 0x0;
    At<void*>(frame, 0xC10) = (frame + 0x9BC);
    At<u64>(frame, 0xC00) = 0x0;
    At<u64>(frame, 0xC08) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    u32 v91 = At<u32>((void*)v88, 0x0);
    At<void*>(frame, 0x0) = (frame + 0x40);
    u64 r8 = Fn_7100091E70(m159, (frame + 0xC20), a1, v89, v90, (u64)v91, (frame + 0xC64), (frame + 0xCCC), m155, m156, (u64)At<void*>(frame, 0x0));
    u64 m185;
    u64 m184;
    if ((u32)r8 == 0x2u) {
        f32 v92 = At<f32>(frame, 0xCCC);  // warm 1
        f32 t164 = v92 / t163;  // warm 1
        u64 v93 = At<u64>((void*)v6, 0x30);  // warm 1
        f32 r9 = Fn_EvaluateCurveRaw((u8*)v93 + 0x1B0, 0x0, t164, JUNK_S(1), JUNK_S(2));  // warm 1
        u32 v94 = (u32)(s8)At<u8>((void*)v93, 0x1DA);  // warm 1
        f32 m177;  // warm 1
        if (v94 == 0x1u) {  // warm 1
            f32 v95 = At<f32>((void*)v93, 0x1D0);  // warm 1
            f32 t165 = v95 - r9;  // warm 1
            f32 v96 = At<f32>((void*)v93, 0x1D4);  // warm 1
            f32 t166 = (t165 >= 0.0f) ? v95 : r9;  // warm 1
            f32 t167 = t166 - v96;  // warm 1
            f32 t168 = (t167 >= 0.0f) ? v96 : t166;  // warm 1
            m177 = t168;  // warm 1
        } else {
            f32 m172;  // warm 1
            if (v94 == 0x2u) {  // warm 1
                f32 v97 = At<f32>((void*)v93, 0x1D4);  // warm 1
                f32 v98 = At<f32>((void*)v93, 0x1D0);  // warm 1
                f32 t169 = v97 - v98;  // warm 1
                f32 m168;  // warm 1
                if (!(t169 > 0.0f)) {  // warm 1
                    m168 = v98;  // warm 1
                } else {
                    f32 t170 = v97 + 1.1920928955078125e-07f;  // warm 1
                    f32 m164;  // warm 1
                    if (r9 > t170) {  // warm 1
                        f32 t171 = r9 - v97;  // warm 1
                        f32 t172 = t171 / t169;  // warm 1
                        u32 t173 = (u32)(t172 != t172 ? 0 : t172 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t172 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t172);  // warm 1
                        u32 t174 = (u32)(t173 + 0x1u);  // warm 1
                        f32 t175 = (f32)(s32)t174;  // warm 1
                        f32 t176 = __builtin_elementwise_fma(-(t169), t175, r9);  // warm 1
                        m164 = t176;  // warm 1
                    } else {
                        f32 t177 = v98 + -1.1920928955078125e-07f;  // warm 1
                        f32 m161;  // warm 1
                        if (!(r9 < t177)) {  // warm 1
                            m161 = r9;  // warm 1
                        } else {
                            f32 t178 = r9 - v98;  // warm 1
                            f32 t179 = t178 / t169;  // warm 1
                            u32 t180 = (u32)(t179 != t179 ? 0 : t179 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t179 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t179);  // warm 1
                            u32 t181 = (u32)(((s32)(t180 - 0x0u) < 0) ? -t180 : t180);  // warm 1
                            u32 t182 = (u32)(t181 + 0x1u);  // warm 1
                            f32 t183 = (f32)(s32)t182;  // warm 1
                            f32 t184 = __builtin_elementwise_fma(t169, t183, r9);  // warm 1
                            m161 = t184;  // warm 1
                        }
                        m164 = m161;  // warm 1
                    }
                    m168 = m164;  // warm 1
                }
                m172 = m168;  // warm 1
            } else {
                m172 = r9;  // warm 1
            }
            m177 = m172;  // warm 1
        }
        f32 t185 = t162 * m177;  // warm 1
        f32 t186 = t162 - t185;  // warm 1
        u32 t187 = __builtin_bit_cast(u32, t186);  // warm 1
        m185 = 0x100000000;  // warm 1
        m184 = (u64)t187;  // warm 1
    } else {
        m185 = 0x0;
        m184 = 0x0;
    }
    u64 v99 = At<u64>(frame, 0xC08);
    if (v99 != 0) {
        HeapFree((void*)v99);  // warm 1
    }
    u64 v106 = At<u64>(frame, 0x9A0);
    if (v106 != 0) {
        HeapFree((void*)v106);  // warm 1
    }
    u64 v113 = At<u64>(frame, 0x78);
    if (v113 != 0) {
        HeapFree((void*)v113);  // warm 1
    }
    u64 t203 = (u64)(m185 | m184);
    return t203;
}
