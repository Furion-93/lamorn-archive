// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001E1B30(u64, void*, void*, u64, u64, u64, void*, void*) __asm__("Fn_71001E1B30");
u64 Fn_7100383480(u64, void*, u64, u64) __asm__("Fn_7100383480");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj80E770 {
    u8 mPad0[0x6F0298];
    u64 mUnk6F0298;  // 0x6F0298
    u8 mPad6F02A0[0x18];
    u64 mUnk6F02B8;  // 0x6F02B8
};

struct Ret80E770 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret80E770 Fn_710080E770(Obj80E770* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_710080E770");

// 0x710080E770
Ret80E770 Fn_710080E770(Obj80E770* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0xC0];
    Ret80E770 ret;
    f32 v0 = At<f32>(a1, 0x78);
    f32 v1 = At<f32>(a1, 0x7C);
    f32 t0 = v0 * 0.5f;
    f32 r0 = Fn_tanf(t0);
    u64 v2 = self->mUnk6F0298;
    f32 t1 = v1 * r0;
    u64 v3 = At<u64>((void*)v2, 0x10);
    f32 v4 = At<f32>((void*)v3, 0x98);
    f32 t2 = t1 * v4;
    f32 t3 = t2 * t2;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
    f32 t5 = __builtin_elementwise_fma(v1, v1, t4);
    f32 m0;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v5 = G_71013BF2E0;
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
    f32 v6 = G_71013BECC4;
    f32 v7 = G_71013BEE0C;
    f32 t17 = v6 - m0;
    f32 v8 = At<f32>(a3, 0x0);
    f32 t18 = (t17 >= 0.0f) ? v6 : m0;
    f32 v9 = At<f32>(a2, 0x0);
    f32 t19 = __builtin_fabsf(v9 - v8);
    f32 m24;
    f32 m23;
    u32 m50;
    u64 m48;
    if (!(t19 < v7)) {
        f32 v20 = At<f32>(a3, 0x4);
        f32 v21 = At<f32>(a2, 0x4);
        m24 = v20;
        m23 = v21;
        goto tail0;
    }
    {
        f32 v10 = At<f32>(a2, 0x4);
        f32 v11 = At<f32>(a3, 0x4);
        f32 t20 = __builtin_fabsf(v10 - v11);
        if (!(t20 < v7)) {
            m24 = v11;
            m23 = v10;
            goto tail0;
        }
        f32 v12 = At<f32>(a2, 0x8);
        f32 v13 = At<f32>(a3, 0x8);
        f32 t21 = __builtin_fabsf(v12 - v13);
        u32 m22;
        u64 m17;
        u64 m20;
        if (!(t21 < v7)) {
            m24 = v11;
            m23 = v10;
            goto tail0;
        }
        {
            u64 v14 = At<u64>(a3, 0x0);
            At<f32>(loc10, 0x2C) = t18;
            At<u64>(loc10, 0x20) = v14;
            u32 v15 = At<u32>(a3, 0x8);
            u64 v16 = self->mUnk6F02B8;
            At<u32>(loc10, 0x28) = v15;
            u64 m13;
            if (v16 == 0) {
                Fn_710017316C(self);
                u64 v17 = self->mUnk6F02B8;
                m13 = v17;
            } else {
                m13 = v16;
            }
            u64 r2 = Fn_7100383480(m13, (loc10 + 0x20), a5, a4);
            if ((((u32)r2 >> 0) & 1) != 0) {
                u64 v18 = At<u64>(a2, 0x0);
                At<u64>(&ret, 0x0) = v18;
                u32 v19 = At<u32>(a2, 0x8);
                At<u32>(&ret, 0x8) = v19;
                m17 = r2;
                goto tail2;
            }
            m22 = 0x0;
            m20 = r2;
            goto tail3;
        }
        tail2:;
        {
            m22 = 0x1;
            m20 = m17;
        }
        tail3:;
        m50 = m22;
        m48 = m20;
        goto tail4;
    }
    tail0:;
    {
        f32 t22 = v8 - v9;
        f32 t23 = m24 - m23;
        f32 v22 = At<f32>(a3, 0x8);
        f32 v23 = At<f32>(a2, 0x8);
        f32 t24 = v22 - v23;
        u64 v24 = At<u64>(a2, 0x0);
        At<u64>(loc10, 0x10) = v24;
        u32 v25 = At<u32>(a2, 0x8);
        u64 v26 = self->mUnk6F02B8;
        At<u32>(loc10, 0x18) = v25;
        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 1);
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t25, 1);
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t27)), vdup_n_f32(0));
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), t29, 2);
        v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vmulxq_laneq_f32(t32, t40, 0);
        At<f32>(loc10, 0x8C) = vgetq_lane_f32(t41, 0);
        f32 t43 = vgetq_lane_f32(t42, 2);
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 1);
        v4f m30;
        f32 m27;
        u64 m33;
        if (v26 == 0) {
            At<f32>(loc10, 0x88) = t18;  // cold
            Fn_710017316C(self);  // cold
            u64 v27 = At<u64>(loc0, 0x0);  // cold
            u64 v28 = At<u64>(loc0, 0x8);  // cold
            f32 v29 = At<f32>(loc10, 0x88);  // cold
            u64 v30 = self->mUnk6F02B8;  // cold
            m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28)));  // cold
            m27 = v29;  // cold
            m33 = v30;  // cold
        } else {
            m30 = t42;
            m27 = t18;
            m33 = v26;
        }
        At<f64>(loc10, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(m30), 0);
        u32 v31 = G_71013CB294;
        At<f32>(loc10, 0x8) = t43;
        At<u64>(loc10, 0x3C) = 0xFFFFFFFFFFFFFFFF;
        At<f32>(loc10, 0x50) = m27;
        At<u32>(loc10, 0x30) = v31;
        At<u32>(loc10, 0x34) = v31;
        At<u32>(loc10, 0x38) = v31;
        At<void*>(loc10, 0x20) = G_710179FBD0;
        At<u64>(loc10, 0x28) = 0xFFFFFFFFFFFFFFFF;
        u64 v32 = At<u64>(loc10, 0x10);
        At<u32>(loc10, 0x54) = 0x0;
        At<u8>(loc10, 0x58) = 0x0;
        At<u64>(loc10, 0x44) = v32;
        u32 v33 = At<u32>(loc10, 0x18);
        At<u32>(loc10, 0x4C) = v33;
        u64 r4 = Fn_71001E1B30(m33, (loc10 + 0x20), G_71013C0168, a5, a4, 0xFFFFFFFF, (loc10 + 0x0), (loc10 + 0x8C));
        u32 m41;
        if ((((u32)r4 >> 0) & 1) != 0) {
            f32 v34 = At<f32>(loc10, 0x8C);  // cold
            f32 t44 = v34 - f0;  // cold
            u64 v35 = At<u64>(loc0, 0x0);  // cold
            u64 v36 = At<u64>(loc0, 0x8);  // cold
            f32 v37 = At<f32>(a2, 0x0);  // cold
            f32 v38 = At<f32>(a2, 0x4);  // cold
            f32 t45 = (t44 >= 0.0f) ? t44 : 0.0f;  // cold
            f32 t46 = t45 * __builtin_bit_cast(f32, (u32)v35);  // cold
            f32 t47 = t45 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1);  // cold
            f32 t48 = t43 * t45;  // cold
            f32 t49 = v37 + t46;  // cold
            f32 v39 = At<f32>(a2, 0x8);  // cold
            f32 t50 = v38 + t47;  // cold
            f32 t51 = v39 + t48;  // cold
            At<f32>(&ret, 0x0) = t49;  // cold
            At<f32>(&ret, 0x4) = t50;  // cold
            At<f32>(&ret, 0x8) = t51;  // cold
            m41 = 0x1;  // cold
        } else {
            m41 = 0x0;
        }
        m50 = m41;
        m48 = r4;
    }
    tail4:;
    ret.mUnk0C = (u8)m50;
    return ret;
}
