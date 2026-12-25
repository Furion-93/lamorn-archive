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
extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001E1B30(u64, void*, void*, u64, u64, u64, void*, void*) __asm__("Fn_71001E1B30");
f32 Fn_tanf(f32) __asm__("tanf");

struct ObjCD5BD0 {
    u8 mPad0[0x6F0298];
    u64 mUnk6F0298;  // 0x6F0298
    u8 mPad6F02A0[0x18];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f InitCD5BD0(ObjCD5BD0* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6);

// 0x7100CD5BD0
Floats3f InitCD5BD0(ObjCD5BD0* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0xD0];
    f32 v0 = At<f32>(a4, 0x0);
    f32 v1 = At<f32>(a4, 0x4);
    f32 v2 = At<f32>(a4, 0x8);
    At<u8>(a6, 0x0) = 0x0;
    f32 v3 = At<f32>(a5, 0x78);
    f32 v4 = At<f32>(a5, 0x7C);
    f32 t0 = v3 * 0.5f;
    f32 r0 = Fn_tanf(t0);
    u64 xj0_0 = JUNK_X(0);
    u64 v5 = self->mUnk6F0298;
    f32 t1 = v4 * r0;
    u64 v6 = At<u64>((void*)v5, 0x10);
    f32 v7 = At<f32>((void*)v6, 0x98);
    f32 t2 = t1 * v7;
    f32 t3 = t2 * t2;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
    f32 t5 = __builtin_elementwise_fma(v4, v4, t4);
    f32 m0;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v8 = G_71013BF2E0;
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        m0 = t16;
    }
    f32 v9 = G_71013BECC4;
    u64 v10 = At<u64>(a3, 0x0);
    At<u64>(loc10, 0x10) = v10;
    u32 v11 = At<u32>(a3, 0x8);
    f32 t17 = v9 - m0;
    At<u32>(loc10, 0x18) = v11;
    f32 v12 = At<f32>(a3, 0x0);
    f32 t18 = (t17 >= 0.0f) ? v9 : m0;
    f32 v13 = At<f32>(a4, 0x0);
    f32 t19 = v13 - v12;
    u32 t20 = __builtin_bit_cast(u32, t19);
    f32 m73;
    f32 m74;
    f32 m67;
    u64 m75;
    if ((u32)(0x7F800000u & (u32)~t20) == 0) {
        m73 = v0;
        m74 = v1;
        m67 = v2;
        m75 = xj0_0;
    } else {
        f32 v14 = At<f32>(a4, 0x4);
        f32 v15 = At<f32>(a3, 0x4);
        f32 t21 = v14 - v15;
        u32 t22 = __builtin_bit_cast(u32, t21);
        f32 m59;
        f32 m60;
        f32 m53;
        u64 m61;
        if ((u32)(0x7F800000u & (u32)~t22) == 0) {
            m59 = v0;
            m60 = v1;
            m53 = v2;
            m61 = xj0_0;
        } else {
            f32 v16 = At<f32>(a4, 0x8);
            f32 v17 = At<f32>(a3, 0x8);
            f32 t23 = v16 - v17;
            u32 t24 = __builtin_bit_cast(u32, t23);
            f32 m45;
            f32 m46;
            f32 m39;
            u64 m47;
            if ((u32)(0x7F800000u & (u32)~t24) == 0) {
                m45 = v0;
                m46 = v1;
                m39 = v2;
                m47 = xj0_0;
            } else {
                f32 t25 = t21 * t21;
                f32 t26 = __builtin_elementwise_fma(t19, t19, t25);
                f32 v18 = G_71013BE960;
                f32 t27 = __builtin_elementwise_fma(t23, t23, t26);
                f32 m31;
                f32 m32;
                f32 m25;
                u64 m33;
                if (!(t27 >= v18)) {
                    m31 = v0;
                    m32 = v1;
                    m25 = v2;
                    m33 = xj0_0;
                } else {
                    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 1);
                    f64 t29 = __builtin_bit_cast(f64, (u64)t24);
                    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    u64 v19 = self->mUnk6F02B8;
                    v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t28), 1));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t30)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vmulxq_laneq_f32(t31, t41, 0);
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t41)), vdup_n_f32(0));
                    f32 t44 = vgetq_lane_f32(t42, 2);
                    At<f32>(loc10, 0x9C) = vgetq_lane_f32(t43, 0);
                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0);
                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 1);
                    v4f m8;
                    f32 m5;
                    u64 m10;
                    if (v19 == 0) {
                        At<f32>(loc10, 0x98) = t18;  // cold
                        Fn_710017316C(self);  // cold
                        u64 v20 = At<u64>(loc0, 0x0);  // cold
                        u64 v21 = At<u64>(loc0, 0x8);  // cold
                        f32 v22 = At<f32>(loc10, 0x98);  // cold
                        u64 v23 = self->mUnk6F02B8;  // cold
                        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21)));  // cold
                        m5 = v22;  // cold
                        m10 = v23;  // cold
                    } else {
                        m8 = t42;
                        m5 = t18;
                        m10 = v19;
                    }
                    At<f64>(loc10, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(m8), 0);
                    u32 v24 = G_71013CB294;
                    At<f32>(loc10, 0x8) = t44;
                    At<u64>(loc10, 0x3C) = 0xFFFFFFFFFFFFFFFF;
                    At<f32>(loc10, 0x50) = m5;
                    At<u32>(loc10, 0x30) = v24;
                    At<u32>(loc10, 0x34) = v24;
                    At<u32>(loc10, 0x38) = v24;
                    At<void*>(loc10, 0x20) = G_710179FBD0;
                    At<u64>(loc10, 0x28) = 0xFFFFFFFFFFFFFFFF;
                    u64 v25 = At<u64>(loc10, 0x10);
                    At<u32>(loc10, 0x54) = 0x0;
                    At<u8>(loc10, 0x58) = 0x0;
                    At<u64>(loc10, 0x44) = v25;
                    u32 v26 = At<u32>(loc10, 0x18);
                    At<u32>(loc10, 0x4C) = v26;
                    u64 r2 = Fn_71001E1B30(m10, (loc10 + 0x20), G_71013C0168, a2, a1, 0xFFFFFFFF, (loc10 + 0x0), (loc10 + 0x9C));
                    u32 t45 = (u32)((u32)r2 & 0x1u);
                    At<u8>(a6, 0x0) = (u8)t45;
                    f32 m20;
                    f32 m21;
                    f32 m16;
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        f32 v27 = At<f32>(loc10, 0x9C);  // warm 1
                        u64 v28 = At<u64>(loc0, 0x0);  // warm 1
                        u64 v29 = At<u64>(loc0, 0x8);  // warm 1
                        f32 v30 = G_71013BE640;  // warm 1
                        f32 t46 = v27 + v30;  // warm 1
                        f32 v31 = At<f32>(a3, 0x0);  // warm 1
                        f32 v32 = At<f32>(a3, 0x4);  // warm 1
                        f32 t47 = (t46 >= 0.0f) ? t46 : 0.0f;  // warm 1
                        f32 t48 = t47 * __builtin_bit_cast(f32, (u32)v28);  // warm 1
                        f32 t49 = t47 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);  // warm 1
                        f32 t50 = t44 * t47;  // warm 1
                        f32 t51 = v31 + t48;  // warm 1
                        f32 v33 = At<f32>(a3, 0x8);  // warm 1
                        f32 t52 = v32 + t49;  // warm 1
                        f32 t53 = v33 + t50;  // warm 1
                        m20 = t51;  // warm 1
                        m21 = t52;  // warm 1
                        m16 = t53;  // warm 1
                    } else {
                        m20 = v0;
                        m21 = v1;
                        m16 = v2;
                    }
                    m31 = m20;
                    m32 = m21;
                    m25 = m16;
                    m33 = r2;
                }
                m45 = m31;
                m46 = m32;
                m39 = m25;
                m47 = m33;
            }
            m59 = m45;
            m60 = m46;
            m53 = m39;
            m61 = m47;
        }
        m73 = m59;
        m74 = m60;
        m67 = m53;
        m75 = m61;
    }
    return {m73, m74, m67};
}
