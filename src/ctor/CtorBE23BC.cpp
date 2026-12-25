// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f64 Fn_acos(f64) __asm__("acos");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjBE23BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    f32 mUnk44;  // 0x44
    u8 mPad48[0xC];
    f32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
};

u64 InitBE23BC(ObjBE23BC* self, f32 f0);

// 0x7100BE23BC
u64 InitBE23BC(ObjBE23BC* self, f32 f0) {
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnk64;
    f32 t0 = 1.0f / f0;
    f32 v2 = self->mUnk44;
    f32 v3 = self->mUnk54;
    u64 v4 = At<u64>((void*)v0, 0x38);
    f32 v5 = At<f32>((void*)v4, 0xC);
    f32 v6 = At<f32>((void*)v4, 0x1C);
    f32 v7 = At<f32>((void*)v4, 0x2C);
    f32 t1 = v5 - v2;
    f32 t2 = v6 - v3;
    f32 t3 = v7 - v1;
    f32 t4 = t0 * t1;
    f32 t5 = t0 * t2;
    self->mUnk68 = t4;
    self->mUnk6C = t5;
    f32 t6 = t0 * t3;
    self->mUnk70 = t6;
    Floats4f r0 = Fn_RotationToQuat(v4);
    Floats4f r1 = Fn_RotationToQuat((u64)((u64)self + 0x38));
    f32 t7 = -(r1.f2 * r0.f2);
    f32 t8 = __builtin_elementwise_fma(-(r0.f1), r1.f1, t7);
    f32 t9 = r0.f1 * r1.f0;
    f32 t10 = r0.f2 * r1.f0;
    f32 t11 = __builtin_elementwise_fma(-(r0.f0), r1.f1, t9);
    f32 t12 = __builtin_elementwise_fma(-(r0.f0), r1.f2, t10);
    f32 t13 = __builtin_elementwise_fma(-(r0.f3), r1.f3, t8);
    f32 t14 = __builtin_elementwise_fma(-(r0.f2), r1.f3, t11);
    f32 t15 = __builtin_elementwise_fma(-(r0.f3), r1.f1, t12);
    f32 t16 = __builtin_elementwise_fma(r0.f0, r1.f0, -(t13));
    f32 t17 = r0.f3 * r1.f0;
    f32 t18 = __builtin_elementwise_fma(-(r0.f0), r1.f3, t17);
    f32 t19 = __builtin_elementwise_fma(r1.f2, r0.f3, t14);
    f32 t20 = __builtin_elementwise_fma(r1.f3, r0.f1, t15);
    f32 t21 = __builtin_elementwise_fma(-(r0.f1), r1.f2, t18);
    f32 t22 = __builtin_elementwise_fma(r1.f1, r0.f2, t21);
    f64 t23 = (f64)t16;
    f64 t24 = -1.0 - t23;
    f64 t25 = (t24 >= 0.0) ? -1.0 : t23;
    f64 t26 = t25 + -1.0;
    f64 t27 = (t26 >= 0.0) ? 1.0 : t25;
    f64 r2 = Fn_acos(t27);
    f32 t28 = t19 * t19;
    f32 t29 = __builtin_elementwise_fma(t20, t20, t28);
    f32 t30 = __builtin_elementwise_fma(t22, t22, t29);
    f32 m0;
    if (!(t30 > 0.0f)) {
        m0 = 0.0f;
    } else {
        v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v8 = At<f64>(G_71013BF2E0, 0);
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        f32 t41 = t30 * vgetq_lane_f32(t40, 0);
        m0 = t41;
    }
    f32 t42 = __builtin_fabsf(m0);
    f32 v9 = At<f32>(G_71013BEEAC, 0);
    f32 m2;
    f32 m3;
    f32 m4;
    if (t42 < v9) {
        m2 = 0.0f;
        m3 = 0.0f;
        m4 = 0.0f;
    } else {
        f64 t43 = r2 + r2;
        f32 t44 = (f32)t43;
        f32 t45 = t44 / m0;
        f32 t46 = t19 * t45;
        f32 t47 = t20 * t45;
        f32 t48 = t22 * t45;
        m2 = t46;
        m3 = t47;
        m4 = t48;
    }
    f32 t49 = t0 * m2;
    f32 t50 = t0 * m3;
    f32 t51 = t0 * m4;
    self->mUnk74 = t49;
    self->mUnk78 = t50;
    self->mUnk7C = t51;
    return Fn_memcpy((u8*)self + 0x38, v4, 0x30);
}
